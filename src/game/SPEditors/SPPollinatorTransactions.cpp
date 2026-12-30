// src/game/SPEditors/SPPollinatorTransactions.cpp -- migrated from slice(s) s0061d240, s0061c350, s0061b3b0, s0061a650, s006196c0, s00619150, s00618150, s00617130, s00616360, s00614f20 by tools/migrate/rewrite.py
// Object file: SPEditors/SPPollinatorTransactions.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Audio/FactoryBinarySampleData.h"
#include "EA/ResourceMan/Key.h"
#include "SP/Pollen/cAssetDirectory.h"
#include "EA/Audio/IPrimitive.h"
#include "SP/Pollen/cModelUploadTransaction.h"
#include "SP/Pollen/cServerResponse.h"
#include "SP/Pollen/cTransactionQueue.h"

// unnamed retail callees and globals (address in the comment)
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
extern wchar_t gEmptyString16[];   // 0x01667bac
extern void* kVtbl13f1ab0[]; extern void* kVtbl140b5a0[]; extern "C" void* kRefCountBaseVtbl[];
extern void* kVtbl13fc4d4[]; extern void* kVtbl13fc4d0[]; extern void* kVtbl13fc4cc[];
extern void* kVtbl13fc52c[];
#include <intrin.h>
#include "EA/ResourceMan/Manager.h"
#include "EA/IO/FileStream.h"
#include "EA/DateTime/DateTime.h"
#include "EA/Allocator/FixedAllocatorBase.h"
#include "EA/Messaging/MessageBasicRC.h"
#include "eastl/fixed_string.h"
#include <stdio.h>
#include "SP/cJob.h"
#include "SP/cJobManager.h"
#include "EA/Internet/HTTPRequest.h"
#include "SP/FunctionalMatch/Constraint.h"
#include "EA/ArgScript/cIParser.h"
#include "SP/Pollen/cFeedUnsubscribeTransaction.h"
#include "SP/Pollen/cGetAssetFeedTransaction.h"
#include "SP/Pollen/cSnapshotUploadTransaction.h"
#include "SP/Pollen/cTelemetryUploadTransaction.h"
#include <string.h>
#include "SP/Pollen/cEditFeedTransaction.h"
#include "SP/Pollen/cITransaction.h"
#include "SP/Pollen/cYouTubeAuthenticationTransaction.h"
#include "SP/Pollen/cYouTubeVideoURLTransaction.h"
#include "SP/Pollen/cYouTubeVideoUploadTransaction.h"
#include "EA/Internet/HTTPMultipartFormDataPostBodyStream.h"
#include "EA/Internet/HTTPMultipartRelatedPostBodyStream.h"
#include "SP/Pollen/cAssetMetadata.h"
#include "EA/UTFWin/ISerializable.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/CustomWindow.h"
#include "EA/UTFWin/Message.h"
#include "EA/UTFWin/MultiHeapObject.h"
#include "SP/Pollen/cHandshakeTransaction.h"
#include "SP/cPollinator.h"
#include "cSPUILayout.h"
#include "SP/cString.h"
#include "SP/cStringTokenTranslator.h"
#include "SP/Pollen/cUserMatchTransaction.h"
#include "EA/UTFWin/CustomWinProc.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/Accessor.h"
using SP::Pollen::cAssetMetadata;
#include "SP/Feed/FeedDescription.h"
#include "EA/Variant.h"
#include "EA/Messaging/Server.h"
#include "EA/Hash/HashString.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
struct RetailHTTPRequest {  // UTFSpore_Win32/HTTPClient.cpp
    void SetURL(const char* url);   // 0x00942f70
    void SetMethod(int method);     // 0x009438c0
    static bool CreateHTTPPostRequest(const char* url, void* body, EA::IO::IStream* response, RetailHTTPRequest** out);  // 0x00945b20
};
namespace EA { namespace Internet { bool CreateHTTPGetRequest(const char* url, void* stream, RetailHTTPRequest** out); } }  // 0x00944450
struct BasicString {  // eastl::basic_string<char>
    BasicString* assign(const char* pBegin, const char* pEnd);  // 0x00454cb0 (SPGonzago/InteractionAgent.cpp)
    BasicString* append(const char* pBegin, const char* pEnd);  // 0x00455d60 (SPGonzago/InteractionAgent.cpp)
};
struct C_00768530 { int AddRef(); };                  // 0x00768530, SPEngine/SmallFunctions.cpp
extern "C" int __fastcall FUN_0067da30(char*, int);  // SPEngine/EACompressionStreamZLib.cpp
struct BasicString8;
BasicString8* __cdecl StrSprintf(BasicString8* self, const char* fmt, ...);  // 0x00472fe0 (SPGonzago/InteractionAgent.cpp)
struct Str8 { void resize(unsigned int n); };               // 0x00478930 (SPGonzago/InteractionAgent.cpp)
struct cString8 { void RangeInitialize(int n); };           // 0x00475ab0 (SPGonzago/InteractionAgent.cpp)
namespace eastl {
template <typename T> class basic_string_s005f_8fe0 { public: basic_string_s005f_8fe0<T>* append_sprintf(const char* fmt, ...); };  // 0x005f9450
}
struct URL { static bool ConvertPathToEncodedForm(const char* path, BasicString& out, const char* allowed); };  // 0x0094b610
namespace s005419c0 { namespace SP { namespace Feed {
    enum FeedType;
    FeedType GetFeedTypeFromURI(const char* uri);  // 0x005419c0
} } }
namespace ImportRead { struct IStream_s005f_b430; }
namespace ImportRead { struct ImportInfoData; }
namespace EA { namespace ResourceMan { class Manager; }}
namespace EA { namespace ResourceMan { EA::ResourceMan::Manager * GetManager(); }}
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
int Vsnprintf8(char *, unsigned int, char const *, char *);
using SP::Feed::FeedDescription;
namespace EA { namespace COM { class IUnknown32_s005c_b060; } }
namespace EA { namespace ResourceMan {  } }
struct AssetMetadataSummary {  // defined in SPBake/SmallFunctions.cpp
    unsigned int GetSummary();  // 0x005508c0
};
struct EditorObject {  // defined in SPBake/SPEditorBaker.cpp
    int GetField78();  // 0x00414e10
};
namespace SP {
namespace Pollen {
 } }
struct cBufferedStream {  // defined in SPEditors/SPEditorResourceStream.cpp
    bool Open(EA::COM::IUnknown32_s005c_b060*);  // 0x005cbd30
};
struct CSpuiLayout;
struct S_005507a0 {  // defined in SPBake/SmallFunctions.cpp
    void* f();  // 0x005507a0
};
struct S_005507c0 {  // defined in SPBake/SmallFunctions.cpp
    void* f();  // 0x005507c0
};
struct S_00550800 {  // defined in SPBake/SmallFunctions.cpp
    void* f();  // 0x00550800
};
struct S_00550820 {  // defined in SPBake/SmallFunctions.cpp
    void* f();  // 0x00550820
};
struct cAssetMetadata_s005f_9920 {  // defined in SPBake/SmallFunctions.cpp
    int GetTraitCount();  // 0x00550a30
};
struct cListenerSet {  // defined in SPEngine/_at_00613240.cpp
    bool contains(unsigned int);  // 0x00613860
};
struct LayoutStreamRefOps {  // defined in SPGonzago/SmallFunctions.cpp
    LayoutStreamRefOps& assign(CSpuiLayout*);  // 0x00572620
};
namespace EA { namespace ResourceMan { class Manager; } }
namespace EA { namespace ResourceMan { EA::ResourceMan::Manager* GetManager(); } }  // 0x008de1a0
namespace SP {
namespace Pollen {
struct AssetIdSetFreeTable {  // defined in SPBake/SPPollinatorAssetDirectory.cpp
    void DoFreeNodes(eastl::hash_node<unsigned __int64>**, unsigned int);  // 0x005687d0
}; } }
struct cImportExportView {  // defined in SPEditors/SPThumbnailImportExport.cpp
    unsigned char UpdateExportThumb(void*);  // 0x005fb430
};
namespace SP {
namespace Pollen {
 } }
namespace EA { namespace Allocator { struct CoreBlock_s0092_6410; } }
namespace SP { namespace Pollen {
 } }
namespace EA { namespace Allocator {
struct FixedAllocatorBase_s0092_6410 {  // defined in UTFSpore_Win32/EAFixedAllocator.cpp
    bool AddCore(EA::Allocator::CoreBlock_s0092_6410*, unsigned int);  // 0x00926650
}; } }
namespace EA { namespace IO {
struct MemoryStreamOps {  // defined in UTFSpore_Win32/_at_00930000.cpp
    void SetResize(int, float);  // 0x0093bb40
}; } }
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
struct String8;
extern "C" bool MapLookup(unsigned int, String8*) throw(...);  // 0x00621460
namespace SP { namespace Pollen {  } }
namespace SP { namespace Pollen { bool GetParentServerID(SP::Pollen::PollinatorAssetMetadata*, unsigned __int64*, unsigned __int64*); } }  // 0x00552080
extern "C" bool FUN_006ad010(char*) throw(...);  // 0x006ad010
struct CacheHolder;
extern "C" bool FUN_006ac0a0(unsigned int, CacheHolder*) throw(...);  // 0x006ac0a0
struct IAddRef;
struct ResourceKey_s0061_6360;
struct SubOwner_s0061_6360;
void CreateDownloadJob(IAddRef*, SubOwner_s0061_6360*, ResourceKey_s0061_6360 const*);  // 0x00616d60
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30
int Sprintf8(char*, char const*, ...);  // 0x00938470
bool SetCachingType(int, void*);  // 0x006ac040
void* SP_GetSaveArea(unsigned int);  // 0x006b1f90
#pragma intrinsic(_InterlockedExchange)
#pragma intrinsic(_ReadWriteBarrier)
#pragma intrinsic(wcscmp)

// ---- items of slice s00614f20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* vtbl_cEditorResource[]; extern void* kVtbl13fc4e4[]; extern void* kVtbl13fc508[];
typedef unsigned int size_type;
typedef int off_type;
typedef unsigned __int64 u64;
struct XML_ParserStruct_s0061_4f20;
typedef XML_ParserStruct_s0061_4f20* XML_Parser;

void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0 (EASTL allocate)
struct ResourceKey { uint32_t instanceID, typeID, groupID; ResourceKey() : instanceID(0), typeID(0), groupID(0) {} };
inline size_type CharStrlen(const wchar_t* s) {
    const wchar_t* p = s;
    while (*p) ++p;
    return (size_type)(p - s);
}
template <typename T> inline const T& emin(const T& a, const T& b) { return (b < a) ? b : a; }
int StringCompare(const wchar_t* b1, const wchar_t* e1, const wchar_t* b2, const wchar_t* e2);  // 0x005e9260
const wchar_t* RFindFirstNotOf(const wchar_t* pEnd, const wchar_t* pBegin, const wchar_t* pSet, const wchar_t* pSetEnd);  // 0x00549840
struct string16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int mAllocator;
    enum { npos = (size_type)-1 };
    string16() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    string16(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
    string16(const string16& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
    ~string16() {
        if ((mpCapacity - mpBegin) > 1) {
            if (mpBegin) operator delete[](mpBegin);
        }
    }
    static wchar_t* CharStringUninitializedCopy(const wchar_t* pFirst, const wchar_t* pLast, wchar_t* pResult) {
        memcpy(pResult, pFirst, (pLast - pFirst) * 2);
        return pResult + (pLast - pFirst);
    }
    void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd) {
        const size_type n = (size_type)(pEnd - pBegin);
        AllocateSelf(n + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    void RangeInitialize(const wchar_t* p);                       // 0x00579a90 (string(const wchar_t*))
    void AllocateSelf(size_type n);                               // 0x00429760
    string16& erase(size_type position, size_type n);            // 0x004228e0
    size_type find_first_not_of(const wchar_t* p, size_type pos) const;   // 0x00579af0
    __forceinline size_type find_last_not_of(const wchar_t* p, size_type position, size_type n) const {
        const wchar_t* const pBegin = mpBegin;
        const size_type nLength = (size_type)(mpEnd - pBegin);
        if (nLength) {
            const wchar_t* pEnd = pBegin + emin(nLength - 1, position) + 1;
            const wchar_t* pResult = RFindFirstNotOf(pEnd, pBegin, p, p + n);
            if (pResult != pBegin)
                return (size_type)((pResult - 1) - pBegin);
        }
        return npos;
    }
    __forceinline size_type find_last_not_of(const wchar_t* p, size_type position = npos) const {
        return find_last_not_of(p, position, CharStrlen(p));
    }
    void resize(size_type n);                                     // 0x00429520
    void append(const wchar_t* b, const wchar_t* e);              // 0x00429580
    static int Compare(const wchar_t* a, const wchar_t* b, size_type n) {
        for (; n > 0; ++a, ++b, --n)
            if (*a != *b) return (*a < *b) ? -1 : 1;
        return 0;
    }
    // inlined (4-argument) compare
    __forceinline int compare_inl(const string16& x) const {
        const int n1 = (int)(mpEnd - mpBegin);
        const int n2 = (int)(x.mpEnd - x.mpBegin);
        const int nMin = emin(n1, n2);
        const int c = Compare(mpBegin, x.mpBegin, nMin);
        return c ? c : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0));
    }
    int compare(const string16& x) const { return StringCompare(mpBegin, mpEnd, x.mpBegin, x.mpEnd); }
};
struct StrElem { void Construct(const string16& s); };
struct StrPairMut {    // eastl::pair<string16, string16>
    string16 first;
    string16 second;
    StrPairMut(const string16& a, const string16& b);     // 0x0088c0d0
    ~StrPairMut() {}
};
struct StrPair {       // eastl::pair<string16 const, string16>
    string16 first;
    string16 second;
    StrPair(const StrPairMut& x);                      // 0x00614990
    ~StrPair() {}
};
struct RBNode {
    RBNode* right; RBNode* left; RBNode* parent; int mColor;   // low byte: color
    RBNode() : left(0), parent(0), mColor(0) {}
};
struct StrNode : RBNode { StrPair mValue; };
struct StrMapIter { StrNode* mpNode; };
struct StrInsertResult { StrNode* first; bool second; StrInsertResult(StrNode* f, bool s) : first(f), second(s) {} };
struct TrueTag {};
struct StrMap {
    char pad0[4];
    RBNode mAnchor;       // +4
    unsigned mnSize;      // +0x14
    int mAlloc;
    ~StrMap() { DoNukeSubtree((StrNode*)mAnchor.parent); }
    StrMap() {
        mAnchor.parent = 0;
        *(char*)&mAnchor.mColor = 0;
        mnSize = 0;
        mAnchor.right = &mAnchor;
        mAnchor.left = &mAnchor;
    }
    StrMapIter DoInsertValueImpl(RBNode* pNodeParent, const StrPair& value, bool bForceToLeft);   // 0x00614dc0
    StrInsertResult DoInsertValue(const StrPair& value, TrueTag);                                  // 0x00614f20
    void DoNukeSubtree(StrNode* pNode);                                                           // 0x00615110
    StrInsertResult insert(const StrPair& value) { return DoInsertValue(value, TrueTag()); }
};
namespace EA {
namespace IO {
class IStream_s0061_4f20 {
public:
    virtual ~IStream_s0061_4f20() {}
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual unsigned int GetType() const = 0;
    virtual int GetAccessFlags() const = 0;
    virtual int GetState() const = 0;
    virtual bool Close() = 0;
    virtual size_type GetSize() const = 0;
    virtual bool SetSize(size_type size) = 0;
    virtual off_type GetPosition(int positionType = 0) const = 0;
    virtual bool SetPosition(off_type position, int positionType = 0) = 0;
    virtual size_type GetAvailable() const = 0;
    virtual size_type Read(void* pData, size_type nSize) = 0;
    virtual bool Flush() = 0;
    virtual bool Write(const void* pData, size_type nSize) = 0;
};
}
}
class RefCountVBase {
public:
    virtual ~RefCountVBase() {}
    virtual int AddRef();
    virtual int Release();
    int mnRefCount;
    RefCountVBase() : mnRefCount(0) {}
};
namespace SP {
namespace Pollen {
class cServerResponse_s0061_4050 : public RefCountVBase, public EA::IO::IStream_s0061_4f20 {
public:
    int mnReturnCode;                 // +0xc (Code: 0 success, 1 failure, 2 error)
    StrMap mFieldDict;                // +0x10
    struct StrVec {
        string16* mpBegin; string16* mpEnd; string16* mpCapacity;
        StrVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
        void DoDestroyValues(string16* b, string16* e);   // 0x0084aad0
        ~StrVec() {
            DoDestroyValues(mpBegin, mpEnd);
            if (mpBegin) {
                if (((int*)mpBegin)[-1]) operator delete[](mpBegin);
            }
        }
        void DoInsertValue(string16* pos, const string16& x);   // 0x00554c30
        void push_back(const string16& value) {
            if (mpEnd < mpCapacity) {
                string16* p = mpEnd++;
                if (p) ((StrElem*)p)->Construct(value);
            } else
                DoInsertValue(mpEnd, value);
        }
    } mAssetList;   // +0x2c
    char pad0[0x40 - 0x38];
    XML_Parser mpXMLParser;           // +0x40
    string16 mCharacterData;          // +0x44
    bool mbInResponse;                // +0x54
    bool mbOpen;                      // +0x55
    int mParseStatus;                 // +0x58
    int mnBytesRead;                  // +0x5c

    cServerResponse_s0061_4050();                // 0x00615790
    virtual ~cServerResponse_s0061_4050();       // 0x00615380
    virtual int AddRef();
    virtual int Release();
    virtual unsigned int GetType() const;
    virtual int GetAccessFlags() const;  // 0x006148c0 (SP::Pollen::cServerResponse::GetAccessFlags)
    virtual int GetState() const;  // 0x006148d0 (SP::Pollen::cServerResponse::GetState)
    virtual bool Close();  // 0x00614880 (SP::Pollen::cServerResponse::Close)
    virtual size_type GetSize() const;
    virtual bool SetSize(size_type size);
    virtual off_type GetPosition(int positionType = 0) const;  // 0x00614900 (SP::Pollen::cServerResponse::GetPosition)
    virtual bool SetPosition(off_type position, int positionType = 0);   // 0x006154c0
    virtual size_type GetAvailable() const;
    virtual size_type Read(void* pData, size_type nSize);                // 0x00615430
    virtual bool Flush();
    virtual bool Write(const void* pData, size_type nSize);  // 0x00614840 (SP::Pollen::cServerResponse::Write)

    bool Open();                                                         // 0x00615450
    void GetStatus();                     // 0x00614ab0
    void StartPollinatorResponse();   // 0x00614930
    void EndPollinatorResponse();     // 0x00614940
    void Noop();                      // 0x00c2e4e0
    void DefaultEndTag(const wchar_t* tag);                              // 0x00615180
    void IDListElement();                                                // 0x00615520
    static void SetupDict();                                             // 0x006155f0
    static void CharacterData(cServerResponse_s0061_4050* self, const wchar_t* s, int len);  // 0x00614da0 (SP::Pollen::cServerResponse::CharacterData)
    static void StartElement(cServerResponse_s0061_4050* self, const wchar_t* name);  // 0x00614ed0 (SP::Pollen::cServerResponse::StartElement)
    static void EndElementHandler(cServerResponse_s0061_4050* self, const wchar_t* name);   // 0x00615330
 public:  // defined in SPEditors/SPPollinatorServerResponse.cpp
    wchar_t const* GetField(wchar_t const*);
};
}
}
struct IFactory { virtual void slot0(); virtual int AddRef(); virtual int Release(); };
template <typename T> struct RefPtr {
    T* p;
    RefPtr() : p(0) {}
    void AssignOutOfLine(T* o);   // 0x00572620 (out-of-line AutoRefCount::operator=)
    __forceinline RefPtr& operator=(T* o) {
        if (o != p) {
            T* t = p;
            if (o) o->AddRef();
            p = o;
            if (t) t->Release();
        }
        return *this;
    }
};
struct cAssetMetadata_s0061_4f20 {                       // SP::Pollen::cAssetMetadata (resource)
    virtual int AddRef();
    virtual int Release();
    virtual int slot8();
    virtual void* Cast(uint32_t typeID);       // 0x0c
    int Fn5507e0(int a);                       // 0x005507e0
    int Fn5508c0(int a, int b);                // 0x005508c0
    int Fn414e10(int a);                       // 0x00414e10
    void Fn551240(ResourceKey* key, int c);    // 0x00551240
    void SetServerID(uint32_t lo, uint32_t hi) { ((SP::Pollen::PollinatorAssetMetadata*)this)->SetID(((u64)hi << 32) | lo); }  // 0x00551af0
};
struct cAssetDirectory_s0061_4f20 {
    void AddMapping(uint32_t lo, uint32_t hi, ResourceKey* key);   // 0x0054e250
};
struct cImportExport { }; // 0x005fb430
extern "C" void* GetImportExport();                                // 0x005f7930
// FUN_006ac0a0 / FUN_006ad010 declared above with extern "C" linkage
extern "C" u64 FUN_0092d710(const wchar_t* s, wchar_t** end, int base) throw(...);           // 0x0092d710
struct cTransactionBase {
    virtual ~cTransactionBase() {}
    virtual int AddRef() { return ((::C_00768530*)this)->AddRef(); }
    virtual int Release() { return ::FUN_0067da30((char*)this, 0); }
    virtual bool HandleResult(int err, struct cHttpResult* r, struct cTransactionQueue_s0061_4f20* q) = 0;
    int mnRefCount;
    cTransactionBase() : mnRefCount(0) {}
};
struct cTransactionQueue_s0061_4f20 {
    void Enqueue(cTransactionBase* t, bool b);      // 0x0060eaf0
};
struct cHttpResult {
    char pad[0xf3c];
    SP::Pollen::cServerResponse_s0061_4050* mpResponse_unused;
};
void* AllocTransaction(unsigned size);   // 0x00615810 (operator new wrapper)
struct cAssetUploadTransaction : cTransactionBase {
    ResourceKey mKey;                 // +8
    cAssetMetadata_s0061_4f20* mpAssetMetadata;  // +0x14
    cAssetDirectory_s0061_4f20* mpAssetDir;      // +0x18
    int pad1c;
    u64 mnNextAssetID;                // +0x20
    bool mbA;                         // +0x28
    bool mbB;                         // +0x29
    unsigned mnRetries;               // +0x2c
    cAssetUploadTransaction(cAssetMetadata_s0061_4f20* m, cAssetDirectory_s0061_4f20* dir, bool a, bool b, unsigned n);   // 0x00615d30
    virtual bool HandleResult(int err, cHttpResult* r, cTransactionQueue_s0061_4f20* q);
    void* operator new(size_t n) { return AllocTransaction((unsigned)n); }
};
struct cModelUploadTransaction_s0061_4f20 : cTransactionBase {
    ResourceKey mKey;                 // +8
    cAssetMetadata_s0061_4f20* mpAssetMetadata;  // +0x14
    cAssetDirectory_s0061_4f20* mpAssetDir;      // +0x18
    int pad1c;
    union { u64 mnNextAssetID; struct { uint32_t mnNextLo, mnNextHi; }; };   // +0x20
    bool mbA;                         // +0x28
    bool mbB;                         // +0x29
    unsigned mnRetries;               // +0x2c
    bool mbDone;                      // +0x30
    cModelUploadTransaction_s0061_4f20(cAssetMetadata_s0061_4f20* m, cAssetDirectory_s0061_4f20* dir, bool a, bool b, unsigned n);   // 0x00615e50
    virtual bool HandleResult(int err, cHttpResult* r, cTransactionQueue_s0061_4f20* q);                        // 0x00615ed0
    void OnFailure();                                                                                // 0x00615db0
};
struct sUploadMsg { bool ok; ResourceKey key; };
struct SubIface { virtual int slot0(); virtual int ReleaseSub(); };
struct SubOwner { void* vtbl; SubIface sub; };
struct cTripleObj {
    void** v0; void** v4; void** v8;
    volatile long mnRef;
    void* m10;                 // refcounted (slot 1 = Release)
    SubOwner* m14;             // owner with secondary subobject at +4
    int m18, m1c, m20;
    cTripleObj* Init();                 // 0x00616160
    cTripleObj* Destroy(unsigned flags);  // 0x006161c0
};
struct ReleasableIface { virtual int slot0(); virtual int ReleaseRef(); };
struct sTimedRec { char pad[0x30]; __int64 mTime; char pad2[0x118 - 0x38]; };
struct sTimedOwner { char pad[0x60]; sTimedRec* mpTable; };
struct cTimeGreater {
    sTimedOwner* mpOwner;
    bool operator()(unsigned a, unsigned b) const;   // 0x00616220
};
struct cSmallA {
    void** vtbl; int mnRef; int mA; int mB; bool mC;
    cSmallA* Init(int a, int b, bool c);   // 0x00616260
};
struct cHandlerStub {
    bool HandleResult(int err, cHttpResult* r, void* unused);   // 0x006162a0
};
struct cSmallB {
    void** vtbl; int mnRef; int mA; int mB;
    cSmallB* Init(int a, int b);
};
struct sTriple { int a, b, c; };
struct cSmallC {
    void** vtbl; int mnRef; IFactory* mpObj; int mC; sTriple mT; int m1c, m20;
    cSmallC* Init(const sTriple* t, int* obj, int c);
};
// ---- items of slice s00614f20 end

// ---- items of slice s00616360 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memset(void*, int, size_t);
extern "C" char g_13ec458[];
#define kBaseVtbl ((void**)g_13ec458)
             // 0x013ec458 (cITransaction base vtable)
extern void* kVtbl13fc52c[]; extern void* kVtbl13fc550[]; extern void* kVtbl13fc574[];
extern void* kVtbl13fc598[]; extern void* kVtbl13fc5bc[]; extern void* kVtbl13fc484[]; extern void* kVtbl13fc4a8[];
#define gEmptyString8 ((char*)::gEmptyString16)            // 0x01667bac
void* gFreeListA = 0;   // 0x015f52e4
void* gFreeListB = 0;   // 0x015f5194
void* gFreeListC = 0;   // 0x015f51d8 (cAssetUploadTransaction pool)
void* gFreeListD = 0;   // 0x015f5590 (cModelUploadTransaction pool)
extern "C" void InvokeJobCallback() throw(...);                // 0x0068f5a0
#pragma intrinsic(_InterlockedExchangeAdd)
struct ResourceKey_s0061_6360 { uint32_t instanceID, typeID, groupID; };
struct IAddRef {                      // refcounted: AddRef at +0, Release at +4
    virtual int AddRef();
    virtual int Release();
};
struct IAddRef1 {                     // AddRef at slot 1 (+4)
    virtual int s0();
    virtual int AddRef1();
};
struct IRel2 {                        // Release at slot 2 (+8)
    virtual int slot0();
    virtual int slot1();
    virtual int ReleaseSlot2();
};
struct IRel1 {                        // Release at slot 1 (+4)
    virtual int slot0();
    virtual int ReleaseSlot1();
};
struct RCObj {
    virtual void* Destroy(unsigned flags);
    int mnRef;
};
inline void RCRelease(RCObj* p)
{
    int n = (*(volatile int*)&p->mnRef += -1);
    if (n == 0) {
        p->mnRef = 1;
        _ReadWriteBarrier();
        p->Destroy(1);
    }
}
struct cHttpResult_s0061_6360 {
    char pad[0xf3c];
    IRel2* mpResponse;                // +0xf3c
};
struct cTxC {
    void** vtbl; int mnRef;
    RCObj* mpObj;                     // +8
    int m0c; int m10, m14, m18;
    IRel2* m1c;
    IRel1* m20;
    void Dtor();                      // 0x00616360
};
struct cTxD {
    void** vtbl; int mnRef;
    bool mb8; bool mb9;
    RCObj* mpCounted;                 // +0xc
    unsigned mnCount;                 // +0x10
    ResourceKey_s0061_6360 mKey;                 // +0x14
    IAddRef* mpRef;                   // +0x20
    IRel2* mpRel;                     // +0x24
    cTxD* Init(ResourceKey_s0061_6360 key, IAddRef* ref, RCObj* counted, unsigned n, bool b);   // 0x006163e0
    void Dtor();                      // 0x00616460
};
struct cTxE {
    void** vtbl; int mnRef;
    RCObj* mpObj;                     // +8
    int pad[5];
    IRel2* mpRel;                     // +0x20
    void Dtor();                      // 0x00616500
};
struct IResourceManager_s0061_6360 {
    virtual ~IResourceManager_s0061_6360();
    virtual bool Initialize();
    virtual bool Dispose();
    virtual bool GetResource(const ResourceKey_s0061_6360* key, void* dst, void* a, void* b, void* c, void* d);   // 0x0c
};
struct IWorkerObj { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7(); virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15(); virtual void Fn40(int v); };
struct IWorker {
virtual int s0();
virtual int s1();
    virtual int ReleaseWorker();          // +8
    virtual int s3();
    virtual int Fn10();                   // +0x10
virtual int s5();
virtual int s6();
    virtual IWorkerObj* Fn1c();           // +0x1c
    virtual int s8();
    virtual void Fn24();                  // +0x24
};
struct cTxF {
    void** vtbl; int mnRef; int pad[3];
    ResourceKey_s0061_6360 mKey;                     // +0x14
    IWorker* mpWorker;                    // +0x20
    bool HandleResult(int err, void* a, void* b);
};
struct cPollinatorLite { virtual int s0(); virtual int Notify(uint32_t id, void* data); };
cPollinatorLite* GetPollinatorLite();    // 0x0067cb30
struct IResp { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int Close(); };
struct cTxG {
    void** vtbl; int mnRef; void* mp8; int mpC;
    bool HandleResult(int err, cHttpResult_s0061_6360* r, void* unused);   // 0x00616610
};
struct cTxH {
    void** vtbl; int mnRef; IAddRef1* mp8; int pad; int m10; int m14;
    cTxH* Init(IAddRef1* p, int a, int b);
};
struct cTxI {
    bool HandleResult(int err, cHttpResult_s0061_6360* r, void* unused);
};
struct cTxJ {
    void** vtbl; int mnRef; IAddRef1* mp8; IAddRef1* mpC;
    cTxJ* Init(IAddRef1* a, IAddRef1* b);
};
struct IFnObj { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual void Fn18(); };
struct cHttpResult2 {
    char pad[0x43c];
    int mnStatus;                         // +0x43c
    char pad2[0xf3c - 0x440];
    IRel2* mpResponse;                    // +0xf3c
};
struct cTxK {
    void** vtbl; int mnRef; IFnObj* mp8; uint32_t mpC;
    bool HandleResult(int err, cHttpResult2* r, void* unused);
};
struct cTimeGreaterInl {
    sTimedOwner* mpOwner;
    bool operator()(unsigned a, unsigned b) const {
        return mpOwner->mpTable[a].mTime > mpOwner->mpTable[b].mTime;
    }
};
template <typename T> inline const T& emax(const T& a, const T& b) { return (a < b) ? b : a; }
struct string8 {
    char* mpBegin; char* mpEnd; char* mpCapacity; int mAllocator;
    __forceinline void SetCapacity(size_type n);  // 0x0061c280 (FixedString8::set_capacity, below)
    string8& append(size_type n, char c);       // 0x00616960
    void AllocateSelf(size_type n);             // 0x00616aa0
    static size_type GetNewCapacity(size_type nCurrentCapacity) { return (nCurrentCapacity > 8) ? (2 * nCurrentCapacity) : 8; }
    void reserve(size_type n) {
        n = emax(n, (size_type)(mpEnd - mpBegin));
        if ((n + 1) > (size_type)(mpCapacity - mpBegin))
            SetCapacity(n + 1);
    }
    void Resize0(unsigned int);  // 0x006174e0
};
struct cPoolTxA {
    void** vtbl;
    void* Destroy(unsigned flags);        // 0x00616b00
};
struct cPoolTxB {
    void** vtbl;
    void* Destroy(unsigned flags);        // 0x00616b20
};
struct cTxUp1 {                           // class "cAssetUploadTransaction"
    void** vtbl; int mnRef; IAddRef* pad8[3];
    IAddRef* mpAssetMetadata;             // +0x14
    void* Destroy(unsigned flags);        // 0x00616b40
};
struct cTxUp2 {                           // class "cModelUploadTransaction"
    void** vtbl; int mnRef; IAddRef* pad8[3];
    IAddRef* mpAssetMetadata;             // +0x14
    void* Destroy(unsigned flags);        // 0x00616d20
};
struct cServerResponseLite {              // SP::Pollen::cServerResponse (only what is used here)
    void* vtbl; int mnRef; void* vtblStream; int mnReturnCode;
};
struct IStreamLite {
virtual int s0();
virtual int s1();
virtual int s2();
virtual int s3();
virtual int s4();
    virtual int GetState();               // +0x14
    virtual bool Close();                 // +0x18
};
struct cAssetDirectory : SP::Pollen::PollinatorAssetDirectory {
    void AddMapping(uint32_t lo, uint32_t hi, ResourceKey_s0061_6360* key);   // 0x0054e250
};
struct cTransactionQueue { void Enqueue(void* t, bool b); };        // 0x0060eaf0
struct cModelUploadTransactionLite {                                 // ctor 0x00615e50
    void* operator new(size_t n) { return AllocTransaction((unsigned)n); }
    cModelUploadTransactionLite(cAssetMetadata* m, cAssetDirectory* dir, bool a, bool b, unsigned n);
    char pad[0x38];
};
struct sUploadMsg_s0061_6360 { bool ok; ResourceKey_s0061_6360 key; };
struct cTxUpload {                                                  // cAssetUploadTransaction (retail 0x30 bytes)
    void** vtbl; int mnRef;
    ResourceKey_s0061_6360 mKey;                     // +8
    cAssetMetadata* mpAssetMetadata;      // +0x14
    cAssetDirectory* mpAssetDir;          // +0x18
    int pad1c;
    union { u64 mnNextAssetID; struct { uint32_t mnNextLo, mnNextHi; }; };   // +0x20
    bool mbA; bool mbB;                   // +0x28, +0x29
    unsigned mnRetries;                   // +0x2c
    bool HandleResult(int err, cHttpResult_s0061_6360* r, cTransactionQueue* q);       // 0x00616b80
};
struct cTripleObj_s0061_6360 {                       // three-base object, see slice s00614f20 (0x00616160)
    void** v0; void** v4; void** v8;
    volatile long mnRef;
    IAddRef* m10;                         // refcounted: AddRef +0, Release +4
    struct SubOwner_s0061_6360* m14;                 // object with refcounted subobject at +4
    ResourceKey_s0061_6360 m18;                      // +0x18
    cTripleObj_s0061_6360();                         // 0x00616160
};
struct SubIface_s0061_6360 {
    virtual int AddRefSub();
    virtual int ReleaseSub();
};
struct SubOwner_s0061_6360 { void* vtbl; SubIface_s0061_6360 sub; };
namespace SP { cIJobManager* GetJobManager(); }   // 0x0068f4d0
using SP::cJob;
struct cAssetMetadataLite : IAddRef {
    virtual int slot2();
    virtual void* Cast(uint32_t typeID);  // +0x0c
};
struct cPollinatorDir { char pad[0x58]; cAssetDirectory* mpAssetDirectory; };
cPollinatorDir* GetPollinatorDir();       // 0x0067cb30
struct cResponseObj {                     // cServerResponse: IStream subobject at +8
    char pad[8];
    IStreamLite stream;
};
struct cResponseRef {
virtual int s0();
virtual int s1();
    virtual int ReleaseSlot2();
};
struct cTxDownload {
    void** vtbl; int mnRef; char pad8[8];
    ResourceKey_s0061_6360 mKey;                     // +0x10
    cResponseObj* mpResp;                 // +0x1c
    cAssetMetadataLite* mpMetadata;       // +0x20
    bool HandleResult(int err, void* a, void* b);   // 0x00616ed0
};
struct IRecordLite {
virtual int s0();
virtual int s1();
virtual int s2();
virtual int s3();
virtual int s4();
virtual int s5();
    virtual void* GetStream();            // +0x18
};
struct IDatabase {
virtual int s0();
virtual int s1();
virtual int s2();
virtual int s3();
virtual int s4();
virtual int s5();
virtual int s6();
virtual int s7();
virtual int s8();
virtual int s9();
virtual int s10();
virtual int s11();
virtual int s12();
    virtual bool OpenRecord(const ResourceKey_s0061_6360* key, IRel2** pOut, int access, int createMode, int a, int b);   // +0x34
};
inline bool CreateHTTPGetRequest(const char* url, void* stream, void** ppOut) { return EA::Internet::CreateHTTPGetRequest(url, stream, (RetailHTTPRequest**)ppOut); }  // 0x00944450
// ---- items of slice s00616360 end

// ---- items of slice s00617130 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* kVtbl13fc598[];
extern void* kVtbl13fc5bc[];
extern void* kVtbl13fc5e0[];
extern void* kVtbl13fc698[];
void* gFreeList15f52c4 = 0;
void* gFreeList15f5304 = 0;
extern const void* kResponseCallbacks[];  // 0x015206f0
#pragma intrinsic(_InterlockedDecrement)
void operator delete[](void* p);                                                    // 0x00f47380
struct ResourceKey_s0061_7130 { uint32_t instanceID, typeID, groupID; };
struct IRel2_s0061_7130 {                          // Release at slot 2 (+8)
virtual int s0();
virtual int s1();
    virtual int ReleaseSlot2();
};
struct string8_s0061_7130 {
    char* mpBegin; char* mpEnd; char* mpCapacity; int mAllocator;
    string8_s0061_7130& append(size_type n, char c);               // 0x00616960
    void erase(char* first, char* last)
    {
        if (first != last) {
            memmove(first, last, (size_t)((mpEnd - last) + 1));
            mpEnd -= (last - first);
        }
    }
    void resize(size_type n, char c)
    {
        const size_type nLength = (size_type)(mpEnd - mpBegin);
        if (n < nLength)
            erase(mpBegin + n, mpEnd);
        else if (n > nLength)
            append(n - nLength, c);
    }
    void Resize0(size_type n);                         // 0x006174e0
    ~string8_s0061_7130()
    {
        if ((mpCapacity - mpBegin) > 1) {
            if (mpBegin) operator delete[](mpBegin);
        }
    }
};
inline void FreeCountedArray(void* p)
{
    if (p && ((int*)p)[-1] != 0) operator delete[](p);
}
struct cTelemetryUploadTransaction {
    void** vtbl; int mnRef;
    IRel2_s0061_7130* mpTelemetryStream;               // +8
    void* Destroy(unsigned flags);          // 0x00617450
};
struct cPollenTxTwoRefs {
    void** vtbl; int mnRef;
    IRel2_s0061_7130* mp8;
    IRel2_s0061_7130* mpC;
    void* Destroy(unsigned flags);          // 0x00617490
};
void promote_heap(unsigned* first, int topPosition, int position, const unsigned value, cTimeGreaterInl compare);   // 0x00616a00
struct IObj {                           // refcounted resource: AddRef +4, Release +8 (slot 1 / slot 2)
    virtual int s0();
    virtual int AddRef();
    virtual int Release();
    virtual void* Cast(uint32_t typeID);    // +0x0c
};
struct IObj4 {                          // refcounted: Release at +4 (slot 1)
    virtual int s0();
    virtual int Release4();
    virtual int s2();
    virtual void* Cast(uint32_t typeID);    // +0x0c
};
struct IDb {
virtual int s0();
virtual int s1();
virtual int s2();
virtual int s3();
virtual int s4();
virtual int s5();
virtual int s6();
    virtual bool Fn1c(void* obj, void** pOut, int a, uint32_t b);                  // +0x1c
virtual int s8();
virtual int s9();
virtual int s10();
virtual int s11();
virtual int s12();
    virtual bool OpenRecord(const ResourceKey_s0061_7130* key, void** pOut, int a, int b, int c, int d);   // +0x34
};
struct IResMgr {
virtual int s0();
virtual int s1();
virtual int s2();
    virtual bool GetResource(const ResourceKey_s0061_7130* key, void** pOut, int a, int b, int c, int d);   // +0x0c
virtual int s4();
virtual int s5();
virtual int s6();
virtual int s7();
    virtual void Fn20(void* obj, int a, void* area, int b, int c);                  // +0x20
virtual int s9();
virtual int s10();
virtual int s11();
virtual int s12();
virtual int s13();
virtual int s14();
virtual int s15();
virtual int s16();
virtual int s17();
    virtual IDb* FindDatabase(uint32_t id, int flags);                              // +0x48
virtual int s19();
virtual int s20();
virtual int s21();
    virtual IDb* FindDatabaseByKey(const ResourceKey_s0061_7130* key);                        // +0x58
};
struct cPollinatorDir_s0061_7130 { char pad[0x58]; SP::Pollen::PollinatorAssetDirectory* mpAssetDirectory; };
cPollinatorDir_s0061_7130* GetPollinatorDir_s0061_7130();     // 0x0067cb30
struct cPollinatorNotify { virtual int s0(); virtual int Notify(uint32_t id, void* data); };
cPollinatorNotify* GetPollinatorNotify();   // 0x0067cb30 (same object)
struct cHttpResult_s0061_7130 {
    char pad[0xf3c];
    IRel2_s0061_7130* mpResponse;                    // +0xf3c
};
struct ObjPtr {
    IObj4* mp;
    ObjPtr() : mp(0) {}
    IObj4** GetAddressOf()
    {
        IObj4* t = mp;
        if (t) {
            mp = 0;
            t->Release4();
        }
        return &mp;
    }
};
struct sFeedMsg {
    uint32_t hash;
    uint32_t minusOne;
    ResourceKey_s0061_7130 key;
};
static __forceinline void UnsubscribeAsset(const ResourceKey_s0061_7130& src, const string8_s0061_7130* uri, sFeedMsg* msg, const ResourceKey_s0061_7130& orig)
{
    ResourceKey_s0061_7130 k = src;
    k.typeID = 0x30bdee3;
    ObjPtr p;
    IResMgr* m = (IResMgr*)SP::ResourceManager();
    if (m->GetResource(&k, (void**)p.GetAddressOf(), 0, 0, 0, 0)) {
        SP::Pollen::PollinatorAssetMetadata* meta = p.mp ? (SP::Pollen::PollinatorAssetMetadata*)p.mp->Cast(0x30bdee3) : 0;
        if (meta->RemoveFeedURI(*(const SP::Pollen::PollenString8*)uri)) {
            *(ResourceKey_s0061_7130*)((char*)p.mp + 8) = k;
            void* area = SP_GetSaveArea(0x11ac19d);
            FUN_006ac0a0(10, (CacheHolder*)p.mp);
            FUN_006ad010((char*)p.mp);
            CreateDownloadJob((IAddRef*)p.mp, (SubOwner_s0061_6360*)area, 0);
            msg->key = orig;
            EA::Messaging::GetServer()->MessageSend(0x64e331c, msg, 0);
        }
    }
    if (p.mp) p.mp->Release4();
}
namespace FunctionalMatch {
struct Constraint {
    Constraint(uint32_t dummy);                                    // 0x00558830
    Constraint(uint32_t property, uint32_t op, uint32_t value);   // 0x00558960
    char data[0x10];
    struct SubVec {
        Constraint* mpBegin; Constraint* mpEnd; Constraint* mpCapacity; int mAlloc;
    } mSubConstraints;
    uint32_t mFlags;
    ~Constraint()                                                  // 0x006066f0
    {
        Constraint* end = mSubConstraints.mpEnd;
        for (Constraint* p = mSubConstraints.mpBegin; p < end; ++p)
            p->~Constraint();
        FreeCountedArray(mSubConstraints.mpBegin);
    }
};
}
struct KeyVec { ResourceKey_s0061_7130* mpBegin; ResourceKey_s0061_7130* mpEnd; ResourceKey_s0061_7130* mpCapacity; };
struct sTemplateDB {
    void** vtbl;
};
extern "C" sTemplateDB* ObjectTemplateDB_0067cb40() throw(...);                  // 0x0067cb40
typedef void (__cdecl *QueryFn)(sTemplateDB*, KeyVec*, FunctionalMatch::Constraint, FunctionalMatch::Constraint);
struct cGetAssetFeedTransaction {
    void** vtbl; int mnRef;
    RCObj* mpFeed;                        // +8
    int pad[4];
    string8_s0061_7130 mUrl;                         // +0x1c
    int pad2[1];
    char* mpEntries;                      // +0x30
    void Dtor();                          // 0x00617a40
};
struct HTTPRequest {                    // EA::Internet::HTTPRequest (refcount at +4)
    virtual ~HTTPRequest();
    volatile long mnRef;
    char pad[0xd94 - 8];
    void** mpHandlerVtbl;               // +0xd94
    bool AddHeader(const char* name, const char* value);     // 0x00944660
    void Release()
    {
        long rc = _InterlockedDecrement(&mnRef);
        if (rc == 0) {
            _InterlockedExchange(&mnRef, 1);
            delete this;
        }
    }
};
struct StreamObj { StreamObj* Ctor(); };                       // 0x0093c430 (thiscall ctor)
inline bool CreateHTTPGetRequest(const char* url, void* stream, HTTPRequest** ppOut) { return EA::Internet::CreateHTTPGetRequest(url, stream, (RetailHTTPRequest**)ppOut); }  // 0x00944450
namespace SP { struct AtomicRef { AtomicRef& reset(); };  // 0x0060d240 (SPPollinator.cpp)
}
namespace SP { struct HttpReqRef {
    HTTPRequest* mp;
    void Dtor();                                  // 0x0060d210 (out of line release)
    __forceinline HTTPRequest** GetAddressOutOfLine() { return (HTTPRequest**)&((AtomicRef*)this)->reset(); }  // 0x0060d240
    HTTPRequest** GetAddressOf()
    {
        HTTPRequest* p = mp;
        if (p) {
            mp = 0;
            p->Release();
        }
        return &mp;
    }
}; } using ::SP::HttpReqRef;
struct cFeedGetTx {
    void** vtbl; int mnRef;
    string8_s0061_7130 mUri;                         // +8
    bool ConstructRequestA(HTTPRequest** ppOut);   // 0x00617b10
    bool ConstructRequestB(HTTPRequest** ppOut);   // 0x00617c90
};
static __forceinline bool BuildGetRequest(cFeedGetTx* self, uint32_t mapId, HTTPRequest** ppOut)
{
    if (self->mUri.mpBegin != self->mUri.mpEnd) {
        string8_s0061_7130 url;
        url.mpBegin = gEmptyString8;
        url.mpEnd = gEmptyString8;
        url.mpCapacity = gEmptyString8 + 1;
        MapLookup(mapId, (String8*)&url);
        HttpReqRef req;
        req.mp = 0;
        void* mem = operator new(8, "Pollinator", 0, 0, 0, 0);
        void* stream = mem ? ((StreamObj*)mem)->Ctor() : 0;
        if (CreateHTTPGetRequest(url.mpBegin, stream, req.GetAddressOf()) &&
            req.mp->AddHeader("uri", self->mUri.mpBegin)) {
            req.mp->mpHandlerVtbl = (void**)kResponseCallbacks;
            _InterlockedExchangeAdd(&req.mp->mnRef, 1);
            *ppOut = req.mp;
            req.Dtor();
            return true;
        }
        if (req.mp) req.mp->Release();
    }
    return false;
}
struct cFeedUnsubscribeTransaction {
    void** vtbl; int mnRef;
    string8_s0061_7130 mUri;                         // +8
    bool HandleResult(int err, cHttpResult_s0061_7130* r, void* unused);   // 0x00617e00
};
struct cSnapshotUploadTransaction {
    void** vtbl; int mnRef;
    ResourceKey_s0061_7130 mKey;                     // +8
    string8_s0061_7130 mMyEmailAddress;              // +0x14
    string8_s0061_7130 mDestinationEmailAddress;     // +0x24
    string8_s0061_7130 mMessageText;                 // +0x34
    string8_s0061_7130 mLocale;                      // +0x44
    void Dtor();                          // 0x00617e80
    bool ConstructRequest(HTTPRequest** ppOut);   // 0x00617f10
};
class HTTPMultipartFormDataPostBodyStream {
public:
    HTTPMultipartFormDataPostBodyStream* Ctor();   // 0x00946dc0
    virtual int s0();
    virtual int AddRef();
    virtual int Release();
virtual int s3();
virtual int s4();
virtual int s5();
virtual int s6();
virtual int s7();
virtual int s8();
virtual int s9();
virtual int s10();
virtual int s11();
virtual int s12();
virtual int s13();
virtual int s14();
virtual int s15();
virtual int s16();
virtual int s17();
virtual int s18();
virtual int s19();
    virtual bool AddFile(const char* field, void* data, const char* contentType, const char* fileName, int flags);   // +0x50
    virtual bool AddField(const char* field, const char* value);                                                    // +0x54
};
struct cImageRequest {                      // Graphics::MemoryStreamOps
    cImageRequest* Ctor(int a, int b, const char* name);       // 0x0093c270
};
struct IDbStream { virtual int s0(); virtual int s1(); virtual int ReleaseSlot2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual void* GetStream(); };
struct IRefHolder {
    IDbStream* mp;
    IRefHolder* Reset()                                         // 0x00c463d0
    {
        IDbStream* o = mp;
        if (o) {
            mp = 0;
            o->ReleaseSlot2();
        }
        return this;
    }
};
inline bool CreateHTTPPostRequest(const char* url, void* body, void* image, HTTPRequest** ppOut) { return RetailHTTPRequest::CreateHTTPPostRequest(url, body, (EA::IO::IStream*)image, (RetailHTTPRequest**)ppOut); }  // 0x00945b20
// ---- items of slice s00617130 end

// ---- items of slice s00618150 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned int __cdecl strlen(const char*);
#define gEmptyString ((char*)::gEmptyString16)  // 0x01667bac (shared "" for char strings)
#pragma intrinsic(memcpy)
#pragma intrinsic(strlen)
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
inline void operator delete(void*, const char*, int, unsigned, const char*, int) {}
namespace eastl {
class allocator_s0061_8150 { public:
  allocator_s0061_8150() {}
};
}
namespace eastl {
template <typename T, typename A = allocator_s0061_8150>
struct basic_string_s0061_8150 {
  typedef unsigned int size_type;
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  A mAllocator;
  basic_string_s0061_8150() : mpBegin(0), mpEnd(0), mpCapacity(0) {
    mpBegin = (T*)gEmptyString;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  ~basic_string_s0061_8150() { DeallocateSelf(); }
  void DeallocateSelf() {
    if ((mpCapacity - mpBegin) > 1) DoFree(mpBegin);
  }
  void DoFree(T* p) {
    if (p) operator delete[](p);
  }
  __forceinline explicit basic_string_s0061_8150(const T* p) : mpBegin(0), mpEnd(0), mpCapacity(0) {
    const size_type n = (size_type)strlen(p);
    AllocateSelfN(n + 1);
    memcpy(mpBegin, p, n * sizeof(T));
    mpEnd = mpBegin + n;
    *mpEnd = 0;
  }
  __forceinline void AllocateSelfN(size_type n) {
    if (n > 1) {
      mpBegin = (T*)operator new[](
          n * sizeof(T), "Editor", 0, 0,
          "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
          0xd1);
      mpEnd = mpBegin;
      mpCapacity = mpBegin + n;
    } else {
      mpBegin = (T*)gEmptyString;
      mpEnd = mpBegin;
      mpCapacity = mpBegin + 1;
    }
  }
  struct CtorZero {};
  basic_string_s0061_8150(CtorZero) : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  struct CtorSprintf {};
  basic_string_s0061_8150(CtorSprintf, const T* pFormat, ...);  // 0x00472f50 (char)
  basic_string_s0061_8150(const CtorZero&, const T* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInit(p); }
  void RangeInit(const T* p);  // 0x0057cc10
  struct CtorDoNotInitialize {};
  basic_string_s0061_8150(CtorDoNotInitialize, size_type n) : mpBegin(0), mpEnd(0), mpCapacity(0) {
    AllocateSelf(n + 1);
    *mpEnd = 0;
  }
  __forceinline void AllocateSelf(size_type n) { ((::cString8*)this)->RangeInitialize((int)n); }  // 0x00475ab0
  basic_string_s0061_8150& append(const T* pBegin, const T* pEnd);  // 0x00455d60
  basic_string_s0061_8150& append(const basic_string_s0061_8150& x) { return append(x.mpBegin, x.mpEnd); }
  basic_string_s0061_8150& append_sprintf_va_list(const T* pFormat, void* args);
  basic_string_s0061_8150& append_sprintf(const T* pFormat, ...);  // 0x005f9450 (char)
  basic_string_s0061_8150& sprintf(const T* pFormat, ...);         // 0x00472fe0 (char)
  void clear() {
    if (mpBegin != mpEnd) {
      *mpBegin = 0;
      mpEnd = mpBegin;
    }
  }
  __forceinline void set_capacity(size_type n) { ((::string8*)this)->Resize0(n); }  // 0x006174e0
  __forceinline void resize(size_type n) { ((::Str8*)this)->resize(n); }  // 0x00478930 (char)
  basic_string_s0061_8150& assign(const T* pBegin, const T* pEnd);  // 0x00454cb0 (char), 0x00423650 (wchar_t)
  basic_string_s0061_8150& operator=(const T* p) { return assign(p, p + strlen(p)); }
  basic_string_s0061_8150& operator=(const basic_string_s0061_8150& x) {
    if (&x != this) assign(x.mpBegin, x.mpEnd);
    return *this;
  }
  const T* c_str() const { return mpBegin; }
  size_type size() const { return (size_type)(mpEnd - mpBegin); }
};
}
typedef eastl::basic_string_s0061_8150<char> string8_s0061_8150;
namespace EA { namespace Internet { class UTFHTTPRequest; } }
namespace EA {
template <typename T>
class RefCountVTemplate_s0061_8150 {
 public:
  RefCountVTemplate_s0061_8150() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s0061_8150() {}
  virtual int AddRef() { return ((::C_00768530*)this)->AddRef(); }
  virtual int Release() { return ::FUN_0067da30((char*)this, 0); }
  T mRefCount;
};  // namespace EA
}
namespace SP {
namespace Pollen {
class cITransaction_s0061_8150 : public EA::RefCountVTemplate_s0061_8150<int> {
 public:
  virtual ~cITransaction_s0061_8150() {}
};  // namespace Pollen
}
}
typedef eastl::basic_string_s0061_8150<wchar_t> string16_s0061_8150;
template <> __forceinline string8_s0061_8150& string8_s0061_8150::assign(const char* pBegin, const char* pEnd) {  // 0x00454cb0
  return *(string8_s0061_8150*)((::BasicString*)this)->assign(pBegin, pEnd);
}
template <> __forceinline string8_s0061_8150& string8_s0061_8150::append(const char* pBegin, const char* pEnd) {  // 0x00455d60
  return *(string8_s0061_8150*)((::BasicString*)this)->append(pBegin, pEnd);
}
template <> __forceinline string16_s0061_8150& string16_s0061_8150::assign(const wchar_t* pBegin, const wchar_t* pEnd) {  // 0x00423650
  return *(string16_s0061_8150*)&((::eastl::string16*)this)->assign(pBegin, pEnd);
}
namespace SP {
namespace Pollen {
using namespace eastl;
}
}
namespace SP {
namespace Pollen {
class cYouTubeAuthenticationTransaction_s0061_8150 : public cITransaction_s0061_8150 {
 public:
  string8_s0061_8150 mUsername;  // +0x8
  string8_s0061_8150 mPassword;  // +0x18
  string8_s0061_8150 mSource;    // +0x28
  bool mCheckRegistration;
  virtual ~cYouTubeAuthenticationTransaction_s0061_8150();
  bool ConstructRequest(void** ppRequest);  // 0x006181c0 (SP::Pollen::cYouTubeAuthenticationTransaction::ConstructRequest)
};
}
}
namespace SP {
namespace Pollen {
class cYouTubeVideoURLTransaction_s0061_8150 : public cITransaction_s0061_8150 {
 public:
  string8_s0061_8150 mMyEmailAddress;           // +0x8
  string8_s0061_8150 mDestinationEmailAddress;  // +0x18
  string8_s0061_8150 mMessageText;              // +0x28
  string8_s0061_8150 mLocale;                   // +0x38
  virtual ~cYouTubeVideoURLTransaction_s0061_8150();
  bool ConstructRequest(void** ppRequest);
};
}
}
namespace SP {
namespace Pollen {
class cYouTubeVideoUploadTransaction_s0061_8150 : public cITransaction_s0061_8150 {
 public:
  string8_s0061_8150 mUsername;             // +0x8
  string8_s0061_8150 mClienID;              // +0x18
  string8_s0061_8150 mAuthenticationToken;  // +0x28
  string8_s0061_8150 mDeveloperKey;         // +0x38
  string8_s0061_8150 mVideoFilename;        // +0x48
  uint32_t mVideoKey[3];         // +0x58
  string8_s0061_8150 mXMLRequest;           // +0x64
  virtual ~cYouTubeVideoUploadTransaction_s0061_8150();
  bool ConstructRequest(EA::Internet::UTFHTTPRequest** ppRequest);  // 0x0061b620
};
}
}
namespace SP {
namespace Pollen {
struct HTTPRequest_s0061_8150 {
  uint32_t vtbl;
  long mRefCount;  // +4
  uint32_t pad[0x2f4 / 4 - 2];
  uint32_t mHeaders[1];  // +0x2f4 (header map; see FUN_00944db0)
  uint32_t pad2[(0xd8c - 0x2f8) / 4];
  void* mpBodyStream;     // +0xd8c
  void* mpAsyncRequest;   // +0xd90
  uint32_t mCallbackVtbl;  // +0xd94
};
}
}
namespace SP {
namespace Pollen {
struct HttpRequestBody {  // base of the two body streams
  virtual ~HttpRequestBody();
  virtual int AddRef();   // +4
  virtual int Release();  // +8
};
}
}
namespace SP {
namespace Pollen {
#define PVS(n) virtual void pv##n();
}
}
namespace SP {
namespace Pollen {
struct UrlEncodedBody : HttpRequestBody {  // 0x28 bytes, ctor 0x00946c50
  uint32_t pad[9];
  UrlEncodedBody();
  PVS(3) PVS(4) PVS(5) PVS(6) PVS(7) PVS(8) PVS(9) PVS(10) PVS(11) PVS(12) PVS(13) PVS(14) PVS(15) PVS(16)
  PVS(17)
  virtual bool AddField(const char* name, const char* value);  // +0x48
};
}
}
namespace SP {
namespace Pollen {
struct MultipartBody : HttpRequestBody {  // 0x48 bytes, ctor 0x00946dc0
  uint32_t pad[17];
  MultipartBody();
  PVS(3) PVS(4) PVS(5) PVS(6) PVS(7) PVS(8) PVS(9) PVS(10) PVS(11) PVS(12) PVS(13) PVS(14) PVS(15) PVS(16)
  PVS(17) PVS(18) PVS(19) PVS(20)
  virtual bool AddField(const char* name, const char* value);  // +0x54
};
}
}
namespace SP {
namespace Pollen {
struct AsyncRequest {  // Graphics::MemoryStreamOps, 0x24 bytes
  uint32_t pad[9];
  AsyncRequest(int a, int b, const char* typeName); // 0x0093c270
};
}
}
namespace SP {
namespace Pollen {
template <typename T>
struct Ref {
  T* mpObject;
  Ref(T* p) : mpObject(p) {
    if (mpObject) mpObject->AddRef();
  }
  ~Ref() {
    if (mpObject) mpObject->Release();
  }
  T* operator->() const { return mpObject; }
  operator bool() const { return mpObject != 0; }
};
}
}
namespace SP {
namespace Pollen {
struct ReqPtr {  // EA::AutoRefCount<HTTPRequest>
  HTTPRequest_s0061_8150* mpObject;
  ReqPtr() : mpObject(0) {}
  ~ReqPtr();                   // 0x0060d210
  __forceinline HTTPRequest_s0061_8150** operator&() { return (HTTPRequest_s0061_8150**)&((::SP::AtomicRef*)this)->reset(); }  // 0x0060d240
};
}
}
namespace SP {
namespace Pollen {
inline bool CreateHTTPPostRequest(const char* url, HttpRequestBody* body, AsyncRequest* async, HTTPRequest_s0061_8150** out) { return ::RetailHTTPRequest::CreateHTTPPostRequest(url, body, (EA::IO::IStream*)async, (::RetailHTTPRequest**)out); }
}
}
namespace SP {
namespace Pollen {
// 0x00621460 is SPURL.cpp's extern "C" MapLookup; call sites use that spelling.
}
}
namespace SP {
namespace Pollen {
extern int gYouTubeAuthURL, gYouTubeEmailURL;
}
}
namespace SP {
namespace Pollen {
struct IRefObj {
  virtual ~IRefObj();
  virtual int AddRef();
  virtual int Release();
};
}
}
namespace SP {
namespace Pollen {
struct IStreamLike : IRefObj {
  PVS(3) PVS(4) PVS(5) PVS(6) PVS(7) PVS(8) PVS(9) PVS(10)
  virtual int GetSize();  // +0x2c
};
}
}
namespace SP {
namespace Pollen {
struct Obj8 : IRefObj {  // 0x8 bytes, ctor 0x0093c430
  uint32_t pad;
  Obj8();
};
}
}
namespace SP {
namespace Pollen {
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
}
}
namespace SP {
namespace Pollen {
// A counted pointer member: assignment takes the new reference before it drops the old one.
struct CountedPtr_00618670 {
  IRefObj* mp;
  void operator=(IRefObj* p) {
    if (p != mp) {
      IRefObj* const pOld = mp;
      if (p) p->AddRef();
      mp = p;
      if (pOld) pOld->Release();
    }
  }
};
struct RetailHTTPRequest {  // retail HTTPRequest, size 0xd98, ctor 0x009442e0
  virtual ~RetailHTTPRequest();
  long mRefCount;  // +4
  uint32_t pad[0x2f4 / 4 - 2];
  uint32_t mHeaders[1];  // +0x2f4
  uint32_t pad2[(0xd8c - 0x2f8) / 4];
  CountedPtr_00618670 mpBody;   // +0xd8c
  CountedPtr_00618670 mpAsync;  // +0xd90
  uint32_t mCallbackVtbl;  // +0xd94
  RetailHTTPRequest();
  void SetMethod(int m) { ((::RetailHTTPRequest*)this)->SetMethod(m); }               // 0x009438c0
  void SetURL(const char* url) { ((::RetailHTTPRequest*)this)->SetURL(url); }        // 0x00942f70
  void AddHeader(int id, const char* v);  // 0x00944db0 (on mHeaders)
  void AddRef() { _InterlockedIncrement(&mRefCount); }
  void Release() {
    const long n = _InterlockedDecrement(&mRefCount);
    if (n == 0) {
      _InterlockedExchange(&mRefCount, 1);
      delete this;
    }
  }
};
}
}
namespace SP {
namespace Pollen {
}} namespace EA { namespace Internet { struct HeaderMap {
  bool AddHeaderEntryFieldV(int id, char const *v);  // 0x00944db0
}; }} namespace SP { namespace Pollen { using ::EA::Internet::HeaderMap;
}
}
namespace SP {
namespace Pollen {
}
}
namespace SP {
namespace Pollen {
}
}
namespace SP {
namespace Pollen {
extern uint32_t gMsgUploadFailed;    // 0x060ba744
}
}
namespace SP {
namespace Pollen {
class cUploadTransactionRetail {
 public:
  uint32_t pad[2];
  IStreamLike* mpStream;  // +0x8
  bool ConstructRequest(void** ppRequest);
};
}
}
namespace eastl {
template <typename T>
inline const T& max_alt(const T& a, const T& b) { return a < b ? b : a; }  // namespace eastl
}
namespace SP {
namespace Pollen {
// eastl::vector_map<uint32_t, eastl::string8>: a sorted vector and its comparison object
struct ImageURLMap {
  struct value_type {  // 0x14 bytes
    uint32_t first;
    string8_s0061_8150 second;
  };
  typedef value_type* iterator;
  value_type* mpBegin;
  value_type* mpEnd;
  value_type* mpCapacity;
  uint32_t mAllocator[2];
  uint8_t mCompare;  // +0x14 (an empty eastl::less, handed on by value)
  iterator begin() { return mpBegin; }
  iterator end() { return mpEnd; }
  static iterator __cdecl lower_bound(iterator first, iterator last, const uint32_t& key, uint8_t compare);  // 0x00549dc0
  iterator find(const uint32_t& key) {
    const iterator itEnd = end();
    const iterator itLower = lower_bound(mpBegin, itEnd, key, mCompare);
    iterator itUpper = itLower;
    if (itLower != itEnd && !(key < itLower->first)) ++itUpper;
    return itLower != itUpper ? itLower : itEnd;
  }
};
struct AtomEntry {  // 0x118 bytes
  uint32_t pad0[4];
  uint64_t mnAssetID;  // +0x10
  const wchar_t* mName;  // +0x18
  uint32_t pad5[(0x30 - 0x1c) / 4];
  int64_t mKey;  // +0x30
  uint32_t pad1[(0x78 - 0x38) / 4];
  struct AtomAttribute* mpAttributesBegin;  // +0x78
  struct AtomAttribute* mpAttributesEnd;    // +0x7c
  uint32_t pad6[(0x8c - 0x80) / 4];
  ImageURLMap mImageURLs;  // +0x8c
  uint32_t pad3[(0xa8 - 0xa4) / 4];
  const char* mThumbnailURL;  // +0xa8
  uint32_t pad4[(0xb8 - 0xac) / 4];
  const char* mURL;  // +0xb8
  uint32_t pad7[(0xc8 - 0xbc) / 4];
  uint32_t mResourceType;  // +0xc8
  uint32_t pad2[(0x118 - 0xcc) / 4];
  void Destruct();  // 0x00546f80
};
}
}
namespace SP {
namespace Pollen {
struct AtomDocument {
  virtual ~AtomDocument();
  int mRefCount;  // +4
  string8_s0061_8150 mID;  // +0x8
  uint32_t pad3;
  uint32_t mnFeedType;     // +0x1c
  uint32_t pad[(0x60 - 0x20) / 4];
  AtomEntry* mpEntriesBegin;  // +0x60
  AtomEntry* mpEntriesEnd;    // +0x64
  uint32_t pad4[(0x74 - 0x68) / 4];
  bool mbNotify;              // +0x74
  const wchar_t* mpTitleBegin;  // +0x78
  const wchar_t* mpTitleEnd;    // +0x7c
  uint32_t pad2[(0xb8 - 0x80) / 4];
  void Release() {
    int n = (*(volatile int*)&mRefCount += -1);
    if (n == 0) {
      mRefCount = 1;
      delete this;
    }
  }
};
}
}
namespace SP {
namespace Pollen {
struct EntryKeyGreater {
  AtomDocument* mpDoc;
  bool operator()(unsigned int a, unsigned int b) const {
    return mpDoc->mpEntriesBegin[a].mKey > mpDoc->mpEntriesBegin[b].mKey;
  }
};
}
}
namespace SP {
namespace Pollen {
void AdjustHeap(unsigned int* first, int topPosition, int heapSize, int position, unsigned int value,
                EntryKeyGreater cmp);  // 0x00617530
}
}
namespace SP {
namespace Pollen {
struct NamedAlloc {
  uint32_t mName;
  NamedAlloc() {}
  NamedAlloc(const NamedAlloc& x) : mName(x.mName) {}
};
}
}
namespace SP {
namespace Pollen {
struct string8N {
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  uint32_t mPad;
  NamedAlloc mAllocator;
  void AllocateSelf(unsigned int n) { ((::string8*)this)->AllocateSelf(n); }  // 0x00616aa0
  static char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination) {
    memcpy(pDestination, pSource, (unsigned int)(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
  }
  void RangeInitialize(const char* pBegin, const char* pEnd) {
    const unsigned int n = (unsigned int)(pEnd - pBegin);
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
  // @ 0x00618af0
  string8N(const string8N& x);
};
}
}
namespace SP {
namespace Pollen {
struct IMsgBaseA {
  virtual void a0();
};
}
}
namespace SP {
namespace Pollen {
void IMsgBaseA::a0() {}
}
}
namespace SP {
namespace Pollen {
struct IMsgBaseB {
  IMsgBaseB() { _InterlockedExchange(&mRefCount, 0); }
  virtual void b0();
  long mRefCount;
};
}
}
namespace SP {
namespace Pollen {
void IMsgBaseB::b0() {}
}
}
namespace SP {
namespace Pollen {
struct cMsgString8 : IMsgBaseA, IMsgBaseB {
  string8_s0061_8150 mString;  // +0xc
  virtual int AddRef() { return ((::C_00768530*)this)->AddRef(); }
  virtual int Release() { return ::FUN_0067da30((char*)this, 0); }
  static void operator delete(void* p) { operator delete[](p); }
  virtual ~cMsgString8() {}
  void* ScalarDeletingDtor(unsigned int flags);   // 0x00618b90
  cMsgString8(const char* s) : mString(string8_s0061_8150::CtorZero()) { mString.RangeInit(s); }
};
}
}
int GetFeedTypeFromURI(const char* uri);                                // 0x005419c0
namespace SP {
namespace Pollen {
struct FeedAuthor {  // pointed to by FeedSource::mpAuthor
  uint32_t pad[2];
  string16_s0061_8150 mName;  // +0x8
  uint32_t mId0;   // +0x18
  uint32_t mId1;   // +0x1c
};
}
}
namespace SP {
namespace Pollen {
struct FeedSource {  // source record
  uint32_t pad0[2];
  string8_s0061_8150 mURI;       // +0x8
  uint32_t pad1[1];
  string16_s0061_8150 mTitle;    // +0x1c
  string16_s0061_8150 mDesc;     // +0x2c
  uint32_t pad2[1];
  uint32_t mKey[3];   // +0x40
  FeedAuthor* mpAuthor;  // +0x4c
  string8_s0061_8150 mExtra;     // +0x50
};
}
}
namespace SP {
namespace Pollen {
struct FeedInfo {  // destination record
  string16_s0061_8150 mAuthorName;  // +0x0
  uint32_t mAuthorId0;   // +0x10
  uint32_t mAuthorId1;   // +0x14
  string16_s0061_8150 mTitle;       // +0x18
  string16_s0061_8150 mDesc;        // +0x28
  uint32_t mKey[3];      // +0x38
  string8_s0061_8150 mExtra;        // +0x44
  string8_s0061_8150 mURI;          // +0x54
  uint32_t mURIHash;     // +0x64
  int mFeedType;         // +0x68
};
}
}
namespace SP {
namespace Pollen {
struct FixedPtrVector {  // fixed_vector<void*, 40> (+0x30 in the retail transaction)
  void** mpBegin;
  void** mpEnd;
  void** mpCapacity;
  uint32_t pad[2];
  uint32_t mOverflow;
  uint32_t mBuffer[40];
  FixedPtrVector() : mOverflow(0) {
    mpBegin = (void**)mBuffer;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 40;
  }
};
}
}
namespace SP {
namespace Pollen {
struct FeedDocumentPtr {  // EA::AutoRefCount<SP::Feed::AtomDocument>
  void* mpObject;
  FeedDocumentPtr(void* pObject) : mpObject(pObject) {}
};
class cFeedTransactionBase : public cITransaction_s0061_8150 {  // retail layout, size 0xec
 public:
  FeedDocumentPtr mpFeed;  // +0x8
  uint32_t mFeedType;    // +0xc
  uint32_t mnIntParam;   // +0x10
  uint32_t mnCount;      // +0x14
  uint32_t mUnk18;       // +0x18
  string8_s0061_8150 mStringParam;  // +0x1c
  uint32_t pad28[1];
  FixedPtrVector mAssets;  // +0x30
  uint8_t mFlag;           // +0xe8
  cFeedTransactionBase(uint32_t type, uint32_t intParam, uint32_t count, uint32_t unk18);
  cFeedTransactionBase(uint32_t type, const char* str, uint32_t intParam);
  virtual ~cFeedTransactionBase();  // 0x00617a40
};
}
}
namespace SP {
namespace Pollen {
void* gFreeListGetAssetEx = 0;  // 0x015f55b0
}
}
namespace SP {
namespace Pollen {
struct OwnedBuffer {
  void* mp;
  ~OwnedBuffer() {
    if (mp) operator delete[](mp);
  }
};
}
}
namespace SP {
namespace Pollen {
class cGetAssetFeedTransactionEx : public cFeedTransactionBase {
 public:
  uint32_t pad[(0xf8 - 0xec) / 4];
  OwnedBuffer mBuffer;  // +0xf8
  static void operator delete(void* p) {
    *(void**)p = gFreeListGetAssetEx;
    gFreeListGetAssetEx = p;
  }
  virtual ~cGetAssetFeedTransactionEx();
};
}
}
namespace SP {
namespace Pollen {
struct hash_set_u64 {  // eastl::hash_set<uint64_t>, size 0x20
  uint32_t mfRehash;      // +0
  void** mpBucketArray;   // +4
  uint32_t mnBucketCount;  // +8
  uint32_t mnElementCount;  // +0xc
  uint32_t pad[4];
  void clear() {
    ((SP::Pollen::AssetIdSetFreeTable*)this)->DoFreeNodes((eastl::hash_node<unsigned __int64>**)mpBucketArray, mnBucketCount);
    mnElementCount = 0;
  }
  ~hash_set_u64() {
    clear();
    if (mnBucketCount > 1) operator delete[](mpBucketArray);
  }
};
}
}
namespace SP {
namespace Pollen {
template <typename T>
struct AutoRefDoc {
  T* mpObject;
  AutoRefDoc() : mpObject(0) {}
  void reset() {
    if (mpObject) {
      T* const pTemp = mpObject;
      mpObject = 0;
      pTemp->Release();
    }
  }
  ~AutoRefDoc() {
    if (mpObject) mpObject->Release();
  }
};
}
}
namespace SP {
namespace Pollen {
class cEditFeedTransaction_s0061_8150 : public cITransaction_s0061_8150 {
 public:
  AutoRefDoc<AtomDocument> mpFeed;  // +0x8
  uint32_t mOpType;                 // +0xc
  string8_s0061_8150 mFeedURI;                 // +0x10
  string8_s0061_8150 mFeedDescription;         // +0x20
  hash_set_u64 mAssetsToAdd;        // +0x30
  hash_set_u64 mAssetsToRemove;     // +0x50
  virtual ~cEditFeedTransaction_s0061_8150();
  bool ConstructRequest(void** ppRequest);  // 0x0061d960 (SP::Pollen::cEditFeedTransaction::ConstructRequest)
};
}
}
namespace SP {
namespace Pollen {
bool CreateHTTPGetRequest(const char* url, void* stream, HTTPRequest_s0061_8150** out);  // 0x00944450
}
}
namespace SP {
namespace Pollen {
struct HTTPRequestEx : HTTPRequest_s0061_8150 {
  void SetResize(string8_s0061_8150* name, void* value);  // 0x00944a10
};
}
}
namespace SP {
namespace Pollen {
struct ReqPtrEx {
  HTTPRequestEx* mpObject;
  ReqPtrEx() : mpObject(0) {}
  ~ReqPtrEx();                  // 0x0060d210
  HTTPRequestEx** operator&();  // 0x0060d240
};
}
}
    void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
// ---- items of slice s00618150 end

// ---- items of slice s00619150 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
class allocator_s0061_9150 { public:
  allocator_s0061_9150() {}
};
}
namespace eastl {
template <typename T, typename A = allocator_s0061_9150>
struct basic_string_s0061_9150 {
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  A mAllocator;
  basic_string_s0061_9150() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  basic_string_s0061_9150(const T* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInit(p); }
  ~basic_string_s0061_9150() {
    if ((mpCapacity - mpBegin) > 1) {
      if (mpBegin) operator delete[](mpBegin);
    }
  }
  void RangeInit(const T* p);  // 0x0057cc10
};
}
typedef eastl::basic_string_s0061_9150<char> string8_s0061_9150;
namespace EA {
template <typename T>
class RefCountVTemplate_s0061_9150 {
 public:
  RefCountVTemplate_s0061_9150() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s0061_9150() {}
  virtual int AddRef() { return ((::C_00768530*)this)->AddRef(); }
  virtual int Release() { return ::FUN_0067da30((char*)this, 0); }
  T mRefCount;
};  // namespace EA
}
namespace SP {
namespace Pollen {
class cITransaction_s0061_9150 : public EA::RefCountVTemplate_s0061_9150<int> {
 public:
  virtual ~cITransaction_s0061_9150() {}
};
}
}
namespace SP {
namespace Pollen {
}
}
namespace SP {
namespace Pollen {
void* gFree1 = 0;  // 0x015f53d4
}
}
namespace SP {
namespace Pollen {
void* gFree2 = 0;  // 0x015f5614
}
}
namespace SP {
namespace Pollen {
class cDeleteMyFeedTransaction_s0061_9150 : public cITransaction_s0061_9150 {
 public:
  string8_s0061_9150 mURI;  // +0x8
  cDeleteMyFeedTransaction_s0061_9150(const char* uri);
  static void operator delete(void* p) {
    *(void**)p = gFree1;
    gFree1 = p;
  }
  // @ 0x00619180
  virtual ~cDeleteMyFeedTransaction_s0061_9150() {}
};
}
}
namespace SP {
namespace Pollen {
class cFeedUnsubscribeTransaction_s0061_9150 : public cITransaction_s0061_9150 {
 public:
  string8_s0061_9150 mURI;  // +0x8
  cFeedUnsubscribeTransaction_s0061_9150(const char* uri);
  static void operator delete(void* p) {
    *(void**)p = gFree2;
    gFree2 = p;
  }
  // @ 0x00619200
  virtual ~cFeedUnsubscribeTransaction_s0061_9150() {}
};
}
}
namespace SP {
namespace Pollen {
class cSnapshotUploadTransaction_s0061_9150 : public cITransaction_s0061_9150 {
 public:
  EA::ResourceMan::Key mKey;                          // +0x8
  string8_s0061_9150 mMyEmailAddress;           // +0x14
  string8_s0061_9150 mDestinationEmailAddress;  // +0x24
  string8_s0061_9150 mMessageText;              // +0x34
  string8_s0061_9150 mLocale;                   // +0x44
  virtual ~cSnapshotUploadTransaction_s0061_9150() {}
  cSnapshotUploadTransaction_s0061_9150(const EA::ResourceMan::Key& key, const char* myEmail, const char* destEmail,
                             const char* message, const char* locale);
};
}
}
namespace SP {
namespace Pollen {
class cYouTubeAuthenticationTransaction_s0061_9150 : public cITransaction_s0061_9150 {
 public:
  string8_s0061_9150 mUsername;        // +0x8
  string8_s0061_9150 mPassword;        // +0x18
  string8_s0061_9150 mSource;          // +0x28
  bool mCheckRegistration;  // +0x38
  virtual ~cYouTubeAuthenticationTransaction_s0061_9150() {}
  cYouTubeAuthenticationTransaction_s0061_9150(const char* username, const char* password, const char* source,
                                    bool check);
};
}
}
namespace SP {
namespace Pollen {
class cYouTubeVideoUploadTransaction_s0061_9150 : public cITransaction_s0061_9150 {
 public:
  string8_s0061_9150 mUsername;             // +0x8
  string8_s0061_9150 mClienID;              // +0x18
  string8_s0061_9150 mAuthenticationToken;  // +0x28
  string8_s0061_9150 mDeveloperKey;         // +0x38
  string8_s0061_9150 mVideoFilename;        // +0x48
  EA::ResourceMan::Key mVideoKey;                 // +0x58
  string8_s0061_9150 mXMLRequest;           // +0x64
  virtual ~cYouTubeVideoUploadTransaction_s0061_9150() {}
  cYouTubeVideoUploadTransaction_s0061_9150(const char* username, const char* clientID, const char* authToken,
                                 const char* devKey, const char* videoFilename, EA::ResourceMan::Key videoKey,
                                 const char* xmlRequest);
};
}
}
namespace SP {
namespace Pollen {
class cYouTubeVideoURLTransaction_s0061_9150 : public cITransaction_s0061_9150 {
 public:
  string8_s0061_9150 mMyEmailAddress;           // +0x8
  string8_s0061_9150 mDestinationEmailAddress;  // +0x18
  string8_s0061_9150 mMessageText;              // +0x28
  string8_s0061_9150 mLocale;                   // +0x38
  virtual ~cYouTubeVideoURLTransaction_s0061_9150() {}
  cYouTubeVideoURLTransaction_s0061_9150(const char* myEmail, const char* destEmail, const char* message,
                              const char* locale);
};
}
}
struct sTimedRec_s0061_9150 {
  char pad[0x30];
  int64_t mTime;  // +0x30
  char pad2[0x118 - 0x38];
};
struct sTimedOwner_s0061_9150 {
  char pad[0x60];
  sTimedRec_s0061_9150* mpTable;
};
struct TimeGreater {
  sTimedOwner_s0061_9150* mpOwner;
  bool operator()(unsigned int a, unsigned int b) const {
    return mpOwner->mpTable[a].mTime > mpOwner->mpTable[b].mTime;
  }
};
void AdjustHeap(unsigned int* first, int topPosition, int heapSize, int position, unsigned int value,
                TimeGreater cmp);  // 0x00617530
namespace SP { namespace Pollen {
void make_heap(unsigned int* first, unsigned int* last, EntryKeyGreater cmp);  // 0x00618a60
void sort_heap(unsigned int* first, unsigned int* last, cTimeGreaterInl cmp);  // 0x00618aa0
} }
__forceinline void MakeHeap(unsigned int* first, unsigned int* last, TimeGreater cmp) {
  SP::Pollen::make_heap(first, last, *(const SP::Pollen::EntryKeyGreater*)&cmp);
}
__forceinline void SortHeap(unsigned int* first, unsigned int* last, TimeGreater cmp) {
  SP::Pollen::sort_heap(first, last, *(const cTimeGreaterInl*)&cmp);
}
// ---- items of slice s00619150 end

// ---- items of slice s006196c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);    // 0x00f473a0
namespace eastl {
struct allocator_s0061_96c0 {
  allocator_s0061_96c0() {}
};
}
namespace eastl {
template <typename T, typename A = allocator_s0061_96c0>
struct basic_string_s0061_96c0 {
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  A mAllocator;
  basic_string_s0061_96c0() : mpBegin(gEmptyString8), mpEnd(gEmptyString8), mpCapacity(gEmptyString8 + 1) {}
  explicit basic_string_s0061_96c0(const char* s) : mpBegin(0), mpEnd(0), mpCapacity(0) {
    unsigned n = (unsigned)strlen(s);
    mpBegin = (char*)operator new(n + 1, "Editor", 0, 0,
                                  "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                                  0xd1);
    mpCapacity = mpBegin + n + 1;
    memcpy(mpBegin, s, n + 1);
    mpEnd = mpBegin + n;
  }
  ~basic_string_s0061_96c0() {
    if ((mpCapacity - mpBegin) > 1) {
      if (mpBegin) operator delete[](mpBegin);
    }
  }
  static basic_string_s0061_96c0& sprintf(basic_string_s0061_96c0* s, const char* fmt, ...);         // 0x00472fe0 (cdecl)
  static basic_string_s0061_96c0& append_sprintf(basic_string_s0061_96c0* s, const char* fmt, ...);  // 0x005f9450 (cdecl)
};
}
typedef eastl::basic_string_s0061_96c0<char> string8_s0061_96c0;
namespace EA {
template <typename T>
class RefCountVTemplate_s0061_96c0 {
 public:
  RefCountVTemplate_s0061_96c0() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s0061_96c0() {}
  virtual int AddRef() { return ((::C_00768530*)this)->AddRef(); }
  virtual int Release() { return ::FUN_0067da30((char*)this, 0); }
  T mRefCount;
};
}
namespace EA {
template <typename T>
struct RefPtr_s0061_96c0 {
  T* p;
  RefPtr_s0061_96c0() : p(0) {}
  RefPtr_s0061_96c0(T* v) : p(v) { if (v) v->AddRef(); }
  ~RefPtr_s0061_96c0() { if (p) p->Release(); }
  void assign(T* v) {
    T* old = p;
    if (v) v->AddRef();
    p = v;
    if (old) old->Release();
  }
  void Set(T* v) {  // intrusive-pointer assignment: nothing happens when the pointer is unchanged
    T* old = p;
    if (v != old) {
      if (v) v->AddRef();
      p = v;
      if (old) old->Release();
    }
  }
  RefPtr_s0061_96c0* Reset() {  // 0x00c463d0: release and zero, return this (used as an out-parameter)
    T* o = p;
    if (o) {
      p = 0;
      o->Release();
    }
    return this;
  }
};
}
namespace EA {
namespace Internet {
class HTTPMultipartFormDataPostBodyStream_s0061_96c0 {
 public:
  HTTPMultipartFormDataPostBodyStream_s0061_96c0();  // 0x00946dc0
  virtual ~HTTPMultipartFormDataPostBodyStream_s0061_96c0() {}
  virtual int AddRef();  // 0x00768530 (EA::Internet::HTTPMultipartFormDataPostBodyStream::AddRef)
  virtual int Release();  // 0x0067da30 (EA::Internet::HTTPMultipartFormDataPostBodyStream::Release)
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void Abort();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual bool AddFile(const char* field, void* data, const char* contentType, const char* fileName, int flags);
  virtual bool AddField(const char* field, const char* value);
};  // namespace Internet
}
}
namespace SP {
namespace Pollen {
struct IResponseHandler {  // sub-object at cServerResponse+8 (slot 1 AddRef, slot 2 Release)
  virtual ~IResponseHandler() {}
  virtual int AddRef();
  virtual int Release();
};
}
}
namespace SP {
namespace Pollen {
class cServerResponse_s0061_96c0 : public EA::RefCountVTemplate_s0061_96c0<int> {
 public:
  cServerResponse_s0061_96c0();  // 0x00615790
  IResponseHandler mHandler;  // +8
  uint32_t mParserState[21];  // +0xc (return code, field dictionary, asset list, XML parser: SP/Pollen/cServerResponse.h)
};
}
}
namespace EA {
namespace Internet {
struct RequestHeaders {  // EA::Internet::HTTPHeaders
  bool AddHeaderEntry(const char* name, const string8_s0061_8150& value);      // 0x00944cb0
  bool AddHeaderEntry(HTTPHeaderField field, const string8_s0061_8150& value);  // 0x00944d50
};
class UTFHTTPRequest {
 public:
  UTFHTTPRequest();  // 0x009442e0
  virtual ~UTFHTTPRequest();
  int mRefCount;      // +4
  void AddRef() { _InterlockedIncrement((volatile long*)&mRefCount); }
  void Release() {
    const long nRefCount = _InterlockedDecrement((volatile long*)&mRefCount);
    if (nRefCount == 0) {
      _InterlockedExchange((volatile long*)&mRefCount, 1);
      delete this;
    }
  }
  uint32_t pad[(0x2f4 - 8) / 4];
  RequestHeaders mRequestHeaders;  // +0x2f4
  uint32_t pad2[(0xd8c - 0x2f8) / 4];
  RefPtr_s0061_96c0<EA::IO::IStream> mpRequestBodyStream;     // +0xd8c
  RefPtr_s0061_96c0<SP::Pollen::IResponseHandler> mpHandler;  // +0xd90
  const void* mpCallbacks;                          // +0xd94
  void SetURL(const char* url) { ((::RetailHTTPRequest*)this)->SetURL(url); }  // 0x00942f70
  void SetMethod(HTTPMethod method) { ((::RetailHTTPRequest*)this)->SetMethod(method); }  // 0x009438c0
  bool AddRequestParameter(const char* name, const char* value);        // 0x00944660
  void SetFieldStr(const string8_s0061_96c0& name, const string8_s0061_96c0& value);  // 0x00944a10
  static bool CreateHTTPPostRequest(const char* url, HTTPMultipartFormDataPostBodyStream_s0061_96c0* body, int flags,
                                    struct HTTPRequestRef* out) {  // 0x00945b20 (cdecl)
    return ::RetailHTTPRequest::CreateHTTPPostRequest(url, body, (EA::IO::IStream*)flags, (::RetailHTTPRequest**)out);
  }
  static bool CreateHTTPPostRequest(const char* url, IHTTPPostBodyStream* body, SP::Pollen::AsyncRequest* responseStream,
                                    UTFHTTPRequest** ppRequest) {  // 0x00945b20 (cdecl)
    return ::RetailHTTPRequest::CreateHTTPPostRequest(url, body, (EA::IO::IStream*)responseStream, (::RetailHTTPRequest**)ppRequest);
  }
  static bool CreateHTTPGetRequest(const char* url, void* pResponseStream, UTFHTTPRequest** ppRequest) {  // 0x00944450 (cdecl)
    return EA::Internet::CreateHTTPGetRequest(url, pResponseStream, (::RetailHTTPRequest**)ppRequest);
  }
};
}
}
namespace EA {
namespace Internet {
struct HTTPRequestRef {
  UTFHTTPRequest* p;
  HTTPRequestRef() : p(0) {}
  HTTPRequestRef* Reset() {
    UTFHTTPRequest* o = p;
    if (o) {
      p = 0;
      if (_InterlockedExchangeAdd((volatile long*)&o->mRefCount, -1) == 1) delete o;
    }
    return this;
  }
  ~HTTPRequestRef() { Reset(); }
  void AddRef() { _InterlockedExchangeAdd((volatile long*)&p->mRefCount, 1); }
};
}
}
struct ResKey {
  uint32_t mInstance, mType, mGroup;
  ResKey() : mInstance(0), mType(0), mGroup(0) {}
};
struct IResource {  // slot 1 = Release
  virtual int v0();
  virtual int Release();
};
class IThumbData : public EA::RefCountVTemplate_s0061_96c0<int> {  // slot 6 returns the PNG buffer
 public:
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void* GetBuffer();
};
class IRecordSource {
 public:
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual bool ReadInto(IResource* res, struct ResourceReadRequest* req, int a, uint32_t type);  // slot 10
  virtual void v11(); virtual void v12();
  virtual bool GetThumb(const ResKey* key, EA::RefPtr_s0061_96c0<IThumbData>* out, int a, int b, int c, int d);  // slot 13
};
class IResourceManager_s0061_96c0 {
 public:
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual bool GetResource(const ResKey* key, IResource** out, int a, int b, int c, int d);  // slot 3
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void SaveResource(void* resource, int a, int b, int c, int d);  // slot 8
  virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual IRecordSource* GetDatabase(uint32_t type, int group);  // slot 18
  virtual void v19(); virtual void v20(); virtual void v21();
  virtual IRecordSource* FindSource(const ResKey* key);  // slot 22
};
namespace EA {
namespace ResourceMan {
}
}
namespace Graphics {
class MemoryStreamOps : public EA::RefCountVTemplate_s0061_96c0<int> {
 public:
  MemoryStreamOps(int a, int b, const char* name);  // 0x0093c270
  void SetResize(int id, float v);                             // 0x0093bb40
  virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9();
  virtual void Start(int a, int b);  // slot 10
};  // namespace Graphics
}
struct ResourceReadRequest {  // 0x008e2380 ctor / 0x008e2350 dtor
  uint32_t pad[9];
  ResourceReadRequest(int a, Graphics::MemoryStreamOps* gfar, const ResKey* key, bool f1, bool f2);  // 0x008e2380
  ~ResourceReadRequest();  // 0x008e2350
};
namespace SP {
namespace Thumbnail {
class cImportExport_s0061_96c0 {
 public:
};
}
}
namespace SP {
namespace Thumbnail {
extern "C" void* GetImportExport();  // 0x005f7930
}
}
namespace SP {
namespace Pollen {
class cAssetMetadata_s0061_96c0 {
 public:
  unsigned GetTagCount();                     // 0x005509b0
};
}
}
namespace SP {
namespace Pollen {
struct cAssetDirectory_s0061_96c0;  // opaque
}
}
namespace SP {
namespace Pollen {
class cITransaction_s0061_96c0 : public EA::RefCountVTemplate_s0061_96c0<int> {
 public:
  virtual ~cITransaction_s0061_96c0() {}
};
}
}
namespace SP {
namespace Pollen {
extern const void* kResponseCallbacks[];  // 0x015206f0 (the callback table: its address is stored, not its contents)
}
}
namespace SP {
namespace Pollen {
class cModelUploadTransaction_s0061_96c0 : public cITransaction_s0061_96c0 {
 public:
  ResKey mKey;                     // +0x8
  cAssetMetadata_s0061_96c0* mpAssetMetadata; // +0x14
  cAssetDirectory_s0061_96c0* mpAssetDir;     // +0x18
  uint64_t mnNextAssetID;          // +0x20
  bool mbSlurp;                    // +0x28
  bool mbBound;                    // +0x29
  bool ConstructRequest(EA::Internet::UTFHTTPRequest** ppRequest);  // 0x006196c0 (SP::Pollen::cModelUploadTransaction::ConstructRequest)
};
}
}
// ---- items of slice s006196c0 end

// ---- items of slice s0061a650 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
namespace eastl {
struct allocator_s0061_a650 {
  allocator_s0061_a650() {}
};
}
namespace eastl {
template <typename T>
inline const T& min_alt(const T& a, const T& b) { return b < a ? b : a; }
}
namespace eastl {
template <typename T>
inline unsigned int CharStrlen_s0061_a650(const T* p) {
  const T* pCurrent = p;
  while (*pCurrent) ++pCurrent;
  return (unsigned int)(pCurrent - p);
}
}
namespace eastl {
int Compare(const char* p1, const char* p2, unsigned int n);  // FUN_00606ea0
}
namespace eastl {
template <typename I1, typename I2>
I1 search(I1 first1, I1 last1, I2 first2, I2 last2);  // 0x005e8ff0
}
namespace eastl {
template <typename T, typename A = allocator_s0061_a650>
struct basic_string_s0061_a650 {
  typedef unsigned int size_type;
  enum { npos = -1 };
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  A mAllocator;

  basic_string_s0061_a650() : mpBegin(0), mpEnd(0), mpCapacity(0) {
    mpBegin = (T*)gEmptyString;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  basic_string_s0061_a650(const T* pBegin, const T* pEnd, const A& allocator_s0061_a650)
      : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(allocator_s0061_a650) {
    RangeInitialize(pBegin, pEnd);
  }
  struct CtorSprintf {};
  struct CtorZero {};
  basic_string_s0061_a650(CtorZero) : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  basic_string_s0061_a650(CtorSprintf, const T* pFormat, ...) throw();  // 0x00472f50 (char)
  basic_string_s0061_a650& sprintf(const T* pFormat, ...);       // 0x00472fe0 (char)
  // (out of line at 0x0057cb10 elsewhere; this TU inlines it with AllocateSelf expanded)
  basic_string_s0061_a650(const basic_string_s0061_a650& x) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(x.mAllocator) {
    RangeInitializeInl(x.mpBegin, x.mpEnd);
  }
  ~basic_string_s0061_a650() { DeallocateSelf(); }

  void DeallocateSelf() {
    if ((mpCapacity - mpBegin) > 1)
      DoFree(mpBegin, mpCapacity - mpBegin);
  }
  void DoFree(T* p, size_type) {
    if (p) operator delete[](p);
  }
  void AllocateSelf(size_type n);  // 0x00475ab0 (char)
  void RangeInitialize(const T* pBegin, const T* pEnd) {
    const size_type n = (size_type)(pEnd - pBegin);
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
  static T* CharStringUninitializedCopy(const T* pSource, const T* pSourceEnd, T* pDestination) {
    memmove(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(T));
    return pDestination + (pSourceEnd - pSource);
  }
  size_type length() const { return (size_type)(mpEnd - mpBegin); }
  const T* c_str() const { return mpBegin; }
  void clear() {
    if (mpBegin != mpEnd) {
      *mpBegin = 0;
      mpEnd = mpBegin;
    }
  }
  basic_string_s0061_a650& assign(const T* pBegin, const T* pEnd);  // 0x00454cb0 (char), 0x00423650 (wchar_t)
  basic_string_s0061_a650& operator=(const T* p);  // 0x005c3d90 (wchar_t)
  basic_string_s0061_a650& assign(const T* p) { return assign(p, p + CharStrlen_s0061_a650(p)); }
  basic_string_s0061_a650& operator=(const basic_string_s0061_a650& x) {
    if (&x != this) assign(x.mpBegin, x.mpEnd);
    return *this;
  }
  basic_string_s0061_a650& replace(size_type position, size_type n, const T* p);  // 0x005f8f80 (wchar_t)
  void Trim();                                                       // 0x00606e60 (wchar_t)

  static int compare(const T* pBegin1, const T* pEnd1, const T* pBegin2, const T* pEnd2) {
    const int n1 = (int)(pEnd1 - pBegin1);
    const int n2 = (int)(pEnd2 - pBegin2);
    const int nMin = min_alt(n1, n2);
    const int cmp = Compare(pBegin1, pBegin2, (size_type)nMin);
    return (cmp != 0 ? cmp : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0)));
  }
  int compare(const T* p) const;
  basic_string_s0061_a650 substr(size_type position, size_type n) const;
  basic_string_s0061_a650 left(size_type n) const;
  size_type find(const T* p, size_type position, size_type n) const {
    T* const pBegin = mpBegin;
    T* const pEnd = mpEnd;
    if ((position + n) <= (size_type)(pEnd - pBegin)) {
      const T* const pResult = search(pBegin + position, pEnd, p, p + n);
      if ((pResult != pEnd) || (n == 0)) return (size_type)(pResult - pBegin);
    }
    return (size_type)npos;
  }
  size_type find(const T* p, size_type position = 0) const;
  size_type find(T c, size_type position = 0) const;  // 0x00607580 (char)
  bool empty() const { return (mpBegin == mpEnd); }
  size_type size() const { return (size_type)(mpEnd - mpBegin); }
  T* DoAllocate(size_type n) {
    return (T*)operator new[](n * sizeof(T), "Editor", 0, 0, "EASTL/allocator.h", 0xd1);
  }
  void AllocateSelf() {
    mpBegin = (T*)gEmptyString;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  void AllocateSelfN(size_type n) {
    if (n > 1) {
      mpBegin = DoAllocate(n);
      mpEnd = mpBegin;
      mpCapacity = mpBegin + n;
    } else
      AllocateSelf();
  }
  void RangeInitializeInl(const T* pBegin, const T* pEnd) {
    const size_type n = (size_type)(pEnd - pBegin);
    AllocateSelfN(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
};
}
typedef eastl::basic_string_s0061_a650<char> string8_s0061_a650;
template <> __forceinline string8_s0061_a650& string8_s0061_a650::assign(const char* pBegin, const char* pEnd) throw() {
  return *(string8_s0061_a650*)((::BasicString*)this)->assign(pBegin, pEnd);
}
namespace EA {
template <typename T>
class RefCountVTemplate_s0061_a650 {
 public:
  RefCountVTemplate_s0061_a650() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s0061_a650() {}
  virtual int AddRef() { return ((::C_00768530*)this)->AddRef(); }
  virtual int Release() { return ::FUN_0067da30((char*)this, 0); }
  T mRefCount;
};
}
namespace SP {
namespace Pollen {
class cITransaction_s0061_a650 : public EA::RefCountVTemplate_s0061_a650<int> {
 public:
  virtual ~cITransaction_s0061_a650() {}
};
}
}
namespace SP {
namespace Pollen {
struct FixedPtrVector_s0061_a650 {
  void** mpBegin;
  void** mpEnd;
  void** mpCapacity;
  uint32_t pad[2];
  uint32_t mOverflow;
  uint32_t mBuffer[40];
};
}
}
namespace SP {
namespace Pollen {
class cFeedTransactionBase_s0061_a650 : public cITransaction_s0061_a650 {
 public:
  uint32_t mpFeed;       // +0x8
  uint32_t mFeedType;    // +0xc
  uint32_t mnIntParam;   // +0x10
  uint32_t mnCount;      // +0x14
  uint32_t mUnk18;       // +0x18
  string8_s0061_a650 mStringParam;  // +0x1c
  uint32_t pad28[1];
  FixedPtrVector_s0061_a650 mAssets;  // +0x30
  uint8_t mFlag;           // +0xe8
  cFeedTransactionBase_s0061_a650(uint32_t type, const char* str, uint32_t intParam);  // 0x00618DA0
};
}
}
namespace SP {
namespace Pollen {
class cGetAssetFeedTransaction_s0061_a650 : public cFeedTransactionBase_s0061_a650 {
 public:
  cGetAssetFeedTransaction_s0061_a650(uint32_t lo, uint32_t hi);
};
}
}
namespace SP {
namespace Pollen {
class cGetAssetFeedTransactionEx_s0061_a650 : public cFeedTransactionBase_s0061_a650 {
 public:
  uint64_t mId;        // +0xf0
  string8_s0061_a650 mExtra;      // +0xf8
  cGetAssetFeedTransactionEx_s0061_a650(uint64_t nId);
};
}
}
namespace SP {
namespace Pollen {
}} namespace eastl { extern void* gpEmptyBucketArray[]; } namespace SP { namespace Pollen {  // 0x0154df28
}
}
namespace SP {
namespace Pollen {
struct AssetIDNode {
  uint64_t mValue;
  AssetIDNode* mpNext;
};
struct AssetIDIterator {
  AssetIDNode* mpNode;
  AssetIDNode** mpBucket;
  AssetIDIterator() {}
  explicit AssetIDIterator(AssetIDNode** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
  void increment_bucket() {
    ++mpBucket;
    while (*mpBucket == 0) ++mpBucket;
    mpNode = *mpBucket;
  }
  void increment() {
    mpNode = mpNode->mpNext;
    while (mpNode == 0) mpNode = *++mpBucket;
  }
  uint64_t operator*() const { return mpNode->mValue; }
  AssetIDIterator& operator++() { increment(); return *this; }
};
struct hash_set_u64_s0061_a650 {  // eastl::hash_set<uint64_t>, 0x20 bytes
  AssetIDIterator begin() const {  // 0x00594410 where it is not inlined
    AssetIDIterator i((AssetIDNode**)mpBucketArray);
    if (!i.mpNode) i.increment_bucket();
    return i;
  }
  AssetIDNode* end_node() const { return (AssetIDNode*)mpBucketArray[mnBucketCount]; }
  uint32_t mfRehash;
  void** mpBucketArray;
  uint32_t mnBucketCount;
  uint32_t mnElementCount;
  float mLoadFactor;
  float mGrowFactor;
  uint32_t pad0;
  uint32_t pad1;
  hash_set_u64_s0061_a650() {
    mLoadFactor = 1.0f;
    mGrowFactor = 2.0f;
    mnBucketCount = 1;
    mpBucketArray = eastl::gpEmptyBucketArray;
    mnElementCount = 0;
    pad0 = 0;
  }
};
}
}
namespace SP {
namespace Pollen {
struct OpType_0061a970 {
  int v;
  OpType_0061a970(int x) : v(x) {}
};
struct AtomDocument_s005419c0;
class cEditFeedTransaction_s0061_a650 : public cITransaction_s0061_a650 {
 public:
  AtomDocument_s005419c0* mpFeed;  // +0x8
  OpType_0061a970 mOpType; // +0xc
  string8_s0061_a650 mFeedURI;        // +0x10
  string8_s0061_a650 mFeedDescription;  // +0x20
  hash_set_u64_s0061_a650 mAssetsToAdd;     // +0x30
  hash_set_u64_s0061_a650 mAssetsToRemove;  // +0x50
  cEditFeedTransaction_s0061_a650(int opType);
  bool ConstructRequest(EA::Internet::UTFHTTPRequest** ppRequest);  // 0x0061d960
};
}
}
namespace SP {
namespace Pollen {
class cUserMatchTransaction_s0061_a650 : public cITransaction_s0061_a650 {
 public:
  uint32_t mpFeed;    // +0x8
  uint64_t mAssetID;  // +0x10
  uint32_t mnCount;   // +0x18
  bool ConstructRequest(void** ppRequest);
};
}
}
namespace SP {
namespace Pollen {
typedef eastl::VectorBase<SP::Feed::FeedDescription, eastl::sp_vector_allocator> FeedList;
struct HandshakeDataRetail : public SP::Feed::HandshakeData {  // retail adds one field to the development build's record
  int mnField20;  // +0x20
};
}} namespace s00545220 { namespace SP { namespace Feed { using namespace ::SP::Pollen; class HandshakeParser_s00545220 : public EA::RefCountVTemplate<int>, public EA::IO::IStream {  // see SPBake/SPFeedXml.cpp
 public:
  HandshakeParser_s00545220();  // 0x005453c0
  virtual ~HandshakeParser_s00545220();
  virtual int AddRef();
  virtual int Release();
  virtual unsigned int GetType() const;
  virtual int GetAccessFlags() const;
  virtual int GetState() const;
  virtual bool Close();
  virtual size_type GetSize() const;
  virtual bool SetSize(size_type size);
  virtual long GetPosition(EA::IO::PositionType positionType) const;
  virtual bool SetPosition(long position, EA::IO::PositionType positionType);
  virtual size_type GetAvailable() const;
  virtual size_type Read(void* pData, size_type nSize);
  virtual bool Flush();
  virtual bool Write(const void* pData, size_type nSize);
  bool SetLists(FeedList* pMyFeeds, FeedList* pSubscriptions, FeedList* pList28, HandshakeDataRetail* pData);  // 0x00545620
  bool Open();                                                                                               // 0x00545710
  uint32_t mParserState[16];
}; }}} namespace SP { namespace Pollen { using ::s00545220::SP::Feed::HandshakeParser_s00545220;
class cHandshakeTransaction_s0061_a650 : public cITransaction_s0061_a650 {
 public:
  FeedList* mpMyFeeds;                 // +0x08
  FeedList* mpSubscriptions;           // +0x0c
  FeedList* mpThirdFeeds;              // +0x10
  FeedList mLocalMyFeeds;              // +0x14
  FeedList mLocalSubscriptions;        // +0x28
  FeedList mLocalThirdFeeds;           // +0x3c
  HandshakeDataRetail mHandshakeData;  // +0x50
  string8_s0061_8150 mUser;            // +0x78
  string8_s0061_8150 mPass;            // +0x88
  string8_s0061_8150 mProductCode;     // +0x98
  bool ConstructRequest(EA::Internet::UTFHTTPRequest** ppRequest);  // 0x0061ad70
};
// the installed add-on packs: their ids and names
template <typename T>
struct AddOnVector {  // eastl::vector<T, sp_vector_allocator>; the element count sits in the word before the data
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  uint32_t mAllocator[2];
  AddOnVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~AddOnVector() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
  bool empty() const { return mpBegin == mpEnd; }
  T& operator[](uint32_t n) { return mpBegin[n]; }
};
typedef AddOnVector<uint32_t> AddOnIDs;
}} struct WString_s00849f70;
struct WStringVector { void DestroyValues(WString_s00849f70* first, WString_s00849f70* last); };  // 0x0084aad0
namespace SP { namespace Pollen {
struct AddOnNames : public AddOnVector<eastl::string16> {
  ~AddOnNames() { DoDestroyValues(mpBegin, mpEnd); }
  __forceinline void DoDestroyValues(eastl::string16* first, eastl::string16* last) { ((::WStringVector*)this)->DestroyValues((::WString_s00849f70*)first, (::WString_s00849f70*)last); }  // 0x0084aad0
};
extern "C" void Iterate2(AddOnNames* names, AddOnIDs* ids);  // 0x00687a20
}
}
// ---- items of slice s0061a650 end

// ---- items of slice s0061b3b0 begin (TODO(rewrite): local stubs, replace by canonical classes)

// HAND-ADDED (agent, 2026-11-22): local stubs for the 5 s0061b3b0 rows of batch mig41 entry 851
// (0061bc50/0061be80/0061bf50/0061c070/0061c280).  The tool cannot re-apply s0061b3b0 (its kept items
// create SP::Pollen::EA/SP::Pollen::eastl and the module TU stops compiling), so these were spliced in
// from the tool's own rewritten bodies; see work/migrate/report_s0061b3b0_SPPollinatorTransactions.md.
extern "C" char g_13ec458[];
extern "C" char g_13fc854[];
namespace SP {
namespace Pollen {
struct String8S {
  char* mpBegin;         // +0x00
  char* mpEnd;           // +0x04
  char* mpCapacity;      // +0x08
  unsigned int mAlloc;   // +0x0c
  String8S() : mpBegin(gEmptyString), mpEnd(gEmptyString), mpCapacity(gEmptyString + 1) {}
  String8S(const char* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { range_init(p); }
  void range_init(const char* p);      // 0x0057cc10
  void sprintf(const char* fmt, ...);  // 0x00472fe0
  void assign(const char* b, const char* e);      // 0x00454cb0
  void append_sprintf(const char* fmt, ...);      // 0x005f9450
  void clear() {
    if (mpBegin != mpEnd) {
      *mpBegin = 0;
      mpEnd = mpBegin;
    }
  }
};
}
}
namespace SP {
namespace Pollen {
struct String16S {
  char* mpBegin;         // +0x00
  char* mpEnd;           // +0x04
  char* mpCapacity;      // +0x08
  unsigned int mAlloc;   // +0x0c
  String16S() : mpBegin(gEmptyString), mpEnd(gEmptyString), mpCapacity(gEmptyString + 2) {}
};
}
}
namespace SP {
namespace Pollen {
struct FixedVectorAllocator {
  unsigned int mOverflowAllocator;  // +0x00
  void* mpPoolBegin;                // +0x04
};
}
}
namespace SP {
namespace Pollen {
struct FixedString8 {
  char* mpBegin;          // +0x00
  char* mpEnd;            // +0x04
  char* mpCapacity;       // +0x08
  FixedVectorAllocator mAllocator;  // +0x0c
  FixedString8(const FixedString8& x);   // 0x00618af0
  void assign(const char* b, const char* e);  // 0x0060a2c0
  void swap(FixedString8& x);                 // 0x0061bc50
  void set_capacity(unsigned int n);          // 0x0061c280
};
}
}
__forceinline void string8::SetCapacity(size_type n) { ((SP::Pollen::FixedString8*)this)->set_capacity(n); }
namespace SP {
namespace Pollen {
struct Rec70 {  // 0x70-byte record with out-of-line ctor/dtor
  unsigned int m0, m4, m8;
  unsigned char pad[0x70 - 12];
  Rec70();   // 0x00549500
  ~Rec70();  // 0x00547840
};
}
}
namespace SP {
namespace Pollen {
struct Vec70S {  // 0x14-byte eastl::vector<T, sp_allocator> header
  void* mpBegin;     // +0x00
  void* mpEnd;       // +0x04
  void* mpCapacity;  // +0x08
  unsigned int mStateC;
  unsigned int mState10;
  Vec70S() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
}
}
namespace SP {
namespace Pollen {
struct U64VecHeader {  // fixed_vector_u64: begin/end/capacity pointers
  char* mpBegin; char* mpEnd; char* mpCapacity;
  char* DoRealloc_005968b0(unsigned int n, const char* first, const char* last);  // 0x005968b0
  U64VecHeader& Assign(const U64VecHeader& x);  // 0x0061c070
};
}
}
namespace SP {
namespace Pollen {

}
}
namespace SP {
namespace Pollen {
class cContentValidationTransaction {
 public:
  unsigned int* mVtbl;   // +0x00
  unsigned int mPad4;    // +0x04
  void* mp8;             // +0x08
  void* mpC;             // +0x0c
  void* mp10;            // +0x10
  Vec70S mVec14;         // +0x14
  Vec70S mVec28;         // +0x28
  Vec70S mVec3c;         // +0x3c
  String16S mStr50;      // +0x50
  unsigned int mPad60[6];// +0x60
  String8S mStr78;       // +0x78
  String8S mStr88;       // +0x88
  String8S mStr98;       // +0x98

  cContentValidationTransaction(const char* a, const char* b, int c, void* d, void* e, void* f);
  void Destroy();  // 0x0061bf50
};
}
}
namespace SP {
namespace Pollen {
struct sTimedRec_s0061_b3b0 {
  char pad[0x30];
  int64_t mTime;  // +0x30
  char pad2[0x118 - 0x38];
};
}
}
namespace SP {
namespace Pollen {
struct sTimedOwner_s0061_b3b0 {
  char pad[0x60];
  sTimedRec_s0061_b3b0* mpTable;
};
}
}
namespace SP {
namespace Pollen {
struct TimeGreater_s0061_b3b0 {
  sTimedOwner_s0061_b3b0* mpOwner;
  bool operator()(unsigned int a, unsigned int b) const {
    return mpOwner->mpTable[a].mTime > mpOwner->mpTable[b].mTime;
  }
};
}
}
namespace SP {
namespace Pollen {
const unsigned int& median(const unsigned int& a, const unsigned int& b, const unsigned int& c,
                           TimeGreater_s0061_b3b0 compare);  // 0x006168a0
}
}
namespace SP {
namespace Pollen {
unsigned int* get_partition(unsigned int* first, unsigned int* last, unsigned int pivot,
                            TimeGreater_s0061_b3b0 compare);  // 0x006189e0
}
}
namespace SP {
namespace Pollen {
void partial_sort(unsigned int* first, unsigned int* middle, unsigned int* last, TimeGreater_s0061_b3b0 compare);
}
}
namespace SP {
namespace Pollen {
bool PollenRequestHelper(void* self, void* arg);
}
}
namespace SP {
namespace Pollen {
struct FeedReverseIterator {
  FeedDescription* mpCurrent;
  explicit FeedReverseIterator(FeedDescription* pCurrent) : mpCurrent(pCurrent) {}
  FeedReverseIterator(const FeedReverseIterator& other) : mpCurrent(other.mpCurrent) {}
  int operator-(const FeedReverseIterator& other) const { return other.mpCurrent - mpCurrent; }
  FeedReverseIterator operator+(int n) const { return FeedReverseIterator(mpCurrent - n); }
};
struct FeedCopyIterator {
  FeedDescription* mpCurrent;
  FeedCopyIterator(const FeedCopyIterator& other) : mpCurrent(other.mpCurrent) {}
};
struct NontrivialFeedCopyTag {};
FeedCopyIterator UninitializedCopyFeeds(FeedReverseIterator first, FeedReverseIterator last,
                                      FeedDescription* destination, NontrivialFeedCopyTag); // 0x006195d0
inline FeedCopyIterator UninitializedCopyFeeds(FeedReverseIterator first, FeedReverseIterator last,
                                             FeedDescription* destination)
{
  NontrivialFeedCopyTag tag;
  return UninitializedCopyFeeds(first, last, destination, tag);
}
FeedDescription* CopyFeedRange(FeedReverseIterator first, FeedReverseIterator last, FeedDescription* destination);  // 0x00619650
inline FeedDescription* CopyFeeds(FeedReverseIterator first, FeedReverseIterator last, FeedDescription* destination)
{
  return CopyFeedRange(first, last, destination);
}
struct FeedDescriptionVector {
  FeedDescription* mpBegin;
  FeedDescription* mpEnd;
  FeedDescription* mpCapacity;
  void DoDestroyValues(FeedDescription* first, FeedDescription* last);  // 0x0060e910
  void DoAssign(FeedReverseIterator first, FeedReverseIterator last, NontrivialFeedCopyTag);  // 0x0061c610
  unsigned mAllocator[2];
  FeedDescription* AllocateAndCopy(unsigned count, FeedReverseIterator first, FeedReverseIterator last);
};
}
}
// ---- items of slice s0061b3b0 end

// ---- items of slice s0061c350 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
struct ICoreAllocator;
void* operator new(unsigned int size, int alignment, const char* name, ICoreAllocator* pAllocator);
namespace eastl {
class allocator_s0061_c350 { public:
  allocator_s0061_c350() {}
};
}
namespace eastl {
template <typename T>
inline unsigned int CharStrlen_s0061_c350(const T* p) {
  const T* pCurrent = p;
  while (*pCurrent) ++pCurrent;
  return (unsigned int)(pCurrent - p);
}
}
namespace eastl {
template <typename T, typename A = allocator_s0061_c350>
struct basic_string_s0061_c350 {
  typedef unsigned int size_type;
  enum { npos = -1 };
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  A mAllocator;

  basic_string_s0061_c350() : mpBegin(0), mpEnd(0), mpCapacity(0) {
    mpBegin = (T*)gEmptyString;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  basic_string_s0061_c350(const T* pBegin, const T* pEnd, const A& allocator_s0061_c350)
      : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(allocator_s0061_c350) {
    RangeInitialize(pBegin, pEnd);
  }
  struct CtorSprintf {};
  basic_string_s0061_c350(CtorSprintf, const T* pFormat, ...);  // 0x00473020 (wchar_t), 0x00472f50 (char)
  basic_string_s0061_c350& sprintf(const T* pFormat, ...);       // 0x00472fe0 (char)
  // (out of line at 0x0057cb10 elsewhere; this TU inlines it with AllocateSelf expanded)
  basic_string_s0061_c350(const basic_string_s0061_c350& x) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(x.mAllocator) {
    RangeInitializeInl(x.mpBegin, x.mpEnd);
  }
  ~basic_string_s0061_c350() { DeallocateSelf(); }

  void DeallocateSelf() {
    if ((mpCapacity - mpBegin) > 1)
      DoFree(mpBegin, mpCapacity - mpBegin);
  }
  void DoFree(T* p, size_type) {
    if (p) operator delete[](p);
  }
  void AllocateSelf(size_type n);  // 0x00475ab0 (char)
  void RangeInitialize(const T* pBegin, const T* pEnd) {
    const size_type n = (size_type)(pEnd - pBegin);
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
  static T* CharStringUninitializedCopy(const T* pSource, const T* pSourceEnd, T* pDestination) {
    memmove(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(T));
    return pDestination + (pSourceEnd - pSource);
  }
  size_type length() const { return (size_type)(mpEnd - mpBegin); }
  const T* c_str() const { return mpBegin; }
  void clear() {
    if (mpBegin != mpEnd) {
      *mpBegin = 0;
      mpEnd = mpBegin;
    }
  }
  basic_string_s0061_c350& assign(const T* pBegin, const T* pEnd);  // 0x00454cb0 (char), 0x00423650 (wchar_t)
  basic_string_s0061_c350& operator=(const T* p);  // 0x005c3d90 (wchar_t)
  basic_string_s0061_c350& assign(const T* p) { return assign(p, p + CharStrlen_s0061_c350(p)); }
  basic_string_s0061_c350& append(const T* pBegin, const T* pEnd);  // 0x00455d60 (char)
  basic_string_s0061_c350& append(const basic_string_s0061_c350& x) { return append(x.mpBegin, x.mpEnd); }
  basic_string_s0061_c350& operator=(const basic_string_s0061_c350& x) {
    if (&x != this) assign(x.mpBegin, x.mpEnd);
    return *this;
  }
  basic_string_s0061_c350& replace(size_type position, size_type n, const T* p);  // 0x005f8f80 (wchar_t)
  void Trim();                                                       // 0x00606e60 (wchar_t)

  static int compare(const T* pBegin1, const T* pEnd1, const T* pBegin2, const T* pEnd2) {
    const int n1 = (int)(pEnd1 - pBegin1);
    const int n2 = (int)(pEnd2 - pBegin2);
    const int nMin = min_alt(n1, n2);
    const int cmp = Compare(pBegin1, pBegin2, (size_type)nMin);
    return (cmp != 0 ? cmp : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0)));
  }
  int compare(const T* p) const;
  basic_string_s0061_c350 substr(size_type position, size_type n) const;
  basic_string_s0061_c350 left(size_type n) const;
  size_type find(const T* p, size_type position, size_type n) const {
    T* const pBegin = mpBegin;
    T* const pEnd = mpEnd;
    if ((position + n) <= (size_type)(pEnd - pBegin)) {
      const T* const pResult = search(pBegin + position, pEnd, p, p + n);
      if ((pResult != pEnd) || (n == 0)) return (size_type)(pResult - pBegin);
    }
    return (size_type)npos;
  }
  size_type find(const T* p, size_type position = 0) const;
  size_type find(T c, size_type position = 0) const;  // 0x00607580 (char)
  bool empty() const { return (mpBegin == mpEnd); }
  size_type size() const { return (size_type)(mpEnd - mpBegin); }
  T* DoAllocate(size_type n) {
    return (T*)operator new[](n * sizeof(T), "Editor", 0, 0, "EASTL/allocator.h", 0xd1);
  }
  void AllocateSelf() {
    mpBegin = (T*)gEmptyString;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  void AllocateSelfN(size_type n) {
    if (n > 1) {
      mpBegin = DoAllocate(n);
      mpEnd = mpBegin;
      mpCapacity = mpBegin + n;
    } else
      AllocateSelf();
  }
  void RangeInitializeInl(const T* pBegin, const T* pEnd) {
    const size_type n = (size_type)(pEnd - pBegin);
    AllocateSelfN(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
};
}
typedef eastl::basic_string_s0061_c350<char> string8_s0061_c350;
template <> __forceinline string8_s0061_c350& string8_s0061_c350::assign(const char* pBegin, const char* pEnd) {
  return *(string8_s0061_c350*)((::BasicString*)this)->assign(pBegin, pEnd);
}
template <> __forceinline string8_s0061_c350& string8_s0061_c350::append(const char* pBegin, const char* pEnd) {
  return *(string8_s0061_c350*)((::BasicString*)this)->append(pBegin, pEnd);
}
typedef eastl::basic_string_s0061_c350<wchar_t> string16_s0061_c350;
namespace EA {
template <typename T>
class RefCountVTemplate_s0061_c350 {
 public:
  RefCountVTemplate_s0061_c350() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s0061_c350() {}
  virtual int AddRef() { return ((::C_00768530*)this)->AddRef(); }
  virtual int Release() { return ::FUN_0067da30((char*)this, 0); }
  T mRefCount;
};
}
namespace EA {
namespace Messaging {
class IHandler_s0061_c350 {
 public:
  virtual ~IHandler_s0061_c350() {}
  virtual bool HandleMessage(uint32_t messageID, void* pMessage) = 0;
};  // namespace Messaging
}
}
namespace EA {
}
namespace SP {
namespace Pollen {
class cITransaction_s0061_c350 : public EA::RefCountVTemplate_s0061_c350<int> {
 public:
  virtual ~cITransaction_s0061_c350() {}
};
}
}
namespace SP {
namespace Pollen {
struct FixedPtrVector_s0061_c350 {
  void** mpBegin;
  void** mpEnd;
  void** mpCapacity;
  uint32_t pad[2];
  uint32_t mOverflow;
  void* mBuffer[40];
  FixedPtrVector_s0061_c350() : mpBegin(mBuffer), mpEnd(mBuffer), mpCapacity(mBuffer + 40), mOverflow(0) {}
  FixedPtrVector_s0061_c350& operator=(const FixedPtrVector_s0061_c350& x);  // 0x0061c070
  uint32_t size() const { return (uint32_t)((uint64_t*)mpEnd - (uint64_t*)mpBegin); }
  uint64_t& operator[](uint32_t n) { return ((uint64_t*)mpBegin)[n]; }
  uint64_t* DoRealloc(unsigned int n, const uint64_t* pFirst, const uint64_t* pLast);  // 0x005968b0 (fixed_vector_u64::DoRealloc)
};
}
}
namespace SP {
namespace Pollen {
struct AtomDocument_s005419c0;
class cFeedTransactionBase_s0061_c350 : public cITransaction_s0061_c350 {
 public:
  AtomDocument_s005419c0* mpFeed;  // +0x8
  uint32_t mFeedType;      // +0xc
  uint32_t mnIntParam;     // +0x10
  uint32_t mnCount;        // +0x14
  uint32_t mUnk18;         // +0x18
  string8_s0061_c350 mStringParam;    // +0x1c
  uint32_t pad28[1];
  FixedPtrVector_s0061_c350 mAssets;  // +0x30
  uint8_t mFlag;           // +0xe8
  cFeedTransactionBase_s0061_c350(uint32_t type, const FixedPtrVector_s0061_c350& assets);
  virtual ~cFeedTransactionBase_s0061_c350();
};
}
}
namespace SP {
namespace Pollen {
class cGetAssetFeedTransaction_s0061_c350 : public cFeedTransactionBase_s0061_c350 {
 public:
  cGetAssetFeedTransaction_s0061_c350(const FixedPtrVector_s0061_c350& assets);
  virtual ~cGetAssetFeedTransaction_s0061_c350();
  bool ConstructRequest(EA::Internet::UTFHTTPRequest** ppRequest);  // 0x0061d380
  bool HandleResult(int code, void* result, struct Deque* queue);  // 0x0061cf60 (SP::Pollen::cGetAssetFeedTransaction::HandleResult)
};
}
}
namespace SP {
namespace Pollen {
class cEditFeedTransaction_s0061_c350 : public cFeedTransactionBase_s0061_c350 {
 public:
  bool HandleResult(int code, void* result, struct Deque* queue);
};
}
}
namespace SP {
namespace Pollen {
#define VFN(o, off, R, args) ((R (__thiscall*)args)(*(void***)(o))[(off) / 4])
}
}
namespace SP {
namespace Pollen {
#define I(p, off) (*(int*)((char*)(p) + (off)))
}
}
namespace SP {
namespace Pollen {
#define U(p, off) (*(unsigned*)((char*)(p) + (off)))
}
}
namespace SP {
namespace Pollen {
#define PI(p, off) (*(void**)((char*)(p) + (off)))
}
}
namespace SP {
namespace Pollen {
}
}
namespace SP {
namespace Pollen {
}
}
namespace SP {
namespace Pollen {
struct cAssetCache {
  void AddAsset(unsigned a, unsigned b, void* variantMap);    // 0x614280
};
}
}
namespace SP {
namespace Pollen {
struct cPollenMgr {
  virtual void v0();
  virtual void Notify(unsigned id, void* data);               // +4
  char pad[0x54];
  SP::Pollen::PollinatorAssetDirectory* mpDirectory;                               // +0x58
  cAssetCache* mpCache;                                       // +0x5c
};
}
}
namespace SP {
namespace Pollen {
extern "C" cPollenMgr* Pollinator_0067cb30() throw(...);                                   // 0x67cb30
}
}
namespace SP {
namespace Pollen {
}
}
namespace SP {
namespace Pollen {
}
}
namespace SP {
namespace Pollen {
extern "C" void* IDGenerator_0067de60() throw(...);                                          // 0x67de60
}
}
namespace SP {
namespace Pollen {
struct Deque { void Push(void* tx, int addref); };            // 0x60eaf0 deque<TransactionPtr,64>::PushSlow
}
}
namespace SP {
namespace Pollen {
typedef ::SP::Feed::FeedDescription FeedDescription_s0061_c350;  // SP/Feed/FeedDescription.h
}
}
namespace SP {
namespace Pollen {
int FillFeedInfo(void* feed, FeedDescription_s0061_c350* out);          // 0x618c70, cdecl
}
}
namespace SP {
namespace Pollen {
struct DateTimeLike { void Set(int now); };                   // 0x92e3d0
}
}
namespace SP {
namespace Pollen {
struct FDVec {
  FeedDescription_s0061_c350* mpBegin;
  FeedDescription_s0061_c350* mpEnd;
  FeedDescription_s0061_c350* mpCapacity;
  FeedDescription_s0061_c350* AllocCopy(unsigned n, FeedDescription_s0061_c350* a, FeedDescription_s0061_c350* b);           // 0x61c220
  void DestructRange(FeedDescription_s0061_c350* newEnd, FeedDescription_s0061_c350* oldEnd);                      // 0x60e910
  // third argument: the iterator-tag slot (ignored, but it makes both ret 0xc)
  void Assign(FeedDescription_s0061_c350* first, FeedDescription_s0061_c350* last, int tag);
};
}
}
namespace SP {
namespace Pollen {
extern "C" FeedDescription_s0061_c350* FUN_0060ee50(FeedDescription_s0061_c350* first, FeedDescription_s0061_c350* last, FeedDescription_s0061_c350* dest) throw(...);              // 0x60ee50
}
}
namespace SP {
namespace Pollen {
extern "C" void FUN_00619610(FeedDescription_s0061_c350** out, FeedDescription_s0061_c350* a, FeedDescription_s0061_c350* b, FeedDescription_s0061_c350* c, FeedDescription_s0061_c350* d) throw(...);        // 0x619610
}
}
namespace SP {
namespace Pollen {
static __forceinline void DestroyAndFree(FDVec* v) {
  FeedDescription_s0061_c350* b = v->mpBegin;
  FeedDescription_s0061_c350* e = v->mpEnd;
  for (; b < e; ++b) b->~FeedDescription();
  void* p = v->mpBegin;
  if (p && ((int*)p)[-1]) operator delete[](p);
}
}
}
namespace SP {
namespace Pollen {
class cAssetMetadata_s0061_c350 { public:
  cAssetMetadata_s0061_c350();                                                    // 0x550450
  virtual void AddRef();
  virtual void Release();
  bool UpdateFromEntry(void* entry, void* feedInfo);                   // 0x551ba0
  bool GetCreatureName(EA::ResourceMan::Key* out, void* entry, void* feedInfo);        // 0x550da0
  int FUN_005508e0();                                                  // 0x5508e0
};
}
}
namespace SP {
namespace Pollen {
extern "C" bool IsBakeableType(void* list, int a) throw(...);                                  // 0x4bbe20 (cSPAssetDataList::IsBakeableType)
}
}
namespace SP {
namespace Pollen {
struct TxA { TxA* Init(EA::ResourceMan::Key key, cAssetMetadata_s0061_c350* md, void* feed, void* entry, int flag); };   // 0x6163e0 (thiscall, key by value)
}
}
namespace SP {
namespace Pollen {
struct TxB { TxB* Init(EA::ResourceMan::Key* key, void* feed, void* entry); };         // 0x616300
}
}
namespace SP {
namespace Pollen {
}
}
namespace SP {
namespace Pollen {
}
}
namespace SP {
namespace Pollen {
struct TxC { TxC* Init(int a, unsigned b, unsigned c, void* d); };      // 0x618d40
}
}
namespace SP {
namespace Pollen {
extern "C" void* FUN_006158b0(unsigned size) throw(...);                                        // 0x6158b0
}
}
namespace SP {
namespace Pollen {
}} struct AssetIDSet; struct string8_s0061_7130; void __cdecl RemoveFeedFromAll(AssetIDSet& assets, const string8_s0061_7130& feedID); namespace SP { namespace Pollen { using ::RemoveFeedFromAll;                              // 0x6175c0 cdecl
}
}
namespace SP {
namespace Pollen {
struct FeedDocRef_s0061_d240 {
  AtomDocument* mp;
  FeedDocRef_s0061_d240(AtomDocument* p) : mp(p) {}
  ~FeedDocRef_s0061_d240() { if (mp) mp->Release(); }
};
struct AtomEntryVec_s0061_d240 {
  AtomEntry* mpBegin;
  AtomEntry* mpEnd;
  AtomEntry* mpCapacity;
  AtomEntryVec_s0061_d240() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  static void DestroyRange(AtomEntry* first, AtomEntry* last) {
    for (; first < last; ++first) first->Destruct();
  }
  ~AtomEntryVec_s0061_d240() {
    DestroyRange(mpBegin, mpEnd);
    if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
  }
};
struct AtomDocument_s005419c0 : public cITransaction_s0061_c350 {
 public:
  string8_s0061_c350 mS8;            // +0x08
  uint32_t pad18;
  string16_s0061_c350 mS1c;          // +0x1c
  string16_s0061_c350 mS2c;          // +0x2c
  uint32_t pad3c;
  uint32_t m40, m44, m48;
  FeedDocRef_s0061_d240 m4c;         // +0x4c
  string8_s0061_c350 mS50;           // +0x50
  AtomEntryVec_s0061_d240 mEntries;  // +0x60
  uint32_t pad6c, pad70;
  uint8_t m74;
  string16_s0061_c350 mS78;          // +0x78
  AtomDocument_s005419c0();
  virtual ~AtomDocument_s005419c0();
};
}
}
// ---- items of slice s0061c350 end

// ---- items of slice s0061d240 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(memmove)
namespace EA {
template <typename T>
class RefCountVTemplate_s0061_d240 {
 public:
  RefCountVTemplate_s0061_d240() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s0061_d240() {}
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
namespace SP {
namespace Pollen {
class cITransaction_s0061_d240 : public EA::RefCountVTemplate_s0061_d240<int> {
 public:
  virtual ~cITransaction_s0061_d240() {}
};
}
}
namespace SP {
namespace Pollen {
struct IRefObject {
  virtual int slot0();    // +0
  virtual int AddRef();   // +4
  virtual int Release();  // +8
};
}
}
namespace SP {
namespace Pollen {
struct RefObject {
  IRefObject* mpObject;
  RefObject(IRefObject* p);
};
}
}
namespace SP {
namespace Pollen {
}
}
namespace SP {
namespace Pollen {
struct FDIter_s0061_d240 {
  FeedDescription_s0061_c350* mp;
  FDIter_s0061_d240(FeedDescription_s0061_c350* p) : mp(p) {}
  FDIter_s0061_d240(const FDIter_s0061_d240& x) : mp(x.mp) {}
};
struct FDTag_s0061_d240 { FDTag_s0061_d240() {} };  // empty eastl tag passed by value (its slot is a dead parameter slot)
struct FDVecIter_s0061_d240 {
  FeedDescription_s0061_c350* mpBegin;
  FeedDescription_s0061_c350* mpEnd;
  FeedDescription_s0061_c350* mpCapacity;
  void AssignBackward(FDIter_s0061_d240 last, FDIter_s0061_d240 first, FDTag_s0061_d240 tag);  // 0x0061c610
  void Assign(FeedDescription_s0061_c350* first, FeedDescription_s0061_c350* last, FDTag_s0061_d240 tag);  // 0x0061c760
};
class cHandshakeTransaction_s0061_d240 : public cITransaction_s0061_d240 {
 public:
  FDVecIter_s0061_d240* mpFeedsA;      // +0x08
  FDVecIter_s0061_d240* mpFeedsB;      // +0x0c
  FDVecIter_s0061_d240* mpFeedsC;      // +0x10
  FeedDescription_s0061_c350* mpA14;   // +0x14
  FeedDescription_s0061_c350* mpA18;   // +0x18
  uint8_t pad1c[0x28 - 0x1c];
  FeedDescription_s0061_c350* mpB28;   // +0x28
  FeedDescription_s0061_c350* mpB2c;   // +0x2c
  uint8_t pad30[0x3c - 0x30];
  FeedDescription_s0061_c350* mpC3c;   // +0x3c
  FeedDescription_s0061_c350* mpC40;   // +0x40
  uint8_t pad44[0x70 - 0x44];
  bool HandleResult(int code, void* result, void* queue);
};
}
}
namespace SP {
namespace Pollen {
// Feed documents carry an intrusive reference count that is not atomic.
static inline int ReleaseFeed(AtomDocument_s005419c0* pDocument) {
  const int nRefCount = pDocument->mRefCount;
  pDocument->mRefCount = nRefCount - 1;
  if (nRefCount - 1 == 0) {
    pDocument->mRefCount = 1;
    delete pDocument;
  }
  return nRefCount;
}
// Points a transaction at a new feed document.
static inline void SetFeed(AtomDocument_s005419c0*& feed, AtomDocument_s005419c0* pDocument) {
  if (pDocument != feed) {
    AtomDocument_s005419c0* const pOld = feed;
    if (pDocument) ++pDocument->mRefCount;
    feed = pDocument;
    if (pOld) ReleaseFeed(pOld);
  }
}
}} namespace s005419c0 { namespace SP { namespace Feed { using namespace ::SP::Pollen; class AtomParserStream : public EA::RefCountVTemplate<int>, public EA::IO::IStream {  // SP::Feed::AtomParser
 public:
  AtomParserStream();  // 0x00541d10
  virtual ~AtomParserStream();
  virtual int AddRef();
  virtual int Release();
  bool SetDocument(AtomDocument_s005419c0* pDocument);  // 0x00541fc0
  bool Open();                                         // 0x005420c0
  uint32_t mParserState[13];
}; }}} namespace SP { namespace Pollen { using ::s005419c0::SP::Feed::AtomParserStream;
class IConfigValues {  // SP::cIConfigManager, as far as it is used here
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11)
  virtual int GetValue(uint32_t id);  // +0x30
};
class RequestTime {  // EA::DateTime::DateTime with the constructors retail inlines
 public:
  __int64 mnSeconds;
  explicit RequestTime(__int64 nSeconds) : mnSeconds(nSeconds) {}
  explicit RequestTime(EA::DateTime::TimeFrame timeFrame) { Set(timeFrame); }
  int GetParameter(EA::DateTime::Parameter parameter) const;  // 0x0092df80
  void Set(EA::DateTime::TimeFrame timeFrame) { ((EA::DateTime::DateTime*)this)->Set(timeFrame); }                // 0x0092e3d0
  void AddHeaderEntryFieldV(EA::DateTime::Parameter parameter, int amount);    // 0x0092e470
};
template <int kCapacity>
struct FixedText {  // eastl::fixed_string<char, kCapacity>
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  uint32_t mOverflowAllocator;
  char* mpPoolBegin;
  char mBuffer[kCapacity];
  FixedText() {
    mpPoolBegin = mBuffer;
    mpBegin = mpEnd = mBuffer;
    mpCapacity = mBuffer + kCapacity;
    mBuffer[0] = 0;
  }
  ~FixedText() { DeallocateSelf(); }
  void DeallocateSelf();  // 0x00919a40
  FixedText& sprintf(const char* pFormat, ...);  // 0x00619510
};
typedef FixedText<20> NumberText;
typedef FixedText<24> TimeText;
typedef FixedText<60> FeedText;
template <>
inline void FixedText<60>::DeallocateSelf() {
  if ((mpCapacity - mpBegin) > 1) {
    if (mpBegin && mpBegin != mpPoolBegin) operator delete[](mpBegin);
  }
}
}
}
// ---- items of slice s0061d240 end

// @ 0x00615d30
cAssetUploadTransaction::cAssetUploadTransaction(cAssetMetadata_s0061_4f20* m, cAssetDirectory_s0061_4f20* dir, bool a, bool b, unsigned n)
: mKey(), mpAssetMetadata(m), mpAssetDir(dir), mnNextAssetID((u64)-1), mbA(a), mbB(b), mnRetries(n)
{
    if (mpAssetMetadata) {
        mKey = *((ResourceKey*)((S_005507c0*)mpAssetMetadata)->f());
        mpAssetMetadata->AddRef();
    }
}

// @ 0x00615db0
void cModelUploadTransaction_s0061_4f20::OnFailure()
{    mpAssetMetadata->Fn551240(&mKey, mpAssetMetadata->Fn414e10(mpAssetMetadata->Fn5508c0(0, mpAssetMetadata->Fn5507e0(0))));
    cAssetMetadata_s0061_4f20* m = mpAssetMetadata;
    cAssetMetadata_s0061_4f20* x = m ? (cAssetMetadata_s0061_4f20*)m->Cast(0x2269ed1) : 0;
    void* db = EA::ResourceMan::GetManager()->FindDatabase(*(const EA::ResourceMan::Key*)((ResourceKey*)((char*)x + 8)));
    EA::ResourceMan::GetManager()->WriteResource((EA::ResourceMan::Resource *)x, 0, (EA::ResourceMan::Database *)db, 0, 0);
    FUN_006ac0a0(10, (CacheHolder*)x);
    FUN_006ad010((char*)x);
    ((cImportExportView*)GetImportExport())->UpdateExportThumb(((ResourceKey*)((S_005507c0*)mpAssetMetadata)->f()));
}

// @ 0x00615e50
cModelUploadTransaction_s0061_4f20::cModelUploadTransaction_s0061_4f20(cAssetMetadata_s0061_4f20* m, cAssetDirectory_s0061_4f20* dir, bool a, bool b, unsigned n)
: mKey(), mpAssetMetadata(m), mpAssetDir(dir), mnNextAssetID((u64)-1), mbA(a), mbB(b), mnRetries(n), mbDone(false)
{
    if (mpAssetMetadata) {
        mKey = *((ResourceKey*)((S_005507c0*)mpAssetMetadata)->f());
        mpAssetMetadata->AddRef();
    }
}

// @ 0x00615ed0
bool cModelUploadTransaction_s0061_4f20::HandleResult(int err, cHttpResult* r, cTransactionQueue_s0061_4f20* q)
{
    bool result = false;
    RefPtr<IFactory>* pRef = 0;
    if (err != 0 && !r) {
        // no response object: go straight to the failure path
    } else if (err != 0) {
        pRef = (RefPtr<IFactory>*)((char*)r + 0xf3c);
        if (pRef->p) ((void (__thiscall*)(void*))(*(void***)pRef->p)[6])(pRef->p);
    } else {
        pRef = (RefPtr<IFactory>*)((char*)r + 0xf3c);
        SP::Pollen::cServerResponse_s0061_4050* o = pRef->p ? (SP::Pollen::cServerResponse_s0061_4050*)((char*)pRef->p - 8) : 0;
        EA::IO::IStream_s0061_4f20* s = (EA::IO::IStream_s0061_4f20*)((char*)o + 8);
        int state = s->GetState();
        s->Close();
        if (state == 0) {
            int code = o->mnReturnCode;
            const wchar_t* idText = ((SP::Pollen::cServerResponse_s0061_4050*)o)->GetField(L"next-id");
            if (idText)
                mnNextAssetID = FUN_0092d710(idText, 0, 10);
            result = true;
            if (code != 0) {
                if (mnRetries < 3) {
                    mpAssetMetadata->SetServerID(mnNextLo, mnNextHi);
                    SP::ResourceManager()->WriteResource((EA::ResourceMan::Resource *)mpAssetMetadata, 0, 0, 0, 0);
                    SP::ResourceManager()->CacheResource((EA::ResourceMan::Resource *)mpAssetMetadata, result);
                    ((cImportExportView*)GetImportExport())->UpdateExportThumb(&mKey);
                    mnNextLo = 0xffffffffu;
                    mnNextHi = 0xffffffffu;
                    cAssetUploadTransaction* t = new cAssetUploadTransaction(mpAssetMetadata, mpAssetDir, mbA, mbB, mnRetries + 1);
                    q->Enqueue(t, result);
                } else {
                    result = false;
                }
            } else {
                uint32_t* sid = ((uint32_t*)((S_005507a0*)mpAssetMetadata)->f());
                u64 id = *(u64*)sid;
                mpAssetDir->AddMapping((uint32_t)id, (uint32_t)(id >> 32), &mKey);
                mbDone = result;
                sUploadMsg m;
                m.ok = result;
                m.key = mKey;
                EA::Messaging::GetServer()->MessageSend(0x68cd252, &m, 0);
            }
        }
    }
    if (pRef) {
        IFactory* ref = pRef->p;
        if (ref) {
            pRef->p = 0;
            ref->Release();
        }
        if (result) return result;
    }
    mpAssetMetadata->SetServerID((uint32_t)-1, (uint32_t)-1);
    {
        cAssetMetadata_s0061_4f20* x = mpAssetMetadata ? (cAssetMetadata_s0061_4f20*)mpAssetMetadata->Cast(0x2269ed1) : 0;
        void* db = EA::ResourceMan::GetManager()->FindDatabase(*(const EA::ResourceMan::Key*)((ResourceKey*)((char*)x + 8)));
        EA::ResourceMan::GetManager()->WriteResource((EA::ResourceMan::Resource *)x, 0, (EA::ResourceMan::Database *)db, 0, 0);
        FUN_006ac0a0(10, (CacheHolder*)x);
        FUN_006ad010((char*)x);
        ((cImportExportView*)GetImportExport())->UpdateExportThumb(((ResourceKey*)((S_005507c0*)mpAssetMetadata)->f()));
        sUploadMsg m;
        m.ok = false;
        m.key = mKey;
        EA::Messaging::GetServer()->MessageSend(0x68cd252, &m, 0);
    }
    return result;
}

// @ 0x00616160
cTripleObj* cTripleObj::Init()
{
    v0 = kVtbl13f1ab0;
    v4 = kVtbl140b5a0;
    v8 = kRefCountBaseVtbl;
    _InterlockedExchange(&mnRef, 0);
    v0 = kVtbl13fc4d4;
    v4 = kVtbl13fc4d0;
    v8 = kVtbl13fc4cc;
    m10 = 0;
    m14 = 0;
    m18 = 0;
    m1c = 0;
    m20 = 0;
    return this;
}

// @ 0x006161c0
cTripleObj* cTripleObj::Destroy(unsigned flags)
{
    v0 = kVtbl13fc4d4;
    v4 = kVtbl13fc4d0;
    v8 = kVtbl13fc4cc;
    _ReadWriteBarrier();
    if (m14) m14->sub.ReleaseSub();
    if (m10) ((ReleasableIface*)m10)->ReleaseRef();
    v8 = kRefCountBaseVtbl;
    v0 = vtbl_cEditorResource;
    if (flags & 1) operator delete[](this);
    return this;
}

// @ 0x00616220
bool cTimeGreater::operator()(unsigned a, unsigned b) const
{
    return mpOwner->mpTable[a].mTime > mpOwner->mpTable[b].mTime;
}

// @ 0x00616260
cSmallA* cSmallA::Init(int a, int b, bool c)
{
    mA = a;
    mnRef = 0;
    vtbl = kVtbl13fc4e4;
    mB = b;
    mC = c;
    return this;
}

// @ 0x006162a0
bool cHandlerStub::HandleResult(int err, cHttpResult* r, void* unused)
{
    if (r) {
        IFactory* ref = ((RefPtr<IFactory>*)((char*)r + 0xf3c))->p;
        if (ref) ((void (__thiscall*)(void*))(*(void***)ref)[6])(ref);
    }
    bool result = false;
    if (err == 0) result = true;
    return result;
}

// @ 0x006162d0
cSmallB* cSmallB::Init(int a, int b)
{
    mnRef = 0;
    vtbl = kVtbl13fc508;
    mA = a;
    mB = b;
    return this;
}

// @ 0x00616300
cSmallC* cSmallC::Init(const sTriple* t, int* obj, int c)
{
    mnRef = 0;
    vtbl = kVtbl13fc52c;
    mpObj = (IFactory*)obj;
    if (obj) ++obj[1];
    mC = c;
    mT = *t;
    m1c = 0;
    m20 = 0;
    return this;
}

// @ 0x00616360
void cTxC::Dtor()
{
    vtbl = kVtbl13fc52c;
    _ReadWriteBarrier();
    {
        RCObj* p = mpObj;
        if (p) {
            mpObj = 0;
            RCRelease(p);
        }
    }
    if (m20) m20->ReleaseSlot1();
    if (m1c) m1c->ReleaseSlot2();
    {
        RCObj* p = mpObj;
        if (p) RCRelease(p);
    }
    vtbl = kBaseVtbl;
}

// @ 0x006163e0
cTxD* cTxD::Init(ResourceKey_s0061_6360 key, IAddRef* ref, RCObj* counted, unsigned n, bool b)
{
    mb8 = b;
    mnRef = 0;
    vtbl = kVtbl13fc550;
    mb9 = true;
    mpCounted = counted;
    if (counted) ++counted->mnRef;
    mnCount = n;
    mKey = key;
    mpRef = ref;
    if (ref) ref->AddRef();
    _ReadWriteBarrier();
    mpRel = 0;
    return this;
}

// @ 0x00616460
void cTxD::Dtor()
{
    vtbl = kVtbl13fc550;
    _ReadWriteBarrier();
    {
        RCObj* p = mpCounted;
        if (p) {
            mpCounted = 0;
            RCRelease(p);
        }
    }
    {
        IRel2* p = mpRel;
        if (p) {
            mpRel = 0;
            p->ReleaseSlot2();
        }
    }
    if (mpRel) mpRel->ReleaseSlot2();
    if (mpRef) ((IRel1*)mpRef)->ReleaseSlot1();
    {
        RCObj* p = mpCounted;
        if (p) RCRelease(p);
    }
    vtbl = kBaseVtbl;
}

// @ 0x00616500
void cTxE::Dtor()
{
    vtbl = kVtbl13fc574;
    _ReadWriteBarrier();
    {
        RCObj* p = mpObj;
        if (p) {
            mpObj = 0;
            RCRelease(p);
        }
    }
    {
        IRel2* p = mpRel;
        if (p) {
            mpRel = 0;
            p->ReleaseSlot2();
        }
    }
    if (mpRel) mpRel->ReleaseSlot2();
    {
        RCObj* p = mpObj;
        if (p) RCRelease(p);
    }
    vtbl = kBaseVtbl;
}

// @ 0x00616580
bool cTxF::HandleResult(int err, void* a, void* b)
{
    bool ok = false;
    if (err == 0) {
        if (((IResourceManager_s0061_6360*)EA::ResourceMan::GetManager())->GetResource(&mKey, 0, 0, 0, 0, 0))
            ok = true;
    }
    if (mpWorker) mpWorker->Fn24();
    if (!ok) {
        IWorkerObj* o = mpWorker->Fn1c();
        if (o)
            o->Fn40(mpWorker->Fn10());
    }
    if (mpWorker) {
        IWorker* w = mpWorker;
        mpWorker = 0;
        w->ReleaseWorker();
    }
    return ok;
}

// @ 0x00616610
bool cTxG::HandleResult(int err, cHttpResult_s0061_6360* r, void* unused)
{
    if (r) {
        IResp* p = (IResp*)r->mpResponse;
        if (p) p->Close();
    }
    bool b = (err == 0);
    if (b)
        ((cPollinatorLite*)SP::Pollen::Pollinator_0067cb30())->Notify(0x3cf0359, mp8);
    return b;
}

// @ 0x00616660
cTxH* cTxH::Init(IAddRef1* p, int a, int b)
{
    mnRef = 0;
    vtbl = kVtbl13fc598;
    mp8 = p;
    if (p) p->AddRef1();
    m10 = a;
    m14 = b;
    return this;
}

// @ 0x006166b0
bool cTxI::HandleResult(int err, cHttpResult_s0061_6360* r, void* unused)
{
    if (r) {
        IRel2* p = r->mpResponse;
        if (p) {
            r->mpResponse = 0;
            p->ReleaseSlot2();
        }
    }
    return false;
}

// @ 0x006166e0
cTxJ* cTxJ::Init(IAddRef1* a, IAddRef1* b)
{
    mnRef = 0;
    vtbl = kVtbl13fc5bc;
    mp8 = a;
    if (a) a->AddRef1();
    mpC = b;
    if (b) b->AddRef1();
    return this;
}

// @ 0x00616730
bool cTxK::HandleResult(int err, cHttpResult2* r, void* unused)
{
    mp8->Fn18();
    uint32_t v = 0;
    if (err == 0)
        v = mpC;
    else if (r && r->mnStatus == 0x23f)
        v = mpC;
    EA::Messaging::GetServer()->MessageSend(0x60ba744, (void*)v, 0);
    if (r) {
        IRel2* p = r->mpResponse;
        if (p) {
            r->mpResponse = 0;
            p->ReleaseSlot2();
        }
    }
    return true;
}

// @ 0x006167a0
void insertion_sort(unsigned* first, unsigned* last, cTimeGreaterInl compare)
{
    if (first != last) {
        unsigned *iCurrent, *iNext, *iSorted = first;
        for (++iSorted; iSorted != last; ++iSorted) {
            const unsigned temp(*iSorted);
            iNext = iCurrent = iSorted;
            for (--iCurrent; (iNext != first) && compare(temp, *iCurrent); --iNext, --iCurrent)
                *iNext = *iCurrent;
            *iNext = temp;
        }
    }
}

// @ 0x00616820
void insertion_sort_unguarded(unsigned* first, unsigned* last, cTimeGreaterInl compare)
{
    for (unsigned* i = first; i != last; ++i) {
        const unsigned value(*i);
        unsigned *end(i), *prev(i);
        for (--prev; compare(value, *prev); --end, --prev)
            *end = *prev;
        *end = value;
    }
}

// @ 0x006168a0
__declspec(noinline) const unsigned& median(const unsigned& a, const unsigned& b, const unsigned& c, cTimeGreaterInl compare)
{
    if (compare(a, b)) {
        if (compare(b, c))
            return b;
        else if (compare(a, c))
            return c;
        else
            return a;
    } else if (compare(a, c))
        return a;
    else if (compare(b, c))
        return c;
    return b;
}

// @ 0x00616960
string8& string8::append(size_type n, char c)
{
    const size_type nLength = (size_type)(mpEnd - mpBegin);
    const size_type nCapacity = (size_type)((mpCapacity - mpBegin) - 1);
    if ((nLength + n) > nCapacity)
        reserve(emax(GetNewCapacity(nCapacity), (size_type)(nLength + n)));
    if (n > 0) {
        memset(mpEnd + 1, (unsigned char)c, n - 1);
        *mpEnd = c;
        mpEnd += n;
        *mpEnd = 0;
    }
    return *this;
}

// @ 0x00616a00
void promote_heap(unsigned* first, int topPosition, int position, const unsigned value, cTimeGreaterInl compare)
{
    for (int parentPosition = (position - 1) >> 1;
         (position > topPosition) && compare(*(first + parentPosition), value);
         parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}

// @ 0x00616aa0
void string8::AllocateSelf(size_type n)
{
    if (n > 1) {
        mpBegin = (char*)operator new[](n, "Editor", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    } else {
        mpBegin = gEmptyString8;
        mpEnd = gEmptyString8;
        mpCapacity = gEmptyString8 + 1;
    }
}

// @ 0x00616b00
void* cPoolTxA::Destroy(unsigned flags)
{
    vtbl = kBaseVtbl;
    if (flags & 1) {
        *(void**)this = gFreeListA;
        gFreeListA = this;
    }
    return this;
}

// @ 0x00616b20
void* cPoolTxB::Destroy(unsigned flags)
{
    vtbl = kBaseVtbl;
    if (flags & 1) {
        *(void**)this = gFreeListB;
        gFreeListB = this;
    }
    return this;
}

// @ 0x00616b40
void* cTxUp1::Destroy(unsigned flags)
{
    IAddRef* m = mpAssetMetadata;
    vtbl = kVtbl13fc484;
    if (m) m->Release();
    vtbl = kBaseVtbl;
    if (flags & 1) {
        *(void**)this = gFreeListC;
        gFreeListC = this;
    }
    return this;
}

// @ 0x00616b80
bool cTxUpload::HandleResult(int err, cHttpResult_s0061_6360* r, cTransactionQueue* q)
{
    bool result = false;
    IRel2** pRef = 0;
    if (err != 0 && !r) {
        // no response object: go straight to the retry path
    } else if (err != 0) {
        pRef = &r->mpResponse;
        if (*pRef) ((IResp*)*pRef)->Close();
    } else {
        pRef = &r->mpResponse;
        cServerResponseLite* o = *pRef ? (cServerResponseLite*)((char*)*pRef - 8) : 0;
        IStreamLite* s = (IStreamLite*)((char*)o + 8);
        int state = s->GetState();
        s->Close();
        if (state == 0 && o->mnReturnCode == 0) {
            uint32_t* sid = ((uint32_t*)((S_005507a0*)mpAssetMetadata)->f());
            u64 id = *(u64*)sid;
            mpAssetDir->AddMapping((uint32_t)id, (uint32_t)(id >> 32), &mKey);
            const wchar_t* idText = ((SP::Pollen::cServerResponse_s0061_4050*)o)->GetField(L"next-id");
            if (idText)
                mnNextAssetID = FUN_0092d710(idText, 0, 10);
            result = true;
        }
    }
    if (pRef) {
        IRel2* ref = *pRef;
        if (ref) {
            *pRef = 0;
            ref->ReleaseSlot2();
        }
    }
    if (!result) {
        if (err != 8) {
            mnNextAssetID = (u64)-1;
            cModelUploadTransactionLite* t = new cModelUploadTransactionLite(mpAssetMetadata, mpAssetDir, mbA, mbB, mnRetries);
            ((cTransactionQueue*)q)->Enqueue(t, true);
        }
    } else {
        sUploadMsg_s0061_6360 m;
        m.ok = true;
        m.key = mKey;
        EA::Messaging::GetServer()->MessageSend(0x68cd252, &m, 0);
    }
    return result;
}

// @ 0x00616d20
void* cTxUp2::Destroy(unsigned flags)
{
    IAddRef* m = mpAssetMetadata;
    vtbl = kVtbl13fc4a8;
    if (m) m->Release();
    vtbl = kBaseVtbl;
    if (flags & 1) {
        *(void**)this = gFreeListD;
        gFreeListD = this;
    }
    return this;
}

// @ 0x00616d60
void CreateDownloadJob(IAddRef* pDb, SubOwner_s0061_6360* pOwner, const ResourceKey_s0061_6360* pKey)
{
    struct H {
        static __forceinline void SetCallback(SP::cJob* j, void (*cb)(), void* data) {
            j->mpCallback = cb;
            j->mpCallbackData = data;
        }
    };
    EA::AutoRefCount<SP::cJob> job;
    if (!SP::GetJobManager()->CreateJob(job.AsPPTypeParam())) {
        return;
    }
    cTripleObj_s0061_6360* o = new ("Pollinator", 0, 0, 0, 0) cTripleObj_s0061_6360();
    if (o) ((IAddRef*)o)->AddRef();
    job->mThreadAffinity = 4;
    H::SetCallback(job, &InvokeJobCallback, o ? (char*)o + 4 : 0);
    job->SetResult(o);
    IAddRef* oldDb = o->m10;
    if (pDb != oldDb) {
        if (pDb) pDb->AddRef();
        o->m10 = pDb;
        if (oldDb) oldDb->Release();
    }
    SubOwner_s0061_6360* oldOwner = o->m14;
    if (pOwner != oldOwner) {
        if (pOwner) pOwner->sub.AddRefSub();
        o->m14 = pOwner;
        if (oldOwner) oldOwner->sub.ReleaseSub();
    }
    const ResourceKey_s0061_6360* k = pKey ? pKey : (const ResourceKey_s0061_6360*)((char*)pDb + 8);
    o->m18 = *k;
    job->Resume();
    if (o) ((IAddRef*)o)->Release();
}

// @ 0x00616ed0
bool cTxDownload::HandleResult(int err, void* a, void* b)
{    ResourceKey_s0061_6360 scratch;
    bool closed;
    if (!mpResp)
        closed = false;
    else
        closed = mpResp->stream.Close();
    {
        cResponseRef* p = (cResponseRef*)mpResp;
        if (p) {
            mpResp = 0;
            p->ReleaseSlot2();
        }
    }
    if (closed && err == 0) {
        SetCachingType(10, mpMetadata);
        void* x = mpMetadata ? mpMetadata->Cast(0x2269ed1) : 0;
        FUN_006ad010((char*)x);
        scratch.instanceID = mKey.instanceID;
        scratch.typeID = 0x1a99b06b;
        scratch.groupID = mKey.groupID;
        IAddRef* meta = mpMetadata;
        CreateDownloadJob(meta, (SubOwner_s0061_6360*)SP_GetSaveArea(0x11ac19d), &scratch);
        return true;
    }
    cAssetDirectory* dir = ((cPollinatorDir*)SP::Pollen::Pollinator_0067cb30())->mpAssetDirectory;
    uint32_t* id = (uint32_t*)&scratch;
    if (((SP::Pollen::PollinatorAssetDirectory*)dir)->GetServerId((*(EA::ResourceMan::Key const*)(&mKey)), (unsigned __int64*)(id), false)) {
        if (err != 0xb)
            dir->PurgeAssetById(*(u64*)id, false);
        dir->SetPending(*(u64*)id, false);
    }
    return false;}


// support for cFeedAssetTx::HandleResult (0x00617130)
struct cFeedDocRef_s0061_7130 {  // feed owner: id at +0x18, timed-record table at +0x60
    char pad[0x18]; uint32_t mId; char pad2[0x60 - 0x1c]; sTimedRec* mpTable;
};
struct IStreamObj_s0061_7130 {
    virtual int s0(); virtual int s1();
    virtual int ReleaseSlot2();
    virtual int s3(); virtual int s4(); virtual int s5();
    virtual void* Fn18();                 // +0x18
    virtual int s7(); virtual int s8();
    virtual void Close24();               // +0x24
};
struct cImportExportEmbedded { bool ReadImportInfo(void const *data, ImportRead::ImportInfoData *pInfo, ImportRead::IStream_s005f_b430 **ppStream); };  // 0x005fbb00
cImportExportEmbedded* __cdecl GetIDGen_s0061_7130();  // 0x005f7930
struct cResourceReader_s0061_7130 : IObj {  // 0x24 bytes
  uint32_t mData[8];
  static void* operator new(size_t size, const char* name, int a, int b, int c, int d);  // 0x00926020
  cResourceReader_s0061_7130(int a, void* pStream, const ResourceKey_s0061_7130* pKey, int c, int d);  // 0x008e2380
};
struct IMgr2_s0061_7130 {  // 0x008de1a0
    virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4();
    virtual bool Fn14(const ResourceKey_s0061_7130* key, int a);   // +0x14
};
extern "C" void __cdecl WriteTextureAsyncFallback(void* a, void* b, int c, int d);   // 0x006b4b60
struct cFeedAssetTx {
    void** vtbl; int mnRef;
    bool mb8; bool mb9;
    cFeedDocRef_s0061_7130* mpFeed;       // +0xc
    unsigned mnIndex;                     // +0x10
    ResourceKey_s0061_7130 mKey;          // +0x14
    IObj* mp20;                           // +0x20
    IStreamObj_s0061_7130* mp24;          // +0x24
    void CloseStream() {
      if (mp24) {
        mp24->Close24();
        if (mp24) {
          IStreamObj_s0061_7130* const stream = mp24;
          mp24 = 0;
          stream->ReleaseSlot2();
        }
      }
    }
    bool HandleResult(int err, void* a, void* b);   // 0x00617130
};
namespace EA {
// AutoRefCount for the interfaces above, which release through the third and the second virtual function.
template <typename T> struct AutoRefCount2 {
  T* mpObject;
  AutoRefCount2() : mpObject(0) {}
  AutoRefCount2(T* pObject) : mpObject(pObject) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount2() { if (mpObject) mpObject->Release(); }
};
template <typename T> struct AutoRefCount1 {
  T* mpObject;
  AutoRefCount1() : mpObject(0) {}
  operator T*() const { return mpObject; }
  ~AutoRefCount1() { if (mpObject) mpObject->Release4(); }
  T** AsPPTypeParam() {
    if (mpObject) {
      T* const pTemp = mpObject;
      mpObject = 0;
      pTemp->Release4();
    }
    return &mpObject;
  }
};
}

// @ 0x00617130
bool cFeedAssetTx::HandleResult(int err, void* a, void* b)
{
  bool succeeded = false;
  SP::Pollen::PollinatorAssetDirectory* const directory = ((cPollinatorDir_s0061_7130*)SP::Pollen::Pollinator_0067cb30())->mpAssetDirectory;
  uint64_t assetID = ~(uint64_t)0;
  if (directory->GetServerId(*(const EA::ResourceMan::Key*)&mKey, (uint64_t *)((uint32_t*)&assetID), false))
    ((SP::Pollen::PollinatorAssetDirectory*)directory)->SetPending(assetID, false);
  bool failed = false;
  if (err == 0) {
    if (mb8 && mp24) {
      EA::AutoRefCount2<IObj> stream;
      if (GetIDGen_s0061_7130()->ReadImportInfo(mp24->Fn18(), 0, (ImportRead::IStream_s005f_b430 **)((void**)&stream.mpObject))) {
        IDb* const database = (IDb*)((IResMgr*)SP::ResourceManager())->FindDatabase(mKey.typeID, -1);
        EA::AutoRefCount2<IObj> record(new ("Pollinator", 0, 0, 0, 0) cResourceReader_s0061_7130(0, stream.mpObject, &mKey, 0, 0));
        EA::AutoRefCount1<IObj4> resource;
        if (database->Fn1c(record.mpObject, (void**)&resource.mpObject, 0, mKey.typeID)) {
          *(ResourceKey_s0061_7130*)((char*)resource.mpObject + 8) = mKey;
          FUN_006ac0a0(10, (CacheHolder*)resource.mpObject);
          FUN_006ad010((char*)resource.mpObject);
          ((IResMgr*)SP::ResourceManager())->Fn20(resource, 0, SP_GetSaveArea(0x11ac19d), 0, 0);
        }
      }
    }
    if (((IMgr2_s0061_7130*)EA::ResourceMan::GetManager())->Fn14(&mKey, 0)) {
      void* const metadata = mp20 ? mp20->Cast(0x2269ed1) : 0;
      void* const area = SP_GetSaveArea(0x11ac19d);
      FUN_006ac0a0(10, (CacheHolder*)metadata);
      FUN_006ad010((char*)metadata);
      WriteTextureAsyncFallback(metadata, area, 0, 0);
      CloseStream();
      EA::Messaging::GetServer()->MessageSend(0x1a7f758, &mKey, 0);
      if (mb9) {
        const uint64_t entryTime = (uint64_t)mpFeed->mpTable[mnIndex].mTime;
        if (directory->GetAuthorA(mpFeed->mId) < entryTime)
          directory->SetAuthorA(mpFeed->mId, entryTime);
      }
      succeeded = true;
    } else {
      failed = true;
    }
  }
  CloseStream();
  if (!succeeded && !failed) directory->PurgeAssetByKey(*(const EA::ResourceMan::Key*)&mKey, 1);
  return succeeded;
}

// @ 0x00617450
void* cTelemetryUploadTransaction::Destroy(unsigned flags)
{
    vtbl = kVtbl13fc598;
    _ReadWriteBarrier();
    if (mpTelemetryStream) mpTelemetryStream->ReleaseSlot2();
    vtbl = kBaseVtbl;
    if (flags & 1) {
        *(void**)this = gFreeList15f52c4;
        gFreeList15f52c4 = this;
    }
    return this;
}

// @ 0x00617490
void* cPollenTxTwoRefs::Destroy(unsigned flags)
{
    vtbl = kVtbl13fc5bc;
    _ReadWriteBarrier();
    if (mpC) mpC->ReleaseSlot2();
    if (mp8) mp8->ReleaseSlot2();
    vtbl = kBaseVtbl;
    if (flags & 1) {
        *(void**)this = gFreeList15f5304;
        gFreeList15f5304 = this;
    }
    return this;
}

// @ 0x00617530
void adjust_heap(unsigned* first, int topPosition, int heapSize, int position, unsigned value, cTimeGreaterInl compare)
{
    int childPosition = (2 * position) + 2;
    while (childPosition < heapSize) {
        if (compare(*(first + childPosition), *(first + (childPosition - 1))))
            --childPosition;
        *(first + position) = *(first + childPosition);
        position = childPosition;
        childPosition = (2 * position) + 2;
    }
    if (childPosition == heapSize) {
        *(first + position) = *(first + (childPosition - 1));
        position = childPosition - 1;
    }
    promote_heap(first, topPosition, position, value, compare);
}

// eastl::hash_set<uint64_t>, as far as a walk over it needs
struct AssetIDNode {
  uint64_t mValue;
  AssetIDNode* mpNext;
};
struct AssetIDIterator {
  AssetIDNode* mpNode;
  AssetIDNode** mpBucket;
  AssetIDIterator(AssetIDNode** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
  void increment_bucket() {
    ++mpBucket;
    while (*mpBucket == 0) ++mpBucket;
    mpNode = *mpBucket;
  }
  void increment() {
    mpNode = mpNode->mpNext;
    while (mpNode == 0) mpNode = *++mpBucket;
  }
  AssetIDIterator& operator++() { increment(); return *this; }
  const uint64_t& operator*() const { return mpNode->mValue; }
  bool operator!=(const AssetIDIterator& other) const { return mpNode != other.mpNode; }
};
struct AssetIDSet {
  uint32_t mReserved;
  AssetIDNode** mpBucketArray;
  uint32_t mnBucketCount;
  AssetIDIterator begin() {
    AssetIDIterator it(mpBucketArray);
    if (!it.mpNode) it.increment_bucket();
    return it;
  }
  AssetIDIterator end() { return AssetIDIterator(mpBucketArray + mnBucketCount); }
};

// @ 0x006175c0
void __cdecl RemoveFeedFromAll(AssetIDSet& assets, const string8_s0061_7130& feedID)
{
  SP::Pollen::PollinatorAssetDirectory* const directory = ((cPollinatorDir_s0061_7130*)SP::Pollen::Pollinator_0067cb30())->mpAssetDirectory;
  if (directory) {
    sFeedMsg message;
    message.key.instanceID = 0;
    message.key.typeID = 0;
    message.key.groupID = 0;
    const char* const pFeedID = feedID.mpBegin;
    message.hash = EA::Hash::FNV1_String8(pFeedID, 0x811c9dc5, 0);
    message.minusOne = 0xffffffffu;
    for (AssetIDIterator it = assets.begin(), itEnd = assets.end(); it != itEnd; ++it) {
      ResourceKey_s0061_7130 assetKey = { 0, 0, 0 };
      if (directory->GetLocalKey(*it, (EA::ResourceMan::Key *)&assetKey)) {
        ResourceKey_s0061_7130 recordKey = assetKey;
        recordKey.typeID = 0x30bdee3;
        EA::AutoRefCount1<IObj4> resource;
        IResMgr* const manager = (IResMgr*)SP::ResourceManager();
        if (manager->GetResource(&recordKey, (void**)resource.AsPPTypeParam(), 0, 0, 0, 0)) {
          SP::Pollen::PollinatorAssetMetadata* const metadata = resource.mpObject ? (SP::Pollen::PollinatorAssetMetadata*)resource.mpObject->Cast(0x30bdee3) : 0;
          if (metadata->RemoveFeedURI(*(const SP::Pollen::PollenString8*)&feedID)) {
            *(ResourceKey_s0061_7130*)((char*)resource.mpObject + 8) = recordKey;
            void* const area = SP_GetSaveArea(0x11ac19d);
            FUN_006ac0a0(10, (CacheHolder*)resource.mpObject);
            FUN_006ad010((char*)resource.mpObject);
            CreateDownloadJob((IAddRef*)resource.mpObject, (SubOwner_s0061_6360*)area, 0);
            message.key = assetKey;
            EA::Messaging::GetServer()->MessageSend(0x64e331c, &message, 0);
          }
        }
      }
    }
  }
}

// @ 0x006177b0
void RemoveFeedByName(const string8_s0061_7130* name)
{
    struct KeyVec20 {
        ResourceKey_s0061_7130* mpBegin;
        ResourceKey_s0061_7130* mpEnd;
        ResourceKey_s0061_7130* mpCapacity;
        int mAlloc[2];
        KeyVec20() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
        ~KeyVec20() { FreeCountedArray(mpBegin); }
    };
    KeyVec20 results;
    sTemplateDB* db = ObjectTemplateDB_0067cb40();
    const char* nm = name->mpBegin;
    QueryFn* pQuery = (QueryFn*)((char*)db->vtbl + 0x34);
    (*pQuery)(db, (KeyVec*)&results, FunctionalMatch::Constraint(0x3cc89b1, 0, EA::Hash::FNV1_String8(nm, 0x811c9dc5, 0)),
              FunctionalMatch::Constraint(0));
    sFeedMsg msg;
    const char* nm2 = name->mpBegin;
    msg.key.instanceID = 0;
    msg.key.typeID = 0;
    msg.key.groupID = 0;
    msg.hash = EA::Hash::FNV1_String8(nm2, 0x811c9dc5, 0);
    msg.minusOne = 0xffffffffu;
    ResourceKey_s0061_7130* end = results.mpEnd;
    for (ResourceKey_s0061_7130* it = results.mpBegin; it != end; ++it) {
        ResourceKey_s0061_7130 cur = *it;
        UnsubscribeAsset(cur, name, &msg, cur);
    }
}

// @ 0x00617a40
void cGetAssetFeedTransaction::Dtor()
{
    vtbl = kVtbl13fc5e0;
    _ReadWriteBarrier();
    {
        RCObj* p = mpFeed;
        if (p) {
            mpFeed = 0;
            RCRelease(p);
        }
    }
    FreeCountedArray(mpEntries);
    mUrl.~string8_s0061_7130();
    {
        RCObj* p = mpFeed;
        if (p) RCRelease(p);
    }
    vtbl = kBaseVtbl;
}
struct RetailHTTPRequest;
namespace EA { namespace Internet { bool CreateHTTPGetRequest(char const *, void *, RetailHTTPRequest **); } }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct FixedString512;
struct FixedString512 { FixedString512 & assign(char const *, char const *); };

extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement, _InterlockedExchange)
struct il2c_vc0_s00617b10 {
    __forceinline int il2c_release4_s00617b10() {
        long r = _InterlockedDecrement((long volatile*)((char*)this + 4));
        if (r == 0) {
            _InterlockedExchange((long volatile*)((char*)this + 4), 1);
            delete this;
        }
        return r;
    }
    virtual ~il2c_vc0_s00617b10();
};
struct il2c_vc1_s00617b10 {
    __forceinline int il2c_release4_s00617b10() {
        long r = _InterlockedDecrement((long volatile*)((char*)this + 4));
        if (r == 0) {
            _InterlockedExchange((long volatile*)((char*)this + 4), 1);
            delete this;
        }
        return r;
    }
    virtual ~il2c_vc1_s00617b10();
};
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
#pragma intrinsic(_InterlockedExchange)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" unsigned char g_013f3d78[];
extern "C" unsigned char g_013fc670[];
extern "C" unsigned char g_015206f0[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct C_0060d210_s00617b10 { void FUN_0060d210(); };
struct C_0093c430_s00617b10 { int FUN_0093c430(); };
struct C_00944660_s00617b10 { int FUN_00944660(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00617b10
bool cFeedGetTx::ConstructRequestA(HTTPRequest** ppOut)
{
    int t1017, t1046;
    if (((int)(*(int*)((char*)this + 8))) != *(int*)((char*)this + 12)) {
        int v_l16[4];
        (v_l16[0]) = (int)g_01667bac;
        (v_l16[1]) = (int)g_01667bac;
        (v_l16[2]) = (int)g_01667bad;
        MapLookup(87684765, (String8*)(((int)((int)&v_l16))));
        int v_l24 = 0;
        int t1010 = (int)operator new[](8, (char const *)g_013f3d78, 0, 0, (char const *)0, 0);
        if (t1010 != 0) {
            t1017 = ((int)((C_0093c430_s00617b10*)t1010)->FUN_0093c430());
        } else {
            t1017 = 0;
        }
        if ((int)v_l24 != 0) {
            il2c_vc0_s00617b10* __restrict rq1 = (il2c_vc0_s00617b10*)v_l24;
            v_l24 = 0;
            rq1->il2c_release4_s00617b10();
        }
        if ((unsigned char)(int)EA::Internet::CreateHTTPGetRequest((char const *)(((int)((v_l16[0])))), (void *)t1017, (RetailHTTPRequest **)((unsigned int)&v_l24)) != 0) {
            int t1038 = *(int*)((char*)this + 8);
            if ((unsigned char)((int)((C_00944660_s00617b10*)v_l24)->FUN_00944660((unsigned int)g_013fc670, (unsigned int)t1038)) != (unsigned char)0) {
                *(int*)((char*)v_l24 + 3476) = (int)g_015206f0;
                _InterlockedIncrement((long volatile*)((v_l24 + 4)));
                *(int*)(char*)ppOut = (int)v_l24;
                ((C_0060d210_s00617b10*)&v_l24)->FUN_0060d210();
                int t1055 = (v_l16[0]);
                if ((((int)((v_l16[2]))) - t1055) > 1) {
                    if (t1055 != 0) {
                        operator delete[]((void *)t1055);
                    }
                }
                return true;
            }
        }
        if ((int)v_l24 != 0) {
            ((il2c_vc1_s00617b10*)v_l24)->il2c_release4_s00617b10();
        }
        int t1077 = (v_l16[0]);
        if ((((int)((v_l16[2]))) - t1077) > 1) {
            if (t1077 != 0) {
                operator delete[]((void *)t1077);
            }
        }
    }
    return false;
}

// @ 0x00617c90
bool cFeedGetTx::ConstructRequestB(HTTPRequest** ppOut)
{
    struct LocalReqRef {
        HttpReqRef r;
        HTTPRequest** AsPPTypeParam()
        {
            if (r.mp) {
                HTTPRequest* const pTemp = r.mp;
                r.mp = 0;
                pTemp->Release();
            }
            return &r.mp;
        }
    };
    if (mUri.mpBegin != mUri.mpEnd) {
        string8_s0061_7130 url;
        url.mpBegin = gEmptyString8;
        url.mpEnd = gEmptyString8;
        url.mpCapacity = gEmptyString8 + 1;
        MapLookup(0x539f705, (String8*)&url);
        LocalReqRef req;
        req.r.mp = 0;
        void* mem = operator new(8, "Pollinator", 0, 0, 0, 0);
        void* stream = mem ? ((StreamObj*)mem)->Ctor() : 0;
        if (CreateHTTPGetRequest(url.mpBegin, stream, req.AsPPTypeParam())) {
            const char* uri = mUri.mpBegin;
            if (req.r.mp->AddHeader("uri", uri)) {
                req.r.mp->mpHandlerVtbl = (void**)kResponseCallbacks;
                _InterlockedIncrement(&req.r.mp->mnRef);
                *ppOut = req.r.mp;
                req.r.Dtor();
                return true;
            }
        }
        if (req.r.mp) req.r.mp->Release();
    }
    return false;
}

// @ 0x00617e00
bool cFeedUnsubscribeTransaction::HandleResult(int err, cHttpResult_s0061_7130* r, void* unused)
{
    if (r) {
        IResp* p = (IResp*)r->mpResponse;
        if (p) p->Close();
    }
    bool ok = (err == 0);
    char* v;
    if (ok) {
        RemoveFeedByName(&mUri);
        v = mUri.mpBegin;
    } else {
        v = 0;
    }
    ((cPollinatorNotify*)SP::Pollen::Pollinator_0067cb30())->Notify(0x3ffd8c9, v);
    if (ok)
        v = mUri.mpBegin;
    else
        v = 0;
    EA::Messaging::GetServer()->MessageSend(0x3ffd8c9, v, 0);
    return ok;
}

// @ 0x00617e80
void cSnapshotUploadTransaction::Dtor()
{
    vtbl = kVtbl13fc698;
    mLocale.~string8_s0061_7130();
    mMessageText.~string8_s0061_7130();
    mDestinationEmailAddress.~string8_s0061_7130();
    mMyEmailAddress.~string8_s0061_7130();
    vtbl = kBaseVtbl;
}

// @ 0x00617f10
bool cSnapshotUploadTransaction::ConstructRequest(HTTPRequest** ppOut)
{
    struct BodyRef {
        HTTPMultipartFormDataPostBodyStream* p;
        BodyRef(HTTPMultipartFormDataPostBodyStream* x) : p(x) { if (p) p->AddRef(); }
        ~BodyRef() { if (p) p->Release(); }
    };
    struct HeldRef {
        IRefHolder h;
        HeldRef() { h.mp = 0; }
        ~HeldRef() { if (h.mp) h.mp->ReleaseSlot2(); }
    };
    struct ReqGuard {
        HttpReqRef r;
        ReqGuard() { r.mp = 0; }
        ~ReqGuard() { r.Dtor(); }
    };
    void* mem = operator new(0x48, "Pollinator", 0, 0, 0, 0);
    BodyRef body(mem ? ((HTTPMultipartFormDataPostBodyStream*)mem)->Ctor() : 0);
    if (body.p) {
        void* mem2 = operator new(0x24, "Pollinator", 0, 0, 0, 0);
        cImageRequest* img = mem2 ? ((cImageRequest*)mem2)->Ctor(0, 0, "UTF/MemoryStream") : 0;
        ((EA::IO::MemoryStreamOps*)img)->SetResize(1, 1.0f);
        const char* sLoc = mLocale.mpBegin;
        if (!body.p->AddField("locale", sLoc)) return false;
        const char* sMy = mMyEmailAddress.mpBegin;
        if (!body.p->AddField("myEmail", sMy)) return false;
        const char* sDest = mDestinationEmailAddress.mpBegin;
        if (!body.p->AddField("destEmail", sDest)) return false;
        const char* sMsg = mMessageText.mpBegin;
        if (!body.p->AddField("msgTxt", sMsg)) return false;
        IDb* db = ((IResMgr*)SP::ResourceManager())->FindDatabaseByKey(&mKey);
        HeldRef held;
        if (db) {
            if (db->OpenRecord(&mKey, (void**)held.h.Reset(), 1, 6, 1, 0)) {
                void* st = held.h.mp->GetStream();
                if (body.p->AddFile("imagedata", st, "image/jpeg", "postcard.tmp", 0)) {
                    string8_s0061_7130 url;
                    url.mpBegin = gEmptyString8;
                    url.mpEnd = gEmptyString8;
                    url.mpCapacity = gEmptyString8 + 1;
                    MapLookup(0x53c3e41, (String8*)&url);
                    const char* urlStr = url.mpBegin;
                    ReqGuard req;
                    if (CreateHTTPPostRequest(urlStr, body.p, img, req.r.GetAddressOutOfLine())) {
                        _InterlockedIncrement(&req.r.mp->mnRef);
                        req.r.mp->mpHandlerVtbl = (void**)kResponseCallbacks;
                        *ppOut = req.r.mp;
                        return true;
                    }
                }
            } else {
                return false;
            }
        }
    }
    return false;
}

// @ 0x00618150
namespace SP { namespace Pollen {
cYouTubeAuthenticationTransaction_s0061_8150::~cYouTubeAuthenticationTransaction_s0061_8150()
{}
}}  // namespace SP::Pollen

// @ 0x006181c0
namespace SP { namespace Pollen {
bool cYouTubeAuthenticationTransaction_s0061_8150::ConstructRequest(void** ppRequest)
{
  Ref<UrlEncodedBody> body(new ("Pollinator", 0, 0, 0, 0) UrlEncodedBody());
  if (body) {
    AsyncRequest* async = new ("Pollinator", 0, 0, 0, 0) AsyncRequest(0, 0, "UTF/MemoryStream");
    ((EA::IO::MemoryStreamOps*)async)->SetResize(1, 1.0f);
    const char* const s0 = mUsername.mpBegin;
    if (!body->AddField("Email", s0)) return false;
    const char* const s1 = mPassword.mpBegin;
    if (!body->AddField("Passwd", s1)) return false;
    if (!body->AddField("service", "youtube")) return false;
    const char* const s3 = mSource.mpBegin;
    if (!body->AddField("source", s3)) return false;
    string8_s0061_8150 url;
    MapLookup(0x55bd0c8, (String8*)&url);
    const char* const urlStr = url.mpBegin;
    ReqPtr req;
    if (CreateHTTPPostRequest(urlStr, body.mpObject, async, &req)) {
      _InterlockedIncrement(&req.mpObject->mRefCount);
      req.mpObject->mCallbackVtbl = (uint32_t)(void**)kResponseCallbacks;
      *ppRequest = req.mpObject;
      return true;
    }
  }
  return false;
}
}}  // namespace SP::Pollen

// @ 0x00618370
namespace SP { namespace Pollen {
cYouTubeVideoUploadTransaction_s0061_8150::~cYouTubeVideoUploadTransaction_s0061_8150()
{}
}}  // namespace SP::Pollen

// @ 0x00618430
namespace SP { namespace Pollen {
cYouTubeVideoURLTransaction_s0061_8150::~cYouTubeVideoURLTransaction_s0061_8150()
{}
}}  // namespace SP::Pollen

// @ 0x006184c0
namespace SP { namespace Pollen {
bool cYouTubeVideoURLTransaction_s0061_8150::ConstructRequest(void** ppRequest)
{
  Ref<MultipartBody> body(new ("Pollinator", 0, 0, 0, 0) MultipartBody());
  if (body) {
    AsyncRequest* async = new ("Pollinator", 0, 0, 0, 0) AsyncRequest(0, 0, "UTF/MemoryStream");
    ((EA::IO::MemoryStreamOps*)async)->SetResize(1, 1.0f);
    const char* const s0 = mLocale.mpBegin;
    if (!body->AddField("locale", s0)) return false;
    const char* const s1 = mMyEmailAddress.mpBegin;
    if (!body->AddField("myEmail", s1)) return false;
    const char* const s2 = mDestinationEmailAddress.mpBegin;
    if (!body->AddField("destEmail", s2)) return false;
    const char* const s3 = mMessageText.mpBegin;
    if (!body->AddField("msgTxt", s3)) return false;
    string8_s0061_8150 url;
    MapLookup(0x56cded4, (String8*)&url);
    const char* const urlStr = url.mpBegin;
    ReqPtr req;
    if (CreateHTTPPostRequest(urlStr, body.mpObject, async, &req)) {
      _InterlockedIncrement(&req.mpObject->mRefCount);
      req.mpObject->mCallbackVtbl = (uint32_t)(void**)kResponseCallbacks;
      *ppRequest = req.mpObject;
      return true;
    }
  }
  return false;
}
}}  // namespace SP::Pollen

// @ 0x00618670
namespace SP { namespace Pollen {
bool cUploadTransactionRetail::ConstructRequest(void** ppRequest)
{
  if (mpStream) {
    string8_s0061_8150 url;
    MapLookup(0x5ffeebf, (String8*)&url);
    Ref<RetailHTTPRequest> req(new ("Pollinator", 0, 0, 0, 0) RetailHTTPRequest());
    req->SetMethod(4);
    req->SetURL(url.mpBegin);
    Obj8* o = new ("Pollinator", 0, 0, 0, 0) Obj8();
    req->mpAsync = o;
    req->mpBody = mpStream;
    int n = mpStream->GetSize();
    if (n != -1) {
      uint32_t buf[16];
      Sprintf8((char*)buf, "%d", n);
      ((HeaderMap*)req->mHeaders)->AddHeaderEntryFieldV(0x26, (char*)buf);
      ((HeaderMap*)req->mHeaders)->AddHeaderEntryFieldV(0x2a, "text/xml");
      req->AddRef();
      req->mCallbackVtbl = (uint32_t)(void**)kResponseCallbacks;
      *ppRequest = req.mpObject;
      return true;
    }
  }
  SP::MessageServer()->MessageSend(0x060ba744, 0, 0);
  return false;
}
}}  // namespace SP::Pollen

// @ 0x00618890
namespace eastl {
string8_s0061_8150 operator+(const string8_s0061_8150& a, const string8_s0061_8150& b)
{
  string8_s0061_8150 result(string8_s0061_8150::CtorDoNotInitialize(), a.size() + b.size());
  result.append(a);
  result.append(b);
  return result;
}
}  // namespace eastl

// @ 0x006188f0
namespace eastl {
template <> string8_s0061_8150& string8_s0061_8150::append_sprintf_va_list(const char* pFormat, void* arguments)
{
  int len = (int)(mpEnd - mpBegin);
  int n;
  if (mpBegin == gEmptyString) {
    n = Vsnprintf8(mpEnd, 0, pFormat, (char *)arguments);
  } else {
    unsigned int cap = (unsigned int)(mpCapacity - mpEnd);
    n = Vsnprintf8(mpEnd, cap, pFormat, (char *)arguments);
  }
  if (n >= (int)(mpCapacity - mpEnd)) {
    set_capacity(len + n);
    char* dst = mpBegin + len;
    n = Vsnprintf8(dst, (unsigned int)(n + 1), pFormat, (char *)arguments);
  } else if (n < 0) {
    unsigned int seven = 7;
    unsigned int cur = (unsigned int)(mpEnd - mpBegin) * 2;
    unsigned int cap = max_alt(seven, cur);
    do {
      if (cap >= 1000000)
        break;
      set_capacity(cap);
      char* dst = mpBegin + len;
      n = Vsnprintf8(dst, (cap - len) + 1, pFormat, (char *)arguments);
      cap *= 2;
    } while (n < 0);
  }
  if (n >= 0) mpEnd = mpBegin + n + len;
  return *this;
}
}  // namespace eastl

template <typename T>
inline void IterSwap_6189e0(T* a, T* b)
{
  T temp(*a);
  *a = *b;
  *b = temp;
}
// @ 0x006189e0
namespace SP { namespace Pollen {
__declspec(noinline) unsigned int* UnguardedPartition(unsigned int* first, unsigned int* last, unsigned int pivotValue, EntryKeyGreater compare)
{
  // eastl::get_partition
  for (; ; ++first) {
    while (compare(*first, pivotValue))
      ++first;
    --last;
    while (compare(pivotValue, *last))
      --last;
    if (first >= last)
      return first;
    IterSwap_6189e0(first, last);
  }
}

}}  // namespace SP::Pollen

// @ 0x00618a60
namespace SP { namespace Pollen {
void make_heap(unsigned int* first, unsigned int* last, EntryKeyGreater cmp)
{
  const int heapSize = (int)(last - first);
  if (heapSize >= 2) {
    int parentPosition = ((heapSize - 2) >> 1) + 1;
    do {
      --parentPosition;
      adjust_heap(first, parentPosition, heapSize, parentPosition, *(first + parentPosition), *(const cTimeGreaterInl*)&cmp);
    } while (parentPosition != 0);
  }
}
}}  // namespace SP::Pollen

// @ 0x00618aa0
namespace SP { namespace Pollen {
void sort_heap(unsigned int* first, unsigned int* last, cTimeGreaterInl cmp)
{
  for (; (last - first) > 1; --last) {
    unsigned int tempBottom = *(last - 1);
    *(last - 1) = *first;
    adjust_heap(first, 0, (int)(last - first - 1), 0, tempBottom, cmp);
  }
}
}}  // namespace SP::Pollen

// @ 0x00618af0
namespace SP { namespace Pollen {
string8N::string8N(const string8N& x)
: mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(x.mAllocator) {
  RangeInitialize(x.mpBegin, x.mpEnd);
}
}}  // namespace SP::Pollen

extern "C" char g_013ef094[];
extern "C" char g_013eb938[];
// @ 0x00618b90
// (retail's function at this address is the scalar deleting destructor: it takes the delete flag and pops 4)
namespace SP { namespace Pollen {
void* cMsgString8::ScalarDeletingDtor(unsigned int flags)
{
  // the bases' vtables, the refcounted base first
  ((void**)this)[1] = g_013ef094;
  ((void**)this)[0] = g_013eb938;
  mString.~string8_s0061_8150();
  if (flags & 1)
    operator delete[](this);
  return this;
}
}}  // namespace SP::Pollen

// @ 0x00618c70
namespace SP { namespace Pollen {
int __cdecl FillFeedInfo(void* feed, FeedDescription_s0061_c350* out)
{
  int t1003;
  int t1005;
  int t1006;
  int t1007;
  int t1008;
  int t1009;
  int t1010;
  int t1014;
  int t1017;
  int t1018;
  int t1019;
  int t1020;
  int t1021;
  int t1025;
  int t1026;
  int t1027;
  int t1028;
  int t1032;
  int t1033;
  int t1034;
  int t1035;
  int t1036;
  int t1037;
  int t1038;
  int t1042;
  int t1045;
  int t1046;
  int t1047;
  int t1048;
  int t1049;
  int t1050;
  int t1054;
  int t1055;
  t1003 = ((int)out);
  t1005 = ((int)feed);
  t1006 = (t1005 + 8);
  t1007 = (t1003 + 84);
  if (t1006 != t1007) {
    t1008 = (*(int*)((char*)(t1006) + 4));
    t1009 = (*(int*)((char*)(t1006)));
    t1010 = (t1007);
    ((BasicString*)(t1010))->assign((const char*)(t1009), (const char*)(t1008));
  }
  t1014 = (*(int*)((char*)(t1007)));
  t1017 = EA::Hash::FNV1_String8((const char *)((unsigned int)(t1014)), 0x811c9dc5u, (unsigned int)(1));
  *(int*)((char*)(t1003) + 100) = (t1017);
  t1018 = (t1005 + 28);
  t1019 = (t1003 + 24);
  if (t1018 != t1019) {
    t1020 = (*(int*)((char*)(t1018) + 4));
    t1021 = (*(int*)((char*)(t1018)));
    ((eastl::string16*)(t1019))->assign((const wchar_t*)(t1021), (const wchar_t*)(t1020));
  }
  t1025 = (t1005 + 44);
  t1026 = (t1003 + 40);
  if (t1025 != t1026) {
    t1027 = (*(int*)((char*)(t1025) + 4));
    t1028 = (*(int*)((char*)(t1025)));
    ((eastl::string16*)(t1026))->assign((const wchar_t*)(t1028), (const wchar_t*)(t1027));
  }
  t1032 = (*(int*)((char*)(t1005) + 64));
  *(int*)((char*)(t1003) + 56) = (t1032);
  t1033 = (*(int*)((char*)(t1005) + 68));
  *(int*)((char*)(t1003) + 60) = (t1033);
  t1034 = (*(int*)((char*)(t1005) + 72));
  *(int*)((char*)(t1003) + 64) = (t1034);
  t1035 = (t1005 + 80);
  t1036 = (t1003 + 68);
  if (t1035 != t1036) {
    t1037 = (*(int*)((char*)(t1035) + 4));
    t1038 = (*(int*)((char*)(t1035)));
    ((BasicString*)(t1036))->assign((const char*)(t1038), (const char*)(t1037));
  }
  t1042 = (*(int*)((char*)(t1006)));
  t1045 = s005419c0::SP::Feed::GetFeedTypeFromURI((const char*)(t1042));
  *(int*)((char*)(t1003) + 104) = (t1045);
  t1046 = (*(int*)((char*)(t1005) + 76));
  if (t1046 != 0) {
    t1047 = (t1046 + 8);
    if (t1047 != t1003) {
      t1048 = (*(int*)((char*)(t1047) + 4));
      t1049 = (*(int*)((char*)(t1047)));
      t1050 = (t1003);
      ((eastl::string16*)(t1050))->assign((const wchar_t*)(t1049), (const wchar_t*)(t1048));
    }
    t1054 = (*(int*)((char*)(t1005) + 76));
    t1046 = (*(int*)((char*)(t1054) + 24));
    *(int*)((char*)(t1003) + 16) = (t1046);
    t1055 = (*(int*)((char*)(t1054) + 28));
    *(int*)((char*)(t1003) + 20) = (t1055);
  }
  return t1046;
}
}}  // namespace SP::Pollen

// @ 0x00618d40
namespace SP { namespace Pollen {
cFeedTransactionBase::cFeedTransactionBase(uint32_t type, uint32_t intParam, uint32_t count, uint32_t unk18)
: mpFeed(0), mFeedType(type), mnIntParam(intParam), mnCount(count), mUnk18(unk18), mFlag(0) {
}
}}  // namespace SP::Pollen

// @ 0x00618da0
namespace SP { namespace Pollen {
cFeedTransactionBase::cFeedTransactionBase(uint32_t type, const char* str, uint32_t intParam)
: mpFeed(0), mFeedType(type), mnIntParam(intParam), mnCount(0xffffffff), mUnk18(0),
      mStringParam(string8_s0061_8150::CtorZero(), str), mFlag(0) {
}
}}  // namespace SP::Pollen

namespace SP { namespace Pollen {
void* gFreeListGetAsset = 0;  // 0x015f5488
class cGetAssetFeedTransaction_s0061_8e00 : public cFeedTransactionBase {
 public:
   static void operator delete(void* p) {
     *(void**)p = gFreeListGetAsset;
     gFreeListGetAsset = p;
   }
   virtual ~cGetAssetFeedTransaction_s0061_8e00();
};
}}  // namespace SP::Pollen

// @ 0x00618e00
namespace SP { namespace Pollen {
cGetAssetFeedTransaction_s0061_8e00::~cGetAssetFeedTransaction_s0061_8e00()
{}
}}  // namespace SP::Pollen

// @ 0x00618e30
namespace SP { namespace Pollen {
cGetAssetFeedTransactionEx::~cGetAssetFeedTransactionEx()
{}
}}  // namespace SP::Pollen

// @ 0x00618e70
namespace SP { namespace Pollen {
cEditFeedTransaction_s0061_8150::~cEditFeedTransaction_s0061_8150()
{ mpFeed.reset(); }
}}  // namespace SP::Pollen

// The feed document's entries as a vector.
namespace SP { namespace Pollen {
struct AtomEntryList {
  AtomEntry* mpBegin;
  AtomEntry* mpEnd;
  unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
  bool empty() const { return mpBegin == mpEnd; }
  AtomEntry& operator[](unsigned n) { return mpBegin[n]; }
};
static inline AtomEntryList& GetEntryList(AtomDocument* doc) { return *(AtomEntryList*)&doc->mpEntriesBegin; }
// "context" as an EASTL string: the copy returns the new end.
struct CopiedString8 : string8_s0061_8150 {
  static char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination) {
    memcpy(pDestination, pSource, (size_type)(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
  }
  __forceinline explicit CopiedString8(const char* p) {
    const size_type n = (size_type)strlen(p);
    mpBegin = 0; mpEnd = 0; mpCapacity = 0;
    AllocateSelfN(n + 1);
    mpEnd = CharStringUninitializedCopy(p, p + n, mpBegin);
    *mpEnd = 0;
  }
};
}}  // namespace SP::Pollen


// @ 0x00619150
namespace SP { namespace Pollen {
cDeleteMyFeedTransaction_s0061_9150::cDeleteMyFeedTransaction_s0061_9150(const char* uri)
: mURI(uri) {}
}}  // namespace SP::Pollen

// @ 0x006191d0
namespace SP { namespace Pollen {
cFeedUnsubscribeTransaction_s0061_9150::cFeedUnsubscribeTransaction_s0061_9150(const char* uri)
: mURI(uri) {}
}}  // namespace SP::Pollen

// @ 0x00619250
namespace SP { namespace Pollen {
cSnapshotUploadTransaction_s0061_9150::cSnapshotUploadTransaction_s0061_9150(const EA::ResourceMan::Key& key, const char* myEmail, const char* destEmail, const char* message, const char* locale)
: mKey(key),
      mMyEmailAddress(myEmail),
      mDestinationEmailAddress(destEmail),
      mMessageText(message),
      mLocale(locale) {}
}}  // namespace SP::Pollen

// @ 0x00619300
namespace SP { namespace Pollen {
cYouTubeAuthenticationTransaction_s0061_9150::cYouTubeAuthenticationTransaction_s0061_9150(const char* username, const char* password, const char* source, bool check)
: mUsername(username), mPassword(password), mSource(source), mCheckRegistration(check) {}
}}  // namespace SP::Pollen

// @ 0x00619390
namespace SP { namespace Pollen {
cYouTubeVideoUploadTransaction_s0061_9150::cYouTubeVideoUploadTransaction_s0061_9150(const char* username, const char* clientID, const char* authToken, const char* devKey, const char* videoFilename, EA::ResourceMan::Key videoKey, const char* xmlRequest)
: mUsername(username),
      mClienID(clientID),
      mAuthenticationToken(authToken),
      mDeveloperKey(devKey),
      mVideoFilename(videoFilename),
      mVideoKey(videoKey),
      mXMLRequest(xmlRequest) {}
}}  // namespace SP::Pollen

// @ 0x00619470
namespace SP { namespace Pollen {
cYouTubeVideoURLTransaction_s0061_9150::cYouTubeVideoURLTransaction_s0061_9150(const char* myEmail, const char* destEmail, const char* message, const char* locale)
: mMyEmailAddress(myEmail),
      mDestinationEmailAddress(destEmail),
      mMessageText(message),
      mLocale(locale) {}
}}  // namespace SP::Pollen

// @ 0x00619530
__declspec(noinline) void partial_sort(unsigned int* first, unsigned int* middle, unsigned int* last, TimeGreater compare)
{
  MakeHeap(first, middle, compare);
  for (unsigned int* i = middle; i < last; ++i) {
    if (compare(*i, *first)) {
      unsigned int temp = *i;
      *i = *first;
      adjust_heap(first, 0, (int)(middle - first), 0, temp, *(const cTimeGreaterInl*)&compare);
    }
  }
  SortHeap(first, middle, compare);
}

struct FeedRevIter_s0061_9150 { FeedDescription* mIt; };

// @ 0x006195d0
extern "C" FeedDescription** uninitialized_copy_rev(FeedDescription** ppResult, FeedRevIter_s0061_9150 last, FeedRevIter_s0061_9150 first, FeedDescription* dest) throw(...)
{  *ppResult = dest;
  while (last.mIt != first.mIt) {
    if (*ppResult) new (*ppResult) FeedDescription(*(last.mIt - 1));
    ++*ppResult;
    --last.mIt;
  }
  return ppResult;}

// @ 0x00619650
namespace SP { namespace Pollen {
FeedDescription* CopyFeedRange(FeedReverseIterator first, FeedReverseIterator last, FeedDescription* dest)
{  while (first.mpCurrent != last.mpCurrent) {
    *dest = *(first.mpCurrent - 1);
    --first.mpCurrent;
    ++dest;
  }
  return dest;}
}}  // namespace SP::Pollen

// @ 0x006196c0
namespace SP { namespace Pollen {
bool cModelUploadTransaction_s0061_96c0::ConstructRequest(EA::Internet::UTFHTTPRequest** ppRequest)
{
  mnNextAssetID = *((const uint64_t*)((S_005507a0*)mpAssetMetadata)->f());
  if (mpAssetMetadata) {
    const uint64_t* idp = ((const uint64_t*)((S_005507a0*)mpAssetMetadata)->f());
    if ((uint32_t)*idp != 0xffffffff || (uint32_t)(*idp >> 32) != 0xffffffff) {
      EA::Internet::HTTPMultipartFormDataPostBodyStream_s0061_96c0* stream =
          new ("Pollinator", 0, 0, 0, 0) EA::Internet::HTTPMultipartFormDataPostBodyStream_s0061_96c0;
      if (stream) stream->AddRef();

      uint32_t typeCode = mKey.mType;
      const char* contentType = "text/xml";
      unsigned numImages = 1;
      if (typeCode == 0x366a930d) {
        typeCode = 0xe22261b7;
        contentType = "application/x-gzip";
        numImages = 4;
      }

      string8_s0061_96c0 typeStr;
      string8_s0061_96c0 summaryStr;
      string8_s0061_96c0 nameStr;
      ::StrSprintf((::BasicString8*)&nameStr, "%ls", ((::EditorObject*)mpAssetMetadata)->GetField78());
      ::StrSprintf((::BasicString8*)&summaryStr, "%ls", ((::AssetMetadataSummary*)mpAssetMetadata)->GetSummary());
      ::StrSprintf((::BasicString8*)&typeStr, "0x%08x", mKey.mType);

      if (!stream->AddField("TypeId", typeStr.mpBegin)) {
        ((cModelUploadTransaction_s0061_4f20*)this)->OnFailure();
        return false;
      }

      bool idFailed;
      {
        string8_s0061_96c0 idStr;
        uint64_t id = *((const uint64_t*)((S_005507a0*)mpAssetMetadata)->f());
        ::StrSprintf((::BasicString8*)&idStr, "%llu", id);
        idFailed = !stream->AddField("assetId", idStr.mpBegin);
      }
      if (idFailed) {
        ((cModelUploadTransaction_s0061_4f20*)this)->OnFailure();
        return false;
      }

      if (summaryStr.mpBegin != summaryStr.mpEnd) {
        if (!stream->AddField("description", summaryStr.mpBegin)) {
          ((cModelUploadTransaction_s0061_4f20*)this)->OnFailure();
          return false;
        }
      }

      unsigned tagCount = mpAssetMetadata->GetTagCount();
      if (tagCount > 0) {
        string8_s0061_96c0 tags;
        ::StrSprintf((::BasicString8*)&tags, "%ls", ((SP::Pollen::PollinatorAssetMetadata*)mpAssetMetadata)->GetTag(0));
        for (unsigned i = 1; i < tagCount; ++i)
          ((::eastl::basic_string_s005f_8fe0<char>*)&tags)->append_sprintf(", %ls", ((SP::Pollen::PollinatorAssetMetadata*)mpAssetMetadata)->GetTag(i));
        if (!stream->AddField("tags", tags.mpBegin)) {
          ((cModelUploadTransaction_s0061_4f20*)this)->OnFailure();
          return false;
        }
      }

      unsigned traitCount = ((cAssetMetadata_s005f_9920*)mpAssetMetadata)->GetTraitCount();
      if (traitCount > 0) {
        string8_s0061_96c0 traits;
        ::StrSprintf((::BasicString8*)&traits, "0x%08x", ((SP::Pollen::PollinatorAssetMetadata*)mpAssetMetadata)->GetConsequenceTrait(0));
        for (unsigned i = 1; i < traitCount; ++i)
          ((::eastl::basic_string_s005f_8fe0<char>*)&traits)->append_sprintf(", 0x%08x", ((SP::Pollen::PollinatorAssetMetadata*)mpAssetMetadata)->GetConsequenceTrait(i));
        if (!stream->AddField("traitguids", traits.mpBegin)) {
          ((cModelUploadTransaction_s0061_4f20*)this)->OnFailure();
          return false;
        }
      }

      IResourceManager_s0061_96c0* mgr = (IResourceManager_s0061_96c0 *)SP::ResourceManager();
      IResource* pRes = 0;
      if (!mgr->GetResource(&mKey, &pRes, 0, 0, 0, 0)) {
        ((cModelUploadTransaction_s0061_4f20*)this)->OnFailure();
        if (pRes) pRes->Release();
        return false;
      }

      EA::RefPtr_s0061_96c0<Graphics::MemoryStreamOps> gfar;
      {
        Graphics::MemoryStreamOps* g =
            new ("Pollinator", 0, 0, 0, 0) Graphics::MemoryStreamOps(0, 0, "UTF/MemoryStream");
        gfar.assign(g);
      }
      Graphics::MemoryStreamOps* gf = gfar.p;
      gf->SetResize(1, 1.0f);
      gf->SetResize(2, 2.0f);
      gf->Start(0, 0);

      void* ready = 0;
      {
        ResKey zeroKey;
        ResourceReadRequest req(0, gf, &zeroKey, false, false);
        IRecordSource* db = mgr->GetDatabase(mKey.mType, -1);
        if (db && db->ReadInto(pRes, &req, 0, typeCode)) {
          gf->Start(0, 0);
          ready = gf;
        }
      }
      if (!ready || !stream->AddFile("ModelData", ready, contentType, nameStr.mpBegin, 0)) {
        stream->Abort();
        ((cModelUploadTransaction_s0061_4f20*)this)->OnFailure();
        if (pRes) pRes->Release();
        return false;
      }

      EA::RefPtr_s0061_96c0<IThumbData> pThumb;
      ResKey thumbKey = mKey;
      thumbKey.mType = 0x2f7d0004;
      IRecordSource* src = mgr->FindSource(&thumbKey);
      if (!src || !src->GetThumb(&thumbKey, pThumb.Reset(), 1, 6, 1, 0)) {
        stream->Abort();
        ((cModelUploadTransaction_s0061_4f20*)this)->OnFailure();
        return false;
      }
      if (!stream->AddFile("ThumbnailData", pThumb.p->GetBuffer(), "image/png", nameStr.mpBegin, 0)) {
        stream->Abort();
        ((cModelUploadTransaction_s0061_4f20*)this)->OnFailure();
        return false;
      }

      for (unsigned i = 0; i < numImages;) {
        ResKey imgKey;
        imgKey.mInstance = mKey.mInstance;
        imgKey.mType = mKey.mType;
        unsigned n = i + 1;
        imgKey.mGroup = mKey.mGroup ^ ((n ^ mKey.mGroup) & 0xff);
        imgKey.mType = 0x2f7d0004;
        IRecordSource* isrc = mgr->FindSource(&imgKey);
        bool have = isrc && isrc->GetThumb(&imgKey, pThumb.Reset(), 1, 6, 1, 0);
        if (!have && i == 0) {
          IRecordSource* fb = mgr->FindSource(&thumbKey);
          if (!fb || !fb->GetThumb(&thumbKey, pThumb.Reset(), 1, 6, 1, 0)) {
            stream->Abort();
            ((cModelUploadTransaction_s0061_4f20*)this)->OnFailure();
            return false;
          }
          have = true;
        }
        if (have) {
          void* data = pThumb.p->GetBuffer();
          string8_s0061_96c0 field("ImageData");
          if (i != 0) ((::eastl::basic_string_s005f_8fe0<char>*)&field)->append_sprintf("_%d", n);
          if (!stream->AddFile(field.mpBegin, data, "image/png", nameStr.mpBegin, 0)) {
            stream->Abort();
            ((cModelUploadTransaction_s0061_4f20*)this)->OnFailure();
            return false;
          }
        }
        i = n;
      }

      string8_s0061_96c0 url;
      MapLookup(0x5387572, (String8*)&url);
      EA::Internet::HTTPRequestRef request;
      if (!EA::Internet::UTFHTTPRequest::CreateHTTPPostRequest(url.mpBegin, stream, 0, request.Reset())) {
        stream->Abort();
        // locals unwind (request, url, ...), then the common failure tail below
      } else {
        request.AddRef();
        uint64_t parentId = 0xffffffffffffffffULL;
        uint64_t origParentId = 0xffffffffffffffffULL;
        SP::Pollen::GetParentServerID((SP::Pollen::PollinatorAssetMetadata*)mpAssetMetadata, &parentId, &origParentId);
        if ((uint32_t)parentId != 0xffffffff || (uint32_t)(parentId >> 32) != 0xffffffff) {
          if (parentId != mnNextAssetID) {
            string8_s0061_96c0 parentField("parent");
            string8_s0061_96c0 parentVal;
            request.p->SetFieldStr(parentField, *(string8_s0061_96c0*)::StrSprintf((::BasicString8*)&parentVal, "%llu", parentId));
          }
        }
        if (mpAssetMetadata) {
          const uint64_t* pp = ((const uint64_t*)((S_00550800*)mpAssetMetadata)->f());
          bool same = parentId == *pp;
          if (same) same = origParentId == *((const uint64_t*)((S_00550820*)mpAssetMetadata)->f());
          if (!same) {
            ((SP::Pollen::PollinatorAssetMetadata*)mpAssetMetadata)->SetParentAssetID(parentId);
            ((SP::Pollen::PollinatorAssetMetadata*)mpAssetMetadata)->SetOriginalParentAssetID(origParentId);
            SP::ResourceManager()->WriteResource((EA::ResourceMan::Resource *)mpAssetMetadata, 0, 0, 0, 0);
            SP::Thumbnail::cImportExport_s0061_96c0* ie = (SP::Thumbnail::cImportExport_s0061_96c0*)SP::Thumbnail::GetImportExport();
            if (ie) ((cImportExportView*)ie)->UpdateExportThumb(&mKey);
          }
        }
        request.p->AddRequestParameter("slurp", mbSlurp ? "1" : "0");
        if (mbBound) request.p->AddRequestParameter("bound", "1");

        cServerResponse_s0061_96c0* resp = new ("Pollinator", 0, 0, 0, 0) cServerResponse_s0061_96c0;
        EA::RefPtr_s0061_96c0<cServerResponse_s0061_96c0> respPtr(resp);
        ((SP::Pollen::cServerResponse_s0061_4050*)resp)->Open();
        request.p->mpHandler.assign(resp ? &resp->mHandler : 0);
        request.p->mpCallbacks = (const void*)kResponseCallbacks;
        *ppRequest = request.p;
        return true;
      }
    }
  }
  ((cModelUploadTransaction_s0061_4f20*)this)->OnFailure();
  return false;
}
}}  // namespace SP::Pollen

// @ 0x0061a650
#define FUN_005f9450(q, ...) ((eastl::basic_string_s005f_8fe0<char>*)(q))->append_sprintf(__VA_ARGS__)
namespace SP { namespace Pollen {
typedef EA::AutoRefCount<EA::Internet::UTFHTTPRequest> HTTPRequestPtr;
// asks the server for the feed of one asset: the asset id goes into the request URL
class cAssetFeedGetTransaction_s0061_96c0 : public cITransaction_s0061_96c0 {
 public:
  uint32_t mPad08[3];
  cAssetMetadata_s0061_96c0* mpAssetMetadata;  // +0x14
  bool ConstructRequest(EA::Internet::UTFHTTPRequest** ppRequest);  // 0x0061a650
};
bool cAssetFeedGetTransaction_s0061_96c0::ConstructRequest(EA::Internet::UTFHTTPRequest** ppRequest)
{
  string8_s0061_96c0 url;
  MapLookup(0x68cb17d, (String8*)&url);
  FUN_005f9450(&url, "%lld", *((const uint64_t*)((S_005507a0*)mpAssetMetadata)->f()));
  HTTPRequestPtr request;
  if (EA::Internet::UTFHTTPRequest::CreateHTTPGetRequest(url.mpBegin, 0, &request.mpObject)) {
    EA::AutoRefCount<cServerResponse_s0061_96c0> response(new ("Pollinator", 0, 0, 0, 0) cServerResponse_s0061_96c0);
    ((SP::Pollen::cServerResponse_s0061_4050*)response.mpObject)->Open();
    request->mpHandler.Set(response ? &response->mHandler : 0);
    request->mpCallbacks = (const void*)kResponseCallbacks;
    request->AddRef();
    *ppRequest = request;
    return true;
  }
  return false;
}
}}  // namespace SP::Pollen

extern "C" char g_013ec47c[];
// @ 0x0061a810
namespace SP { namespace Pollen {
extern void* vtGetAssetFeedTransaction_s0061_a650[];    // 0x013FC604
extern void* vtGetAssetFeedTransactionEx_s0061_a650[];  // 0x013FC628
struct VtblPtr_s0061_a650 { void* vptr; };
cGetAssetFeedTransaction_s0061_a650::cGetAssetFeedTransaction_s0061_a650(uint32_t lo, uint32_t hi)
: cFeedTransactionBase_s0061_a650(3, g_013ec47c, 0) {
  ((VtblPtr_s0061_a650*)this)->vptr = vtGetAssetFeedTransaction_s0061_a650;
  string8_s0061_a650 tmp(eastl::basic_string_s0061_a650<char>::CtorSprintf(), "%I64u", lo, hi);
  mStringParam.assign(tmp.mpBegin, tmp.mpBegin + strlen(tmp.mpBegin));
  mFlag = 1;
}
}}  // namespace SP::Pollen

namespace SP { namespace Pollen {
extern "C" char g_13ec47c[];  // 0x013ec47c (shared empty string)
struct Str8_s0061_a8b0 {
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  int mAllocator;
  struct CtorSprintf {};
  Str8_s0061_a8b0(CtorSprintf, const char* pFormat, ...);  // 0x00472f50
  __forceinline Str8_s0061_a8b0& assign(const char* pBegin, const char* pEnd) { return *(Str8_s0061_a8b0*)((::BasicString*)this)->assign(pBegin, pEnd); }  // 0x00454cb0
  Str8_s0061_a8b0& operator=(const char* p) { return assign(p, p + strlen(p)); }
  ~Str8_s0061_a8b0() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin)
      operator delete[](mpBegin);  // 0x00f47380
  }
};
}}  // namespace SP::Pollen

// @ 0x0061a8b0
namespace SP { namespace Pollen {
cGetAssetFeedTransactionEx_s0061_a650::cGetAssetFeedTransactionEx_s0061_a650(uint64_t nId)
: cFeedTransactionBase_s0061_a650(3, g_13ec47c, 0), mId(nId), mExtra(eastl::basic_string_s0061_a650<char>::CtorZero()) {
  ((VtblPtr_s0061_a650*)this)->vptr = vtGetAssetFeedTransactionEx_s0061_a650;
  Str8_s0061_a8b0 tmp(Str8_s0061_a8b0::CtorSprintf(), "%I64u", (uint32_t)nId, (uint32_t)(nId >> 32));
  ((Str8_s0061_a8b0*)&mStringParam)->operator=(tmp.mpBegin);
  mFlag = 1;
}
}}  // namespace SP::Pollen

// @ 0x0061a970
namespace SP { namespace Pollen {
cEditFeedTransaction_s0061_a650::cEditFeedTransaction_s0061_a650(int opType)
: mpFeed(0), mOpType(opType), mFeedURI(), mFeedDescription(), mAssetsToAdd(), mAssetsToRemove() {}
}}  // namespace SP::Pollen

// @ 0x0061aa00
namespace SP { namespace Pollen {
// sends the player's rating of one asset (the development build has no such transaction)
class cAssetRatingTransaction : public cITransaction_s0061_96c0 {
 public:
  uint64_t mnAssetID;  // +0x8
  bool mbRating;       // +0x10
  bool ConstructRequest(EA::Internet::UTFHTTPRequest** ppRequest);  // 0x0061aa00
};
bool cAssetRatingTransaction::ConstructRequest(EA::Internet::UTFHTTPRequest** ppRequest)
{
  string8_s0061_96c0 url;
  MapLookup(0xf8671bdb, (String8*)&url);
  HTTPRequestPtr request;
  Obj8* const pStream = new ("Pollinator", 0, 0, 0, 0) Obj8();
  if (EA::Internet::UTFHTTPRequest::CreateHTTPGetRequest(url.mpBegin, pStream, request.AsPPTypeParam())) {
    request->mpCallbacks = (const void*)kResponseCallbacks;
    string8_s0061_a650 assetId(string8_s0061_a650::CtorSprintf(), "%I64u", mnAssetID);
    request->AddRequestParameter("assetId", assetId.mpBegin);
    if (mbRating)
      request->AddRequestParameter("rating", "1");
    else
      request->AddRequestParameter("rating", "0");
    request->AddRef();
    *ppRequest = request;
    return true;
  }
  return false;
}
}}  // namespace SP::Pollen

// @ 0x0061abf0
namespace SP { namespace Pollen {
// asks the server about one user: the user id goes into the request URL
class cUserLookupTransaction_s0061_96c0 : public cITransaction_s0061_96c0 {
 public:
  uint64_t mUserID;  // +0x8
  bool ConstructRequest(EA::Internet::UTFHTTPRequest** ppRequest);  // 0x0061abf0
};
bool cUserLookupTransaction_s0061_96c0::ConstructRequest(EA::Internet::UTFHTTPRequest** ppRequest)
{
  string8_s0061_96c0 url;
  MapLookup(0x5efa12b, (String8*)&url);
  FUN_005f9450(&url, "%llu", mUserID);
  HTTPRequestPtr request;
  Obj8* const pStream = new ("Pollinator", 0, 0, 0, 0) Obj8();
  if (EA::Internet::UTFHTTPRequest::CreateHTTPGetRequest(url.mpBegin, pStream, request.AsPPTypeParam())) {
    request->mpCallbacks = (const void*)kResponseCallbacks;
    request->AddRef();
    *ppRequest = request;
    return true;
  }
  return false;
}
}}  // namespace SP::Pollen


// @ 0x0061ad70
namespace SP { namespace Pollen {
bool cHandshakeTransaction_s0061_a650::ConstructRequest(EA::Internet::UTFHTTPRequest** ppRequest)
{
  if (mpMyFeeds && mpSubscriptions) {
    EA::AutoRefCount<HandshakeParser_s00545220> parser(new ("Pollinator", 0, 0, 0, 0) HandshakeParser_s00545220());
    mHandshakeData.mnField20 = 15;
    parser->SetLists(&mLocalMyFeeds, &mLocalSubscriptions, &mLocalThirdFeeds, &mHandshakeData);
    parser->Open();

    string8_s0061_8150 url;
    MapLookup(0x539f4e1, (String8*)&url);
    HTTPRequestPtr request;
    EA::IO::IStream* const responseStream = parser.mpObject;
    if (EA::Internet::UTFHTTPRequest::CreateHTTPGetRequest(url.mpBegin, responseStream, request.AsPPTypeParam())) {
      request->mpCallbacks = (const void*)kResponseCallbacks;
      request->AddRef();
      URL::ConvertPathToEncodedForm(mUser.c_str(), (BasicString&)mUser, 0);
      request->mRequestHeaders.AddHeaderEntry("Spore-User", mUser);
      URL::ConvertPathToEncodedForm(mPass.c_str(), (BasicString&)mPass, 0);
      request->mRequestHeaders.AddHeaderEntry("Spore-Password", mPass);
      if (mProductCode.size() != 0) request->mRequestHeaders.AddHeaderEntry("Spore-ProductCode", mProductCode);

      AddOnIDs addOnIDs;
      AddOnNames addOnNames;
      Iterate2(&addOnNames, &addOnIDs);
      if (!addOnNames.empty()) {
        string8_s0061_8150 addOnKeys;
        ((::eastl::basic_string_s005f_8fe0<char>*)&addOnKeys)->append_sprintf("0x%08x=%ls", addOnIDs[0], addOnNames[0]);
        const int count = addOnNames.mpEnd - addOnNames.mpBegin;
        for (int i = 1; i < count; ++i)
          ((::eastl::basic_string_s005f_8fe0<char>*)&addOnKeys)->append_sprintf(",0x%08x=%ls", addOnIDs[i], addOnNames[i]);
        request->AddRequestParameter("AddOnKeys", addOnKeys.mpBegin);
      }
      *ppRequest = request;
      return true;
    }
  }
  return false;
}
}}  // namespace SP::Pollen

namespace SP { namespace Pollen {
class cThrottleObj : public IResponseHandler {  // see UTFSpore_Win32/ListItem.cpp
 public:
  cThrottleObj();  // 0x0093c430
  int mnRefCount;
};
}}  // namespace SP::Pollen

// @ 0x0061b0e0
bool SP::Pollen::cTelemetryUploadTransaction::ConstructRequest(EA::Internet::HTTPRequest ** ppRequest)
{
  HTTPRequestPtr request(new ("Pollinator", 0, 0, 0, 0) EA::Internet::UTFHTTPRequest());
  if (request) {
    string8_s0061_8150 url;
    MapLookup(0x539f953, (String8*)&url);
    request->SetURL(url.mpBegin);
    request->SetMethod(EA::Internet::kHTTPMethodPost);
    request->mpRequestBodyStream.Set((EA::IO::IStream*)mpTelemetryStream.mpObject);

    EA::Internet::RequestHeaders& headers = request->mRequestHeaders;
    headers.AddHeaderEntry(EA::Internet::kHTTPHeaderFieldContentType, CopiedString8("application/octet-stream"));
    headers.AddHeaderEntry(EA::Internet::kHTTPHeaderFieldContentLength,
                           string8_s0061_8150(string8_s0061_8150::CtorSprintf(), "%d",
                                              ((EA::IO::IStream*)mpTelemetryStream.mpObject)->GetSize()));
    headers.AddHeaderEntry("Game-Session-ID", string8_s0061_8150(string8_s0061_8150::CtorSprintf(), "%llu", mSession));

    request->AddRef();
    request->mpHandler.Set(new ("Pollinator", 0, 0, 0, 0) cThrottleObj());
    request->mpCallbacks = (const void*)kResponseCallbacks;
    *ppRequest = (EA::Internet::HTTPRequest*)request.mpObject;
    return true;
  }
  return false;
}

inline EA::Messaging::IMessageRC::IMessageRC() {}
inline EA::Messaging::MessageRC::MessageRC() {}
namespace SP { namespace Pollen {
typedef SP::MessageBasicRC<5> YouTubeMessage;
}} struct MsgHolder_s00618150; namespace SP { namespace Pollen {
void SetMessageString8(MsgHolder_s00618150* pMessage, int index, const char* text);  // 0x00618bd0 (SPCinematicManager.cpp)
__forceinline void SetMessageString8(YouTubeMessage* pMessage, int index, const char* text) {
  SetMessageString8((MsgHolder_s00618150*)pMessage, index, text);
}
void SetMessageString16(YouTubeMessage* pMessage, int index, const wchar_t* text);  // 0x0057cd40
struct HTTPResponseRetail {  // EA::Internet::HTTPResponse, as far as it is used here
  uint32_t mReserved0[0x43c / 4];
  int mnStatusCode;                                      // +0x43c
  eastl::fixed_string<char, 80> msStatusMessage;         // +0x440
  uint32_t mReserved1[(0xf3c - 0x4a4) / 4];
  EA::AutoRefCount<EA::IO::IStream> mpResponseBodyStream;  // +0xf3c
};
}}  // namespace SP::Pollen

// @ 0x0061b3b0
bool SP::Pollen::cYouTubeAuthenticationTransaction::HandleResult(unsigned int result, EA::Internet::HTTPResponse * pResponse, SP::Pollen::cTransactionQueue & queue)
{
  HTTPResponseRetail* const response = (HTTPResponseRetail*)pResponse;
  string8_s0061_8150 text;
  string8_s0061_8150 errorText;
  char authentication[256];
  char userName[64];
  int errorCode;
  bool succeeded = false;
  switch (result) {
    case 0: {
      const uint32_t nSize = response->mpResponseBodyStream->GetSize();
      response->mpResponseBodyStream->SetPosition(0, EA::IO::kPositionTypeBegin);
      text.resize(nSize);
      response->mpResponseBodyStream->Read(text.mpBegin, text.size());
      sscanf(text.mpBegin, "Auth=%s\nYouTubeUser=%s", authentication, userName);
      succeeded = true;
      break;
    }
    case 5:
    case 6:
    case 9:
      ::StrSprintf((::BasicString8*)&errorText, "%s", response->msStatusMessage);
      errorCode = response->mnStatusCode;
      break;
    default:
      if (!response) {
        errorText = "Cancelled by Pollinator";
        errorCode = 0;
      } else {
        ::StrSprintf((::BasicString8*)&errorText, "%s", response->msStatusMessage);
        errorCode = response->mnStatusCode;
      }
      break;
  }

  {
    EA::AutoRefCount<YouTubeMessage> message(new ("Pollinator", 0, 0, 0, 0) YouTubeMessage());
    message->mId = 0x55e5212;
    if (succeeded) {
      message->mData[0].mUint32 = 1;
      SetMessageString8(message, 2, authentication);
      SetMessageString8(message, 3, userName);
    } else {
      message->mData[0].mUint32 = 0;
      message->mData[2].mUint32 = errorCode;
      SetMessageString8(message, 3, errorText.mpBegin);
    }
    message->mData[1].mUint32 = mCheckRegistration ? 1 : 0;
    SP::MessageServer()->MessageSend(message->mId, message.mpObject, 0);
  }
  if (response) response->mpResponseBodyStream.Reset();
  return succeeded;
}

namespace SP { namespace Pollen {
struct HTTPRequestHolder {  // EA::AutoRefCount<HTTPRequest> with its out-of-line members
  EA::Internet::UTFHTTPRequest* mpObject;
  HTTPRequestHolder() : mpObject(0) {}
  ~HTTPRequestHolder();                                     // 0x0060d210
  __forceinline EA::Internet::UTFHTTPRequest** AsPPTypeParam() { return (EA::Internet::UTFHTTPRequest**)&((::SP::AtomicRef*)this)->reset(); }  // 0x0060d240
  EA::Internet::UTFHTTPRequest* operator->() const { return mpObject; }
};
struct VideoRecordPtr {  // the resource record that holds the captured movie
  IRecordLite* mpObject;
  VideoRecordPtr() : mpObject(0) {}
  ~VideoRecordPtr() { if (mpObject) ((IRel2*)mpObject)->ReleaseSlot2(); }
};
}}  // namespace SP::Pollen

// @ 0x0061b620
namespace SP { namespace Pollen {
bool cYouTubeVideoUploadTransaction_s0061_8150::ConstructRequest(EA::Internet::UTFHTTPRequest** ppRequest)
{
  EA::AutoRefCount<EA::Internet::HTTPMultipartRelatedPostBodyStream> body(
      new ("Pollinator", 0, 0, 0, 0) EA::Internet::HTTPMultipartRelatedPostBodyStream());
  if (body) {
    AsyncRequest* const async = new ("Pollinator", 0, 0, 0, 0) AsyncRequest(0, 0, "UTF/MemoryStream");
    ((EA::IO::MemoryStreamOps*)async)->SetResize(1, 1.0f);
    const char* const xmlRequest = mXMLRequest.mpBegin;
    if (!body->AddFormDataXML(xmlRequest)) return false;

    SP::ResourceManager();
    IDatabase* const database = (IDatabase*)SP_GetSaveArea(0x11ac197);
    VideoRecordPtr video;
    if (!database || !database->OpenRecord((const ResourceKey_s0061_6360*)mVideoKey, (IRel2**)&video.mpObject, 1, 6, 1, 0))
      return false;
    EA::IO::IStream* const stream = (EA::IO::IStream*)video.mpObject->GetStream();
    if (!body->AddFormDataVideo("video/avi", "binary", stream)) return false;

    string8_s0061_8150 url;
    MapLookup(0x55e8f9c, (String8*)&url);
    FUN_005f9450(&url, "/%s/uploads", mUsername.mpBegin);
    HTTPRequestHolder request;
    const char* const urlStr = url.mpBegin;
    if (EA::Internet::UTFHTTPRequest::CreateHTTPPostRequest(urlStr, body, async, request.AsPPTypeParam())) {
      request->AddRef();
      request->AddRequestParameter("client", mClienID.mpBegin);
      CopiedString8 credential("GoogleLogin auth=");
      request->mRequestHeaders.AddHeaderEntry("Authorization", credential + mAuthenticationToken);
      credential.clear();
      credential.sprintf("%s", "key=");
      request->mRequestHeaders.AddHeaderEntry("X-GData-Key", credential + mDeveloperKey);
      request->mRequestHeaders.AddHeaderEntry("Slug", mVideoFilename);

      EA::AutoRefCount<cServerResponse_s0061_96c0> response(new ("Pollinator", 0, 0, 0, 0) cServerResponse_s0061_96c0);
      ((SP::Pollen::cServerResponse_s0061_4050*)response.mpObject)->Open();
      ((LayoutStreamRefOps*)&request->mpHandler)->assign((CSpuiLayout*)(response ? &response->mHandler : 0));
      request->mpCallbacks = (const void*)kResponseCallbacks;
      *ppRequest = request.mpObject;
      return true;
    }
  }
  return false;
}
}}  // namespace SP::Pollen

// @ 0x0061b9a0
bool SP::Pollen::cYouTubeVideoUploadTransaction::HandleResult(unsigned int result, EA::Internet::HTTPResponse * pResponse, SP::Pollen::cTransactionQueue & queue)
{
  HTTPResponseRetail* const response = (HTTPResponseRetail*)pResponse;
  bool succeeded = false;
  const wchar_t* videoID = 0;
  string8_s0061_8150 errorText;
  int errorCode;
  switch (result) {
    case 0: {
      cServerResponse* const reply = static_cast<cServerResponse*>(response->mpResponseBodyStream.mpObject);
      const int state = reply->GetState();
      const bool closed = reply->Close();
      if (state == 0 && closed) {
        videoID = ((cServerResponse_s0061_4050*)reply)->GetField(L"id");
        succeeded = true;
      }
      break;
    }
    case 5:
    case 6:
    case 9:
      ::StrSprintf((::BasicString8*)&errorText, "%s", response->msStatusMessage);
      errorCode = response->mnStatusCode;
      break;
    default:
      if (!response) {
        errorText = "Cancelled by Pollinator";
        errorCode = 0;
      } else {
        ::StrSprintf((::BasicString8*)&errorText, "%s", response->msStatusMessage);
        errorCode = response->mnStatusCode;
      }
      break;
  }

  {
    EA::AutoRefCount<YouTubeMessage> message(new ("Pollinator", 0, 0, 0, 0) YouTubeMessage());
    message->mId = 0x55e8be4;
    if (succeeded) {
      message->mData[0].mUint32 = 1;
      SetMessageString16(message, 1, videoID);
    } else {
      message->mData[0].mUint32 = 0;
      message->mData[1].mUint32 = errorCode;
      SetMessageString8(message, 2, errorText.mpBegin);
    }
    SP::MessageServer()->MessageSend(message->mId, message.mpObject, 0);
  }
  if (response) response->mpResponseBodyStream.Reset();
  return succeeded;
}

// the comparison object is one word, handed on by value
// @ 0x0061bbc0
namespace SP { namespace Pollen {
void quick_sort_impl(unsigned int* first, unsigned int* last, int kRecursionCount, TimeGreater_s0061_b3b0 compare)
{
    while (((int)(((char*)last - (char*)first) & 0xfffffffc) > 0x70) && (kRecursionCount > 0)) {
        const int c = *(const volatile int*)&compare;
        unsigned int* const cut = UnguardedPartition(first, last, median(*first, *(first + (((int)((char*)last - (char*)first) >> 2) / 2)), *(last - 1), *(const ::cTimeGreaterInl*)&c), *(const EntryKeyGreater*)&c);
        --kRecursionCount;
        quick_sort_impl(cut, last, kRecursionCount, compare);
        last = cut;
    }
    if (kRecursionCount == 0)
        partial_sort(first, last, last, *(const TimeGreater*)&compare);
}
}}  // namespace SP::Pollen

struct il2c_A_s0061bc50 { int x; };
inline bool operator==(const il2c_A_s0061bc50& a, const il2c_A_s0061bc50& b) { return &a == &b; }
struct il2c_V_s0061bc50 { int p[3]; il2c_A_s0061bc50 a; };
template<class T> __forceinline void il2c_swap_s0061bc50(T& a, T& b) { T x = a; a = b; b = x; }
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x0061bc50
namespace SP { namespace Pollen {
void FixedString8::swap(FixedString8& x)
{
    int t1008, t1009, t1012;
    int v_l20[5];
    if (((il2c_V_s0061bc50*)this)->a == ((il2c_V_s0061bc50*)&x)->a) {
        il2c_swap_s0061bc50(*(int*)&mpBegin, *(int*)((char*)((int)((int)&x))));
        il2c_swap_s0061bc50(*(int*)&mpEnd, *(int*)((char*)((int)((int)&x)) + 4));
        il2c_swap_s0061bc50(*(int*)&mpCapacity, *(int*)((char*)((int)((int)&x)) + 8));
        return;
    }
    ((SP::Pollen::string8N*)&v_l20)->SP::Pollen::string8N::string8N(*(SP::Pollen::string8N const*)this);
    if ((int)((int)&x) != (int)this) {
        int t1021 = (int)this;
        ((FixedString512*)t1021)->assign((char const *)(((int)(*(int*)((char*)((int)((int)&x)))))), (char const *)((unsigned int)*(int*)((char*)((int)((int)&x)) + 4)));
    }
    int t1025 = (v_l20[0]);
    if (((int)((int)&v_l20)) != (int)((int)&x)) {
        ((FixedString512*)(int)((int)&x))->assign((char const *)t1025, (char const *)(((int)((v_l20[1])))));
    }
    if ((((int)((v_l20[2]))) - t1025) > 1) {
        if (t1025 != 0) {
            if (t1025 != (v_l20[4])) {
                operator delete[]((void *)t1025);
            }
        }
    }
}
}}  // namespace SP::Pollen

__forceinline void* EA::Allocator::FixedAllocatorBase::Malloc() {
  do {
    if (mpHeadChunk) {
      void* const pChunk = mpHeadChunk;
      mpHeadChunk = mpHeadChunk->mpNext;
      return pChunk;
    }
  } while (((EA::Allocator::FixedAllocatorBase_s0092_6410*)this)->AddCore((EA::Allocator::CoreBlock_s0092_6410*)0, 0));
  return 0;
}
namespace SP { namespace Pollen {
// The resource database slot a record is opened into.
extern EA::Allocator::FixedAllocatorBase gImageTransactionPool;  // 0x015f5254
struct ImageRecordPtr {
  IRecordLite* mpObject;
  IRel2** AsPPTypeParam();  // 0x00c463d0
  void Reset() {
    IRel2* const record = (IRel2*)mpObject;
    if (record) {
      mpObject = 0;
      record->ReleaseSlot2();
    }
  }
};
struct AtomDocumentPtr {  // EA::AutoRefCount<SP::Feed::AtomDocument>
  AtomDocument* mpObject;
  AtomDocumentPtr(AtomDocument* pObject) : mpObject(pObject) {
    if (mpObject) ++mpObject->mRefCount;
  }
  operator AtomDocument*() const { return mpObject; }
};
// Downloads one of the extra pictures of a feed entry into the asset's PNG record.
class cGetFeedEntryImageTransaction : public cITransaction_s0061_96c0 {
 public:
  AtomDocumentPtr mpFeed;               // +0x8
  uint32_t mnEntryIndex;              // +0xc
  uint32_t mnImageIndex;              // +0x10
  ResourceKey_s0061_6360 mAssetKey;   // +0x14
  ImageRecordPtr mpRecord;            // +0x20
  static __forceinline void* operator new(size_t) { return gImageTransactionPool.Malloc(); }
  cGetFeedEntryImageTransaction(AtomDocument* pFeed, uint32_t nEntryIndex, const uint32_t& nImageIndex, ResourceKey_s0061_6360 assetKey)
      : mpFeed(pFeed), mnEntryIndex(nEntryIndex), mnImageIndex(nImageIndex), mAssetKey(assetKey), mpRecord() {
  }
  bool ConstructRequest(EA::Internet::UTFHTTPRequest** ppRequest);  // 0x0061bcf0
};
}}  // namespace SP::Pollen

// @ 0x0061bcf0
namespace SP { namespace Pollen {
bool cGetFeedEntryImageTransaction::ConstructRequest(EA::Internet::UTFHTTPRequest** ppRequest)
{
  AtomDocument* const feed = mpFeed;
  if (feed && mnEntryIndex <= GetEntryList(feed).size()) {
    AtomEntry& entry = GetEntryList(feed)[mnEntryIndex];
    const ImageURLMap::iterator image = entry.mImageURLs.find(mnImageIndex);
    if (image != entry.mImageURLs.end() && mnImageIndex <= 0xff && image->second.mpBegin != image->second.mpEnd) {
      ResourceKey_s0061_6360 key = mAssetKey;
      key.typeID = 0x2f7d0004;
      key.groupID = (key.groupID & ~0xff) | (mnImageIndex & 0xff);
      IDatabase* const database = (IDatabase*)SP_GetSaveArea(0x11ac19d);
      if (database && database->OpenRecord(&key, mpRecord.AsPPTypeParam(), 2, 2, 0, 0)) {
        IRecordLite* const record = mpRecord.mpObject;
        const char* const url = image->second.mpBegin;
        HTTPRequestHolder request;
        if (EA::Internet::CreateHTTPGetRequest(url, record->GetStream(), (::RetailHTTPRequest**)request.AsPPTypeParam())) {
          request.mpObject->mpCallbacks = (const void*)kResponseCallbacks;
          request.mpObject->AddRef();
          *ppRequest = request.mpObject;
        }
        return true;
      }
    }
    return false;
  }
  return false;
}
}}  // namespace SP::Pollen

namespace SP { namespace Pollen {
// Downloads the thumbnail of a feed entry into the asset's PNG record.
class cGetFeedEntryThumbnailTransactionRetail : public cITransaction_s0061_96c0 {
 public:
  uint32_t mReserved;                 // +0x8 (a word the generated class does not have)
  AtomDocument* mpFeed;               // +0xc
  uint32_t mnEntryIndex;              // +0x10
  ResourceKey_s0061_6360 mAssetKey;   // +0x14
  void* mpMetadata;                   // +0x20
  ImageRecordPtr mpRecord;            // +0x24
  bool ConstructRequest(EA::Internet::UTFHTTPRequest** ppRequest);  // 0x00617010
};
}}  // namespace SP::Pollen

// @ 0x00617010
bool SP::Pollen::cGetFeedEntryThumbnailTransactionRetail::ConstructRequest(EA::Internet::UTFHTTPRequest** ppRequest)
{
  AtomDocument* const feed = mpFeed;
  if (feed && mnEntryIndex <= GetEntryList(feed).size()) {
    AtomEntry& feedEntry = GetEntryList(feed)[mnEntryIndex];
    ResourceKey_s0061_6360 thumbnailKey = mAssetKey;
    thumbnailKey.typeID = 0x2f7d0004;
    IDatabase* const database = (IDatabase*)SP_GetSaveArea(0x11ac19d);
    if (database) {
      mpRecord.Reset();
      if (database->OpenRecord(&thumbnailKey, (IRel2**)&mpRecord.mpObject, 2, 2, 0, 0)) {
        IRecordLite* const record = mpRecord.mpObject;
        const char* const url = feedEntry.mThumbnailURL;
        HTTPRequestHolder pHTTPRequest;
        if (EA::Internet::CreateHTTPGetRequest(url, record->GetStream(), (::RetailHTTPRequest**)pHTTPRequest.AsPPTypeParam())) {
          pHTTPRequest.mpObject->mpCallbacks = (const void*)kResponseCallbacks;
          pHTTPRequest.mpObject->AddRef();
          *ppRequest = pHTTPRequest.mpObject;
        }
        return true;
      }
    }
  }
  return false;
}

namespace SP { namespace Pollen {
}} namespace s004b9960 { class EdSettingsResource_9960 { public:  // SP::cEditorResource, 0xac bytes
  uint32_t mReserved0[2];
  ResourceKey_s0061_6360 mKey;  // +0x8
  uint32_t mReserved1[(0xac - 0x14) / 4];
  EdSettingsResource_9960();  // 0x004b9c70
}; } namespace SP { namespace Pollen { using ::s004b9960::EdSettingsResource_9960;
struct EditorResourceStreamBase {
  virtual int AddRef();
  uint32_t mReserved;
};
struct EditorResourceStream : EditorResourceStreamBase, IStreamLite {  // SP::cSPEditorResourceStream, 0x42d0 bytes
  uint32_t mData[(0x42d0 - 0xc) / 4];
  EditorResourceStream();              // 0x005cbec0
  bool Open(EdSettingsResource_9960* pModel);   // 0x005cbd30
};
struct EditorResourcePtr {  // EA::AutoRefCount<SP::cEditorResource>
  EdSettingsResource_9960* mpObject;
  EditorResourcePtr& operator=(EdSettingsResource_9960* pModel);  // 0x00b5f950
};
struct EditorResourceStreamPtr {  // EA::AutoRefCount<SP::cSPEditorResourceStream>
  EditorResourceStream* mpObject;
  __forceinline EditorResourceStreamPtr& operator=(EditorResourceStream* pStream) { ((::LayoutStreamRefOps*)this)->assign((::CSpuiLayout*)pStream); return *this; }  // 0x00572620
};
// Downloads the creation of a feed entry into an editor model.
class cGetFeedEntryAssetTransactionRetail : public cITransaction_s0061_96c0 {
 public:
  AtomDocument* mpFeed;                   // +0x8
  uint32_t mnEntryIndex;                  // +0xc
  ResourceKey_s0061_6360 mAssetKey;       // +0x10
  EditorResourceStreamPtr mpModelStream;  // +0x1c
  EditorResourcePtr mpModel;              // +0x20
  bool ConstructRequest(EA::Internet::UTFHTTPRequest** ppRequest);  // 0x00618f60
};
}}  // namespace SP::Pollen

// @ 0x00618f60
bool SP::Pollen::cGetFeedEntryAssetTransactionRetail::ConstructRequest(EA::Internet::UTFHTTPRequest** ppRequest)
{
  AtomDocument* const feed = mpFeed;
  if (feed && mnEntryIndex <= GetEntryList(feed).size()) {
    AtomEntry& feedEntry = GetEntryList(feed)[mnEntryIndex];
    if (SP_GetSaveArea(0x11ac19d)) {
      mpModel = new ("Pollinator", 0, 0, 0, 0) EdSettingsResource_9960();
      mpModelStream = new ("Pollinator", 0, 0, 0, 0) EditorResourceStream();
      mpModelStream.mpObject->Open(mpModel.mpObject);
      mpModel.mpObject->mKey = mAssetKey;
      HTTPRequestHolder pHTTPRequest;
      void* stream = mpModelStream.mpObject;
      stream = static_cast<IStreamLite*>(static_cast<EditorResourceStream*>(stream));
      const char* const url = feedEntry.mURL;
      if (EA::Internet::UTFHTTPRequest::CreateHTTPGetRequest(url, stream, pHTTPRequest.AsPPTypeParam())) {
        pHTTPRequest.mpObject->AddRef();
        pHTTPRequest->SetFieldStr((const string8_s0061_96c0&)CopiedString8("context"), (const string8_s0061_96c0&)mpFeed->mID);
        pHTTPRequest.mpObject->mpCallbacks = (const void*)kResponseCallbacks;
        *ppRequest = pHTTPRequest.mpObject;
      }
      return true;
    }
  }
  return false;
}

// @ 0x0061bf50
namespace SP { namespace Pollen {
void cContentValidationTransaction::Destroy()
{
  *(unsigned int* volatile*)this = (unsigned int*)g_13fc854;
  _ReadWriteBarrier();
  if ((mStr98.mpCapacity - mStr98.mpBegin) > 1 && mStr98.mpBegin)
    operator delete[](mStr98.mpBegin);
  if ((mStr88.mpCapacity - mStr88.mpBegin) > 1 && mStr88.mpBegin)
    operator delete[](mStr88.mpBegin);
  if ((mStr78.mpCapacity - mStr78.mpBegin) > 1 && mStr78.mpBegin)
    operator delete[](mStr78.mpBegin);
  if ((((int)(mStr50.mpCapacity - mStr50.mpBegin) & ~1) > 2) && mStr50.mpBegin)
    operator delete[](mStr50.mpBegin);
  char* p;
  char* e;
  e = (char*)mVec3c.mpEnd;
  for (p = (char*)mVec3c.mpBegin; p < e; p += 0x70) ((FeedDescription*)p)->~FeedDescription();
  if (mVec3c.mpBegin && *((int*)mVec3c.mpBegin - 1) != 0) operator delete[](mVec3c.mpBegin);
  e = (char*)mVec28.mpEnd;
  for (p = (char*)mVec28.mpBegin; p < e; p += 0x70) ((FeedDescription*)p)->~FeedDescription();
  if (mVec28.mpBegin && *((int*)mVec28.mpBegin - 1) != 0) operator delete[](mVec28.mpBegin);
  e = (char*)mVec14.mpEnd;
  for (p = (char*)mVec14.mpBegin; p < e; p += 0x70) ((FeedDescription*)p)->~FeedDescription();
  if (mVec14.mpBegin && *((int*)mVec14.mpBegin - 1) != 0) operator delete[](mVec14.mpBegin);
  mVtbl = (unsigned int*)g_13ec458;
}
}}  // namespace SP::Pollen

extern "C" unsigned int g_013fc854[];
extern "C" char g_013fc850[];
// @ 0x0061be80
namespace SP { namespace Pollen {
cContentValidationTransaction::cContentValidationTransaction(const char* a, const char* b, int c, void* d, void* e, void* f)
: mVtbl(g_013fc854), mPad4(0), mp8(d), mpC(e), mp10(f), mStr78(a), mStr88(b)
{
  if (c != 0) mStr98.sprintf(g_013fc850, c);
}
}}  // namespace SP::Pollen

inline int Log2(int n)
{
  int i;
  for (i = 0; n; ++i) n >>= 1;
  return i - 1;
}

// @ 0x0061c140
void SortEntries(unsigned* first, unsigned* last, cTimeGreaterInl compare)
{
  if (first != last) {  // eastl::sort
    SP::Pollen::quick_sort_impl(first, last, 2 * Log2((int)(last - first)), (const SP::Pollen::TimeGreater_s0061_b3b0&)compare);
    if ((int)(last - first) > 28) {
      insertion_sort(first, first + 28, compare);
      insertion_sort_unguarded(first + 28, last, compare);
    } else {
      insertion_sort(first, last, compare);
    }
  }
}

// @ 0x0061c1c0
namespace SP { namespace Pollen {
FeedDescription* FeedDescriptionVector::AllocateAndCopy(unsigned count,
    FeedReverseIterator first, FeedReverseIterator last)
{
  FeedDescription* destination;
  if (count != 0)
    destination = static_cast<FeedDescription*>(operator new[](
        count * sizeof(FeedDescription), "Editor", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1));
  else
    destination = 0;
  UninitializedCopyFeeds(first, last, destination);
  return destination;
}
}}  // namespace SP::Pollen

extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
struct C_00618af0_s0061c280 { void FUN_00618af0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x0061c280
namespace SP { namespace Pollen {
void FixedString8::set_capacity(unsigned int n)
{
    int v_l20[5];
    int t1004 = (int)this;
    if ((int)n != (-1)) {
        if ((unsigned int)n > (unsigned int)(*(int*)((char*)t1004 + 4) - *(int*)t1004)) {
            int t1009 = (int)operator new[]((unsigned int)n, (char const *)g_013eb430, 0, 0, (char const *)g_013ebb38, 209);
            int t1014 = *(int*)t1004;
            int t1015 = *(int*)((char*)t1004 + 4) - t1014;
            memcpy((void*)t1009, (const void*)t1014, t1015);
            int t1019 = t1015 + t1009;
            *(unsigned char*)t1019 = 0;
            int t1020 = *(int*)t1004;
            if ((*(int*)((char*)t1004 + 8) - t1020) > 1) {
                if (t1020 != 0) {
                    if (t1020 != *(int*)((char*)t1004 + 16)) {
                        operator delete[]((void *)t1020);
                    }
                }
            }
            *(int*)t1004 = t1009;
            *(int*)((char*)t1004 + 4) = t1019;
            *(int*)((char*)t1004 + 8) = (t1009 + (int)n);
            return;
        }
    }
    if ((unsigned int)n < (unsigned int)(*(int*)((char*)t1004 + 4) - *(int*)t1004)) {
        ((::string8*)this)->Resize0(n);
    }
    ((SP::Pollen::string8N*)((C_00618af0_s0061c280*)&v_l20))->SP::Pollen::string8N::string8N(*(SP::Pollen::string8N const*)t1004);
    ((SP::Pollen::FixedString8*)t1004)->swap(*(SP::Pollen::FixedString8*)((unsigned int)&v_l20));
    int t1046 = (v_l20[0]);
    if (((v_l20[2]) - t1046) > 1) {
        if (t1046 != 0) {
            if (t1046 != (v_l20[4])) {
                operator delete[]((void *)t1046);
            }
        }
    }
}
}}  // namespace SP::Pollen

// @ 0x0061c070 ??4FixedPtrVector_s0061_c350@Pollen@SP@@QAEAAU012@ABU012@@Z
namespace SP { namespace Pollen {
// A fixed vector of 64-bit values (the pointer members are typed void** above): assign from another one.
FixedPtrVector_s0061_c350& FixedPtrVector_s0061_c350::operator=(const FixedPtrVector_s0061_c350& x)
{
  if (&x == this) return *this;
  uint64_t* const pSrcBegin = (uint64_t*)x.mpBegin;
  uint64_t* const pSrcEnd = (uint64_t*)x.mpEnd;
  uint64_t* pBegin = (uint64_t*)mpBegin;
  const unsigned int n = (unsigned int)(pSrcEnd - pSrcBegin);
  if ((unsigned int)((uint64_t*)mpCapacity - pBegin) < n) {
    uint64_t* const pNew = DoRealloc(n, pSrcBegin, pSrcEnd);
    if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin);
    mpBegin = (void**)pNew;
    mpCapacity = (void**)(pNew + n);
    mpEnd = (void**)(pNew + n);
    return *this;
  }
  const unsigned int have = (unsigned int)((uint64_t*)mpEnd - pBegin);
  if (have < n) {
    memcpy(pBegin, pSrcBegin, have * 8);
    uint64_t* const pRest = pSrcBegin + have;
    memcpy(mpEnd, pRest, (unsigned int)((char*)pSrcEnd - (char*)pRest));
    mpEnd = (void**)((uint64_t*)mpBegin + n);
    return *this;
  }
  memcpy(pBegin, pSrcBegin, (unsigned int)((char*)pSrcEnd - (char*)pSrcBegin));
  mpEnd = (void**)(pBegin + n);
  return *this;
}
}}  // namespace SP::Pollen

namespace SP { namespace Pollen {
struct ImageIndexSet {  // eastl::vector_set<unsigned>
  typedef unsigned* iterator;
  unsigned* mpBegin;
  unsigned* mpEnd;
  unsigned* mpCapacity;
  uint32_t mAllocator[2];
  uint8_t mCompare;  // +0x14 (an empty eastl::less, handed on by value)
  iterator begin() { return mpBegin; }
  iterator end() { return mpEnd; }
  static __declspec(noinline) iterator __cdecl lower_bound(iterator first, iterator last, const unsigned& value, uint8_t compare) {  // 0x00555a20
    int d = (int)(last - first);
    while (d > 0) {
      const int d2 = d >> 1;
      iterator i = first + d2;
      if (*i < value) {
        first = ++i;
        d -= d2 + 1;
      } else {
        d = d2;
      }
    }
    return first;
  }
  // The body is visible because the caller's code shows that the value's address is not kept.
  __declspec(noinline) void DoInsertValue(iterator position, const unsigned& value) {  // 0x005481d0
    if (mpEnd != mpCapacity) {
      const unsigned temp = value;
      ::new (mpEnd) unsigned(*(mpEnd - 1));
      memmove(position + 1, position, (unsigned)((char*)(mpEnd - 1) - (char*)position));
      *position = temp;
      ++mpEnd;
    } else {
      const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
      const unsigned nNewSize = nPrevSize ? 2 * nPrevSize : 1;
      iterator const pNewData = (iterator)operator new[](
          nNewSize * sizeof(unsigned), "Editor", 0, 0,
          "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
      const unsigned nBefore = (unsigned)(position - mpBegin);
      memmove(pNewData, mpBegin, nBefore * sizeof(unsigned));
      ::new (pNewData + nBefore) unsigned(value);
      memmove(pNewData + nBefore + 1, position, (unsigned)((char*)mpEnd - (char*)position));
      if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
      mpBegin = pNewData;
      mpEnd = pNewData + nPrevSize + 1;
      mpCapacity = pNewData + nNewSize;
    }
  }
  __forceinline void insert(iterator position, const unsigned& value) {
    if (position == mpEnd && mpEnd != mpCapacity)
      ::new (mpEnd++) unsigned(value);
    else
      DoInsertValue(position, value);
  }
  __forceinline void insert(const unsigned& value) {
    const iterator itEnd = mpEnd;
    const iterator itLB = lower_bound(mpBegin, itEnd, value, mCompare);
    if (itLB == itEnd || value < *itLB) insert(itLB, value);
  }
};
// Asks for the feed entry of one asset, then for each of the entry's extra pictures.
class cAssetFeedTransaction : public cFeedTransactionBase_s0061_c350 {
 public:
  uint64_t mnAssetID;              // +0xf0
  ImageIndexSet mRequestedImages;  // +0xf8
  const AtomDocumentPtr& GetFeed() const { return (const AtomDocumentPtr&)mpFeed; }
  bool HandleResult(unsigned nResult, void* pResponse, Deque* transactionQueue);  // 0x0061c350
};
}}  // namespace SP::Pollen

// @ 0x0061c350
bool SP::Pollen::cAssetFeedTransaction::HandleResult(unsigned nResult, void* pResponse, Deque* transactionQueue)
{
  HTTPResponseRetail* const response = (HTTPResponseRetail*)pResponse;
  if (response && response->mpResponseBodyStream.mpObject) response->mpResponseBodyStream->Close();
  bool succeeded = false;
  if (nResult == 0) {
    cPollenMgr* const pollinator = Pollinator_0067cb30();
    SP::Pollen::PollinatorAssetDirectory* const directory = pollinator->mpDirectory;
    AtomEntry* const itBegin = ((AtomDocument*)mpFeed)->mpEntriesBegin;
    AtomEntry* const itEnd = ((AtomDocument*)mpFeed)->mpEntriesEnd;
    for (AtomEntry* it = itBegin; it != itEnd; ++it) {
      const uint64_t assetID = it->mnAssetID;
      ResourceKey_s0061_6360 assetKey = { 0, 0, 0 };
      if (assetID == mnAssetID && directory && directory->GetLocalKey(assetID, (EA::ResourceMan::Key*)&assetKey)) {
        ImageURLMap::iterator image = it->mImageURLs.begin();
        const ImageURLMap::iterator imageEnd = it->mImageURLs.end();
        for (; image != imageEnd; ++image) {
          unsigned imageIndex = image->first;
          transactionQueue->Push(new cGetFeedEntryImageTransaction(GetFeed(), (unsigned)(it - itBegin), imageIndex, assetKey), 1);
          mRequestedImages.insert(imageIndex);
        }
        succeeded = true;
        break;
      }
    }
  }
  return succeeded;
}

// @ 0x0061c570
namespace SP { namespace Pollen {
cFeedTransactionBase_s0061_c350::cFeedTransactionBase_s0061_c350(uint32_t type, const FixedPtrVector_s0061_c350& assets)
: mpFeed(0), mFeedType(type), mnIntParam(0), mnCount(0xffffffff), mUnk18(0) {
  mAssets = assets;
  mFlag = 0;
}
}}  // namespace SP::Pollen

// @ 0x0061c5e0
namespace SP { namespace Pollen {
cGetAssetFeedTransaction_s0061_c350::cGetAssetFeedTransaction_s0061_c350(const FixedPtrVector_s0061_c350& assets)
: cFeedTransactionBase_s0061_c350(4, assets) {
  mFlag = 1;
}
}}  // namespace SP::Pollen

// @ 0x0061c610
void SP::Pollen::FeedDescriptionVector::DoAssign(FeedReverseIterator first, FeedReverseIterator last, NontrivialFeedCopyTag)
{
  const unsigned n = (unsigned)(last - first);
  if (n > (unsigned)(mpCapacity - mpBegin)) {
    FeedDescription* const pNewData = AllocateAndCopy(n, first, last);
    FeedDescription* const pOldEnd = mpEnd;
    for (FeedDescription* p = mpBegin; p < pOldEnd; ++p) p->~FeedDescription();
    if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
    mpBegin = pNewData;
    mpEnd = pNewData + n;
    mpCapacity = mpEnd;
  } else if (n <= (unsigned)(mpEnd - mpBegin)) {
    FeedDescription* const pNewEnd = CopyFeeds(first, last, mpBegin);
    DoDestroyValues(pNewEnd, mpEnd);
    mpEnd = pNewEnd;
  } else {
    const FeedReverseIterator position = first + (mpEnd - mpBegin);
    CopyFeeds(first, position, mpBegin);
    mpEnd = UninitializedCopyFeeds(position, last, mpEnd).mpCurrent;
  }
}

struct C_0060e910_s0061c760 { void FUN_0060e910(unsigned int, unsigned int); };
struct C_0061c220_s0061c760 { int FUN_0061c220(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x0061c760
namespace SP { namespace Pollen {
void FDVec::Assign(FeedDescription_s0061_c350* first, FeedDescription_s0061_c350* last, int)
{
    int t1082;
    int t1005 = (int)this;
    int t1007 = *(int*)t1005;
    int t1018 = ((int)last - (int)first) / 112;
    if ((unsigned int)t1018 > (unsigned int)((*(int*)((char*)t1005 + 8) - t1007) / 112)) {
        int t1030 = (int)((C_0061c220_s0061c760*)t1005)->FUN_0061c220((unsigned int)t1018, (unsigned int)first, (unsigned int)last);
        int t1033 = *(int*)((char*)t1005 + 4);
        int t1034 = *(int*)t1005;
        *(int*)&(last) = t1030;
        if ((unsigned int)t1034 < t1033) {
            do {
                ((SP::Feed::FeedDescription*)t1034)->SP::Feed::FeedDescription::~FeedDescription();
                t1034 = t1034 + 112;
            } while ((unsigned int)t1034 < t1033);
        }
        int t1039 = *(int*)t1005;
        if (t1039 != 0) {
            if (*(int*)((char*)t1039 - 4) != 0) {
                operator delete[]((void *)t1039);
            }
        }
        int t1045 = (t1018 * 112) + (int)last;
        *(int*)((char*)t1005 + 4) = t1045;
        *(int*)((char*)t1005 + 8) = t1045;
        *(int*)t1005 = (int)last;
        return;
    }
    int t1059 = (*(int*)((char*)t1005 + 4) - t1007) / 112;
    if ((unsigned int)t1018 <= t1059) {
        int t1061 = (int)((int(__cdecl*)(...))&FUN_0060ee50)(first, last, t1007);
        ((C_0060e910_s0061c760*)t1005)->FUN_0060e910(t1061, (unsigned int)*(int*)((char*)t1005 + 4));
        *(int*)((char*)t1005 + 4) = t1061;
        return;
    }
    int t1076 = ((t1059 * 112) + (int)first);
    ((int(__cdecl*)(...))&FUN_0060ee50)(first, t1076, t1007);
    int t1080 = (int)last;
    int t1081 = *(int*)((char*)t1005 + 4);
    int t1083 = (int)&last;
    ((void(__cdecl*)(...))&FUN_00619610)(t1083, t1076, (unsigned int)(((int)((int)*(volatile int*)&(last)))), t1081, t1080);
    *(int*)((char*)t1005 + 4) = (int)last;
}
}}  // namespace SP::Pollen

namespace SP { namespace Pollen {
typedef ResourceKey_s0061_6360 AssetKey;
// A named value of a feed entry (0x34 bytes).
struct AtomAttribute {
  const wchar_t* mName;     // +0x0
  uint32_t pad[7];
  EA::Variant mValue;       // +0x20
};
typedef char AtomAttributeSize[sizeof(AtomAttribute) == 0x34 ? 1 : -1];
// eastl::vector_map<uint32_t, EA::Variant> with ten elements of storage inside
struct AttributePair {
  uint32_t first;
  EA::Variant second;
};
struct AttributeMap {
  AttributePair* mpBegin;
  AttributePair* mpEnd;
  AttributePair* mpCapacity;
  uint32_t mAllocatorName;
  void* mpPoolBegin;
  uint32_t mReserved14;
  char mBuffer[0xf0];
  uint32_t mCompare;
  AttributeMap() {
    mpBegin = mpEnd = (AttributePair*)(mpPoolBegin = mBuffer);
    mpCapacity = (AttributePair*)((char*)mpBegin + 0xf0);
  }
  ~AttributeMap() {
    DestroyRange(mpBegin, mpEnd);
    if (mpBegin && mpBegin != mpPoolBegin) operator delete[](mpBegin);
  }
  static void DestroyRange(AttributePair* first, AttributePair* last) {
    for (; first < last; ++first) first->~AttributePair();
  }
  AttributePair* InsertHint(AttributePair* pHint, const AttributePair& value);  // 0x00613b90
  // The body is visible because the caller's code shows that the key's address is not kept.
  __declspec(noinline) EA::Variant& operator[](const uint32_t& key) {  // 0x00613d20
    AttributePair* it = mpBegin;
    int nCount = (int)(mpEnd - mpBegin);
    while (nCount > 0) {  // eastl::lower_bound
      const int nHalf = nCount >> 1;
      if (it[nHalf].first < key) {
        it += nHalf + 1;
        nCount -= nHalf + 1;
      } else {
        nCount = nHalf;
      }
    }
    if (it == mpEnd || key < it->first) {
      AttributePair value;
      value.first = key;
      it = InsertHint(it, value);
    }
    return it->second;
  }
};
struct AttributeCache {
  void AddAsset(uint64_t nAssetID, const AttributeMap& attributes);  // 0x00614280
};
struct EntryOrder {  // eastl::vector<unsigned>
  unsigned* mpBegin;
  unsigned* mpEnd;
  unsigned* mpCapacity;
  uint32_t mAllocator[2];
  EntryOrder(unsigned n) : mpBegin(0), mpEnd(0), mpCapacity(0) { resize(n); }
  ~EntryOrder() {
    if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
  }
  unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
  // The bodies are visible because the caller's code shows that neither keeps the vector's address.
  __declspec(noinline) void resize(unsigned n) {  // 0x004cd3c0
    if (n > size()) {
      const unsigned value = 0;
      DoInsertValues(mpEnd, n - size(), value);
    } else {
      mpEnd = mpBegin + n;
    }
  }
  __declspec(noinline) void DoInsertValues(unsigned* position, unsigned n, const unsigned& value) {  // 0x004cea40
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
      if (n > 0) {
        const unsigned temp = value;
        memmove(position + n, position, (unsigned)((char*)mpEnd - (char*)position));
        for (unsigned i = 0; i < n; ++i) position[i] = temp;
        mpEnd += n;
      }
    } else {
      const unsigned nPrevSize = size();
      const unsigned nGrowSize = nPrevSize ? 2 * nPrevSize : 1;
      const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
      unsigned* const pNewData = (unsigned*)operator new[](
          nNewSize * sizeof(unsigned), "Editor", 0, 0,
          "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
      const unsigned nBefore = (unsigned)(position - mpBegin);
      memmove(pNewData, mpBegin, nBefore * sizeof(unsigned));
      for (unsigned i = 0; i < n; ++i) pNewData[nBefore + i] = value;
      memmove(pNewData + nBefore + n, position, (unsigned)((char*)mpEnd - (char*)position));
      if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
      mpBegin = pNewData;
      mpEnd = pNewData + nPrevSize + n;
      mpCapacity = pNewData + nNewSize;
    }
  }
};
struct AssetNameString {  // eastl::basic_string<wchar_t>
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  uint32_t mAllocatorName;
  AssetNameString() : mpBegin(::gEmptyString16), mpEnd(::gEmptyString16), mpCapacity(::gEmptyString16 + 1) {}
  ~AssetNameString() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin);
  }
};
struct AssetMetadataRetail {
  virtual int AddRef();
  virtual int Release();
  virtual ~AssetMetadataRetail();
  virtual void* AsInterface(uint32_t id);
  int mnRefCount;
  AssetKey mKey;           // +0x8
  uint32_t mData[(0xd8 - 0x14) / 4];
  AssetMetadataRetail();                                                                        // 0x00550450
  bool SetMetadata(const AssetKey& key, const AtomEntry* pEntry, const string8_s0061_8150& feedID) {  // 0x00550da0
    return ((PollinatorAssetMetadata*)this)->SetMetadataFromEntry((const EA::ResourceMan::Key&)key, (const PollenAtomEntry*)pEntry, (const PollenString8&)feedID);
  }
  bool UpdateMetadata(const AtomEntry* pEntry, const string8_s0061_8150& feedID) {               // 0x00551ba0
    return ((PollinatorAssetMetadata*)this)->UpdateFromEntry((const PollenAtomEntry*)pEntry, (const PollenString8&)feedID);
  }
  int GetFeedCount() const;                                                                     // 0x005508e0
  __forceinline const uint64_t& GetAssetID() const { return *(const uint64_t*)((::S_005507a0*)this)->f(); }  // 0x005507a0
};
typedef EA::AutoRefCount<AssetMetadataRetail> AssetMetadataPtr;
struct IAssetKeyGenerator {
  virtual void v0();
  virtual void CreateKey(AssetKey& key, uint32_t typeID, uint32_t entity, uint32_t a, uint32_t mask, uint32_t b);
};
extern "C" uint32_t EditorResourceTypeToEntity_004bbc70(uint32_t typeID, int special) throw(...);  // 0x004bbc70
struct IAssetResourceManager {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual bool GetResource(const AssetKey& key, AssetMetadataRetail** ppResource, int a, int b, int c, int d);
};
class cGetEntryThumbnailTransaction {
 public:
  static void* operator new(size_t n);  // 0x00615a00
  cGetEntryThumbnailTransaction(AssetKey key, AssetMetadataRetail* pMetadata, AtomDocument* pFeed, uint32_t nEntry, bool bOnly);  // 0x006163e0
  uint32_t mData[0x28 / 4];
};
class cGetEntryAssetTransaction {
 public:
  static void* operator new(size_t n);  // 0x006159d0
  cGetEntryAssetTransaction(const AssetKey& key, AtomDocument* pFeed, uint32_t nEntry);  // 0x00616300
  uint32_t mData[0x24 / 4];
};
struct AssetUpdatedMessage {
  uint32_t mnFeedIDHash;
  int mbUpdated;
  AssetKey mKey;
  AssetUpdatedMessage() { mKey.instanceID = 0; mKey.typeID = 0; mKey.groupID = 0; }
};
struct FeedRequestedMessage {
  uint32_t mnCount;
  uint32_t mnFeedType;
  const wchar_t* mpTitle;
  FeedRequestedMessage(uint32_t nCount, uint32_t nFeedType, const wchar_t* pTitle) : mnCount(nCount), mnFeedType(nFeedType), mpTitle(pTitle) {}
};
unsigned RequestAssetsFromFeed(AtomDocument* pFeed, unsigned nMaxCount, Deque& transactionQueue, char bCachedOnly);
}}  // namespace SP::Pollen

// @ 0x0061c880
unsigned SP::Pollen::RequestAssetsFromFeed(AtomDocument* pFeed, unsigned nMaxCount, Deque& transactionQueue, char bCachedOnly)
{
  unsigned nDLCount = 0;
  SP::Pollen::PollinatorAssetDirectory* const pAssetDir = (SP::Pollen::PollinatorAssetDirectory*)Pollinator_0067cb30()->mpDirectory;
  if (!GetEntryList(pFeed).empty()) {
  const bool bNotify = pFeed->mbNotify;
  SP_GetSaveArea(0x11ac19d);
  SP::ResourceManager();
  EntryOrder order(GetEntryList(pFeed).size());
  unsigned* const itBegin = order.mpBegin;
  unsigned* const itEnd = order.mpEnd;
  const unsigned nEntries = (unsigned)(itEnd - itBegin);
  for (unsigned i = 0; i < nEntries; ++i) itBegin[i] = i;
  SortEntries(itBegin, itEnd, (const cTimeGreaterInl&)pFeed);
  for (unsigned* it = itBegin; it != order.mpEnd; ++it) {
    if (nDLCount >= nMaxCount) break;
    const unsigned nEntry = *it;
    AtomEntry* const pEntry = pFeed->mpEntriesBegin + nEntry;
    const uint64_t nAssetID = pEntry->mnAssetID;
    if (nAssetID == 0 || nAssetID == ~(uint64_t)0) continue;
    AssetKey assetKey = { 0, 0, 0 };
    if (!pAssetDir->GetLocalKey(nAssetID, (EA::ResourceMan::Key*)&assetKey)) {
      if (!bCachedOnly) {
        AssetMetadataPtr pMetadata(new ("Pollinator", 0, 0, 0, 0) AssetMetadataRetail);
        const bool bBakeable = IsBakeableType((void*)pEntry->mResourceType, 0);
        const uint32_t nMask = bBakeable ? 0x62 : 0;
        ((IAssetKeyGenerator*)IDGenerator_0067de60())->CreateKey(assetKey, pEntry->mResourceType, EditorResourceTypeToEntity_004bbc70(pEntry->mResourceType, 1), 0, nMask, 0);
        assetKey.typeID = pEntry->mResourceType;
        AssetNameString savePrefix;
        ((eastl::string16*)&savePrefix)->sprintf(L"%s(%llu)", pEntry->mName, nAssetID);
        AssetKey recordKey = assetKey;
        recordKey.typeID = 0x30bdee3;
        if (pMetadata->SetMetadata(assetKey, pEntry, pFeed->mID)) {
          pMetadata->mKey = recordKey;
          pAssetDir->AddMapping(pMetadata->GetAssetID(), (const EA::ResourceMan::Key&)assetKey);
          pAssetDir->SetPending(pMetadata->GetAssetID(), true);
          if (bBakeable) {
            transactionQueue.Push(new cGetEntryThumbnailTransaction(assetKey, pMetadata.mpObject, pFeed, nEntry, false), 1);
            transactionQueue.Push(new cGetEntryAssetTransaction(assetKey, pFeed, nEntry), 1);
          } else if (assetKey.typeID == 0x366a930d) {
            transactionQueue.Push(new cGetEntryThumbnailTransaction(assetKey, pMetadata.mpObject, pFeed, nEntry, true), 1);
          }
          ++nDLCount;
        }
      }
    } else if (!bCachedOnly) {
      AssetKey recordKey = assetKey;
      recordKey.typeID = 0x30bdee3;
      EA::AutoRefCount<AssetMetadataRetail> pResource;
      IAssetResourceManager* const pManager = (IAssetResourceManager*)SP::ResourceManager();
      if (pManager->GetResource(recordKey, pResource.AsPPTypeParam(), 0, 0, 0, 0)) {
        AssetMetadataRetail* const pMetadata = pResource.mpObject ? (AssetMetadataRetail*)pResource.mpObject->AsInterface(0x30bdee3) : 0;
        const int nFeedCount = pMetadata->GetFeedCount();
        if (pMetadata->UpdateMetadata(pEntry, pFeed->mID)) {
          pResource.mpObject->mKey = recordKey;
          void* const pSaveArea = SP_GetSaveArea(0x11ac19d);
          FUN_006ac0a0(10, (CacheHolder*)pResource.mpObject);
          FUN_006ad010((char*)pResource.mpObject);
          CreateDownloadJob((IAddRef*)pResource.mpObject, (SubOwner_s0061_6360*)pSaveArea, 0);
          if (!pAssetDir->IsPending(pMetadata->GetAssetID()) && nFeedCount != pMetadata->GetFeedCount()) {
            AssetUpdatedMessage message;
            const char* const pFeedID = pFeed->mID.mpBegin;
            message.mnFeedIDHash = EA::Hash::FNV1_String8(pFeedID, 0x811c9dc5, 0);
            message.mbUpdated = 1;
            message.mKey = assetKey;
            SP::MessageServer()->MessageSend(0x64e331c, &message, 0);
          }
        }
      }
    }
    if (assetKey.instanceID != 0) {
      cListenerSet* const pCachedTypes = (cListenerSet*)Pollinator_0067cb30()->mpCache;
      if (pCachedTypes->contains(assetKey.typeID)) {
        AttributeMap attributes;
        for (AtomAttribute* pAttribute = pEntry->mpAttributesBegin; pAttribute != pEntry->mpAttributesEnd; ++pAttribute)
        {
          const wchar_t* const pName = pAttribute->mName;
          attributes[EA::Hash::FNV1_String16(pName, 0x811c9dc5, 1)] = pAttribute->mValue;
        }
        cPollenMgr* const pPollinator = Pollinator_0067cb30();
        ((AttributeCache*)pPollinator->mpCache)->AddAsset(nAssetID, attributes);
      }
    }
  }
  if (bNotify && nDLCount > 0) {
    if (pFeed->mpTitleBegin == pFeed->mpTitleEnd)
      SP::MessageServer()->MessageSend(0x7bd0aaa, &FeedRequestedMessage(nDLCount, pFeed->mnFeedType, 0), 0);
    else
      SP::MessageServer()->MessageSend(0x7bd0aaa, &FeedRequestedMessage(nDLCount, pFeed->mnFeedType, pFeed->mpTitleBegin), 0);
  }
  }
  return nDLCount;
}

// @ 0x0061cf60
namespace SP { namespace Pollen {
bool cGetAssetFeedTransaction_s0061_c350::HandleResult(int nResult, void* pResponse, Deque* transactionQueue)
{
  HTTPResponseRetail* const response = (HTTPResponseRetail*)pResponse;
  if (response && response->mpResponseBodyStream.mpObject) response->mpResponseBodyStream->Close();
  Pollinator_0067cb30();
  bool succeeded = false;
  if (nResult != 0) {
    if (mFeedType == 1) SP::MessageServer()->MessageSend(0x3d1cd0b, 0, 0);
  } else {
    FeedDescription_s0061_c350 feedDescription;
    FillFeedInfo(mpFeed, &feedDescription);
    if (mFeedType == 1) {
      Pollinator_0067cb30()->Notify(0x3d1cd0b, &feedDescription);
      SP::MessageServer()->MessageSend(0x3d1cd0b, &feedDescription, 0);
    }
    unsigned maxCount = 0xffffffff;
    if (mFeedType == 0) maxCount = mnCount;
    AtomDocument_s005419c0* const feed = mpFeed;
    const unsigned requested = RequestAssetsFromFeed((AtomDocument*)feed, maxCount, *transactionQueue, mFlag);
    const RequestTime now(EA::DateTime::kTimeFrameUTC);
    const __int64 viewed = now.mnSeconds;
    cPollenMgr* const pollinator = Pollinator_0067cb30();
    ((SP::Pollen::PollinatorAssetDirectory*)pollinator->mpDirectory)->SetAuthorB(feedDescription.mnIDHash, viewed);
    if (mFeedType == 0 && requested < mnCount && !GetEntryList((AtomDocument*)mpFeed).empty()) {
      TxC* const memory = (TxC*)FUN_006158b0(0xf0);
      transactionQueue->Push(memory ? memory->Init(0, mnIntParam, mnCount - requested, (void*)(mUnk18 + 1)) : 0, 0);
    }
    succeeded = true;
  }
  return succeeded;
}
}}  // namespace SP::Pollen

// @ 0x0061d0d0
namespace SP { namespace Pollen {
bool cEditFeedTransaction_s0061_c350::HandleResult(int code, void* result, Deque* queue)
{
  if (result) {
    void* o = PI(result, 0xf3c);
    if (o) VFN(o, 0x18, void, (void*))(o);
  }
  Pollinator_0067cb30();
  bool ret = false;
  if (code == 0) {
    FeedDescription_s0061_c350 desc;
    FillFeedInfo((void*)mpFeed, &desc);
    if (mFeedType == 0) {
      Pollinator_0067cb30()->Notify(0x3cdd5f9, &desc);
      SP::MessageServer()->MessageSend(0x3cdd5f9, &desc, 0);
    }
    if (mFeedType == 1) {
      SP::MessageServer()->MessageSend(0x49a3777, &desc, 0);
      if (PI(this, 0x5c))
        RemoveFeedFromAll(*(::AssetIDSet*)((char*)this + 0x50), *(const ::string8_s0061_7130*)((char*)this + 0x10));
    }
    RequestAssetsFromFeed((AtomDocument*)mpFeed, 0xffffffff, *queue, 0);
    ret = true;
  }
  return ret;
}
}}  // namespace SP::Pollen

// @ 0x0061d1c0
namespace SP { namespace Pollen {
AtomDocument_s005419c0::AtomDocument_s005419c0()
: m40(0), m44(0), m48(0xffffffff), m4c(0), m74(0) {}
}}  // namespace SP::Pollen

// @ 0x0061d240
namespace SP { namespace Pollen {
AtomDocument_s005419c0::~AtomDocument_s005419c0()
{
  _ReadWriteBarrier();
  AtomDocument* const pDoc = m4c.mp;
  if (pDoc) {
    m4c.mp = 0;
    pDoc->Release();
  }
}
}}  // namespace SP::Pollen

// @ 0x0061d380
namespace SP { namespace Pollen {
bool cGetAssetFeedTransaction_s0061_c350::ConstructRequest(EA::Internet::UTFHTTPRequest** ppRequest)
{
  SetFeed(mpFeed, new ("Pollinator", 0, 0, 0, 0) AtomDocument_s005419c0());
  EA::AutoRefCount<AtomParserStream> parser(new ("Pollinator", 0, 0, 0, 0) AtomParserStream());
  parser->SetDocument(mpFeed);
  parser->Open();

  string8_s0061_c350 url;
  switch (mFeedType) {
    case kCityMatchFeed: MapLookup(0x539e135, (String8*)&url); break;
    case kRecentFeed: MapLookup(0x539e146, (String8*)&url); break;
    case kRefillFeed: url = mStringParam; break;
    case kSubscribeToFeed:
      MapLookup(0x541aed9, (String8*)&url);
      url.append(mStringParam);
      break;
    case kFeedLinkBased: MapLookup(0xe10f3837, (String8*)&url); break;
    default: return false;
  }

  HTTPRequestPtr request;
  EA::IO::IStream* const responseStream = parser.mpObject;
  if (EA::Internet::UTFHTTPRequest::CreateHTTPGetRequest(url.mpBegin, responseStream, request.AsPPTypeParam())) {
    request->mpCallbacks = (const void*)kResponseCallbacks;
    uint64_t since = 0;
    switch (mFeedType) {
      case kRecentFeed:
      case kRefillFeed:
        if (((IConfigValues*)SP::ConfigManager())->GetValue(0x685a785)) {
          RequestTime oldest(EA::DateTime::kTimeFrameUTC);
          oldest.AddHeaderEntryFieldV(EA::DateTime::kParameterDayOfMonth, -((IConfigValues*)SP::ConfigManager())->GetValue(0x685a821));
          since = oldest.mnSeconds;
        }
        break;
    }

    bool added = true;
    switch (mFeedType) {
      case kCityMatchFeed: {
        NumberText function;
        function.sprintf("%u", mnIntParam);
        added = request->AddRequestParameter("asset.function", function.mpBegin);
        NumberText page;
        page.sprintf("%u", mUnk18);
        added = request->AddRequestParameter("page", page.mpBegin) || added;
        break;
      }
      case kRecentFeed: {
        const char* const uri = mStringParam.mpBegin;
        added = request->AddRequestParameter("uri", uri);
        if (since != 0) {
          RequestTime time(since);
          TimeText text;
          text.sprintf("%04u-%02u-%02dT%02d:%02d:%02dZ", time.GetParameter(EA::DateTime::kParameterYear),
                       time.GetParameter(EA::DateTime::kParameterMonth), time.GetParameter(EA::DateTime::kParameterDayOfMonth),
                       time.GetParameter(EA::DateTime::kParameterHour), time.GetParameter(EA::DateTime::kParameterMinute),
                       time.GetParameter(EA::DateTime::kParameterSecond));
          added = request->AddRequestParameter("since", text.mpBegin) || added;
        }
        break;
      }
      case kRefillFeed: {
        SP::Pollen::PollinatorAssetDirectory* const directory = (SP::Pollen::PollinatorAssetDirectory*)((::cPollinatorDir*)Pollinator_0067cb30())->mpAssetDirectory;
        uint64_t updated = directory->GetAuthorA(mnIntParam);
        if (updated < since) updated = since;
        RequestTime time(updated);
        TimeText text;
        text.sprintf("%04u-%02u-%02dT%02d:%02d:%02dZ", time.GetParameter(EA::DateTime::kParameterYear),
                     time.GetParameter(EA::DateTime::kParameterMonth), time.GetParameter(EA::DateTime::kParameterDayOfMonth),
                     time.GetParameter(EA::DateTime::kParameterHour), time.GetParameter(EA::DateTime::kParameterMinute),
                     time.GetParameter(EA::DateTime::kParameterSecond));
        added = request->AddRequestParameter("since", text.mpBegin);
        break;
      }
      case kFeedLinkBased:
        for (uint32_t i = 0; i < mAssets.size(); ++i) {
          const uint64_t id = mAssets[i];
          if (id != ~(uint64_t)0 && id != 0) {
            string8_s0061_a650 text(string8_s0061_a650::CtorSprintf(), "%I64u", id);
            request->AddRequestParameter("id", text.mpBegin);
          }
        }
        break;
    }
    if (added) {
      request->AddRef();
      *ppRequest = request;
      return true;
    }
  }
  return false;
}
}}  // namespace SP::Pollen

// @ 0x0061d960
namespace SP { namespace Pollen {
bool cEditFeedTransaction_s0061_a650::ConstructRequest(EA::Internet::UTFHTTPRequest** ppRequest)
{
  SetFeed(mpFeed, new ("Pollinator", 0, 0, 0, 0) AtomDocument_s005419c0());
  EA::AutoRefCount<AtomParserStream> parser(new ("Pollinator", 0, 0, 0, 0) AtomParserStream());
  parser->SetDocument(mpFeed);
  parser->Open();

  string8_s0061_c350 url;
  switch (mOpType.v) {
    case 0: MapLookup(0x539e13b, (String8*)&url); break;
    case 1: MapLookup(0x539e141, (String8*)&url); break;
    default: return false;
  }

  HTTPRequestPtr request;
  EA::IO::IStream* const responseStream = parser.mpObject;
  if (EA::Internet::UTFHTTPRequest::CreateHTTPGetRequest(url.mpBegin, responseStream, request.AsPPTypeParam())) {
    request->mpCallbacks = (const void*)kResponseCallbacks;
    request->AddRequestParameter("scDesc", mFeedDescription.mpBegin);
    bool added;
    switch (mOpType.v) {
      case 0: {
        FeedText text;
        added = request->AddRequestParameter("scName", mFeedURI.c_str());
        AssetIDIterator it = mAssetsToAdd.begin();
        for (AssetIDNode* const pEnd = mAssetsToAdd.end_node(); it.mpNode != pEnd; ++it) {
          text.sprintf("%lld", *it);
          added = request->AddRequestParameter("asset", text.mpBegin);
        }
        break;
      }
      case 1: {
        FeedText text;
        added = request->AddRequestParameter("scId", mFeedURI.c_str());
        AssetIDIterator it = mAssetsToAdd.begin();
        for (AssetIDNode* const pEnd = mAssetsToAdd.end_node(); it.mpNode != pEnd; ++it) {
          text.sprintf("%lld", *it);
          added = request->AddRequestParameter("scAdd", text.mpBegin);
        }
        AssetIDIterator itRemove = mAssetsToRemove.begin();
        for (AssetIDNode* const pEnd = mAssetsToRemove.end_node(); itRemove.mpNode != pEnd; ++itRemove) {
          text.sprintf("%lld", *itRemove);
          added = request->AddRequestParameter("scRemove", text.mpBegin);
        }
        break;
      }
      default: return false;
    }
    if (added) {
      request->AddRef();
      *ppRequest = request;
      return true;
    }
  }
  return false;
}
}}  // namespace SP::Pollen

// @ 0x0061de00
namespace SP { namespace Pollen {
bool cHandshakeTransaction_s0061_d240::HandleResult(int code, void* result, void* queue)
{
  (void)queue;
  if (result) {
    void* o = PI(result, 0xf3c);
    if (o) VFN(o, 0x18, void, (void*))(o);
  }
  Pollinator_0067cb30();
  const bool ok = (code == 0);
  if (ok) {
    FDVecIter_s0061_d240* a = mpFeedsA;
    FeedDescription_s0061_c350* first = mpA14;
    FeedDescription_s0061_c350* last = mpA18;
    a->AssignBackward(last, first, FDTag_s0061_d240());
    mpFeedsB->Assign(mpB28, mpB2c, FDTag_s0061_d240());
    mpFeedsC->Assign(mpC3c, mpC40, FDTag_s0061_d240());
    SP::MessageServer()->MessageSend(0x4bf2fc9, (char*)this + 0x50, 0);
  }
  return ok;
}
}}  // namespace SP::Pollen

// @ 0x0061dea0
namespace SP { namespace Pollen {
extern "C" int PollenWrapper(int a, int b) throw(...)
{
  EA::IO::WriteString((EA::IO::IStream *)a, (const char *)b, -1, 0);
  return a;
}
}}  // namespace SP::Pollen

// @ 0x0061df40
namespace SP { namespace Pollen {
RefObject::RefObject(IRefObject* p)
: mpObject(p) {
  if (p) p->AddRef();
}
}}  // namespace SP::Pollen
