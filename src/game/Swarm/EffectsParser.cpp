// src/game/Swarm/EffectsParser.cpp -- migrated from slice(s) s00a6dfc0, s00a6f110 by tools/migrate/rewrite.py
// Object file: Swarm/EffectsParser.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/Swarm/cTransform.h"

// unnamed retail callees and globals (address in the comment)
float g_degToRad = 0.0f;                                 // 0x1676aa4
#include <xmmintrin.h>
#include <string.h>
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct V_00a6f010 {  // defined in Swarm/SmallFunctions.cpp
    void FUN_00a6f010(unsigned int);  // 0x00a6f010
};
void operator delete[](void*);  // 0x00f47380
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
struct MatX {  // defined in SPEngine/_at_006b0000.cpp
    void Rotate(float);  // 0x006b9050
};
namespace SP {
struct cTransform {  // defined in SPEngine/SPAppGameModelDescription.cpp
    void RotateZ(float);  // 0x007d1ac0
}; }
namespace EA {
namespace Swarm {
struct cEffectsParser {  // defined in Swarm/_at_00a60000.cpp
    int FindComponent(char const*, int);  // 0x00a6eb60
    __int64 LookupRes(int, char const*);  // 0x00a6ec40
}; } }
extern "C" int ParseEnum(char const*, int*) throw(...);  // 0x00840bb0
namespace eastl { struct string8_s0084_0250; }
extern "C" void MakeCaseInsensitive_008409b0(eastl::string8_s0084_0250*) throw(...);  // 0x008409b0

// ---- items of slice s00a6f110 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
inline void* operator new(unsigned int, void* p) { return p; }
using EA::ArgScript::cArguments;
struct FVec {
    float* b; float* e; float* c;
    void DoInsertValue(float* pos, const float& v);      // 0x455660 thiscall ret 8
    void push_back(const float& v)
    {
        if (e < c) { new (e) float(v); ++e; }
        else DoInsertValue(e, v);
    }
    ~FVec() { if (b && ((int*)b)[-1]) operator delete[](b); }
};
struct LodScale { float emit, size, alpha; };
struct LodVec {
    LodScale* b; LodScale* e; LodScale* c;
};
struct cTransform {
    u16 flags;
    u16 count;
    Vector3 pos;                                            // +0xc in the record
    float scale;                                         // +0x18
    void PreRotateX(float a);                            // 0x5a2d90 ret 4
};
struct DescRec {
    int type;
    u32 flags;                                           // +4
    cTransform xf;                                       // +8
    char pad[0x40 - 8 - sizeof(cTransform)];
    u8 lodBegin;                                         // +0x40
    u8 lodEnd;                                           // +0x41
    char pad1[2];
    LodVec lod;                                          // +0x44
    char pad2[0x70 - 0x50];
    u32 appFlags;                                        // +0x70
    u32 appFlagsMask;                                    // +0x74
    char pad3[2];
    u16 chance;                                          // +0x7a
    float timeScale;                                     // +0x7c
};
template <class R, class A> inline R PV0(void* o, int off, A a) { return ((R (__thiscall *)(void*, A))(*(void***)o)[off / 4])(o, a); }
template <class R, class A> inline R PV1(void* o, int off, void* ret, A a) { return ((R (__thiscall *)(void*, void*, A))(*(void***)o)[off / 4])(o, ret, a); }
static inline const int& imax(const int& a, const int& b) { return (a < b) ? b : a; }
struct cEffectsParser {
    char pad[0x14];
    void* mParser;                                       // +0x14

    float ParseFloat(const char* tok) { return PV0<float>(mParser, 0x98, tok); }
    u8    ParseByte(const char* tok) { return PV0<u8>(mParser, 0xa0, tok); }
    int   ParseInt(const char* tok) { return PV0<int>(mParser, 0x9c, tok); }
    bool  ParseBool(const char* tok) { return PV0<bool>(mParser, 0x94, tok); }

    // @ 0x00a6f110
    void ParseDescRecOptions(cArguments* args, DescRec* rec);
};
// ---- items of slice s00a6f110 end

// ---- items of slice s00a6dfc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// These three are __thiscall C++ member functions defined with these exact
// signatures in Swarm/SmallFunctions.cpp and SPGonzago/SPGameNounManager.cpp.
// Declare them identically here so the caller references the same decorated
// names (the migrated slice spelled them as extern "C" free functions).
struct HT_00a6e9e0 {  // defined in Swarm/SmallFunctions.cpp
    struct node { const char* key; unsigned int pad[3]; unsigned __int64 mValue; node* mpNext; };
    struct iterator { node* mpNode; node** mpBucket; };
    unsigned int pad0; node** mpBucketArray; unsigned int mnBucketCount;
    __declspec(noalias) iterator find(const char* const& k);  // 0x00a6e9e0
};
struct T00a6ea80 {  // defined in Swarm/SmallFunctions.cpp
    void* FUN_00a6ea80(void* o, int a);                       // 0x00a6ea80
};
struct MapStrFind {  // defined in SPGonzago/SPGameNounManager.cpp
    __declspec(noalias) void Find(void** out, void* key);     // 0x00b20930
};
extern const char kTextureOpt[] = "texture";   // 0x1455d84 "texture"
extern const char kDrawOpt[] = "draw";      // 0x1455e94 "draw"
extern const char kBufferOpt[] = "buffer";    // 0x1455e8c "buffer"
extern const char kLayerOpt[] = "layer";     // 0x1455e84 "layer"
extern const char kSortOffsetOpt[] = "sortOffset";// 0x1455e78 "sortOffset"
extern const char kLightFlag[] = "light";    // 0x1455e70 "light"
extern const char kNoFogFlag[] = "noFog";    // 0x1455e68 "noFog"
extern const char kShadowFlag[] = "shadow";   // 0x142ee28 "shadow"
extern const char kNoShadowFlag[] = "noShadow"; // 0x1455e5c "noShadow"
extern const char kNoCullFlag[] = "noCull";   // 0x1455e54 "noCull"
const char* gFlagUser1 = "user1";      // 0x1554778 "user1"
const char* gFlagUser2 = "user2";      // 0x155477c "user2"
const char* gFlagUser3 = "user3";      // 0x1554780 "user3"
extern const char  gDecalEnumTbl[]; // 0x15546e8 enum table ptr
namespace EA {
namespace Swarm {
struct EString {
    char* mpBegin;      // +0x00
    char* mpEnd;        // +0x04
    char* mpCapacity;   // +0x08
    void* mpAlloc;      // +0x0c
};
}
}
namespace EA {
namespace Swarm {
struct DrawInfoTarget;
}
}
namespace EA {
namespace Swarm {
class cEffectsParser_s535880 { public:
    char      _pad00[0x10];
    unsigned  mFlags;               // +0x10
    char      _pad14[0x0c];
    void*     mpColl;               // +0x20
    char      _pad24[0x20];
    int       m44;                  // +0x44
    char      _pad48[0x30];
    int       m78;                  // +0x78
    char      _pad7c[0x10];
    void*     mpSaveColl;           // +0x8c
    char      _pad90[0x28];
    char      mEditors[0x13 * 0x20]; // +0xb8
    char      _pad318[0xac];         // +0x318 .. +0x3c3
    EString   mName;                 // +0x3c4
    struct MissingNameSet {
        int   mCompare;
        void* mAnchor[6];
    };
    MissingNameSet mMissingNames[0x13]; // +0x3d4

    long long EffectsMapID(const char* s);                          // 00a6e600
    long long MapFindA(const char* s);                              // 00a6eaf0
    long long FindComponent(const char* s, int idx);                     // 00a6eb60
    long long MapFindC(const char* s, int idx);                          // 00a6ebd0
    __forceinline unsigned __int64 LookupTextureRes(const char* s);
    void      ParseDrawInfoOptions(cArguments* args, void* obj, DrawInfoTarget* t); // 00a6ed80 0x00a6ed80
    int       GetInheritedDescription(int a, int depth, void* c);             // 00a6f090
    int       GetInheritedB(int a, int depth, void* c);             // 00a6f0d0
};
}
}
namespace EA {
namespace Swarm {
struct DrawInfoTarget {
    int      m00;               // +0x00
    int      m04;               // +0x04
    char     m08;               // +0x08
    char     mType;             // +0x09 (0xf = text; else decal)
    char     mFlags;            // +0x0a
    char     mBuffer;           // +0x0b
    short    mLayer;            // +0x0c
    char     _pad0e[2];
    float    mSortOffset;       // +0x10
    char     _pad14[4];
    unsigned __int64 mResourceID2; // +0x18
};
}
}
// ---- items of slice s00a6dfc0 end

// ---- items of slice s00a6f110_g7 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct EString_s00a6_f110__g7 {
    char data[0x10];
};
struct HTInsertOut {
    u32   mnHash;                                        // +0x00
    void* mpNode;                                        // +0x04
};
struct HashValue; struct InsertResult; struct TrueType_s00a6_a810;
struct HashTable {
    char    pad0[4];
    void**  mpBucketArray;                               // +0x04
    int     mnBucketCount;                               // +0x08
    char    pad1[0x20 - 0x0c];

    struct iterator {
        void* mpNode;
        void** mpBucket;
        iterator() {}
        iterator(const iterator& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
        ~iterator() {}
        bool operator==(const iterator& o) const { return mpNode == o.mpNode; }
        bool operator!=(const iterator& o) const { return mpNode != o.mpNode; }
    };

    HashTable::iterator find(char const *const &key);             // 0x7e2ea0 (sret, ret 8)
    iterator end() const
    {
        iterator it;
        it.mpNode = mpBucketArray[mnBucketCount];
        it.mpBucket = mpBucketArray + mnBucketCount;
        return it;
    }
    void*  insert_node(HTInsertOut* out, const EString_s00a6_f110__g7* key, u32 hash);  // 0xa6a810 ret 0xc
    InsertResult DoInsertValue(const HashValue& value, TrueType_s00a6_a810);   // 0x00a6a810
    void** FindOrInsert(const EString_s00a6_f110__g7* key);             // @0xa6f930
};
struct HTPair {
    EString_s00a6_f110__g7 first;
    void*   second;
    HTPair(const EString_s00a6_f110__g7& k, void* v);                   // 0x6a3f40
};
struct DescriptionFactory {
virtual void p00();
virtual void p04();
virtual void p08();
virtual void p0c();
virtual void p10();
virtual void p14();
virtual void p18();
    virtual void* CreateDescription(int index, int arg); // +0x1c
};
struct DescInstaller {
    char       pad0[0x20];
    DescriptionFactory* mFactory;                       // +0x20
    char       pad1[0x20];
    HashTable* mTablesA;                                 // +0x44
    char       pad2[0x30];
    HashTable* mTablesB;                                 // +0x78
    char       pad3[0x3c4 - 0x7c];
    EString_s00a6_f110__g7    mName;                                    // +0x3c4

    void InstallA(const char* name, int index, int arg);
    void InstallB(const char* name, int index, int arg);
};
template <class R> inline R PV2(void* o, int off, int a, int b)
{
    return ((R (__thiscall *)(void*, int, int))(*(void***)o)[off / 4])(o, a, b);
}
struct cTransform_s00a6_f110__g7 {
    u16  flags;                                          // +0x00
    u16  count;                                          // +0x02
    Vector3 pos;                                            // +0x04
    float scale;                                         // +0x10
};
struct FVec_s00a6_f110__g7 {
    float* b; float* e; float* c;
    ~FVec_s00a6_f110__g7() { if (b && ((int*)b)[-1]) operator delete[](b); }
};
namespace EA { namespace Swarm {
struct Instance_e4b0 {
    int        type;                                     // +0x00
    u32        flags;                                    // +0x04
    cTransform_s00a6_f110__g7 xf;                                       // +0x08
    char       pad0[0x40 - 0x08 - sizeof(cTransform_s00a6_f110__g7)];
    u8         lodBegin;                                 // +0x40
    u8         lodEnd;                                   // +0x41
    char       pad1[2];
    FVec_s00a6_f110__g7       lod;                                      // +0x44
    char       pad2[0x70 - 0x50];
    u32        appFlags;                                 // +0x70
    u32        appFlagsMask;                             // +0x74
    u16        field78;                                  // +0x78
    char       pad3[0x80 - 0x7a];
    int        field80;                                  // +0x80

    Instance_e4b0();                                           // 0x00a6e4b0
    Instance_e4b0(const Instance_e4b0&);                             // 0x00a6a2f0
};
}}
using EA::Swarm::Instance_e4b0;
struct RecVec {
    Instance_e4b0* begin;                                      // +0x00
    Instance_e4b0* end;                                        // +0x04
    Instance_e4b0* cap;                                        // +0x08
    void PushEnd(Instance_e4b0* pos, const Instance_e4b0& v);        // 0x00a6fae0
    void push_back(const Instance_e4b0& v)
    {
        if (end < cap) {
            Instance_e4b0* p = end;
            end = p + 1;
            new (p) Instance_e4b0(v);
        } else {
            PushEnd(end, v);
        }
    }
};
struct cEffectsParser_s00a6_f110__g7 {
    char   pad0[0x14];
    void*  mParser;                                      // +0x14
    char   pad1[0x20 - 0x18];
    void*  mFactory;                                     // +0x20
    char   pad2[0x32c - 0x24];
    u32    mFlags;                                       // +0x32c
    char   pad3[0x36c - 0x330];
    RecVec mDescs;                                        // +0x36c
    char   pad4[0x390 - 0x378];
    u16    mField390;                                    // +0x390
    char   pad5[0x39c - 0x392];
    u8     mFlag39c;                                     // +0x39c
    u8     mFlag39d;                                     // +0x39d


    void AddDescription(cArguments* args, const char* name, int type, bool flag);  // 0x00a6fc30 (cEffectsParser::AddDescription)
    void AddAnonDescription(cArguments* args, int a, int b, bool flag);  // 0x00a6fd40 (cEffectsParser::AddAnonDescription)
};
// ---- items of slice s00a6f110_g7 end

namespace EA { namespace Swarm {
__forceinline unsigned __int64 cEffectsParser_s535880::LookupTextureRes(const char* s)
{
    const char* end = s + strlen(s);
    ((BasicString*)&mName)->assign(s, end);
    MakeCaseInsensitive_008409b0((eastl::string8_s0084_0250*)&mName);
    HT_00a6e9e0* editors = (HT_00a6e9e0*)mEditors;
    HT_00a6e9e0::iterator found = editors->find((const char* const&)mName.mpBegin);
    if (found.mpNode != editors->mpBucketArray[editors->mnBucketCount])
        return found.mpNode->mValue;
    if (void* saved = mpSaveColl) {
        unsigned __int64 key;
        if ((*(bool(__thiscall**)(void*, int, const char*, void*))(*((char**)saved) + 8))(saved, 0, s, &key))
            return key;
        if (!(bool)((mFlags >> 1) & 1)) {
            void* node;
            ((MapStrFind*)&mMissingNames[0])->Find(&node, &mName);
            if (node == mMissingNames[0].mAnchor) {
                struct { void* node; bool ok; } ins;
                ((T00a6ea80*)&mMissingNames[0])->FUN_00a6ea80(&ins, (int)&mName);
            }
        }
    }
    union { unsigned __int64 id; struct { unsigned int lo, hi; } half; } none;
    none.half.lo = 0xFFFFFFFFu;
    none.half.hi = 0xFFFFFFFFu;
    return none.id;
}

// @ 0x00a6ed80
void cEffectsParser_s535880::ParseDrawInfoOptions(cArguments* args, void* obj, DrawInfoTarget* t)
{
    int lc;
    if (t->mType == 0x0f) {
        const char* const* oa = args->OptionArguments(kTextureOpt, 1);
        if (oa != 0)
            t->mResourceID2 = LookupTextureRes(oa[0]);
    }
    else {
        const char* const* oa = args->OptionArguments(kDrawOpt, &lc, 1, 2);
        if (oa != 0) {
            t->mType = (char)ParseEnum(oa[0], (int*)gDecalEnumTbl);
            if (lc > 1)
                t->mResourceID2 = (unsigned __int64)((EA::Swarm::cEffectsParser*)this)->LookupRes(0, oa[1]);
        }
    }
    {
        const char* const* oa = args->OptionArguments(kBufferOpt, 1);
        if (oa != 0) {
            unsigned char r = (*(unsigned char(__thiscall**)(void*, const char*))(*((char**)obj) + 0xa0))(obj, oa[0]);
            t->mBuffer = (char)r;
        }
    }
    {
        const char* const* oa = args->OptionArguments(kLayerOpt, 1);
        if (oa != 0) {
            short r = (*(short(__thiscall**)(void*, const char*))(*((char**)obj) + 0x9c))(obj, oa[0]);
            t->mLayer = r;
        }
    }
    {
        const char* const* oa = args->OptionArguments(kSortOffsetOpt, 1);
        if (oa != 0) {
            float r = (*(float(__thiscall**)(void*, const char*))(*((char**)obj) + 0x98))(obj, oa[0]);
            t->mSortOffset = r;
        }
    }
    if (args->HasFlag(kLightFlag))
        t->mFlags |= 1;
    if (args->HasFlag(kNoFogFlag))
        t->mFlags |= 2;
    if (args->HasFlag(kShadowFlag))
        t->mFlags |= 8;
    if (args->HasFlag(kNoShadowFlag))
        t->mFlags &= (char)0xf7;
    if (args->HasFlag(kNoCullFlag))
        t->mFlags |= 0x10;
    if (args->HasFlag(gFlagUser1))
        t->mFlags |= 0x20;
    if (args->HasFlag(gFlagUser2))
        t->mFlags |= 0x40;
    if (args->HasFlag(gFlagUser3))
        t->mFlags |= 0x80;
}
}}  // namespace EA::Swarm

// @ 0x00a6f090
namespace EA { namespace Swarm {
int cEffectsParser_s535880::GetInheritedDescription(int a, int depth, void* c)
{
    do {
        if (depth < 3)
            break;
        int idx = FindComponent(*(const char**)(a + 8), (int)c);
        if (idx < 0)
            break;
        char* coll = *(char**)((char*)this + 0x20);
        return (*(int(__thiscall**)(char*, int, void*))(*((char**)coll) + 0x20))(coll, idx, c);
    } while (false);
    return 0;
}
}}  // namespace EA::Swarm

// @ 0x00a6f0d0
namespace EA { namespace Swarm {
int cEffectsParser_s535880::GetInheritedB(int a, int depth, void* c)
{
    do {
        if (depth < 3)
            break;
        int idx = MapFindC(*(const char**)(a + 8), (int)c);
        if (idx < 0)
            break;
        char* coll = *(char**)((char*)this + 0x20);
        return (*(int(__thiscall**)(char*, int, void*))(*((char**)coll) + 0x28))(coll, idx, c);
    } while (false);
    return 0;
}
}}  // namespace EA::Swarm

// @ 0x00a6f110
void cEffectsParser::ParseDescRecOptions(cArguments* args, DescRec* rec)
{
    const char* const* p = args->OptionArguments("offset", 1);
    if (p) {
        Vector3 tmp;
        Vector3* v = (Vector3*)PV1<Vector3*>(mParser, 0xa8, &tmp, p[0]);
        float vy = v->y, vz = v->z, vx = v->x;
        rec->xf.pos.y = vy + rec->xf.pos.y;
        rec->xf.pos.z = vz + rec->xf.pos.z;
        rec->xf.pos.x = vx + rec->xf.pos.x;
        rec->xf.flags |= 4;
        rec->xf.count += 1;
    }

    p = args->OptionArguments("rotateZ", 1);
    if (p) ((SP::cTransform*)&rec->xf)->RotateZ(ParseFloat(p[0]) * g_degToRad);
    p = args->OptionArguments("rotateY", 1);
    if (p) ((MatX*)&rec->xf)->Rotate(ParseFloat(p[0]) * g_degToRad);
    p = args->OptionArguments("rotateX", 1);
    if (p) rec->xf.PreRotateX(ParseFloat(p[0]) * g_degToRad);

    p = args->OptionArguments("rotateXYZ", 3);
    if (p) {
        cTransform* xf = &rec->xf;
        ((SP::cTransform*)xf)->RotateZ(ParseFloat(p[2]) * g_degToRad);
        ((MatX*)xf)->Rotate(ParseFloat(p[1]) * g_degToRad);
        xf->PreRotateX(ParseFloat(p[0]) * g_degToRad);
    }
    p = args->OptionArguments("rotateZXY", 3);
    if (p) {
        cTransform* xf = &rec->xf;
        ((MatX*)xf)->Rotate(ParseFloat(p[2]) * g_degToRad);
        xf->PreRotateX(ParseFloat(p[1]) * g_degToRad);
        ((SP::cTransform*)xf)->RotateZ(ParseFloat(p[0]) * g_degToRad);
    }

    p = args->OptionArguments("scale", 1);
    if (p) {
        float s = ParseFloat(p[0]) * rec->xf.scale;
        rec->xf.flags |= 1;
        rec->xf.count += 1;
        rec->xf.scale = s;
    }

    int lodCount;
    p = args->OptionArguments("lodRange", 2);
    if (p) {
        rec->lodBegin = ParseByte(p[0]);
        rec->lodEnd = ParseByte(p[1]);
        lodCount = (int)rec->lodEnd - (int)rec->lodBegin + 1;
    } else {
        p = args->OptionArguments("lod", 1);
        if (p) {
            u8 b = ParseByte(p[0]);
            rec->lodBegin = b;
            rec->lodEnd = b + 1;
            lodCount = 2;
        } else {
            rec->lodBegin = 1;
            rec->lodEnd = 0xff;
            lodCount = 1;
        }
    }

    FVec emit = { 0, 0, 0 };
    FVec size = { 0, 0, 0 };
    FVec alpha = { 0, 0, 0 };
    int nLods = 0;
    int n;
    const char* const* arr;

    arr = args->OptionArguments("emitScale", &n, 1, 0x7fffffff);
    if (arr) {
        nLods = imax(nLods, n);
        for (int i = 0; i < n; ++i) {
            float v = ParseFloat(arr[i]);
            emit.push_back(v);
        }
    }
    arr = args->OptionArguments("sizeScale", &n, 1, 0x7fffffff);
    if (arr) {
        nLods = imax(nLods, n);
        for (int i = 0; i < n; ++i) {
            float v = ParseFloat(arr[i]);
            size.push_back(v);
        }
    }
    arr = args->OptionArguments("alphaScale", &n, 1, 0x7fffffff);
    if (arr) {
        nLods = imax(nLods, n);
        for (int i = 0; i < n; ++i) {
            float v = ParseFloat(arr[i]);
            alpha.push_back(v);
        }
    }

    if (nLods != 0) {
        if (nLods != 1) nLods = lodCount;
        ((V_00a6f010*)&rec->lod)->FUN_00a6f010(nLods);
        int nE = (int)(emit.e - emit.b);
        int nS = (int)(size.e - size.b);
        int nA = (int)(alpha.e - alpha.b);
        float step = 0.0f;
        if (nLods > 1) step = 1.0f / (float)(nLods - 1);
        for (int i = 0; i < nLods; ++i) {
            float v;
            if (nE == 0) v = 1.0f;
            else if (nE == 1) v = emit.b[0];
            else if (nE == 2) v = (emit.b[1] - emit.b[0]) * (float)i * step + emit.b[0];
            else v = emit.b[i];
            rec->lod.b[i].emit = v;
            if (nS == 0) v = 1.0f;
            else if (nS == 1) v = size.b[0];
            else if (nS == 2) v = (size.b[1] - size.b[0]) * (float)i * step + size.b[0];
            else v = size.b[i];
            rec->lod.b[i].size = v;
            if (nA == 0) v = 1.0f;
            else if (nA == 1) v = alpha.b[0];
            else if (nA == 2) v = (alpha.b[1] - alpha.b[0]) * (float)i * step + alpha.b[0];
            else v = alpha.b[i];
            rec->lod.b[i].alpha = v;
        }
    }

    p = args->OptionArguments("prob", 1);
    if (p) {
        float f = ParseFloat(p[0]) * 65535.0f;
        rec->chance = (u16)_mm_cvtss_si32(_mm_set_ss(f));
    }
    p = args->OptionArguments("timeScale", 1);
    if (p) rec->timeScale = ParseFloat(p[0]);

    if (args->HasFlag("ignoreLength")) rec->flags |= 1;
    if (args->HasFlag("respectLength")) rec->flags &= ~1u;
    if (args->HasFlag("ignoreParams")) rec->flags |= 0x20;
    if (args->HasFlag("rigid")) rec->flags |= 0x40;

    p = args->OptionArguments("flag", 2);
    while (p) {
        int bit = ParseInt(p[0]);
        bool on = ParseBool(p[1]);
        u32 mask = 1u << bit;
        rec->appFlagsMask |= mask;
        if (on) rec->appFlags |= mask;
        p = args->OptionArguments("flag", 2);
    }
}

struct HT_007e2ea0 {   // SPEngine/SPAppStateManager.cpp
    struct iterator { void* mpNode; void* mpBucket; iterator(const iterator&); };
    iterator find(const char* const& k);   // 0x007e2ea0
};
struct TaggedString8 { TaggedString8* InitRange(const char* const* range, const void** tag); };   // 0x006a3f40
struct il2c_fr0_s00a6f930 {
    int v_l32;
    char pad0[8];
    int v_l20[5];
};

// @ 0x00a6f930
void** HashTable::FindOrInsert(const EString_s00a6_f110__g7* key)
{
    int& a4 = *(int*)&key;
    int t1002;
    int t1003;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1035;
    il2c_fr0_s00a6f930 fr0;
    t1002 = (int)((int)(a4));
    t1003 = (int)((int)&fr0.v_l32);
    t1005 = (int)this;
    (((HT_007e2ea0*)this)->*reinterpret_cast<void (HT_007e2ea0::*)(int, int)>(&HT_007e2ea0::find))(t1003, t1002);
    t1009 = (int)(*(int*)((char*)(t1005) + 8));
    t1010 = (int)(*(int*)((char*)(t1005) + 4));
    t1011 = (int)(fr0.v_l32);
    if (t1011 != (int)*(int*)((char*)(t1010) + (t1009)*4)) {
        t1013 = (int)(t1011 + (int)16);
        return (void**)t1013;
    }
    t1015 = (int)((int)&a4);
    t1016 = (int)((int)&fr0.v_l20);
    *(int*)&(a4) = (int)((int)0);
    t1017 = (int)((TaggedString8*)t1016)->InitRange((const char* const*)t1002, (const void**)t1015);
    *(unsigned char*)&(a4) = (unsigned char)((int)0);
    t1020 = (int)((int)(a4));
    t1021 = (int)((int)&fr0.v_l32);
    t1022 = (int)(t1005);
    (((HashTable*)t1022)->*reinterpret_cast<void (HashTable::*)(int, int, int)>(&HashTable::DoInsertValue))(t1021, t1017, t1020);
    t1026 = (int)((*(int*)&fr0.v_l20[2]));
    t1027 = (int)((*(int*)&fr0.v_l20[0]));
    t1028 = (int)(fr0.v_l32);
    t1029 = (int)(t1026 - t1027);
    t1030 = (int)(t1028 + (int)16);
    if (t1029 > (int)1) {
        if (t1027 != (int)0) {
            operator delete[]((void*)t1027);
        }
    }
    t1035 = (int)(t1030);
    return (void**)t1035;
}

// @ 0x00a6f9c0
void DescInstaller::InstallA(const char* name, int index, int arg)
{
    ((BasicString*)&mName)->assign(name, name + strlen(name));
    MakeCaseInsensitive_008409b0((eastl::string8_s0084_0250*)&mName);

    HashTable* table = &mTablesA[index];
    HashTable::iterator it = table->find((const char *const &)mName);
    if (it.mpNode == table->mpBucketArray[table->mnBucketCount]) {
        void* value = mFactory->CreateDescription(index, arg);
        *table->FindOrInsert(&mName) = value;
    }
}

// @ 0x00a6fa50
void DescInstaller::InstallB(const char* name, int index, int arg)
{
    ((BasicString*)&mName)->assign(name, name + strlen(name));
    MakeCaseInsensitive_008409b0((eastl::string8_s0084_0250*)&mName);

    HashTable* table = &mTablesB[index];
    HashTable::iterator it = table->find((const char *const &)mName);
    if (it.mpNode == table->mpBucketArray[table->mnBucketCount]) {
        int value = PV2<int>(mFactory, 0x24, index, arg);
        *table->FindOrInsert(&mName) = (void*)value;
    }
}

// @ 0x00a6fc30
void cEffectsParser_s00a6_f110__g7::AddDescription(cArguments* args, const char* name, int type, bool flag)
{    Instance_e4b0 rec;
    rec.field80 = ((EA::Swarm::cEffectsParser*)this)->FindComponent(name, type);
    if (rec.field80 < 0)
        return;

    rec.type = type;
    rec.field78 = mField390;

    if (mFlag39c) rec.flags |= 2; else rec.flags &= ~2u;
    if (mFlag39d) rec.flags |= 8; else rec.flags &= ~8u;
    if (flag)     rec.flags |= 1; else rec.flags &= ~1u;

    ((cEffectsParser*)this)->ParseDescRecOptions(args, (DescRec*)&rec);
    mDescs.push_back(rec);
    mFlags |= rec.appFlagsMask;
}

// @ 0x00a6fd40
void cEffectsParser_s00a6_f110__g7::AddAnonDescription(cArguments* args, int a, int b, bool flag)
{
    Instance_e4b0 rec;
    int value = PV2<int>(mFactory, 0x1c, a, b);
    rec.field80 = value;
    rec.type = a;
    rec.field78 = mField390;
    if (flag) rec.flags |= 1; else rec.flags &= ~1u;

    ((cEffectsParser*)this)->ParseDescRecOptions(args, (DescRec*)&rec);
    mDescs.push_back(rec);
    mFlags |= rec.appFlagsMask;
}
