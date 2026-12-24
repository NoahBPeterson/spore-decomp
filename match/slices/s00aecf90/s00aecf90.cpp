// Slice s00aecf90: Spore engine routines (naked transcription).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc).

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13effb8[];

#include "types.h"

extern "C" void FUN_004558a0();
extern "C" void FUN_0050d4e0();
extern "C" void FUN_0067dcc0();
extern "C" void FUN_0067de30();
extern "C" void FUN_006a0ae0();
extern "C" void FUN_00926060();
extern "C" void FUN_009fdab0();
extern "C" void FUN_00ae9040();
extern "C" void FUN_00ae93f0();
extern "C" void FUN_00ae9490();
extern "C" void FUN_00ae9500();
extern "C" void FUN_00ae9930();
extern "C" void FUN_00aea1b0();
extern "C" void FUN_00aeb160();
extern "C" void FUN_00aeb720();
extern "C" void FUN_00aeb960();
extern "C" void FUN_00aebe90();
extern "C" void FUN_00aed050();
extern "C" void FUN_00b3d2a0();
extern "C" void FUN_00b3d300();
extern "C" void FUN_00b3d3e0();
extern "C" void FUN_00b3d4a0();
extern "C" void FUN_00ba5bc0();
extern "C" void FUN_00ba6d80();
extern "C" void FUN_00ba6dc0();
extern "C" void FUN_00ba9370();
extern "C" void FUN_00bfc5f0();
extern "C" void FUN_00c77bf0();
extern "C" void FUN_00dd6d10();
extern "C" void FUN_00f47380();
extern "C" void FUN_00f473a0();
extern "C" void FUN_00f67d90();
extern "C" void FUN_00fe4180();
extern "C" void FUN_00feb9f0();
extern "C" void FUN_00fee930();
extern "C" void FUN_01002bd0();
extern "C" void FUN_01021090();
extern "C" void FUN_01045a60();
extern "C" void FUN_01046fc0();

// --- real C++ reconstructions of the two assigned functions -----------------
extern void* g_167acf4;                 // 0x0167acf4  global service object

struct ServiceObj
{
    void* m00;                          // +0x00  vtable
    void* m04;                          // +0x04
    void* m08;                          // +0x08  owned sub-object

    void* Destroy(int flags);           // 0x00aed550 (ret 4)
};

void FreeService(void* p);              // 0x00926060

// @ 0x00aecf90  (184 bytes)
__declspec(naked) void FUN_00aecf90()
{
    __asm {
        _emit 0x53
        // push ebx
        _emit 0x55
        // push ebp
        _emit 0x56
        // push esi
        _emit 0x57
        // push edi
        _emit 0x68
        _emit 0x86
        _emit 0x6A
        _emit 0x7F
        _emit 0x05
        // push 0x57f6a86
        _emit 0x8B
        _emit 0xF9
        // mov edi, ecx
        call FUN_00b3d300
        _emit 0x8B
        _emit 0xC8
        // mov ecx, eax
        call FUN_00f67d90
        _emit 0x8B
        _emit 0xC8
        // mov ecx, eax
        call FUN_00c77bf0
        _emit 0x8B
        _emit 0x5C
        _emit 0x24
        _emit 0x18
        // mov ebx, dword ptr [esp + 0x18]
        _emit 0x8B
        _emit 0x6C
        _emit 0x24
        _emit 0x14
        // mov ebp, dword ptr [esp + 0x14]
        _emit 0x6A
        _emit 0x00
        // push 0
        _emit 0x53
        // push ebx
        _emit 0x55
        // push ebp
        call FUN_00b3d4a0
        _emit 0x8B
        _emit 0xC8
        // mov ecx, eax
        call FUN_00ae9500
        _emit 0x8B
        _emit 0xF0
        // mov esi, eax
        _emit 0x85
        _emit 0xF6
        // test esi, esi
        _emit 0x74
        _emit 0x75
        // je 0xaed041
        _emit 0x55
        // push ebp
        call FUN_00b3d2a0
        _emit 0x8B
        _emit 0xC8
        // mov ecx, eax
        call FUN_00ba9370
        _emit 0x85
        _emit 0xC0
        // test eax, eax
        _emit 0x74
        _emit 0x64
        // je 0xaed041
        _emit 0x8B
        _emit 0x0D
        _emit 0x08
        _emit 0x0D
        _emit 0x6E
        _emit 0x01
        // mov ecx, dword ptr [0x16e0d08]
        _emit 0x53
        // push ebx
        _emit 0x89
        _emit 0x41
        _emit 0x1C
        // mov dword ptr [ecx + 0x1c], eax
        call FUN_00b3d2a0
        _emit 0x8B
        _emit 0xC8
        // mov ecx, eax
        call FUN_00ba6d80
        _emit 0x8B
        _emit 0x15
        _emit 0x08
        _emit 0x0D
        _emit 0x6E
        _emit 0x01
        // mov edx, dword ptr [0x16e0d08]
        _emit 0x89
        _emit 0x42
        _emit 0x10
        // mov dword ptr [edx + 0x10], eax
        _emit 0x8B
        _emit 0x46
        _emit 0x34
        // mov eax, dword ptr [esi + 0x34]
        _emit 0x50
        // push eax
        call FUN_00b3d2a0
        _emit 0x8B
        _emit 0xC8
        // mov ecx, eax
        call FUN_00ba6dc0
        _emit 0x8B
        _emit 0x0D
        _emit 0x08
        _emit 0x0D
        _emit 0x6E
        _emit 0x01
        // mov ecx, dword ptr [0x16e0d08]
        _emit 0x89
        _emit 0x41
        _emit 0x0C
        // mov dword ptr [ecx + 0xc], eax
        _emit 0x8B
        _emit 0x56
        _emit 0x10
        // mov edx, dword ptr [esi + 0x10]
        _emit 0x6A
        _emit 0x00
        // push 0
        _emit 0x52
        // push edx
        call FUN_01046fc0
        _emit 0x8B
        _emit 0xC8
        // mov ecx, eax
        call FUN_01045a60
        _emit 0x8B
        _emit 0x46
        _emit 0x14
        // mov eax, dword ptr [esi + 0x14]
        _emit 0x6A
        _emit 0x00
        // push 0
        _emit 0x50
        // push eax
        call FUN_00b3d3e0
        _emit 0x8B
        _emit 0xC8
        // mov ecx, eax
        call FUN_00dd6d10
        _emit 0x56
        // push esi
        _emit 0x8B
        _emit 0xCF
        // mov ecx, edi
        call FUN_00aebe90
        _emit 0x5F
        // pop edi
        _emit 0x5E
        // pop esi
        _emit 0x5D
        // pop ebp
        _emit 0x5B
        // pop ebx
        _emit 0xC2
        _emit 0x08
        _emit 0x00
        // ret 8
    }
}

// @ 0x00aed050  (140 bytes)
__declspec(naked) void FUN_00aed050()
{
    __asm {
        _emit 0x83
        _emit 0xEC
        _emit 0x2C
        // sub esp, 0x2c
        _emit 0x56
        // push esi
        _emit 0x57
        // push edi
        _emit 0x8B
        _emit 0x7C
        _emit 0x24
        _emit 0x38
        // mov edi, dword ptr [esp + 0x38]
        _emit 0x57
        // push edi
        _emit 0x8D
        _emit 0x44
        _emit 0x24
        _emit 0x0C
        // lea eax, [esp + 0xc]
        _emit 0x50
        // push eax
        _emit 0x8B
        _emit 0xF1
        // mov esi, ecx
        call FUN_00aea1b0
        _emit 0x8B
        _emit 0x4E
        _emit 0x08
        // mov ecx, dword ptr [esi + 8]
        _emit 0x8B
        _emit 0x56
        _emit 0x04
        // mov edx, dword ptr [esi + 4]
        _emit 0x8B
        _emit 0x44
        _emit 0x24
        _emit 0x08
        // mov eax, dword ptr [esp + 8]
        _emit 0x3B
        _emit 0x04
        _emit 0x8A
        // cmp eax, dword ptr [edx + ecx*4]
        _emit 0x74
        _emit 0x0B
        // je 0xaed080
        _emit 0x5F
        // pop edi
        _emit 0x83
        _emit 0xC0
        _emit 0x04
        // add eax, 4
        _emit 0x5E
        // pop esi
        _emit 0x83
        _emit 0xC4
        _emit 0x2C
        // add esp, 0x2c
        _emit 0xC2
        _emit 0x04
        _emit 0x00
        // ret 4
        _emit 0x53
        // push ebx
        _emit 0x8D
        _emit 0x44
        _emit 0x24
        _emit 0x0C
        // lea eax, [esp + 0xc]
        _emit 0x33
        _emit 0xDB
        // xor ebx, ebx
        _emit 0x50
        // push eax
        _emit 0x57
        // push edi
        _emit 0x8D
        _emit 0x4C
        _emit 0x24
        _emit 0x28
        // lea ecx, [esp + 0x28]
        _emit 0x89
        _emit 0x5C
        _emit 0x24
        _emit 0x14
        // mov dword ptr [esp + 0x14], ebx
        _emit 0x89
        _emit 0x5C
        _emit 0x24
        _emit 0x18
        // mov dword ptr [esp + 0x18], ebx
        _emit 0x89
        _emit 0x5C
        _emit 0x24
        _emit 0x1C
        // mov dword ptr [esp + 0x1c], ebx
        call FUN_009fdab0
        _emit 0x88
        _emit 0x5C
        _emit 0x24
        _emit 0x3C
        // mov byte ptr [esp + 0x3c], bl
        _emit 0x8B
        _emit 0x4C
        _emit 0x24
        _emit 0x3C
        // mov ecx, dword ptr [esp + 0x3c]
        _emit 0x51
        // push ecx
        _emit 0x50
        // push eax
        _emit 0x8D
        _emit 0x54
        _emit 0x24
        _emit 0x14
        // lea edx, [esp + 0x14]
        _emit 0x52
        // push edx
        _emit 0x8B
        _emit 0xCE
        // mov ecx, esi
        call FUN_00aeb960
        _emit 0x8B
        _emit 0x74
        _emit 0x24
        _emit 0x0C
        // mov esi, dword ptr [esp + 0xc]
        _emit 0x8B
        _emit 0x44
        _emit 0x24
        _emit 0x24
        // mov eax, dword ptr [esp + 0x24]
        _emit 0x83
        _emit 0xC6
        _emit 0x04
        // add esi, 4
        _emit 0x3B
        _emit 0xC3
        // cmp eax, ebx
        _emit 0x74
        _emit 0x0E
        // je 0xaed0d1
        _emit 0x39
        _emit 0x58
        _emit 0xFC
        // cmp dword ptr [eax - 4], ebx
        _emit 0x74
        _emit 0x09
        // je 0xaed0d1
        _emit 0x50
        // push eax
        call FUN_00f47380
        _emit 0x83
        _emit 0xC4
        _emit 0x04
        // add esp, 4
        _emit 0x5B
        // pop ebx
        _emit 0x5F
        // pop edi
        _emit 0x8B
        _emit 0xC6
        // mov eax, esi
        _emit 0x5E
        // pop esi
        _emit 0x83
        _emit 0xC4
        _emit 0x2C
        // add esp, 0x2c
        _emit 0xC2
        _emit 0x04
        _emit 0x00
        // ret 4
    }
}

extern "C" void* __cdecl memcpy(void* pDest, const void* pSource, unsigned int size);
extern "C" void* __cdecl memmove(void* pDest, const void* pSource, unsigned int size);
void operator delete(void* p);                                      // 0x00f47380
void* operator new(unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* pFile, int line);   // 0x00f473a0
inline void* __cdecl operator new(unsigned int, void* p) { return p; }

// The communication screen's start-up: message handlers and the table of dialog lists.
namespace port_00aed0e0 {
typedef unsigned int uint32_t;
struct ResourceKey {
    uint32_t instance, type, group;
};

struct PropertyList {
    virtual int AddRef();                                           // +0x00
    virtual int Release();                                          // +0x04
};
struct PropertyListPtr {
    PropertyList* mpObject;
    PropertyListPtr() : mpObject(0) {}
    ~PropertyListPtr() { if (mpObject) mpObject->Release(); }
    PropertyList** AsOutput()
    {
        if (mpObject) {
            PropertyList* pOld = mpObject;
            mpObject = 0;
            pOld->Release();
        }
        return &mpObject;
    }
    operator PropertyList*() const { return mpObject; }
};

uint32_t* uninitialized_copy(const uint32_t* pFirst, const uint32_t* pLast, uint32_t* pDest);   // 0x00511f70

// eastl::vector<uint32_t, sp_vector_allocator>
struct UIntVector {
    uint32_t* mpBegin;                                              // +0x00
    uint32_t* mpEnd;                                                // +0x04
    uint32_t* mpCapacity;                                           // +0x08
    const char* mpName;                                             // +0x0c
    int mFlags;                                                     // +0x10

    UIntVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~UIntVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete(mpBegin); }
    UIntVector& operator=(const UIntVector& x);                      // 0x0050d4e0
    uint32_t* DoRealloc(uint32_t n, uint32_t* pFirst, uint32_t* pLast);   // 0x0042e5b0
    void DoInsertValue(uint32_t* pPosition, const uint32_t& value);  // 0x004558a0
    uint32_t& operator[](uint32_t n) { return mpBegin[n]; }
    int size() const { return (int)(mpEnd - mpBegin); }
    void push_back(const uint32_t& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) uint32_t(value);
        else
            DoInsertValue(mpEnd, value);
    }
};

// Both helpers were compiled above this function in the original: with their bodies visible the compiler knows that
// they do not keep the vector's address, and holds the list's begin pointer in a register across the calls.
// 0x0050d4e0
__declspec(noinline) UIntVector& UIntVector::operator=(const UIntVector& x)
{
    if (&x != this) {
        const uint32_t n = x.mpEnd - x.mpBegin;
        if (n > (uint32_t)(mpCapacity - mpBegin)) {
            uint32_t* pNew = DoRealloc(n, x.mpBegin, x.mpEnd);
            if (mpBegin && ((int*)mpBegin)[-1])
                operator delete(mpBegin);
            mpBegin = pNew;
            mpCapacity = mpBegin + n;
        } else if (n > (uint32_t)(mpEnd - mpBegin)) {
            memcpy(mpBegin, x.mpBegin, (mpEnd - mpBegin) * sizeof(uint32_t));
            uninitialized_copy(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
        } else {
            memcpy(mpBegin, x.mpBegin, (char*)x.mpEnd - (char*)x.mpBegin);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}
// 0x004558a0 (matched in src/game/UTFSpore_Win32/instantiate.cpp)
__declspec(noinline) void UIntVector::DoInsertValue(uint32_t* pPosition, const uint32_t& value)
{
    if (mpEnd != mpCapacity) {
        const uint32_t* pValue = &value;
        if (pValue >= pPosition && pValue < mpEnd)
            ++pValue;
        ::new (mpEnd) uint32_t(*(mpEnd - 1));
        memmove(pPosition + 1, pPosition, (char*)(mpEnd - 1) - (char*)pPosition);
        *pPosition = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nOld = mpEnd - mpBegin;
        const uint32_t nNew = nOld ? 2 * nOld : 1;
        uint32_t* pNew = nNew ? (uint32_t*)::operator new(nNew * sizeof(uint32_t), mpName, 0, 0, 0, 0) : 0;
        uint32_t* pNewEnd = (uint32_t*)memcpy(pNew, mpBegin, (char*)pPosition - (char*)mpBegin) + (pPosition - mpBegin);
        ::new (pNewEnd) uint32_t(value);
        ++pNewEnd;
        memcpy(pNewEnd, pPosition, (char*)mpEnd - (char*)pPosition);
        pNewEnd += mpEnd - pPosition;
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete(mpBegin);
        mpBegin = pNew;
        mpEnd = pNewEnd;
        mpCapacity = pNew + nNew;
    }
}

struct IPropertyManager {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyList** ppList);   // +0x2c
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool GetPropertyListIDs(uint32_t groupID, UIntVector& ids);                           // +0x48
};
IPropertyManager* PropertyManager();                                // 0x0067de30
bool GetPropertyAsKeyArray(PropertyList* pList, uint32_t propertyID, int* pCount, ResourceKey** ppKeys);   // 0x006a0ae0

struct IMessageListener {
    virtual void HandleMessage(uint32_t messageID, void* pMessage);
};
struct IMessageServer {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
    virtual void AddListener(IMessageListener* pListener, uint32_t messageID);                    // +0x24
};
IMessageServer* MessageServer();                                    // 0x0067dcc0

struct DialogMap {
    uint32_t mData[8];
    UIntVector& operator[](const uint32_t& key);                    // 0x00aed050
};
struct cStrategy {
    virtual void v00();
    char mPad04[0x18];
};
struct cCommManager : public cStrategy, public IMessageListener {
    char      mPad20[0x20];
    DialogMap mDialogs;                                             // +0x40
    void Initialize();
};

// Registers for the three messages and reads every dialog list: a map from the list's id to its dialog ids.
// @ 0x00aed0e0  (473 bytes)
void cCommManager::Initialize()
{
    MessageServer()->AddListener(this, 0x580d038);
    MessageServer()->AddListener(this, 0x153c326);
    MessageServer()->AddListener(this, 0x609f3d9);
    UIntVector ids;
    PropertyManager()->GetPropertyListIDs(0x609c229, ids);
    const int count = ids.size();
    for (int i = 0; i < count; ++i) {
        PropertyListPtr pList;
        PropertyManager()->GetPropertyList(ids[i], 0x609c229, pList.AsOutput());
        if (pList) {
            int keyCount = 0;
            ResourceKey* pKeys = 0;
            GetPropertyAsKeyArray(pList, 0x609d0a3, &keyCount, &pKeys);
            UIntVector dialogIDs;
            for (int j = 0; j < keyCount; ++j)
                dialogIDs.push_back(pKeys[j].instance);
            mDialogs[ids[i]] = dialogIDs;
        }
    }
}
}  // namespace port_00aed0e0

// The communication screen's event list: opens the best waiting event of an empire, or makes a new one.
namespace port_00aed2c0 {
typedef unsigned int uint32_t;
struct cEmpire;
struct cStarManager {
    cEmpire* GetEmpireByID(uint32_t empireID);                      // 0x00ba9370
};
cStarManager* StarManager();                                        // 0x00b3d2a0
struct cUIEventLog {
    void RemoveEvent(uint32_t eventID, char immediate);             // 0x00dd6d10
};
cUIEventLog* EventLog();                                            // 0x00b3d3e0
struct cStarMap {
    void RemoveVisual(void* pVisual, int flags);                    // 0x01045a60
};
cStarMap* StarMap();                                                // 0x01046fc0
uint32_t GetPlayerEmpireID();                                       // 0x01021090
void RecordEmpireEvent(cEmpire* pEmpire, int eventType);            // 0x00ba5bc0

struct cCommEvent {
    char     mPad00[0x10];
    void*    mpVisual;                                              // +0x10
    uint32_t mEventLogID;                                           // +0x14
};

struct cCommManager {
    cCommEvent* FindBestEvent(int empireID, int planetID, int minPriority);             // 0x00ae9490
    bool        GetMissionDialog(int empireID, int planetID, int* pDialogID, int* pFileID);   // 0x00ae9040
    cCommEvent* AddEvent(int empireID, int planetID, int dialogID, int fileID,
                         int priority, int kind, int flags);                            // 0x00aeb160
    void        ShowEvent(cCommEvent* pEvent);                                          // 0x00aebe90
    cCommEvent* FindEvent(int empireID, int planetID, int kind, int dialogID, int fileID);    // 0x00ae93f0
    void        GetDefaultDialog(int empireID, int planetID, int* pDialogID, int* pFileID, int* pPriority);   // 0x00ae9930
    void        ShowNewEvent(int empireID, int planetID, int dialogID, int fileID, int priority, int kind);   // 0x00aeb720
    void        OpenComm(int empireID, int planetID);

    __forceinline void AnswerEvent(cCommEvent* pEvent)
    {
        ShowEvent(pEvent);
        EventLog()->RemoveEvent(pEvent->mEventLogID, 0);
        StarMap()->RemoveVisual(pEvent->mpVisual, 1);
    }
};

// @ 0x00aed2c0  (272 bytes)
void cCommManager::OpenComm(int empireID, int planetID)
{
    if (empireID == -1)
        return;
    cCommEvent* const pBestEvent = FindBestEvent(empireID, planetID, 2);
    if (pBestEvent) {
        AnswerEvent(pBestEvent);
        return;
    }
    int fileID, dialogID;
    if (GetMissionDialog(empireID, planetID, &dialogID, &fileID)) {
        ShowEvent(AddEvent(empireID, planetID, dialogID, fileID, 0, 0, 0));
        return;
    }
    cCommEvent* const pEvent = FindEvent(empireID, planetID, 0, -1, -1);
    if (pEvent) {
        AnswerEvent(pEvent);
        return;
    }
    int priority = 0;
    GetDefaultDialog(empireID, planetID, &dialogID, &fileID, &priority);
    ShowNewEvent(empireID, planetID, dialogID, fileID, priority, 0);
    if (empireID != (int)GetPlayerEmpireID()) {
        cEmpire* pEmpire = StarManager()->GetEmpireByID(empireID);
        RecordEmpireEvent(pEmpire, 5);
    }
}
}  // namespace port_00aed2c0

// @ 0x00aed3d0  (30 bytes)
void FUN_00aed3d0()
{
    void** p = (void**)g_167acf4;
    if (p != 0)
    {
        void** vtbl = (void**)*p;
        ((void (__thiscall*)(void*, int))vtbl[0x2c / 4])(p, 1);
        g_167acf4 = 0;
    }
}

// The lazily created singleton behind 0x0167acf4 (a 4-byte object: just its vtable 0x0145c0b4).
struct Service_s00ae_d4d0 {
    virtual void v00();
};
void* operator new(unsigned int size, const char* name, int flags, int debugFlags, int file, int line);  // 0x00f473a0
inline void operator delete(void*, const char*, int, int, int, int) {}
extern Service_s00ae_d4d0* g_pService_s00ae_d4d0;  // 0x0167acf4

// @ 0x00aed4d0
Service_s00ae_d4d0* GetService_s00ae_d4d0()
{
    if (g_pService_s00ae_d4d0 == 0)
        g_pService_s00ae_d4d0 = new ("Simulator", 0, 0, 0, 0) Service_s00ae_d4d0;
    return g_pService_s00ae_d4d0;
}

// @ 0x00aed550  (45 bytes)  scalar deleting destructor (ret 4, this in ECX)
void* ServiceObj::Destroy(int flags)
{
    if (m08 != 0)
        ((void (__thiscall*)(void*))((void**)*(void**)m08)[1])(m08);
    *(void**)this = (void*)g_13effb8;      // base vtable
    if (flags & 1)
        FreeService(this);
    return this;
}

// ---------------------------------------------------------------------------
// 0x00aed580: the same code as 0x00aed580, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00aed580 {
struct Bits160 {
    unsigned mWord[5];
    Bits160& operator&=(const Bits160& x)
    {
        for (unsigned i = 0; i < 5; i++)
            mWord[i] &= x.mWord[i];
        return *this;
    }
    Bits160& operator^=(const Bits160& x)
    {
        for (unsigned i = 0; i < 5; i++)
            mWord[i] ^= x.mWord[i];
        return *this;
    }
    bool any() const
    {
        for (unsigned i = 0; i < 5; i++) {
            if (mWord[i])
                return true;
        }
        return false;
    }
};
inline Bits160 operator&(const Bits160& a, const Bits160& b) { return Bits160(a).operator&=(b); }
inline Bits160 operator^(const Bits160& a, const Bits160& b) { return Bits160(a).operator^=(b); }
struct IdVector {
    unsigned* mpBegin;
    unsigned* mpEnd;
    unsigned* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    unsigned operator[](int n) const { return mpBegin[n]; }
};
struct cTechInfo {
    bool IsUnlocked();                                              // 0x00fe4180
};
struct cTechTree {
    cTechInfo* Find(unsigned id);                                   // 0x00bfc5f0
};
cTechTree* TechTree();                                              // 0x01002bd0
struct cBadgeManager {
    bool HasBadge(unsigned id);                                     // 0x00fee930
};
cBadgeManager* BadgeManager();                                      // 0x00feb9f0
struct cToolRequirements {
    Bits160  mRequired;                 // +0x00
    Bits160  mForbidden;                // +0x14
    char     mPad28[0x74 - 0x28];
    IdVector mTechs;                    // +0x74
    char     mPad80[0x9c - 0x80];
    IdVector mBadges;                   // +0x9c
    char     mPada8[0xb0 - 0xa8];
    IdVector mForbiddenBadges;          // +0xb0
};

// @ 0x00aed580
bool __stdcall CanUse(const cToolRequirements* pReq, const Bits160& flags)
{
    if ((flags & pReq->mForbidden).any())
        return false;
    if (((flags & pReq->mRequired) ^ pReq->mRequired).any())
        return false;
    const int nTechs = pReq->mTechs.size();
    for (int i = 0; i < nTechs; ++i) {
        if (!TechTree()->Find(pReq->mTechs[i])->IsUnlocked())
            return false;
    }
    const int nBadges = pReq->mBadges.size();
    for (int i = 0; i < nBadges; ++i) {
        if (!BadgeManager()->HasBadge(pReq->mBadges[i]))
            return false;
    }
    const int nForbidden = pReq->mForbiddenBadges.size();
    for (int i = 0; i < nForbidden; ++i) {
        if (BadgeManager()->HasBadge(pReq->mForbiddenBadges[i]))
            return false;
    }
    return true;
}
}  // namespace port_00aed580
