// Slice s007cb590: cConfigScriptState / cConfigManager + eastl vector<vector_map> helpers.
// Flags: /O2 /MD /Gy /EHsc /TP /GS-

#include "../s007ca950/s007ca950.h"

// ---------------------------------------------------------------- callee annotations
// The header only declares vector's special members; the retail instantiations for the
// vector_map payload (PropVec) are unnamed helpers, so bind our references by annotation.
namespace __equiv_ann1 {
struct vector {
    ~vector();                          // 0x007cef60
    vector& operator=(const vector&);   // 0x007ca060
};
}

// ---------------------------------------------------------------- masked callees
namespace EA { namespace ArgScript {
class cArguments { public:
    void** MainArguments(int n);
    void** OptionArguments(const char* pName, int n);
};
}}

extern char gEmptyChar;   // 0x01667bac
void FUN_006a4950(void*, void*);

// SP's heap vector allocator (8 bytes, keeps a header word before the block).
struct sp_vector_allocator {
    unsigned int mData[2];
    void deallocate(void* p, unsigned int) {
        if (p && ((unsigned int*)p)[-1])
            EASTL_allocator_deallocate(p);
    }
};

// eastl::basic_string<char,eastl::allocator> (16 bytes).
struct string8 {
    char* mpBegin;        // +0
    char* mpEnd;          // +4
    char* mpCapacity;     // +8
    unsigned int mAllocator;  // +0xc
    // Retail (0x7cc110) writes only begin/end/capacity for an empty string; the
    // trailing allocator word is left untouched by the original build.
    string8() : mpBegin(&gEmptyChar), mpEnd(&gEmptyChar), mpCapacity(&gEmptyChar + 1) {}
    ~string8() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            EASTL_allocator_deallocate(mpBegin);
    }
    string8& assign(const char* first, const char* last);
    string8& operator=(const string8& x) {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
};

typedef eastl::pair<uint64, EA::AutoRefCount<SP::cPropertyList> > PropPair;
typedef eastl::vector<PropPair, eastl::allocator>                PropVec;
typedef eastl::vector_map<uint64, EA::AutoRefCount<SP::cPropertyList>,
                          eastl::less<uint64>, eastl::allocator, PropVec> PropMap;
typedef eastl::vector<PropMap, eastl::fixed_vector_allocator<sizeof(PropMap), 4, 4, 0, 1> > MapFixVec;

// The retail resize (0x7cc3c0) calls the out-of-line insert/erase instantiations. Route through
// masked declarations so the calls land on the image functions instead of this TU's copies (the
// call trace and all helper effects then match retail exactly).
struct MapFixVecView {
    void insert(PropMap* position, unsigned int n, const PropMap& value);   // 0x007cbdc0
    PropMap* erase(PropMap* first, PropMap* last);                          // 0x007cbd60
};

namespace eastl {
// Retail's element construction (0x7c9830: vector copy ctor 0x7c8af0 + a 1-byte compare copy)
// leaves the destination allocator field untouched; the implicit copy constructor would copy it.
template <typename T>
T* uninitialized_fill_n_ptr(T* first, unsigned int n, const T& value) {
    T* d = first;
    for (unsigned int i = 0; i < n; ++i, ++d) {
        ::new ((void*)d) T;
        *d = value;
    }
    return d;
}
}  // namespace eastl

// Dispatch resize's out-of-line calls: the MapFixVec instantiation must land on the image
// functions (call trace + helper effects), other instantiations keep their local copies.
namespace eastl {
inline void resize_insert(MapFixVec* v, PropMap* position, unsigned int n, const PropMap& value) {
    ((MapFixVecView*)v)->insert(position, n, value);
}
inline PropMap* resize_erase(MapFixVec* v, PropMap* first, PropMap* last) {
    return ((MapFixVecView*)v)->erase(first, last);
}
template <typename T, typename A>
inline void resize_insert(vector<T, A>* v, T* position, unsigned int n, const T& value) {
    v->insert(position, n, value);
}
template <typename T, typename A>
inline T* resize_erase(vector<T, A>* v, T* first, T* last) {
    return v->erase(first, last);
}
}  // namespace eastl

// ---------------------------------------------------------------- vector<vector_map> members
namespace eastl {

template <typename T, typename A>
T* vector<T, A>::erase(T* first, T* last) {
    T* const pFirst = first;
    T* const pLast = last;
    T* const position = copy_impl<0, std::random_access_iterator_tag>::do_copy(pLast, this->mpEnd, pFirst);
    DoDestroyValues(position, this->mpEnd);
    this->mpEnd -= (pLast - pFirst);
    return pFirst;
}

template <typename T, typename A>
void vector<T, A>::resize(size_type n) {
    if (n > (size_type)(this->mpEnd - this->mpBegin)) {
        T value;
        resize_insert(this, this->mpEnd, n - (size_type)(this->mpEnd - this->mpBegin), value);
    } else {
        resize_erase(this, this->mpBegin + n, this->mpEnd);
    }
}

template <typename T, typename A>
void vector<T, A>::insert(T* position, size_type n, const T& value) {
    if (n <= (size_type)(this->mpCapacity - this->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const size_type nExtra = (size_type)(this->mpEnd - position);
            if (n < nExtra) {
                uninitialized_copy_ptr(this->mpEnd - n, this->mpEnd, this->mpEnd);
                copy_backward_impl<0, std::random_access_iterator_tag>::do_copy(position, this->mpEnd - n, this->mpEnd);
                fill(position, position + n, temp);
            } else {
                uninitialized_fill_n_ptr(this->mpEnd, n - nExtra, temp);
                uninitialized_copy_ptr(position, this->mpEnd, this->mpEnd + n - nExtra);
                fill(position, this->mpEnd, temp);
            }
            this->mpEnd += n;
        }
    } else {
        const size_type nPrevSize = size();
        const size_type nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const size_type nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        T* const pNewData = DoAllocate(nNewSize);
        T* pNewEnd = uninitialized_copy_ptr(this->mpBegin, position, pNewData);
        pNewEnd = uninitialized_fill_n_ptr(pNewEnd, n, value);
        pNewEnd = uninitialized_copy_ptr(position, this->mpEnd, pNewEnd);
        DoDestroyValues(this->mpBegin, this->mpEnd);
        DoFree(this->mpBegin, capacity());
        this->mpBegin = pNewData;
        this->mpEnd = pNewEnd;
        this->mpCapacity = pNewData + nNewSize;
    }
}

template <typename T, typename A>
template <typename It>
void vector<T, A>::DoAssignFromIterator(It first, It last, std::random_access_iterator_tag) {
    const size_type n = (size_type)(last - first);
    if (n > capacity()) {
        T* const pNewData = DoRealloc(n, first, last);
        DoDestroyValues(this->mpBegin, this->mpEnd);
        DoFree(this->mpBegin, capacity());
        this->mpBegin = pNewData;
        this->mpEnd = this->mpBegin + n;
        this->mpCapacity = this->mpEnd;
    } else if (n <= size()) {
        T* const pNewEnd = copy_impl<0, std::random_access_iterator_tag>::do_copy(first, last, this->mpBegin);
        DoDestroyValues(pNewEnd, this->mpEnd);
        this->mpEnd = pNewEnd;
    } else {
        It position = first + size();
        copy_impl<0, std::random_access_iterator_tag>::do_copy(first, position, this->mpBegin);
        this->mpEnd = uninitialized_copy_ptr(position, last, this->mpEnd);
    }
}

}  // namespace eastl

// ---------------------------------------------------------------- explicit instantiations
template PropMap* MapFixVec::erase(PropMap*, PropMap*);  // @ 0x007cbd60 vector_map::erase
template void MapFixVec::insert(PropMap*, MapFixVec::size_type, const PropMap&);  // @ 0x007cbdc0 vector_map::insert
template void MapFixVec::DoAssignFromIterator<const PropMap*>(const PropMap*, const PropMap*, std::random_access_iterator_tag);  // @ 0x007cc000 DoAssignFromIterator
template void MapFixVec::resize(MapFixVec::size_type);  // @ 0x007cc3c0 vector_map::resize
// @ 0x007cc580
template eastl::fixed_vector<PropMap, 4, 1>::fixed_vector(const eastl::fixed_vector<PropMap, 4, 1>&);


// ---------------------------------------------------------------- GatherInformation helpers
// eastl::basic_string<wchar_t,eastl::allocator> (16 bytes) returned by EA::ConvertToString16.
struct string16 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; unsigned int mAllocator;
    ~string16() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            EASTL_allocator_deallocate(mpBegin);
    }
};
namespace EA {
string16 ConvertToString16(const string8& s);                 // 0x0093c6d0
string8  ConvertToString8(const wchar_t* p, int n = -1);      // 0x0093c440
}
void string8_sprintf(string8* s, const char* fmt, ...);        // 0x00472fe0 (cdecl, string is arg 0)

// Out-of-line views of the two retail vectors (thiscall resize; the element types are plain).
struct SpStringVecView
{
    string8* mpBegin; string8* mpEnd; string8* mpCapacity; unsigned int pad[2];
    void resize(int n);   // 0x00553be0
};
struct SpFloatVecView
{
    float* mpBegin; float* mpEnd; float* mpCapacity; unsigned int pad[2];
    void resize(int n);   // 0x004afc80
};

// SP::GetSystemInfo output (9 strings, then scalars); ctor/dtor are out of line.
struct StrRaw { char* b; char* e; char* cap; unsigned int al; };
struct CBig
{
    StrRaw s[9];            // +0x00
    float  f90;             // +0x90
    int    i94;             // +0x94
    unsigned char b98, b99, b9a, b9b, b9c, pad9d[3];  // +0x98
    float  fa0, fa4, fa8, fac;                        // +0xa0
    CBig();      // 0x006b8460
    ~CBig();     // 0x005f8910
};
void GetSystemInfo(CBig* out);                         // 0x006b8680 (cdecl)

// Path object built from the system-info string (stack object, no destructor).
struct PathObj
{
    unsigned int d[0x100];
    PathObj(const wchar_t* s);   // 0x00930f60 (ret 4)
    const wchar_t* GetFirst();   // 0x00930bf0
    const wchar_t* GetSecond();  // 0x00572590
};

// rw::graphics cached D3D9 caps + adapter block (retail layout; D3DCAPS9 is the first 0x130 bytes).
struct DevCaps {
    unsigned int d00[0x98 / 4];
    unsigned int maxSimultaneousTextures;              // +0x98
    unsigned int d9c[(0xc4 - 0x9c) / 4];
    unsigned char vsMinor, vsMajor; unsigned short padc6;      // +0xc4 VertexShaderVersion
    unsigned int maxVertexShaderConst;                 // +0xc8
    unsigned char psMinor, psMajor; unsigned short padce;      // +0xcc PixelShaderVersion
    unsigned int dd0[(0xf0 - 0xd0) / 4];
    unsigned int numSimultaneousRTs;                   // +0xf0
    unsigned int df4[(0x110 - 0xf4) / 4];
    unsigned int ps20NumTemps;                         // +0x110
    unsigned int d114;
    unsigned int ps20NumInstructionSlots;              // +0x118
    unsigned int d11c[(0x128 - 0x11c) / 4];
    unsigned int maxVS30Slots;                         // +0x128
    unsigned int maxPS30Slots;                         // +0x12c
    unsigned int d130;
    unsigned int deviceId;                             // +0x134
    unsigned int vendorId;                             // +0x138
    unsigned int d13c;
    unsigned int driverLow, driverHigh;                // +0x140
    unsigned int d148[(0x1fc - 0x148) / 4];
    char         description[0x200];                   // +0x1fc
    unsigned int dispW, dispH;                         // +0x3fc
};

bool FUN_006b8250();                                   // 0x006b8250
unsigned int FUN_006b8410();                           // 0x006b8410
bool IsVistaKB940105Required();                        // 0x007c5f50
extern "C" __declspec(dllimport) int __stdcall IsDebuggerPresent(void);
inline void AssignRaw(string8& dst, const StrRaw& src) {
    if ((const void*)&src != (const void*)&dst)
        dst.assign(src.b, src.e);
}
struct AppProps
{
    unsigned char GetDescription(unsigned int id);   // 0x006a25a0 (thiscall, ret 4)
};
extern AppProps* g_sAppProperties;                                    // 0x015fd918
struct IDev9 {
    struct VT { void* f0; void* f1; void* f2; void* f3;
                unsigned int (__stdcall *GetAvailableTextureMem)(IDev9*); } *vt;   // slot 4 (+0x10)
};
extern IDev9* g_pD3D9Device;                                          // 0x016f89d0
struct DispMode { unsigned int width, height, refresh, format; };
DispMode D3D9GetDesktopDisplayMode();                                 // 0x011f8270 (sret)
DevCaps* GetD3DCAPS9();                                               // 0x011f8af0

// ---------------------------------------------------------------- SP::cConfigScriptState / Manager
namespace SP {

struct cOption {
    unsigned int mID;              // +0x00
    unsigned int mDefaultSetting;  // +0x04
    unsigned int mCurrentSetting;  // +0x08
    eastl::fixed_vector<EA::AutoRefCount<cPropertyList>, 4, 1> mPropertySettings;  // +0x0c
    eastl::fixed_vector<PropMap, 4, 1>                         mExternalSettings;  // +0x34
    ~cOption();
};

// Destructor-free view of the three eastl::vector members. ~cConfigScriptState
// (retail 0x7cc190) drives their teardown explicitly so that the retail helper
// calls are used: 0x6a4950 destroys the string8 range, 0x7cbd00 destroys the
// cOption range, and the float range needs no element destruction at all.
struct OptionVecStore {
    cOption* mpBegin; cOption* mpEnd; cOption* mpCapacity;   // +0x00 / +0x04 / +0x08
    sp_vector_allocator mAllocator;                          // +0x0c
    OptionVecStore() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct StringVecStore {
    string8* mpBegin; string8* mpEnd; string8* mpCapacity;
    sp_vector_allocator mAllocator;
    StringVecStore() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct FloatVecStore {
    float* mpBegin; float* mpEnd; float* mpCapacity;
    sp_vector_allocator mAllocator;
    FloatVecStore() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};

struct OptionVecTeardown {
    void destroy();                                          // 0x007cbd00
};
struct StringVecTeardown {
    void destroyRange(string8* first, string8* last);        // 0x006a4950
};

struct cConfigScriptState {
    void* mpVtable;                       // +0x00
    unsigned int mVendorID;               // +0x04
    unsigned int mCardID;                 // +0x08
    bool mOverrideCardIDs;                // +0x0c
    bool mFoundCard;                      // +0x0d
    char pad0e[2];
    string8 mCurrentCardVendor;           // +0x10
    string8 mCardVendor;                  // +0x20
    string8 mCardName;                    // +0x30
    bool mFirstRun;                       // +0x40
    bool mAbortApp;                       // +0x41
    bool mPad42;                          // +0x42
    bool mPad43;                          // +0x43
    OptionVecStore mOptions;              // +0x44
    int mCurrentOptionID;                 // +0x58
    unsigned int mCurrentOptionSetting;   // +0x5c
    StringVecStore mConfigStrings;        // +0x60
    FloatVecStore  mConfigNumbers;        // +0x74

    cConfigScriptState();
    __declspec(noinline) ~cConfigScriptState();
    void GatherInformation();
};

struct IConfigUnknown {
    virtual void AddRef();
    virtual void Release();
};

// Raw counted reference slot: the default constructor only zeroes the pointer
// (it can never throw), while the destructor calls the second vtable slot, which
// is what retail's cConfigManager ctor/dtor do inline.
template <typename T>
struct RefPtr {
    T* mpObject;
    RefPtr() : mpObject(0) {}
    ~RefPtr() { if (mpObject) mpObject->Release(); }
};

class cConfigManager { public:
    void* mpVtable0;                      // +0x00
    void* mpVtable1;                      // +0x04
    unsigned int mRefCount;               // +0x08
    RefPtr<IConfigUnknown> mpPad0c;       // +0x0c
    RefPtr<IConfigUnknown> mpPad10;       // +0x10
    unsigned int mPad14;                  // +0x14
    unsigned int mPad18;                  // +0x18
    int mPad1c;                           // +0x1c
    cConfigScriptState mState;            // +0x20 (0x88 bytes, ends at +0xa8)
    int mPadA8;                           // +0xa8
    bool mPadAC;                          // +0xac
    bool mPadAD;                          // +0xad
    char padAE[2];
    RefPtr<IConfigUnknown> mpPadB0;       // +0xb0

    cConfigManager();
    ~cConfigManager();
};

// @ 0x007cc110
cConfigScriptState::cConfigScriptState()
    : mpVtable((void*)0x021566aa), mVendorID(0), mCardID(0), mOverrideCardIDs(false),
      mFoundCard(false), mFirstRun(false), mAbortApp(false), mPad42(false), mPad43(true),
      mCurrentOptionID(0), mCurrentOptionSetting(0) {}

// @ 0x007cc190
cConfigScriptState::~cConfigScriptState()
{
    // The float list has no element destructors: just release its block.
    mConfigNumbers.mAllocator.deallocate(mConfigNumbers.mpBegin, 0);
    // The string list destroys its string8 elements first, then frees the block.
    reinterpret_cast<StringVecTeardown*>(&mConfigStrings)
        ->destroyRange(mConfigStrings.mpBegin, mConfigStrings.mpEnd);
    mConfigStrings.mAllocator.deallocate(mConfigStrings.mpBegin, 0);
    // The option list has its own out-of-line destructor in the retail image.
    reinterpret_cast<OptionVecTeardown*>(&mOptions)->destroy();
    // The three vendor/name/id strings release themselves through their own
    // destructors, which run after this body (reverse member order).
}

// @ 0x007cc310
cConfigManager::cConfigManager()
    : mpVtable0((void*)0x01411a60), mpVtable1((void*)0x01411a5c), mRefCount(0), mpPad0c(),
      mpPad10(), mPad14(0x9a06678c), mPad18(0x24a0e52), mPad1c(0),
      mPadAC(false), mPadAD(false), mpPadB0(), mPadA8(-1) {}

// @ 0x007cc260
cConfigManager::~cConfigManager()
{
    // Retail rewrites both interface-table slots, then lets the member destructors
    // run in reverse order: +0xb0 reference, embedded state, +0x10 and +0x0c.
    mpVtable0 = (void*)0x013eb938;
    mpVtable1 = (void*)0x013ef094;
}

// @ 0x007cc480
namespace {
struct SettingSource {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual unsigned int GetSetting(void* p);   // +0xa0
};

struct OptionTable2 {
    char pad00[0x44];
    char* mBase;    // +0x44
    char pad48[0x10];
    int   mCount;   // +0x58
    int   mIndex;   // +0x5c
};

struct SettingCommand {
    void* mp0;               // +0x0
    SettingSource* mpSource; // +0x4
    void* mp8;               // +0x8
    OptionTable2* mpTable;   // +0xc
    void Execute(EA::ArgScript::cArguments* pArgs);
};
}  // anonymous namespace

// @ 0x007cc480
void SettingCommand::Execute(EA::ArgScript::cArguments* pArgs) {
    void** main = pArgs->MainArguments(1);
    unsigned int setting = mpSource->GetSetting(main[0]);
    OptionTable2* t = mpTable;
    t->mIndex = setting;
    char* p = t->mBase + t->mCount * 0xac;
    SP::cOption* pOption = (SP::cOption*)p;
    unsigned int size = (unsigned int)(pOption->mPropertySettings.mpEnd - pOption->mPropertySettings.mpBegin);
    if (size <= (unsigned int)t->mIndex) {
        pOption->mPropertySettings.resize((size_t)t->mIndex + 1);
        pOption->mExternalSettings.resize((size_t)t->mIndex + 1);
    }
    EA::AutoRefCount<SP::cPropertyList>* pSlot = pOption->mPropertySettings.mpBegin + t->mIndex;
    if (pSlot->mpObject == 0) {
        SP::cPropertyList* pList = new ("App", 0, 0, 0, 0) Editor::cPropertyList();
        *pSlot = pList;
    }
}



// @ 0x007cb590
void cConfigScriptState::GatherInformation() {
    SpStringVecView* sv = reinterpret_cast<SpStringVecView*>(&mConfigStrings);
    SpFloatVecView*  nv = reinterpret_cast<SpFloatVecView*>(&mConfigNumbers);
    sv->resize(0xe);
    nv->resize(0x21);
    DevCaps* caps = GetD3DCAPS9();
    CBig big;
    GetSystemInfo(&big);

#define str sv->mpBegin
#define num nv->mpBegin

    str[2].assign("Spore", "Spore" + 5);
    str[4].assign("1.0.0", "1.0.0" + 5);
    str[13].assign("Unknown", "Unknown" + 7);
    str[13].assign("Release", "Release" + 7);
    AssignRaw(str[1], big.s[0]);
    AssignRaw(str[0], big.s[1]);
    AssignRaw(str[7], big.s[2]);
    AssignRaw(str[5], big.s[3]);
    AssignRaw(str[6], big.s[4]);
    AssignRaw(str[8], big.s[5]);
    AssignRaw(str[9], big.s[6]);
    AssignRaw(str[4], big.s[7]);

    PathObj path(EA::ConvertToString16(*(string8*)&big.s[8]).mpBegin);
    str[2] = EA::ConvertToString8(path.GetFirst(), -1);
    str[3] = EA::ConvertToString8(path.GetSecond(), -1);

    num[0] = big.f90;
    num[1] = (float)big.i94;
    num[2] = (big.b9b && big.b9a) ? 1.0f : 0.0f;
    num[3] = big.b9b ? 1.0f : 0.0f;
    num[6] = big.fa8;
    num[7] = big.fac;
    num[8] = big.fa0;
    num[9] = big.fa4;
    num[0x1f] = !FUN_006b8250() ? 1.0f : 0.0f;
    { float* p = &num[0x20]; *p = (float)FUN_006b8410(); }
    ((unsigned short*)&caps->deviceId)[1] = 0;
    if (!mOverrideCardIDs) {
        mVendorID = caps->vendorId;
        mCardID = caps->deviceId;
    }
    DispMode dm = D3D9GetDesktopDisplayMode();
    num[10] = (float)dm.width;
    num[11] = (float)dm.height;
    num[13] = (float)dm.refresh;
    { float* p = &num[14]; *p = (float)g_sAppProperties->GetDescription(0x38d0a09); }
    num[15] = 0.0f;
    num[16] = (float)caps->dispW / (float)caps->dispH;
    { float* p = &num[17]; *p = (float)(g_pD3D9Device->vt->GetAvailableTextureMem(g_pD3D9Device) >> 20); }
    num[18] = (float)caps->maxSimultaneousTextures;
    string8_sprintf(&str[10], "0x%08x%08x", caps->driverHigh, caps->driverLow);
    {
        const char* d = caps->description;
        const char* e = d;
        while (*e++) {}
        str[11].assign(d, d + (e - (d + 1)));
    }
    string8_sprintf(&str[12], "vendor:0x%04x, card:0x%04x", caps->vendorId, caps->deviceId);
    unsigned int vsVer = (caps->vsMajor << 8) | caps->vsMinor;
    unsigned int psVer = (caps->psMajor << 8) | caps->psMinor;
    num[0x13] = (float)vsVer;
    num[0x14] = (float)psVer;
    num[0x15] = (float)caps->numSimultaneousRTs;
    num[0x16] = (float)caps->maxVertexShaderConst;
    num[0x17] = 8.0f;
    num[0x18] = 256.0f;
    num[0x19] = 96.0f;
    num[0x1b] = 12.0f;
    if (psVer >= 0x300) {
        num[0x17] = 224.0f;
        num[0x18] = (float)caps->maxVS30Slots;
        num[0x19] = (float)caps->maxPS30Slots;
        num[0x1b] = 32.0f;
    } else if (psVer >= 0x200) {
        num[0x17] = 32.0f;
        num[0x19] = (float)(int)caps->ps20NumInstructionSlots;
        num[0x1b] = (float)(int)caps->ps20NumTemps;
    }
    num[0x1c] = g_sAppProperties->GetDescription(0x668d4fa1) ? 1.0f : 0.0f;
    num[0x1d] = big.b9c ? 1.0f : 0.0f;
    num[0x1e] = IsVistaKB940105Required() ? 1.0f : 0.0f;
    unsigned int drv = caps->driverLow;
    num[4] = (float)((drv >> 16) * 10000 + (drv & 0xffff));
    num[5] = IsDebuggerPresent() ? 1.0f : 0.0f;
#undef str
#undef num
}

}  // namespace SP

// ---------------------------------------------------------------------------
// 0x007cbdc0: the same code as 0x00b84e90, for the type used here.
// ---------------------------------------------------------------------------
namespace port_007cbdc0 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p);                                                                                  // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Detail {
    int mData[5];
    Detail(const Detail& x);
    ~Detail();
};
struct Element {
    Detail mDetail;         // +0x00
    bool   mbFlag;          // +0x14
};
struct ElementIterator {
    Element* mpCurrent;
    ElementIterator() : mpCurrent(0) {}
};
struct NotTrivial {};
// Its body is here, as in the original template: cl then knows that it does not keep the address of the result, so the result
// can share a stack slot with the tag.
__declspec(noinline) ElementIterator UninitializedCopyImpl(const Element* first, const Element* last, Element* dest, NotTrivial)
{
    ElementIterator it;
    it.mpCurrent = dest;
    for (; first != last; ++first, ++it.mpCurrent) {
        Element* const p = it.mpCurrent;
        new (p) Element(*first);
    }
    return it;
}
Element* UninitializedMovePtrStart(Element* first, Element* last, Element* dest);
void UninitializedMovePtrCommit(Element* first, Element* last, Element* dest);
void UninitializedFillNImpl(Element* dest, unsigned n, const Element* value, NotTrivial);
Element* CopyBackward(Element* first, Element* last, Element* destEnd);
void Fill(Element* first, Element* last, const Element* value);
static __forceinline Element* UninitializedCopy(Element* first, Element* last, Element* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline void UninitializedFillN(Element* dest, unsigned n, const Element* value)
{
    NotTrivial tag;
    UninitializedFillNImpl(dest, n, value, tag);
}
static __forceinline Element* UninitializedMovePtr(Element* first, Element* last, Element* dest)
{
    Element* const pResult = UninitializedMovePtrStart(first, last, dest);
    UninitializedMovePtrCommit(first, last, dest);
    return pResult;
}
// eastl::fixed_vector<Element>
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    int      mAllocator;    // +0x0c
    Element* mpPoolBegin;   // +0x10
    void InsertValues(Element* position, unsigned n, const Element& value);
};
template <class V, class T>
static __forceinline void DoInsertValues(V* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                UninitializedCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                Fill(position, position + n, &temp);
            } else {
                UninitializedFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                Fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        T* const pNewData = nNewSize ? (T*)Allocate(nNewSize * sizeof(T), kAllocatorName, 0, 0, kAllocatorFile, 0xd1) : 0;
        T* pNewEnd = UninitializedMovePtr(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = UninitializedMovePtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && self->mpBegin != self->mpPoolBegin)
            Deallocate(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x007cbdc0
void ElementVector::InsertValues(Element* position, unsigned n, const Element& value)
{
    DoInsertValues(this, position, n, value);
}
}  // namespace port_007cbdc0
