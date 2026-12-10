// Slice s00c649b0 -- true when the positions of a list of objects differ from a saved list of positions.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
struct Vec3_ { float x, y, z; };
struct cPosSub {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a();
    virtual const Vec3_* GetPosition();                                // +0x2c
};
struct cPosObject { char pad[0x34]; cPosSub mSub; };
struct cObjectList { cPosObject** mpBegin; cPosObject** mpEnd; };
struct cPosList { Vec3_* mpBegin; Vec3_* mpEnd; };

// @ 0x00c649b0 ?PositionsChanged@@YA_NAAUcObjectList@@AAUcPosList@@@Z
bool __cdecl PositionsChanged(cObjectList& objs, cPosList& saved)
{
    int n = (int)(saved.mpEnd - saved.mpBegin);
    if (n != (int)(objs.mpEnd - objs.mpBegin))
        return true;
    for (int i = 0; i < (int)(saved.mpEnd - saved.mpBegin); ++i) {
        const Vec3_* p = objs.mpBegin[i]->mSub.GetPosition();
        const Vec3_& s = saved.mpBegin[i];
        if (s.x != p->x || s.y != p->y || s.z != p->z)
            return true;
    }
    return false;
}
