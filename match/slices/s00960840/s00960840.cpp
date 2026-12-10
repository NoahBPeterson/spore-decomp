// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
struct Link {
    Link* mpNext;
    Link* mpPrev;
};
struct Elem {
    char pad[8];
    Link mLink;         // +0x08
    static Elem* FromLink(Link* l) { return l ? (Elem*)((char*)l - 8) : 0; }
};
struct Owner {
    char pad[0x3c];
    Link mHead;         // +0x3c
};
struct IAllocator {
    virtual void* Alloc(unsigned int size, unsigned int align);
};
struct Source {
    char pad[0xc];
    unsigned short mFlags;  // +0x0c
};
struct ElemArray {
    void* mpTable;          // +0x00
    union {
        Owner* mpOwner;     // +0x04 (until the array is allocated)
        Elem** mpElems;
    };
    int mCount;             // +0x08
};
extern "C" void* g_154eea0[];   // 0x0154eea0

// @ 0x00960840
extern "C" bool __cdecl FUN_00960840(ElemArray* out, int unused, Source* src, IAllocator* alloc)
{
    Link* head = &out->mpOwner->mHead;
    Link* l = head;
    int n = -1;
    do {
        l = l->mpNext;
        ++n;
    } while (l != head);
    out->mCount = n;
    out->mpElems = (Elem**)alloc->Alloc(n * 4, 4);
    out->mpTable = g_154eea0[src->mFlags & 0xfff];
    if (out->mpElems) {
        Elem** p = out->mpElems;
        for (l = head->mpNext; l != head; l = l->mpNext) {
            *p++ = Elem::FromLink(l);
        }
        return true;
    }
    return false;
}
