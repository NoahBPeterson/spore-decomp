// Slice s00c448a0 -- archive writers: locomotive object Write, list-of-objects writers (0x00c75ba0, 0x00c87c00).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
#define VF(obj, slot) (*(void**)((char*)*(void**)(obj) + (slot) * 4))
typedef unsigned int u32;

extern "C" char g_1574258[];     // 0x01574258 serializer table
bool __cdecl EA_IO_WriteUint32(void* io, const void* p, u32 count, int flags);  // 0x0093aa70
int __cdecl FUN_00c42310(void* p);                                               // 0x00c42310
void** __cdecl FUN_00c43810(void** begin, void** end, int (__cdecl* pred)(void*)); // 0x00c43810

struct cVarListSerializer {
    u32 mData[0xa14 / 4];
    void __thiscall Construct(void* obj, void* data, int id);    // 0x00692f90 ret 0xc
    char __thiscall Serialize(void* s);                          // 0x00692900 ret 4
};
struct cSpatialObjectW { char __thiscall Write(void* s); };      // 0x00c88a90 ret 4
struct cPtrVector {
    void** mpBegin;
    void** mpEnd;
    void __thiscall Erase(void** first, void** last);            // 0x00b48e40 ret 8
};

struct cWriteStream {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06();
    virtual void* EndList();                                     // +0x1c
    virtual void* GetArchive();                                  // +0x20
    virtual void v09(); virtual void v0a();
    virtual void WritePointer(void* p);                          // +0x2c
};
struct cArchive { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
                  virtual void v5(); virtual void* GetStream(); };  // +0x18

#define STREAM_IO(st) ((void*)((cArchive*)(st)->GetArchive())->GetStream())

struct cLocomotiveObject {
    char pad[0x278];
    cPtrVector mList;                                            // +0x278
    char Write(void* s);                                         // 0x00c448a0
};

// @ 0x00c448a0
char cLocomotiveObject::Write(void* s)
{
    void** newEnd = FUN_00c43810(mList.mpBegin, mList.mpEnd, FUN_00c42310);
    mList.Erase(newEnd, mList.mpEnd);
    u32 ver = 0x116dd1b;
    void* w = STREAM_IO((cWriteStream*)s);
    EA_IO_WriteUint32(w, &ver, 1, 0);
    ((cSpatialObjectW*)this)->Write(s);
    cVarListSerializer vl;
    vl.Construct(this, g_1574258, 0x1a80d26);
    return vl.Serialize(s);
}



struct cWriteItem {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
    virtual void v2d();
    virtual void* GetWritable(int id);                                 // +0xb8
};
struct cItemList { cWriteItem** mpBegin; cWriteItem** mpEnd; };

// @ 0x00c75ba0 ??6@YAAAUcWriteStream@@AAU0@AAUcItemList@@@Z
cWriteStream& __cdecl operator<<(cWriteStream& stref, cItemList& list)
{
    cWriteStream* st = &stref;
    u32 n = (u32)(list.mpEnd - list.mpBegin);
    void* w = STREAM_IO(st);
    EA_IO_WriteUint32(w, &n, 1, 0);
    for (u32 i = 0; i < (u32)(list.mpEnd - list.mpBegin); ++i) {
        cWriteItem* it = list.mpBegin[i];
        st->WritePointer(it ? it->GetWritable(0x179c807) : 0);
    }
    return stref;
}

struct cWriteSub {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void* GetWritable(int id);                                 // +0xc
};
struct cHolderEntry { char pad[0xc]; cWriteSub mSub; };
struct cEntryList { cHolderEntry** mpBegin; cHolderEntry** mpEnd; };

// @ 0x00c87c00 ?WriteEntryList@@YAPAXAAUcWriteStream@@AAUcEntryList@@@Z
void* __cdecl WriteEntryList(cWriteStream& stref, cEntryList& list)
{
    cWriteStream* st = &stref;
    u32 n = (u32)(list.mpEnd - list.mpBegin);
    void* w = STREAM_IO(st);
    EA_IO_WriteUint32(w, &n, 1, 0);
    cHolderEntry** it = list.mpBegin;
    cHolderEntry** end = list.mpEnd;
    for (; it != end; ++it) {
        cHolderEntry* e = *it;
        void* arg = 0;
        if (e)
            arg = e->mSub.GetWritable(0x179c807);
        st->WritePointer(arg);
    }
    return st->EndList();
}
