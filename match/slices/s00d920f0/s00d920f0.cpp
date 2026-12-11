// Citizen path step: walk to the waypoint with the given index in the city's waypoint list unless it is within
// the interpolation distance already. Returns false when the index is past the end of the list.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

struct Vec3 { float x, y, z; };

struct Locomotion {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const Vec3* GetPosition();                   // slot 0xb (+0x2c)
};
struct City {
    char pad[0x144];
    Vec3* mpWaypointsBegin;                              // +0x144
    Vec3* mpWaypointsEnd;                                // +0x148
};
struct Creature {
    char pad[0xc0];
    Locomotion* mpLoco;                                  // +0xc0 (object with a vtable at its start)
    char pad2[0xfb8 - 0xc4];
    City* mpCity;                                        // +0xfb8
    int InterruptAnimation(unsigned int id, int a, int b);                       // 0x00c12310
    void MoveToPointAtSpeed(int mode, const Vec3* pTarget, float speed, float arg);   // 0x00c1c1d0
};
extern "C" float g_147b9f0;                              // kMaxInterpTime

// @ 0x00d920f0
bool __cdecl FUN_00d920f0(Creature* pCreature, int, int, int, int, unsigned int* pIndex)
{
    unsigned int index = *pIndex;
    City* pCity = pCreature->mpCity;
    if (index >= (unsigned int)(pCity->mpWaypointsEnd - pCity->mpWaypointsBegin))
        return false;
    const Vec3* pWaypoint = &pCreature->mpCity->mpWaypointsBegin[index];
    const Vec3* pPos = ((Locomotion*)&pCreature->mpLoco)->GetPosition();
    float dx = pWaypoint->x - pPos->x;
    float dy = pWaypoint->y - pPos->y;
    float dz = pWaypoint->z - pPos->z;
    float s = dx * dx;
    s += dy * dy;
    s += dz * dz;
    if (s > g_147b9f0) {
        pCreature->InterruptAnimation(0x2481db0, -1, 0);
        pCreature->MoveToPointAtSpeed(3, pWaypoint, 1.0f, g_147b9f0);
    }
    return true;
}
