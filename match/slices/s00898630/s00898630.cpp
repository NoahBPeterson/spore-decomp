// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// EA::Text::Typesetter::UpdateFontSelection: choose a Font for each character of a range.
#include "game/types.h"
#include "EA/Text/Typesetter.h"
#include "EA/Text/Font.h"
#include "EA/Text/FontServer.h"

extern "C" void* EA_Text_GetFontServer(int bSomething);   // 0x00885a60

namespace EA {
namespace Text {

// The user-supplied font set of LayoutSettings is an eastl::fixed_set<AutoRefCount<Font>, 8>; the header only has bytes
// for it.  This is the part of its red-black tree that begin(), end() and size() read.
struct FontSelectionNode {
    FontSelectionNode* mpNodeRight;    // +0x00
    FontSelectionNode* mpNodeLeft;     // +0x04
    FontSelectionNode* mpNodeParent;   // +0x08
    char               mColor;         // +0x0c
    Font*              mpFont;         // +0x10 (AutoRefCount<Font>)
};

extern "C" FontSelectionNode* __cdecl RBTreeIncrement(FontSelectionNode* pNode);   // 0x00921580

struct FontSelectionSet {
    unsigned int      mCompare;        // +0x00
    FontSelectionNode mAnchor;         // +0x04 (right, left = begin, parent, colour)
    unsigned int      mnSize;          // +0x14

    FontSelectionNode* begin() { return mAnchor.mpNodeLeft; }
    FontSelectionNode* end()   { return &mAnchor; }
    bool empty() const         { return mnSize == 0; }
    unsigned int size() const  { return mnSize; }
};

// FontServer's header lists its two GetFont overloads out of vtable order; only slot 7 is called here.
class FontServerSlot7 {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual Font* GetFont(const TextStyle* pTextStyle, Font* const* pFontArray, unsigned int nCapacity,
                          wchar_t c, Script script, bool bManaged);   // slot 7, 0x0088d2a0
};

// @ 0x00898630
void Typesetter::UpdateFontSelection(unsigned int iCharBegin, unsigned int iCharEnd)
{
    if (mLayoutSettings.mbDynamicFontSelection) {
        if (!mpFontServer)
            mpFontServer = static_cast<FontServer*>(EA_Text_GetFontServer(1));

        if (mLayoutSettings.mTextStyleDefault.mPasswordMode == kPMPassword) {
            const wchar_t    cPassword = mPasswordChar;
            const TextStyle* pStyle    = mTextStyleArray.mpBegin[0];
            Font* const pFont = reinterpret_cast<FontServerSlot7*>(mpFontServer)->GetFont(pStyle, 0, 0, cPassword, kScriptUnknown, true);
            unsigned short glyphId;

            if (!pFont->GetGlyphIds(&mPasswordChar, 1, &glyphId, false, 2))
                mPasswordChar = '*';

            for (unsigned int i = iCharBegin; i < iCharEnd; i++)
                mLineLayout.mAnalysisInfoArray[i].mpFont = pFont;
        }
        else {
            for (unsigned int i = iCharBegin; i < iCharEnd; i++) {
                const wchar_t c      = mLineLayout.mCharArray.mpBegin[i];
                const Script  script = mLineLayout.mAnalysisInfoArray[i].mScript;

                mLineLayout.mAnalysisInfoArray[i].mpFont = reinterpret_cast<FontServerSlot7*>(mpFontServer)->GetFont(
                    mLineLayout.mAnalysisInfoArray[i].mpTextStyle, 0, 0, c, script, true);
            }
        }
    }
    else {
        FontSelectionSet& fontSelection = *reinterpret_cast<FontSelectionSet*>(mLayoutSettings.mFontSelection);

        if (!fontSelection.empty()) {
            for (unsigned int i = iCharBegin; i < iCharEnd; i++) {
                const wchar_t c = mLineLayout.mCharArray.mpBegin[i];

                if ((c < 0x0080) || (fontSelection.size() == 1)) {
                    mLineLayout.mAnalysisInfoArray[i].mpFont = fontSelection.begin()->mpFont;
                }
                else {
                    FontSelectionNode* it    = fontSelection.begin();
                    FontSelectionNode* itEnd = fontSelection.end();

                    for (; it != itEnd; it = RBTreeIncrement(it)) {
                        if (it->mpFont->IsCharSupported(c, mLineLayout.mAnalysisInfoArray[i].mScript))
                            break;
                    }

                    if (it != itEnd)
                        mLineLayout.mAnalysisInfoArray[i].mpFont = it->mpFont;
                    else
                        mLineLayout.mAnalysisInfoArray[i].mpFont = fontSelection.begin()->mpFont;
                }
            }
        }
    }
}

} // namespace Text
} // namespace EA
