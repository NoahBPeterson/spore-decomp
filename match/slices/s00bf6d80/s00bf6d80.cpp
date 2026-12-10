// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// Append the interface a source object exposes under one id to a vector of ref-counted pointers.
struct cEntry {
    virtual void AddRef();
    virtual void Release();
};
struct cSource {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual cEntry* Query(unsigned int id);   // +0x0c
};
struct cEntryVec {
    cEntry** mpBegin;   // +0x00
    cEntry** mpEnd;     // +0x04
    cEntry** mpCap;     // +0x08
    void DoInsertValue(cEntry** pos, cEntry** const& v);   // 0x00aea5d0
};
struct cOwner {
    int pad0;
    cEntryVec mEntries;   // +0x04
};

// @ 0x00bf6d80
extern "C" void __cdecl FUN_00bf6d80(cOwner* owner, cSource* src)
{
    cEntry* p = src ? src->Query(0x3d5c477) : 0;
    if (p) p->AddRef();
    cEntryVec& v = owner->mEntries;
    if (v.mpEnd < v.mpCap) {
        cEntry** e = v.mpEnd++;
        if (e) {
            *e = p;
            if (p) p->AddRef();
        }
    } else {
        v.DoInsertValue(v.mpEnd, (cEntry** const&)p);
    }
    if (p) p->Release();
}
