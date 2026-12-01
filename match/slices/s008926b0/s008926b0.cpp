// Slice s008926b0: text-substitution pass over a UTF-16 string.
//
// Walk the UTF-16 range [begin, begin + len) and write each character's
// substitute to the output every `step` characters:
//   1. the replacement tree's value (rbtree keyed by character, pair at +0x10),
//   2. else 0xfffe for a bidi control / soft hyphen / FEFF / BOM,
//   3. else the password character of the current text style.
//
// NOTE: this is incomplete.  The retail loop body is the typesetter's own
// writer helper (0x00892c00), which is not reconstructed yet; the special
// character test and the output pattern below are a reconstruction from the
// retail listing, and the tree layout (header +0x178, root +0x180, pair +0x10,
// value +0x12) is taken from the retail offsets read by this function.

#include "game/types.h"

typedef unsigned short u16;

// One node of the replacement map: three links, the eastl::pair<u16, u16>
// value, then the red/black colour.
struct SubNode
{
    SubNode* mpLeft;    // +0x0
    SubNode* mpRight;   // +0x4
    SubNode* mpParent;  // +0x8
    char     pad[8];
    u16      mnKey;     // +0x10
    u16      mnValue;   // +0x12
};

struct Typesetter
{
    char      pad[0x14];
    u16       mPasswordChar;             // +0x14
    char      pad2[0x160];
    SubNode   mHeader;                   // +0x178 replacement tree header
    SubNode*  mpRoot;                    // +0x180 replacement tree root
    int GetSubstitutedString(u16* dst, const u16* begin, const u16* end, bool useOverrides, int step);
};

static SubNode* FindSub(SubNode* root, SubNode* header, u16 ch)
{
    SubNode* found = header;
    SubNode* node = root;
    while (node)
    {
        if (node->mnKey < ch)
            node = node->mpRight;
        else
        {
            found = node;
            node = node->mpLeft;
        }
    }
    if (found != header && ch < found->mnKey)
        found = header;
    return found;
}

// @ 0x008926b0
int Typesetter::GetSubstitutedString(u16* dst, const u16* begin, const u16* end, bool useOverrides, int step)
{
    SubNode* header = &mHeader;
    u16* pos = dst;
    const u16* last = begin + (end - begin);
    for (const u16* it = begin; it < last; ++it)
    {
        u16 ch = *it;
        SubNode* found = header;
        SubNode* node = mpRoot;
        while (node)
        {
            if (node->mnKey < ch)
                node = node->mpRight;
            else
            {
                found = node;
                node = node->mpLeft;
            }
        }
        if (found == header)
            found = 0;
        if (found && !(found->mnKey <= ch))
            found = 0;

        u16 sub;
        if (found)
        {
            *pos = found->mnValue;
            pos += step;
            continue;
        }
        bool special = ch == 0xad || ch == 0x34f || ch == 0xfeff;
        if ((ch & 0xff80) == 0x2000)
            special = (u16)(ch - 0x200b) <= 4 || (u16)(ch - 0x202a) <= 4 || (u16)(ch - 0x2060) <= 3
                      || ch == 0x2028 || special;
        sub = special ? (u16)0xfffe : mPasswordChar;
        *pos = sub;
        pos += step;
    }
    return (int)(pos - dst);
}
