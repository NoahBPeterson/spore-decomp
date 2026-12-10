// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// Two "read a property into a ref-counted slot" helpers: drop the old value, then ask the source for the new one.
struct cReleasable4 { virtual void v0(); virtual void Release(); };
struct cReleasableC0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void Release();
};
struct cPropSource {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual void Get(unsigned int id, void* out, int flag);
};

// @ 0x00bd0cb0
extern "C" bool __cdecl FUN_00bd0cb0(cPropSource* src, cReleasable4** slot)
{
    if (*slot) {
        cReleasable4* old = *slot;
        *slot = 0;
        old->Release();
    }
    src->Get(0x02e71a5a, slot, 0);
    return true;
}

// @ 0x00bdc650
extern "C" bool __cdecl FUN_00bdc650(cPropSource* src, cReleasableC0** slot)
{
    if (*slot) {
        cReleasableC0* old = *slot;
        *slot = 0;
        old->Release();
    }
    src->Get(0x01186577, slot, 0);
    return true;
}
