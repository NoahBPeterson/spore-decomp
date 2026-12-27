// src/game/UTFSpore_Win32/xmlparse.cpp -- expat callback setters and XmlReader/parser helpers,
// migrated from _at_00900000.cpp.  Each function keeps its '// @ 0xVA' marker.

typedef unsigned int   uint;

struct Obj_s0090_3390 {
    char pad00[0x64];
    int mField64;  // +0x64
    int mField68;  // +0x68
};

// Static helper with register args: free a singly linked list through an owner callback.
struct ListNode {
    int pad0;
    ListNode* next;      // +4
    int pad8;
    int padc;
    void* data;          // +0x10
};
struct FreeOwner {
    char pad[0x14];
    void (__cdecl *mpFree)(void*);   // +0x14
};
// The two arguments arrive in registers (eax = head, ebx = owner): the /LTCG custom
// register ABI (docs/codegen.md 11.4).  Modelled with a fastcall pair so cl 15 sees
// eax/ebx as parameter registers.
// @ 0x009032b0
static void FreeNodeList(ListNode* n, FreeOwner* o)
{
    ListNode* cur = n;
    while (cur != 0) {
        n = cur->next;
        o->mpFree(cur->data);
        o->mpFree(cur);
        cur = n;
    }
}
// Stand-in for the original caller (0x905676..), so cl keeps the register convention of the static helper.
struct ListOwner_s009032b0 : FreeOwner {
    char pad2[0x160];
    ListNode* mpList2;   // +0x174
    ListNode* mpList1;   // +0x178
};
void FreeBothLists_s009032b0(ListOwner_s009032b0* o, void* extra)
{
    FreeNodeList(o->mpList1, o);
    FreeNodeList(o->mpList2, o);
    o->mpFree(extra);
    o->mpFree(o->mpList1);
}

// @ 0x009032e0
extern "C" void XML_SetUserData(int* p, int v) throw(...)
{
    if (p[1] == p[0]) { p[0] = v; p[1] = v; }
    else p[0] = v;
}

// @ 0x00903300
extern "C" void XML_SetElementHandler(char* p, int a, int b) throw(...)
{
    *(int*)(p + 0x34) = a;
    *(int*)(p + 0x38) = b;
}

// @ 0x00903320
extern "C" void XML_SetCharacterDataHandler(char* p, int v) throw(...)
{
    *(int*)(p + 0x3c) = v;
}

// @ 0x00903330
void FUN_00903330(char* p, int v)
{
    *(int*)(p + 0x40) = v;
}

// @ 0x00903340
extern "C" void FUN_00903340(char* p, int v) throw(...)
{
    *(int*)(p + 0x44) = v;
}

// @ 0x00903350
extern "C" void FUN_00903350(char* p, int v) throw(...)
{
    *(int*)(p + 0x50) = v;
    *(char*)(p + 0x134) = 1;
}

// @ 0x00903370
extern "C" void FUN_00903370(char* p, int a, int b) throw(...)
{
    *(int*)(p + 0x54) = a;
    *(int*)(p + 0x58) = b;
}

// @ 0x00903390
void S_903390(Obj_s0090_3390* p, int a, int b)
{
    p->mField64 = a;
    p->mField68 = b;
}

// @ 0x009033d0
int FUN_009033d0(char* p, int v)
{
    int t = *(int*)(p + 0x1e0);
    if (t == 1 || t == 3)
        return 0;
    *(int*)(p + 0x1ec) = v;
    return 1;
}

// @ 0x00903550
int XmlSetParsingState(char* state, char final)
{
    switch (*(int*)(state + 0x1e0)) {
    case 3:
        if (final) {
            *(int*)(state + 0x11c) = 0x21;
            return 0;
        }
        *(int*)(state + 0x1e0) = 2;
        break;
    case 2:
        *(int*)(state + 0x11c) = 0x24;
        return 0;
    default:
        if (final) {
            if (*(char*)(state + 0x1e8)) {
                *(int*)(state + 0x11c) = 0x25;
                return 0;
            }
            *(int*)(state + 0x1e0) = 3;
        }
        else {
            *(int*)(state + 0x1e0) = 2;
        }
        break;
    }
    return 1;
}

// @ 0x009035d0
void XmlGetParsingStatus(char* state, int* out)
{
    out[0] = *(int*)(state + 0x1e0);
    out[1] = *(int*)(state + 0x1e4);
}

// @ 0x009035f0
int XmlGetByteIndex(char* state)
{
    if (*(int*)(state + 0x120) != 0)
        return (*(int*)(state + 0x24) - *(int*)(state + 0x28)) + *(int*)(state + 0x120);
    return -1;
}

// @ 0x00903610
int XmlFlushTailA(char* state)
{
    uint n = *(uint*)(state + 0x120);
    if (n != 0 && n >= *(uint*)(state + 0x128)) {
        char* self = *(char**)(state + 0x90);
        typedef void (__cdecl *ReportFn)(void*, uint, uint, void*);
        ((ReportFn)(*(void**)(self + 0x34)))(
            self, *(uint*)(state + 0x128), n, state + 0x198);
        *(uint*)(state + 0x128) = *(uint*)(state + 0x120);
    }
    return *(int*)(state + 0x198) + 1;
}

// @ 0x00903660
int XmlFlushTailB(char* state)
{
    uint n = *(uint*)(state + 0x120);
    if (n != 0 && n >= *(uint*)(state + 0x128)) {
        char* self = *(char**)(state + 0x90);
        typedef void (__cdecl *ReportFn)(void*, uint, uint, void*);
        ((ReportFn)(*(void**)(self + 0x34)))(
            self, *(uint*)(state + 0x128), n, state + 0x198);
        *(uint*)(state + 0x128) = *(uint*)(state + 0x120);
    }
    return *(int*)(state + 0x19c);
}
