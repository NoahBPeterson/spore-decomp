// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// Herd watering-hole condition (0x00d7b200).
struct Vec3 { float x, y, z; };
struct cHerd { Vec3* GetWateringHolePosition(); };   // 0x00c6bdc0
struct cCreature { cHerd* Get(); };                  // 0x00c04590
struct cLayoutMgr { bool LookupA(cCreature* c, int a, float* out); };   // 0x00af0af0
cLayoutMgr* FUN_00af13b0();                          // 0x00af13b0
extern float g_1485720;                              // 1.0f
extern Vec3 g_169f03c;                               // unset watering hole marker

// @ 0x00d7b200
float FUN_00d7b200(cCreature* self)
{
    cCreature* c = self;  // frees self's home slot for the returned float
    Vec3* p = c->Get()->GetWateringHolePosition();
    bool on = false;
    if (p->x != g_169f03c.x || p->y != g_169f03c.y || p->z != g_169f03c.z)
        on = FUN_00af13b0()->LookupA(c, 0, 0);
    return on ? g_1485720 : 0.0f;
}
