// src/game/Spui/SPUIImageAtlasMap.cpp -- migrated from slice(s) s0080a700, s00809700 by tools/migrate/rewrite.py
// Object file: Spui/SPUIImageAtlasMap.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPUIMessageBox.h"
#include "EA/IO/StreamAdapter.h"
namespace EA { namespace ResourceMan { class Manager; } }
namespace EA { namespace ResourceMan { EA::ResourceMan::Manager* GetManager(); } }  // 0x008de1a0
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0

// unnamed retail callees and globals (address in the comment)
extern "C" const char kAllocNameUI[];

// ---- items of slice s00809700 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Blob {
    int i0, i1, i2, i3, i4, i5;
    float f0, f1, f2, f3;
    int i6, i7;
};
// ---- items of slice s00809700 end

// @ 0x0080a470
void __stdcall FUN_0080a470(Blob* src)
{
    Blob* p = (Blob*)operator new[](0x34, kAllocNameUI, 0, 0,
                            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                            0xd1);
    if (p) {
        p->i0 = src->i0; p->i1 = src->i1; p->i2 = src->i2; p->i3 = src->i3;
        p->i4 = src->i4; p->i5 = src->i5;
        p->f0 = src->f0; p->f1 = src->f1; p->f2 = src->f2; p->f3 = src->f3;
        p->i6 = src->i6; p->i7 = src->i7;
    }
    *(int*)((char*)p + 0x30) = 0;
}

// ---- atlas map file reader support
struct AtlasKey {
    uint32_t mInstance, mType, mGroup;
    AtlasKey() : mInstance(0), mType(0), mGroup(0) {}
    AtlasKey(uint32_t instance, uint32_t type, uint32_t group) : mInstance(instance), mType(type), mGroup(group) {}
};
struct IAtlasRecord {
    virtual void v0();
    virtual void v1();
    virtual void Release();                                         // +0x08
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual EA::IO::IStream* GetStream();                              // +0x18
};
struct IAtlasDatabase {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual bool OpenRecord(AtlasKey* key, IAtlasRecord** out, int a, int b, int c, int d);  // +0x34
    virtual void v14();
    virtual void CloseRecord(IAtlasRecord* rec);                    // +0x3c
};
struct IAtlasResourceManager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual IAtlasDatabase* GetDatabase(AtlasKey* key);             // +0x58
};

// one image of the map: the image's key and where it sits in its atlas
struct AtlasRect {
    float x0, y0, x1, y1;
    AtlasRect() {}
    AtlasRect(const AtlasRect& r) : x0(r.x0), y0(r.y0), x1(r.x1), y1(r.y1) {}
};
struct AtlasSize { int32_t mWidth, mHeight; };
struct AtlasImage {
    AtlasKey mAtlas;
    AtlasRect mRect;
    AtlasSize mSize;
    AtlasImage(const AtlasKey& atlas, const AtlasRect& rect, const AtlasSize& size) : mAtlas(atlas), mRect(rect), mSize(size) {}
};
struct AtlasValue {
    AtlasKey first;
    AtlasImage second;
    AtlasValue(const AtlasKey& key, const AtlasImage& image) : first(key), second(image) {}
};
struct AtlasInsertResult { void* mpNode; void* mpBucket; bool mInserted; };
struct AtlasTrueType {};   // the hashtable's unique-keys tag
struct AtlasMapTable {
    AtlasInsertResult Insert(const AtlasValue& value, AtlasTrueType);   // 0x0080a620
};
extern "C" AtlasMapTable g_15446c8;

// ---- moved from _at_00800000.cpp (slice s00809700): declarations for 0x0080a5f0
struct G {
    char pad[8];
    void FUN_0080a4f0(int a, int b);
};
extern int g_15446cc, g_15446d0, g_15446d4;  // defined in _at_00800000.cpp

// @ 0x0080a5f0
void FUN_0080a5f0()
{
    ((G*)&g_15446c8)->FUN_0080a4f0(g_15446cc, g_15446d0);
    g_15446d4 = 0;
}

// @ 0x0080a700
void cSPUIImageAtlasMap_Init()
{
    AtlasKey key(0xb038bef1, 0, 0x0248e873);
    IAtlasDatabase* db = ((IAtlasResourceManager*)EA::ResourceMan::GetManager())->GetDatabase(&key);
    if (!db)
        return;
    IAtlasRecord* rec;
    if (!db->OpenRecord(&key, &rec, 1, 6, 1, 0))
        return;
    EA::IO::IStream* stream = rec->GetStream();
    int32_t version;
    if (EA::IO::ReadInt32(stream, &version, 1, 0) && version == 1) {
        for (;;) {
            AtlasKey image, atlas;
            AtlasRect rect;
            AtlasSize size;
            if (!(EA::IO::ReadInt32(stream, (int32_t*)&image.mType, 1, 0) && EA::IO::ReadInt32(stream, (int32_t*)&image.mGroup, 1, 0)
                    && EA::IO::ReadInt32(stream, (int32_t*)&image.mInstance, 1, 0) && EA::IO::ReadInt32(stream, (int32_t*)&atlas.mType, 1, 0)
                    && EA::IO::ReadInt32(stream, (int32_t*)&atlas.mGroup, 1, 0) && EA::IO::ReadInt32(stream, (int32_t*)&atlas.mInstance, 1, 0)
                    && EA::IO::ReadInt32(stream, (int32_t*)&rect.x0, 1, 0) && EA::IO::ReadInt32(stream, (int32_t*)&rect.y0, 1, 0)
                    && EA::IO::ReadInt32(stream, (int32_t*)&rect.x1, 1, 0) && EA::IO::ReadInt32(stream, (int32_t*)&rect.y1, 1, 0)
                    && EA::IO::ReadInt32(stream, &size.mWidth, 1, 0) && EA::IO::ReadInt32(stream, &size.mHeight, 1, 0)))
                break;
            g_15446c8.Insert(AtlasValue(image, AtlasImage(atlas, rect, size)), AtlasTrueType());
        }
    }
    db->CloseRecord(rec);
    rec->Release();
}

// globals this file uses, with the values the game starts with
extern "C" { AtlasMapTable g_15446c8; }  // 0x015446c8
