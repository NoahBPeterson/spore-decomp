// Tribe behavior enter: take a reference to the component (id 0x116d858) of the holder's target object and record its
// kind and position in the state. Fails when the target has no such component.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

inline void* operator new(unsigned int, void* p) { return p; }

struct Vec3 { float x, y, z; };

struct Spatial {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const Vec3* GetPosition();                   // slot 0xb (+0x2c)
};
struct Component {
    virtual void AddRef();
    virtual void Release();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void va(); virtual void vb(); virtual void vc(); virtual void vd();
    virtual void ve(); virtual void vf(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual int GetKind();                               // slot 0x16 (+0x58)
    char pad[0x34 - 4];
    Spatial mSpatial;                                    // +0x34 (object with a vtable at its start)
};
struct ComponentRef {
    Component* mp;
    ComponentRef() : mp(0) {}
    ComponentRef& operator=(Component* p)
    {
        Component* pOld = mp;
        if (p != pOld) {
            if (p)
                p->AddRef();
            mp = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
struct Target {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual Component* GetComponent(unsigned int id);    // slot 3 (+0xc)
};
struct Holder {
    int unk0;
    int unk4;
    Target* mpTarget;                                    // +8
};
struct State {
    ComponentRef mRef;                                   // +0
    Vec3 mPos;                                           // +4
    int mKind;                                           // +0x10
    int mField14;
    int mField18;
    int mField1c;
};

// @ 0x00dafb60
bool __cdecl FUN_00dafb60(void*, int, int, int, int, State* pState, Holder* pHolder)
{
    new (&pState->mRef) ComponentRef();
    pState->mRef = pHolder->mpTarget ? pHolder->mpTarget->GetComponent(0x116d858) : 0;
    pState->mField18 = -1;
    if (!pState->mRef.mp)
        return false;
    pState->mField14 = 0;
    pState->mField1c = 0;
    pState->mKind = pState->mRef.mp->GetKind();
    pState->mPos = *pState->mRef.mp->mSpatial.GetPosition();
    return true;
}
