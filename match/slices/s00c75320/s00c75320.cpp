// Slice s00c75320 -- Write: version word, a global word, the colour of an id, then the game data and var list.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
#define VF(obj, slot) (*(void**)((char*)*(void**)(obj) + (slot) * 4))
typedef unsigned int u32;
struct Vec3_ { float x, y, z; };
extern "C" u32 g_1687968;       // 0x01687968
extern "C" char g_1578d18[];    // 0x01578d18 serializer table
bool __cdecl EA_IO_WriteUint32(void* io, const void* p, u32 count, int flags);  // 0x0093aa70
Vec3_& __cdecl GetColor(u32 id);                                                // 0x00b6f0c0

struct cVarListSerializer {
    u32 mData[0xa14 / 4];
    void __thiscall Construct(void* obj, void* data, int id);    // 0x00692f90 ret 0xc
    char __thiscall Serialize(void* s);                          // 0x00692900 ret 4
};
struct cGameData { char __thiscall Write(void* s); };            // 0x00b18590 ret 4
struct cArchive { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
                  virtual void v5(); virtual void* GetStream(); };  // +0x18
struct cWriteStream {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07();
    virtual cArchive* GetArchive();                              // +0x20
};
#define STREAM_IO(st) ((st)->GetArchive()->GetStream())

struct cColoredObject {
    char Write(void* s);                                         // 0x00c75320
};

// @ 0x00c75320
char cColoredObject::Write(void* s)
{
    cWriteStream* st = (cWriteStream*)s;
    cArchive* a = st->GetArchive();
    u32 ver = 0x2c216ed;
    void* w = a->GetStream();
    EA_IO_WriteUint32(w, &ver, 1, 0);
    a = st->GetArchive();
    ver = g_1687968;
    w = a->GetStream();
    EA_IO_WriteUint32(w, &ver, 1, 0);
    Vec3_& color = GetColor(0x53dbcf1);
    EA_IO_WriteUint32(STREAM_IO(st), &color, 3, 0);
    char ok = ((cGameData*)this)->Write(s);
    cVarListSerializer vl;
    vl.Construct(this, g_1578d18, 0x1a80d26);
    if (ok && vl.Serialize(s))
        return 1;
    return 0;
}
