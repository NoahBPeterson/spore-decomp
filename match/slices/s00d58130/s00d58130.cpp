// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// Find the action-circle slot whose object is the given one (0x00d58130).
typedef unsigned int u32;
struct cObject { virtual void v0(); virtual void v1(); virtual void v2(); virtual cObject* Query(u32 id); };
struct tSlot { cObject* GetObject(); };                 // 0x00fcc210
struct cActionCircle {
    char pad[0x50];
    char* mpBegin;      // +0x50
    char* mpEnd;        // +0x54
    tSlot* SlotAt(u32 i);                               // 0x00af9ff0
};
struct cPanel {
    char pad[0xaf0];
    struct cCircleHolder* mpCircle;                     // +0xaf0
    int FindSlot(cObject* target);
};
struct cCircleHolder { cActionCircle* Get(); };         // 0x00bd7f40

// @ 0x00d58130
int cPanel::FindSlot(cObject* target)
{
    cActionCircle* circle = mpCircle->Get();
    int n = (circle->mpEnd - circle->mpBegin) / 24;
    for (int i = 0; i < n; ++i) {
        cObject* o = circle->SlotAt(i)->GetObject();
        cObject* q = o ? o->Query(0x0e9cb8ba) : 0;
        if (target == q)
            return i;
    }
    return -1;
}
