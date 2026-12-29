// src/game/SPGonzago/SPCastingManager.cpp -- migrated from slice(s) s01313370, s00622f20, s004c10e0, s004c0410, s00472b80, s005f6df0, s0056df80, s004e12c0, s004c2100, s00448fa0, s00432830, s0040ccb0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCastingManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "hkVector4.h"
#include <string.h>
#include <intrin.h>
#include "SP/cResourceBase.h"
#include "SPGonzago/VectorOperators.h"
#include "SP/cIReleaseCallback.h"
#include "EA/ResourceMan/Key.h"
#include <math.h>
#include <xmmintrin.h>
#include "EA/Stopwatch.h"
#include "SP/cISPCreatureAnimWorld.h"
#include "SP/cSPEditorPaintTheme.h"
#include "cSPMatrix3.h"
#include "SP/cSPSwatch.h"
#include "cSPUILayeredObject.h"
#include "cSPUIModelsAndEffectsRenderer.h"
#include "SP/cSwatch3DView.h"
#include <stdarg.h>
#include "SP/cPropertyList.h"
#include "EA/UTFWin/CustomWinProc.h"
#include "EA/XHTML/DOM/Document.h"
#include "EA/UTFWin/ISerializable.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/MultiHeapObject.h"
#include "EA/UTFWinExtras/WinXHTML.h"
#include "SP/cPollinator.h"
#include "cSPUILayout.h"
#include "SP/cString.h"
#include "SP/cStringTokenTranslator.h"
#include <new>
#include "SP/cMWModel.h"
using SP::cMWModel;
#include "SP/cIModelWorld.h"
using SP::cIModelWorld;
using SP::cPropertyList;
#include "SP/cSPEditorHandle.h"
using SP::cSPEditorHandle;
#include "eastl/allocator.h"
#include "rw/math/fpu/VectorTemplates.h"
using eastl::sp_vector_allocator;
#include "SP/PropertyHelpers.h"
#include "SP/MathHelpers.h"
#include "SP/StrWriter.h"
#include "types.h"
#include "Simulator/Serialization.h"
#include "SP/LoadSaveHelp.h"
extern wchar_t gEmptyString16[];
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
extern "C" char const kEastlAllocFile[];
extern "C" char const kEditorAllocName[];
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);
struct Big;
Big * UninitializedCopyRecordRange(Big *, Big *, Big *);
struct WString_00694c80;
void FUN_00694c80(WString_00694c80 const*, WString_00694c80*);  // 0x00694c80
void FormatBool8(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fa0
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
namespace Simulator { bool ToXmlInt32x4(void*, char const*, int); }  // 0x00acbbc0
namespace Simulator { bool ToXmlObjectPtr(void*, char const*, int); }  // 0x00ac8050
namespace Simulator { bool ToXmlBool(void*, char const*, int); }  // 0x0057ce00
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadObjectPtr_4f396a66(Simulator::ISerializerReadStream*, void*); }  // 0x00aca090
namespace eastl { class allocator; }
void ParseULong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693090
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
void operator delete[](void*);  // 0x00f47380
typedef rw::math::fpu::Vector3Template<float, 0> Vector3f;

// ---- items of slice s0040ccb0 begin
// EA::Variant::GetFloat (0x0041ea70, thiscall): EA/Variant.h is included too widely to add the member, and __fastcall
// passes the variant in ecx the same way.
// ---- items of slice s0040ccb0 end

// ---- items of slice s00432830 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_InterlockedExchange, _InterlockedExchangeAdd, _InterlockedIncrement, _InterlockedDecrement)
struct EditorResource {
    virtual void v0();
    virtual void v1();
    virtual ~EditorResource() {}
    void operator delete(void* p) { operator delete[](p); }
};
struct BakeSprites : EditorResource {
    virtual void v0();
    virtual void v1();
};
struct Triple { int a, b, c; Triple() { a = 0; b = 0; c = 0; } };
struct AtomicInt {
    volatile long v;
    AtomicInt() { _InterlockedExchange(&v, 0); }
};
struct PropertyList_s0043_2830 : BakeSprites {
    AtomicInt     mRefCount;
    Triple        mList;
    PropertyList_s0043_2830();            // 0x004329E0
    int GetRefCount();         // 0x00432940
    virtual void v0();
    virtual void v1();
    virtual ~PropertyList_s0043_2830() {}   // 0x00432B10 (scalar deleting form)
};
struct Listener { virtual void Notify(void* src); };
struct RefIface {              // secondary base at +0x18
    virtual void r0();
    virtual void r1();
};
struct ResourceList : PropertyList_s0043_2830 {
    Listener* mListener;
    ResourceList() { mListener = 0; }
    int Release();             // 0x00432B50
    virtual void v0();
    virtual void v1();
};
struct SpriteGrid : ResourceList, RefIface {
    int  mWidth;
    int  mHeight;
    int  mState;
    int* mData;
    SpriteGrid(int w, int h);  // 0x00432960
    int ReleaseThunk();        // 0x00432C00
};
// ---- items of slice s00432830 end

// ---- items of slice s00448fa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kZero;                                          // 0x01485378
Vector3f* sub_453880(Vector3f* tmp, const Vector3f* v, float* s);
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(const rw::math::fpu::Vector3Value& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    void Assign(const Vector3& v) { x = v.x; y = v.y; z = v.z; }
};
struct V3x : Vector3 {                          // Vector3 whose copy ctor is out of line (0x004098a0)
    V3x(const V3x& v);
};
struct Matrix3 {
    Vector3 r[3];
    Matrix3() {}
    Matrix3(const Matrix3& other);              // 0x0041cb40 (out of line)
    Vector3& operator[](int i) { return r[i]; }
};
struct cSPMatrix3_s0044_8fa0 : Matrix3 {                   // ctors are out of line
    cSPMatrix3_s0044_8fa0();                               // 0x00402ab0
    cSPMatrix3_s0044_8fa0(const cSPMatrix3_s0044_8fa0& o);            // 0x00449cc0
};
Vector3 operator-(const Vector3& v);                               // 0x00422020
Vector3& operator*=(Vector3& a, const float& s);                   // 0x0041dba0
Vector3 Normalize(const Vector3& v);                               // 0x00436ce0
Vector3 normalized_safe(const Vector3& v);                          // 0x00449c20 (value-returning view)
extern "C" rw::math::fpu::Vector3Value Vec3_CrossProduct(const Vector3& a, const Vector3& b) throw(...);   // 0x00454c00
cSPMatrix3_s0044_8fa0 MakeOrientation(const Vector3& fwd, const Vector3& up);    // 0x004a89e0
extern const Vector3 kAxis15d23f0, kAxis15d2478, kAxis15d23a8;
bool operator!=(const Vector3& a, const Vector3& b);               // 0x0041dd30
Vector3 operator*(const Vector3& a, const float& s);               // 0x0041dca0
Vector3 operator*(const Vector3& v, const Matrix3& m);             // 0x0041daf0
Vector3 operator+(const Vector3& a, const Vector3& b);             // 0x0041dc10
template <class T>
struct AutoRefCount {
    T* mpObject;
    T* get() const { return mpObject; }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
template <class T>
struct vector {
    T* mpBegin; T* mpEnd; T* mpCapacity; int mAllocator;
    bool empty();                                                  // 0x00526430
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
};
template <unsigned N>
struct bitset {
    uint32_t mWord[(N + 31) / 32];
    bool test(size_t i) const {
        if (i < N) {
            const uint32_t word = mWord[i / 32];
            return (word & (1u << (i % 32))) != 0;
        }
        return false;
    }
};
class hkRigidBody_s0044_8fa0 { public: void setPosition(const hkVector4& p); };      // 0x01087820
struct XformRec {
    uint16_t flags; uint16_t version; Vector3 pos;
};
struct cSPEditorModel {
    bool IsSymmetryEnabled();                                      // 0x004adc40
};
struct cSPBoundingBox_s0044_8fa0 {  // 0x00409c00
    cSPBoundingBox_s0044_8fa0();
    Vector3 mMin, mMax;
    void Reset();
};
struct cSPEditorBlock {
    char pad00[0x0c];
    AutoRefCount<cPropertyList> mPropList;                         // +0x0c
    AutoRefCount<cMWModel> mModel;                                 // +0x10
    char pad14[0x04];
    AutoRefCount<cIModelWorld> mModelWorld;                        // +0x18
    char pad1c[0x28 - 0x1c];
    cSPEditorModel* mEditorModel;                                  // +0x28
    char pad2c[0x48 - 0x2c];
    Vector3 mPosition;                                             // +0x48
    char pad54[0x60 - 0x54];
    Matrix3 mMat60;                                                // +0x60
    char pad84[0xa8 - 0x84];
    Matrix3 mOrientation;                                          // +0xa8
    char padcc[0x154 - 0xcc];
    AutoRefCount<cSPEditorHandle> mRotationRingHandles[3];         // +0x154
    AutoRefCount<cSPEditorHandle> mRotationBallHandle;             // +0x160
    char pad164[0x18c - 0x164];
    hkRigidBody_s0044_8fa0* mPhysicsBody;                                     // +0x18c
    char pad190[0x1d8 - 0x190];
    float mScale;                                                  // +0x1d8
    char pad1dc[0x3e0 - 0x1dc];
    AutoRefCount<cSPEditorBlock> mSymmetricBlock;                  // +0x3e0
    char pad3e4[0x3ec - 0x3e4];
    AutoRefCount<cSPEditorHandle> mField3ec;                       // +0x3ec
    AutoRefCount<cMWModel> mField3f0;                              // +0x3f0
    char pad3f4[0x40c - 0x3f4];
    Vector3 mOffset40c;                                            // +0x40c
    char pad418[0x6cc - 0x418];
    vector<AutoRefCount<cSPEditorHandle> > mMorphHandles;          // +0x6cc
    char pad6dc[0xdc8 - 0x6dc];
    bitset<60> mFlags;                                             // +0xdc8

    void SetBooleanAttribute(int index, bool value);               // 0x00435a10
    Vector3 GetPosition();                                         // 0x00436210
    void ApplyOrientation(Matrix3 m, bool flag);                   // 0x0044a0e0
    void UpdateAfterClone();                                       // 0x0044a070

    void A_00448fa0(Vector3 pos, bool updatePhysics);
    void SetOrientationAndRefresh(const Matrix3& m, bool flag);
    cSPMatrix3_s0044_8fa0 A494b0(Vector3 dir);
    void FUN_00449ce0();
    void A49d40(cSPBoundingBox_s0044_8fa0* bbox);
};
// ---- items of slice s00448fa0 end

// ---- items of slice s004c2100 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma pack(push, 4)
namespace eastl {
struct WideFixedAlloc {
    uint32_t mOverflow;
    void* mpPoolBegin;
};
}
namespace eastl {
struct WideFixedStr {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    WideFixedAlloc mAllocator;

    void EnsureCapacity(uint32_t n);      // 0x004c26d0
    void SetCapacity(uint32_t n);         // 0x004c29c0
    void SwapHeap(WideFixedStr* other);   // 0x004c2ad0
};
}
// Helpers for the lifted 0x004c2100 / 0x004c2ad0 bodies (thiscall stubs by address).
struct C_0042f280_s004c_2100 { void FUN_0042f280(unsigned int); };             // 0x0042f280
// eastl::vector<uint32_t, fixed_vector_allocator>: begin / end / capacity, then the allocator with its inline buffer pointer
struct FixedUIntVec {
    uint32_t* mpBegin;                 // +0x00
    uint32_t* mpEnd;                   // +0x04
    uint32_t* mpCapacity;              // +0x08
    uint32_t  mAllocatorPad;           // +0x0c
    uint32_t* mpInlineBuffer;          // +0x10 (never freed)

    FixedUIntVec& Assign(const FixedUIntVec& other);                                       // 0x004c2740
};
struct WString_s0042_f160 { WString_s0042_f160 &AssignRange(unsigned short const *, unsigned short const *); }; // 0x0042f920
struct C_004c2100_s0042bfa0 { void SwapIn(int a4); };                     // 0x004c2100
struct D_004c2ad0_s004c_2ad0 { void FUN_004c2ad0(int a4); };                     // 0x004c2ad0
__forceinline bool il2c_cc_e(int a, int b) { return a == b; }
template<class T> __forceinline T il2c_k(T v) { return v; }
// ---- items of slice s004c2100 end

// ---- items of slice s004e12c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// 0x004e4230: a float getter of EA::Variant (thiscall; __fastcall passes the variant in ecx the same way)
float* __fastcall ResolveFloatValue(const EA::Variant* pVariant);
// ---- items of slice s004e12c0 end

// ---- items of slice s0056df80 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* EASTL_Allocate(void* pAllocator, size_t n, size_t alignment, int flags); // 0x42dee0
namespace eastl {
  class allocator_s0056_df80 {
  public:
    const char* mpName;
    int         mFlags;
    void* allocate(size_t n, size_t alignment, size_t offset) { return EASTL_Allocate(this, n, alignment, offset); }
    void  deallocate(void* p, size_t) { delete[] (char*)p; }
  };
}
namespace eastl {
  template<class T, class A> class basic_string_s0056_df80 {
  public:
    T* mpBegin; T* mpEnd; T* mpCapacity;
    struct { const char* mpName; } mAllocator;
    basic_string_s0056_df80(const basic_string_s0056_df80& x);
    void RangeInitialize(const T* pBegin, const T* pEnd);              // 0x423820
  };
}
namespace eastl {
  template<class T, class A> basic_string_s0056_df80<T,A>::basic_string_s0056_df80(const basic_string_s0056_df80& x)
    : mpBegin(0), mpEnd(0), mpCapacity(0)
  {
    RangeInitialize(x.mpBegin, x.mpEnd);
  }
}
namespace SP {
namespace Traits {
  using namespace eastl;
}
}
// ---- items of slice s0056df80 end

// ---- items of slice s00472b80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned int __cdecl strlen(const char* p);                          // inlined (intrinsic)
#pragma intrinsic(strlen)
void* EASTL_Allocate(void* alloc, uint32_t n, uint32_t align, uint32_t flags); // @ 0x0042dee0
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
struct Counted { void Release(); };                                  // 0x40f360
struct AutoRefCount_s0047_2b80 {
    Counted* mpObject;
    AutoRefCount_s0047_2b80() : mpObject(0) {}
    ~AutoRefCount_s0047_2b80() { if (mpObject) mpObject->Release(); }
    static void operator delete(void* p) { operator delete[](p); }
};
template<class T> struct ResizeHoles { enum { N = 6 }; };
template<> struct ResizeHoles<AutoRefCount_s0047_2b80> { enum { N = 15 }; };
template<class T> T* uninitialized_copy_ptr(T* first, T* last, T* dest);   // out of line
template<class T> inline void destruct(T* first, T* last)
{ for (; first < last; ++first) first->~T(); }
template<class T> inline T* CopyRef(T* first, T* last, T* dest)
{
    const bool from = false, left = false, pos = false;
    { uint32_t unused[2]; }
    T* pSource = first;
    T* pDest = dest;
    for (; pSource != last; ++pSource, ++pDest) *pDest = *pSource;
    return pDest;
}
template<class T, int A>
struct vector_s0047_2b80 {
    T* mpBegin; T* mpEnd; T* mpCapacity; sp_vector_allocator mAllocator;

    T* DoAllocate(uint32_t n) { return n ? (T*)EASTL_Allocate(&mAllocator, n * sizeof(T), A, 0) : 0; }
    void DoFree(T* p, uint32_t n) { if (p && ((int*)p)[-1]) mAllocator.deallocate(p, n); }

    void DoInsertValues(T* pos, uint32_t n, const T& v);   // out of line
    void erase(T* first, T* last);                         // out of line 0x00621f50
    void insert(T* pos, uint32_t n, const T& v) { DoInsertValues(pos, n, v); }

    vector_s0047_2b80& operator=(const vector_s0047_2b80& x);
    T* DoRealloc(uint32_t n, T* first, T* last);           // out of line
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void reserve(uint32_t n);
    void resize(uint32_t n);
};
template<class T, int A>
vector_s0047_2b80<T,A>& vector_s0047_2b80<T,A>::operator=(const vector_s0047_2b80& x)
{
    if (&x != this) {
        const uint32_t n = x.size();
        if (n > (uint32_t)(mpCapacity - mpBegin)) {
            T* const pNewData = DoRealloc(n, x.mpBegin, x.mpEnd);
            ScratchSlots<9>();
            destruct(mpBegin, mpEnd);
            DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if (n > size()) {
            CopyRef(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            uninitialized_copy_ptr(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
            ScratchSlots<8>();
        } else {
            T* const position = CopyRef(x.mpBegin, x.mpEnd, mpBegin);
            destruct(position, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}
template<class T, int A>
void vector_s0047_2b80<T,A>::reserve(uint32_t n)
{
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        T* const pNewData = DoAllocate(n);
        uninitialized_copy_ptr(mpBegin, mpEnd, pNewData);
        destruct(mpBegin, mpEnd);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        const int nPrevSize = mpEnd - mpBegin;
        mpBegin = pNewData;
        mpEnd = pNewData + nPrevSize;
        mpCapacity = mpBegin + n;
    }
}
template<class T, int A>
void vector_s0047_2b80<T,A>::resize(uint32_t n)
{
    if (n > size()) {
        insert(mpEnd, n - size(), T());
        ScratchSlots<ResizeHoles<T>::N>();
    } else
        erase(mpBegin + n, mpEnd);
}
// ---- items of slice s00472b80 end

// ---- items of slice s004c0410 begin (TODO(rewrite): local stubs, replace by canonical classes)
int Vsnprintf16(int16_t* pDest, uint32_t n, const wchar_t* fmt, char* args);  // @ 0x939950
struct BasicString16 {
    uint16_t* mpBegin;     // +0
    uint16_t* mpEnd;       // +4
    uint16_t* mpCapacity;  // +8
    void erase(uint16_t* first, uint16_t* last);                      // @ 0x0042e2f0
    void AppendN(unsigned int n, wchar_t c);                          // @ 0x004c1ff0
    void resize(uint32_t n);                                          // @ 0x4c1c80
    BasicString16* sprintf_va_list(const wchar_t* fmt, char* args);  // @ 0x4c09e0
};
// ---- items of slice s004c0410 end

// ---- items of slice s004c10e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
struct WideFixedStr_s004c_10e0 {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    WideFixedAlloc mAllocator;

    WideFixedStr_s004c_10e0* AppendN(uint32_t n, uint16_t c);
};
}
// ---- items of slice s004c10e0 end

// ---- items of slice s01313370_g7 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
 struct string8_s0131_3370__g7; 
}
typedef eastl::string8_s0131_3370__g7 string8_s0131_3370__g7;
namespace Simulator {
class ISerializerReadStream;
}
namespace Simulator {
class ISerializerWriteStream;
}
namespace Simulator {
struct Attribute;
}
namespace Simulator {
typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
}
namespace Simulator {
typedef bool  (*WriteFunction_t)(ISerializerWriteStream*, void*);
}
namespace Simulator {
typedef void  (*ReadTextFunction_t)(const string8_s0131_3370__g7&, void*);
}
namespace Simulator {
typedef void  (*WriteTextFunction_t)(char*, void*);
}
namespace Simulator {
typedef bool  (*ValidateFunction_t)();
}
namespace Simulator {
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
}
namespace Simulator {
typedef void* (*OffsetFunction_t)(Attribute*);
}
namespace Simulator {
typedef void  (*SetDefaultFunction_t)(Attribute*);
}
namespace Simulator {
}
namespace Simulator {
struct Attribute
{
    // Member attribute: offset is relative to the current object.
    Attribute(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate, ToXmlFunction_t pToXml,
              SetDefaultFunction_t pSetDefault = 0)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = pSetDefault;
        offsetFunction = (void* (__cdecl*)(Attribute*))&Info_AddOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
    }

    /* 00h */ const char* name;
    /* 04h */ uint32_t id;
    /* 08h */ uint32_t offset;
    /* 0Ch */ int field_0C;   // not initialized
    /* 10h */ int field_10;   // not initialized
    /* 14h */ int field_14;   // not initialized
    /* 18h */ void* pCurrentObject;
    /* 1Ch */ SetDefaultFunction_t setDefaultFunction;
    /* 20h */ OffsetFunction_t offsetFunction;
    /* 24h */ ReadFunction_t readFunction;
    /* 28h */ WriteFunction_t writeFunction;
    /* 2Ch */ ReadTextFunction_t readTextFunction;
    /* 30h */ WriteTextFunction_t writeTextFunction;
    /* 34h */ ValidateFunction_t validateFunction;
    /* 38h */ ToXmlFunction_t toXmlFunction;
};
}
namespace Simulator {
struct AttrSlot { uint32_t d[15]; };
}
namespace Simulator {
extern "C" bool FUN_00ac8750(ISerializerReadStream* pStream, void* pData) throw(...);   // 0x00ac8750
}
namespace Simulator {
extern "C" bool FUN_00ac8780(ISerializerWriteStream* pStream, void* pData) throw(...); // 0x00ac8780
}
namespace Simulator {
extern "C" bool FUN_00ac87c0(ISerializerReadStream* pStream, void* pData) throw(...);   // 0x00ac87c0
}
namespace Simulator {
extern "C" bool FUN_00ac87f0(ISerializerWriteStream* pStream, void* pData) throw(...); // 0x00ac87f0
}
namespace Simulator {
bool Write_00ac8820(ISerializerWriteStream* pStream, void* pData); // 0x00ac8820
}
namespace Simulator {
extern "C" bool FUN_00ac9df0(ISerializerWriteStream* pStream, void* pData) throw(...); // 0x00ac9df0
}
namespace Simulator {
extern "C" bool FUN_00ac9040(ISerializerWriteStream* pStream, void* pData) throw(...); // 0x00ac9040
}
namespace Simulator {
extern "C" bool FUN_00aca620(ISerializerReadStream* pStream, void* pData) throw(...);   // 0x00aca620
}
namespace Simulator {
extern "C" bool FUN_00ac9f70(ISerializerWriteStream* pStream, void* pData) throw(...); // 0x00ac9f70
}
namespace Simulator {
}
namespace Simulator {
extern "C" bool FUN_00bca960(ISerializerWriteStream* pStream, void* pData) throw(...); // 0x00bca960
}
namespace Simulator {
bool Read_00ce26c0(ISerializerReadStream* pStream, void* pData);   // 0x00ce26c0
}
namespace Simulator {
extern "C" bool FUN_00aca730(ISerializerWriteStream* pStream, void* pData) throw(...); // 0x00aca730
}
namespace Simulator {
bool Read_00572810(ISerializerReadStream* pStream, void* pData);   // 0x00572810
}
namespace Simulator {
bool Write_00572840(ISerializerWriteStream* pStream, void* pData); // 0x00572840
}
namespace Simulator {
} void F_01397890_12_2(const char* src, void* dst); namespace Simulator {   // 0x00694c80
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
extern "C" void AssignVariantString8(char* pBuffer, void* pData) throw(...);        // 0x00694c10
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
bool Validate_00ac9000();   // 0x00ac9000
}
namespace Simulator {
extern "C" bool FUN_00ac9ef0() throw(...);   // 0x00ac9ef0
}
namespace Simulator {
extern "C" bool FUN_00ac9110() throw(...);   // 0x00ac9110
}
namespace Simulator {
extern "C" bool FUN_00cd6630() throw(...);   // 0x00cd6630
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
extern "C" bool FUN_00ca85c0(void* pData, const char* pName, int depth) throw(...);   // 0x00ca85c0
}
namespace Simulator {
extern "C" bool FUN_00acb1b0(void* pData, const char* pName, int depth) throw(...);   // 0x00acb1b0
}
namespace Simulator {
extern "C" bool FUN_00acb340(void* pData, const char* pName, int depth) throw(...);   // 0x00acb340
}
namespace Simulator {
extern "C" bool FUN_00acbc10(void* pData, const char* pName, int depth) throw(...);   // 0x00acbc10
}
namespace Simulator {
}
namespace Simulator {
extern "C" bool FUN_00c6c390(void* pData, const char* pName, int depth) throw(...);   // 0x00c6c390
}
namespace Simulator {
bool ToXml_0057cde0(void* pData, const char* pName, int depth);   // 0x0057cde0
}
namespace SP { bool AlwaysTrue(); }                                      // 0x00b1fbf0
void NoOp();                                                             // 0x00c2e4e0
namespace eastl { template <class T, class A> class basic_string; }
void ParseULong(eastl::basic_string<char, eastl::allocator>&, void*);    // 0x00693090
struct TribeVec;
struct ElemVec;
void FUN_00ad0710(void*, TribeVec*);                                     // 0x00ad0710
void FUN_00acda30(int*, int*);                                           // 0x00acda30
void FUN_00ad0d90(void*, ElemVec*);                                      // 0x00ad0d90
struct IRefLite;
struct ARCObj;
namespace Simulator {
bool Valid_00b6f550(unsigned int, IRefLite**);                           // 0x00b6f550
bool Valid_00b6f860(unsigned int, ARCObj**);                             // 0x00b6f860
}
namespace Simulator {
bool Validate2_00b1fbf0();  // 0x00b1fbf0 (a second template instance folded by the linker)
}
namespace Simulator {
#define BOOL_ATTR   FUN_00ac8750, FUN_00ac8780, (Simulator::ReadTextFunction_t)&ParseULong, (Simulator::WriteTextFunction_t)&FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool
}
namespace Simulator {
#define BOOL2_ATTR  FUN_00ac87c0, FUN_00ac87f0, (Simulator::ReadTextFunction_t)&F_01397890_12_2, AssignVariantString8, Validate2_00b1fbf0, Simulator::ToXmlInt32x4
}
namespace Simulator {
#define PTR_ATTR(R, W, V, X) R, W, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, V, X
}
namespace Simulator {
#define INT_ATTR    Read_00572810, Write_00572840, (Simulator::ReadTextFunction_t)&ParseLong, (Simulator::WriteTextFunction_t)&FormatUInt32, SP::AlwaysTrue, ToXml_0057cde0
}
namespace Simulator {
#define ADD_MAIN(IDX, ...)  { Attribute a(__VA_ARGS__); *(Attribute*)&s_MainAttributes[IDX] = a; }
}
namespace Simulator {
#define ADD_TRIBE(IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&s_TribeAttributes[IDX] = a; }
}
namespace Simulator {
extern AttrSlot s_MainAttributes[7];     // 0x01565d68  ($E245)
}
namespace Simulator {
extern AttrSlot s_TribeAttributes[2];    // 0x015660f0  ($E257)
}
// ---- items of slice s01313370_g7 end

// @ 0x0040cf10
namespace SP {
bool GetFloatProperty(const cPropertyList* list, uint32_t propertyID, float& result)
{
    const EA::Variant* pProp;
    float* pValue;   // unused; keeps the original frame layout
    if (list && list->GetProperty(propertyID, &pProp) && pProp->mTypeId == EA::Variant::kTypeFloat) {
        result = *pProp->GetFloat();
        return true;
    }
    return false;
}
}  // namespace SP

// @ 0x00432b50
int ResourceList::Release()
{
    int n = _InterlockedExchangeAdd(&mRefCount.v, -2) - 2;
    if (n == 0) {
        _InterlockedExchange(&mRefCount.v, 2);
        delete this;
    } else if (n == 3 && mListener) {
        mListener->Notify(this);
    }
    return n;
}

// @ 0x00432be0
int SP::cResourceBase::AddRef()
{
    return (_InterlockedExchangeAdd((volatile long*)&mRefCount.mValue, 2) + 2) >> 1;
}

// @ 0x00432c00
int SpriteGrid::ReleaseThunk()
{
    int pad1, pad2, pad3;
    return ResourceList::Release();
}

inline float LengthSquared(const Vector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }

// @ 0x004494b0
cSPMatrix3_s0044_8fa0 cSPEditorBlock::A494b0(Vector3 dir)
{
    if (mFlags.test(0xb))
        return *(cSPMatrix3_s0044_8fa0*)&mMat60;
    cSPMatrix3_s0044_8fa0 q;
    bool ok = (mEditorModel ? mEditorModel->IsSymmetryEnabled() : true) && mFlags.test(0xf);
    bool last = mFlags.test(0x22) || ok;
    Vector3 v18 = Vector3(-dir);
    if (last) {
        V3x a((const V3x&)kAxis15d23f0);
        V3x bb((const V3x&)kAxis15d2478);
        if (mPosition[0] < kZero) {
            a *= -1.0f;
            bb *= -1.0f;
        }
        V3x cc((const V3x&)kAxis15d23a8);
        q[0] = a;
        q[1] = bb;
        q[2] = cc;
    } else {
        Vector3 up = Vector3(-dir);
        up[2] = kZero;
        up = Normalize(up);
        q = MakeOrientation(up, kAxis15d23a8);
        ScratchSlots<5>();
        if (mFlags.test(0x13)) {
            Vector3 normal = Vector3(-kAxis15d23f0);
            Vector3 right = kAxis15d2478;
            if (mPosition[0] < kZero) {
                right *= -1.0f;
                normal *= -1.0f;
            }
            normal[1] = kZero;
            normal = normalized_safe(normal);
            ScratchSlots<5>();
            Vector3 forward = normalized_safe(Vector3(Vec3_CrossProduct(right, normal)));
            if (LengthSquared(forward) < 0.9f) {
                Matrix3 base(mMat60);
                ScratchSlots<5>();
                normal.Assign(base[1]);
                normal[1] = kZero;
                normal = Normalize(normal);
                ScratchSlots<5>();
                forward = Normalize(Vector3(Vec3_CrossProduct(right, normal)));
            }
            ScratchSlots<5>();
            q[0] = right;
            q[1] = normal;
            q[2] = forward;
        }
    }
    return q;
}

// @ 0x00449c20
namespace SP {
Vector3f* normalized_safe(Vector3f* out, const Vector3f* v)
{
    float v1 = v->x * v->x + v->y * v->y + v->z * v->z + 1e-8f;
    float p15 = sqrtf(v1);
    Vector3f n20;
    Vector3f* owner = sub_453880(&n20, v, &p15);
    out->x = owner->x;
    out->y = owner->y;
    out->z = owner->z;
    return out;
}
}  // namespace SP

// The four-float store QuaternionFromMatrix33 ends each case with: an inline setter, so the three products
// that read the matrix are worked out first and the half root is stored as it is computed.
struct QuatSet_s0047_2b80 {
    float x, y, z, w;
    void Set(float x_, float y_, float z_, float w_) { x = x_; y = y_; z = z_; w = w_; }
};

// @ 0x00472b80
// Quaternion from a rotation matrix: the usual four cases, by the trace and then the largest diagonal element.
namespace rw { namespace math { namespace fpu {
template <class T, int Aligned>
QuaternionTemplate<T, Aligned>* QuaternionFromMatrix33(QuaternionTemplate<T, Aligned>* out,
                                                       const Matrix33Template<T, Aligned>* mat, T epsilon)
{
    const T trace = mat->xAxis.x + mat->yAxis.y + mat->zAxis.z;
    if (trace > epsilon) {
        const T s = sqrt(trace + 1.0f);
        const T inv = 0.5f / s;
        ((QuatSet_s0047_2b80*)out)->Set((mat->yAxis.z - mat->zAxis.y) * inv, (mat->zAxis.x - mat->xAxis.z) * inv,
                                        (mat->xAxis.y - mat->yAxis.x) * inv, 0.5f * s);
        return out;
    } else if (mat->xAxis.x > mat->yAxis.y && mat->xAxis.x > mat->zAxis.z) {
        const T s = sqrt((mat->xAxis.x - (mat->yAxis.y + mat->zAxis.z)) + 1.0f);
        const T inv = 0.5f / s;
        ((QuatSet_s0047_2b80*)out)->Set(0.5f * s, (mat->yAxis.x + mat->xAxis.y) * inv, (mat->xAxis.z + mat->zAxis.x) * inv,
                                        (mat->yAxis.z - mat->zAxis.y) * inv);
        return out;
    } else if (mat->yAxis.y > mat->zAxis.z) {
        const T s = sqrt((mat->yAxis.y - (mat->zAxis.z + mat->xAxis.x)) + 1.0f);
        const T inv = 0.5f / s;
        ((QuatSet_s0047_2b80*)out)->Set((mat->yAxis.x + mat->xAxis.y) * inv, 0.5f * s, (mat->zAxis.y + mat->yAxis.z) * inv,
                                        (mat->zAxis.x - mat->xAxis.z) * inv);
        return out;
    } else {
        const T s = sqrt((mat->zAxis.z - (mat->xAxis.x + mat->yAxis.y)) + 1.0f);
        const T inv = 0.5f / s;
        ((QuatSet_s0047_2b80*)out)->Set((mat->xAxis.z + mat->zAxis.x) * inv, (mat->zAxis.y + mat->yAxis.z) * inv, 0.5f * s,
                                        (mat->xAxis.y - mat->yAxis.x) * inv);
        return out;
    }
}
template QuaternionTemplate<float, 0>* QuaternionFromMatrix33<float, 0>(QuaternionTemplate<float, 0>*,
                                                                          const Matrix33Template<float, 0>*, float);
} } }  // namespace rw::math::fpu

// Declarations the functions below use (from _at_004c0410_b.cpp).
// @ 0x4c1920
              // @ 0x4c1b80

  // @ 0x939950

struct Rec24 { uint32_t key; uint32_t rest[5]; };

struct KeyLess24 {
    inline bool operator()(const Rec24& a, const uint32_t& b) const { return a.key < b; }
};

// Declarations the functions below use (from _at_004c0570.cpp).
namespace mig_s0042bfa0 { struct D_0042bfa0 { void FUN_0042bfa0(int, int); }; } using ::mig_s0042bfa0::D_0042bfa0;

struct Fr0_004c0570 {
    int v_l24;
    int v_l20;
    int dead0[2];
    int v_l8;
};

struct D_004c0570 { int FUN_004c0570(int a4, int a8); };

// @ 0x004c0570
int D_004c0570::FUN_004c0570(int a4, int a8)
{
    Fr0_004c0570 fb;
    fb.v_l8 = (int)this + 24;
    *(int*)(char*)(int)this = 0;
    *(int*)((char*)(int)this + 4) = 0;
    *(int*)((char*)(int)this + 8) = 0;
    fb.v_l20 = (int)this + 12;
    *(int*)((char*)fb.v_l20 + 4) = fb.v_l8;
    *(int*)((char*)(int)this + 4) = (int)this + 24;
    *(int*)(char*)(int)this = (int)(int)*(int*)((char*)(int)this + 4);
    *(int*)((char*)(int)this + 8) = (int)(int)((int)*(int*)(char*)(int)this + 1024);
    fb.v_l24 = a8;
    ((D_0042bfa0*)(int)this)->FUN_0042bfa0((unsigned int)a4, (unsigned int)(int)&fb.v_l24);
    return (int)this;
}

// @ 0x004c0600
extern "C" uint32_t* FUN_004c0600(uint32_t* begin, uint32_t* end, uint32_t* key) throw(...) {
    // eastl::lower_bound over 0x18-byte records keyed by their first dword
    int d = (int)((Rec24*)end - (Rec24*)begin);
    while (d > 0) {
        Rec24* i = (Rec24*)begin;
        int d2 = d >> 1;
        KeyLess24 compare;
        i += d2;
        if (compare(*i, *key)) {
            begin = (uint32_t*)++i;
            d -= d2 + 1;
        } else {
            d = d2;
        }
    }
    return begin;
}

// Declarations the functions below use (from _at_004c0000.cpp).
struct Fr0_004c0680 {
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    char dead0;
    unsigned char v_l11;
    unsigned char v_l10;
    unsigned char v_l9;
    int v_l8;
};

struct S35 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; int m9; int m10; int m11; int m12; int m13; int m14; int m15; int m16; int m17; int m18; int m19; int m20; int m21; int m22; int m23; int m24; int m25; int m26; int m27; int m28; int m29; int m30; int m31; int m32; int m33; int m34; };

struct C_004c0680 { int FUN_004c0680(int a4, int a8); };

// @ 0x004c0680
int C_004c0680::FUN_004c0680(int a4, int a8)
{
    Fr0_004c0680 fb;
    fb.v_l24 = (int)(int)*(int*)((char*)(int)this + 4);
    fb.v_l10 = (unsigned char)0;
    fb.v_l9 = (unsigned char)0;
    fb.v_l11 = (unsigned char)0;
    fb.v_l20 = a4;
    fb.v_l16 = a8;
    for (; fb.v_l16 != fb.v_l24; fb.v_l20 = fb.v_l20 + 140, fb.v_l16 = fb.v_l16 + 140) {
        *(S35*)fb.v_l20 = *(S35*)fb.v_l16;
    }
    fb.v_l8 = fb.v_l20;
    fb.v_l28 = fb.v_l8;
    for (; (unsigned int)fb.v_l28 < (unsigned int)*(int*)((char*)(int)this + 4); fb.v_l28 = fb.v_l28 + 140) {
    }
    *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) - (a8 - a4) / 140 * 140);
    return a4;
}

// Declarations the functions below use (from _at_004c0000.cpp).
struct Fr0_004c0730 {
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    char dead0;
    unsigned char v_l11;
    unsigned char v_l10;
    unsigned char v_l9;
    int v_l8;
};

struct S14 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; int m9; int m10; int m11; int m12; int m13; };

struct D_004c0730 { int FUN_004c0730(int a4, int a8); };

// @ 0x004c0730
int D_004c0730::FUN_004c0730(int a4, int a8)
{
    Fr0_004c0730 fb;
    fb.v_l24 = (int)(int)*(int*)((char*)(int)this + 4);
    fb.v_l10 = (unsigned char)0;
    fb.v_l9 = (unsigned char)0;
    fb.v_l11 = (unsigned char)0;
    fb.v_l20 = a4;
    fb.v_l16 = a8;
    for (; fb.v_l16 != fb.v_l24; fb.v_l20 = fb.v_l20 + 56, fb.v_l16 = fb.v_l16 + 56) {
        *(S14*)fb.v_l20 = *(S14*)fb.v_l16;
    }
    fb.v_l8 = fb.v_l20;
    fb.v_l28 = fb.v_l8;
    for (; (unsigned int)fb.v_l28 < (unsigned int)*(int*)((char*)(int)this + 4); fb.v_l28 = fb.v_l28 + 56) {
    }
    *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) - (a8 - a4) / 56 * 56);
    return a4;
}

// Declarations the functions below use (from _at_004c0000.cpp).
extern float g_013f05ac;

// ---- 0x004c07e0: eastl::partial_sort helpers (Elem18 = 0x18-byte sort value) ----
struct Elem18 { uint32_t a, b, c, d, e, f; };

struct Compare18 {
    bool operator()(const Elem18& x, const Elem18& y) const { return x.a < y.a; }
};

void make_heap18(Elem18* first, Elem18* middle, Compare18 compare);

void adjust_heap18(Elem18* first, int topIndex, int size, int valueIndex, Elem18 value, Compare18 compare);

inline void sort_heap18(Elem18* first, Elem18* last, Compare18 compare)
{
    for (; (last - first) > 1; --last) {
        const Elem18 temp(*(last - 1));
        *(last - 1) = *first;
        adjust_heap18(first, 0, (int)(last - first) - 1, 0, temp, compare);
    }
}

inline void partial_sort18(Elem18* first, Elem18* middle, Elem18* last, Compare18 compare)
{
    make_heap18(first, middle, compare);
    for (Elem18* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const Elem18 temp(*i);
            *i = *first;
            adjust_heap18(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    sort_heap18(first, middle, compare);
}

inline const Elem18& median18(const Elem18& a, const Elem18& b, const Elem18& c, Compare18 compare)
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

inline void iter_swap18(Elem18* a, Elem18* b) { Elem18 tmp(*a); *a = *b; *b = tmp; }

inline Elem18* get_partition18(Elem18* first, Elem18* last, const Elem18& pivotValue, Compare18 compare)
{
    const Elem18 pivotCopy(pivotValue);
    for (;; ++first) {
        while (compare(*first, pivotCopy))
            ++first;
        --last;
        while (compare(pivotCopy, *last))
            --last;
        if (first >= last)
            return first;
        iter_swap18(first, last);
    }
}

inline void FUN_004c1920(Elem18* first, Elem18* last, int kRecursionCount, Compare18 compare)
{
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        Elem18* const position = get_partition18(first, last,
            median18(*first, *(first + (last - first) / 2), *(last - 1), compare), compare);
        FUN_004c1920(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        partial_sort18(first, last, last, compare);
}

void FUN_004c1b80(Elem18* first, Elem18* last, Compare18 compare);

template <typename Size>
inline Size SortLog2(Size n)
{
    int i;
    for (i = 0; n; ++i)
        n >>= 1;
    return i;
}

inline void insertion_sort_simple(Elem18* first, Elem18* last, Compare18 compare)
{
    for (Elem18* current = first; current != last; ++current) {
        Elem18* end(current);
        Elem18* prev(current);
        const Elem18 value(*current);
        for (--prev; compare(value, *prev); --end, --prev)
            *end = *prev;
        *end = value;
    }
}

namespace eastl {
struct Elem18 {
    uint32_t v[6];
    bool operator<(const Elem18& x) const { return v[0] < x.v[0]; }
};
}

namespace eastl {
struct Compare18 {
    bool operator()(const Elem18& a, const Elem18& b) const { return a.v[0] < b.v[0]; }
};
}

extern float g_01485378;

// @ 0x004c07e0
void FUN_004c07e0(Elem18* first, Elem18* last, Compare18 compare)
{
    if (first != last) {
        FUN_004c1920(first, last, 2 * SortLog2(last - first) - 2, compare);
        if ((last - first) > 28) {
            FUN_004c1b80(first, first + 28, compare);
            insertion_sort_simple(first + 28, last, compare);
        } else
            FUN_004c1b80(first, last, compare);
    }
}

// @ 0x004c09e0
BasicString16* BasicString16::sprintf_va_list(const wchar_t* fmt, char* args)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l36_i;
    int v_l32;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    v_l8 = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 1);
    if ((int)*(int*)(char*)(int)this == (int)&reinterpret_cast<wchar_t&>(gEmptyString16)) {
        v_l28 = (int)(int)*(int*)((char*)(int)this + 4);
        v_l12_40 = (int)(int)Vsnprintf16((int16_t*)v_l28, (uint32_t)0, fmt, args);
    } else {
        v_l36_i = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) >> 1);
        v_l32 = (int)(int)*(int*)((char*)(int)this + 4);
        v_l12_40 = (int)(int)Vsnprintf16((int16_t*)v_l32, (uint32_t)v_l36_i, fmt, args);
    }
    if (v_l12_40 >= (int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) >> 1)) {
        resize((unsigned int)(v_l8 + v_l12_40));
        v_l40 = (int)(int)((int)*(int*)(char*)(int)this + (v_l8 << 1));
        v_l12_40 = (int)(int)Vsnprintf16((int16_t*)v_l40, (uint32_t)(v_l12_40 + 1), fmt, args);
    } else {
        if (v_l12_40 < 0) {
            v_l20_q = (int)(int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 1) << 1);
            v_l24 = 7;
            v_l44_e = (int)(int)((unsigned int)v_l24 < (unsigned int)v_l20_q ? (int)&v_l20_q : (int)&v_l24);
            v_l16_i = (int)(int)*(int*)(char*)v_l44_e;
            for (; v_l12_40 < 0 && (unsigned int)v_l16_i < (unsigned int)1000000; v_l16_i = v_l16_i << 1) {
                resize((unsigned int)v_l16_i);
                v_l48_y = (int)(int)((int)*(int*)(char*)(int)this + (v_l8 << 1));
                v_l12_40 = (int)(int)Vsnprintf16((int16_t*)v_l48_y, (uint32_t)(v_l16_i + 1 - v_l8), fmt, args);
            }
        }
    }
    if (v_l12_40 >= 0) {
        *(int*)((char*)(int)this + 4) = (int)(int)((int)((int)*(int*)(char*)(int)this + (v_l8 << 1)) + (v_l12_40 << 1));
    }
    return this;
}

// Declarations the functions below use (from _at_004c0000.cpp).
// ---- lifted functions migrated from match/slices (byte-exact unless noted) ----
// shared callees, named by the address they claim


extern "C" int __cdecl FUN_004c1ce0(...);

extern "C" void __cdecl FUN_004c22a0(...);

extern "C" void __cdecl FUN_004c2320(...);

struct C_0047b950 { void FUN_0047b950(unsigned int); };

struct S35_s004c_0bd0 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; int m9; int m10; int m11; int m12; int m13; int m14; int m15; int m16; int m17; int m18; int m19; int m20; int m21; int m22; int m23; int m24; int m25; int m26; int m27; int m28; int m29; int m30; int m31; int m32; int m33; int m34; };

struct C_004c0bd0 { void FUN_004c0bd0(int a4, int a8, int a12); };

// @ 0x004c0bd0
void C_004c0bd0::FUN_004c0bd0(int a4, int a8, int a12)
{
    int v_l156_32[35];
    int v_l8;
    unsigned char v_l219_54;
    unsigned char v_l218;
    unsigned char v_l217_19;
    int v_l216_10;
    int v_l212_20;
    int v_l208_12;
    int v_l204_58;
    int v_l200_32;
    int v_l196_16;
    unsigned char v_l190_33;
    char dead_0_10;
    int v_l188_c[2];
    int v_l180;
    int v_l176_11;
    int v_l172_15;
    int v_l168_14;
    int v_l164_27;
    int v_l160;
    int v_l224;
    char dead_1_b;
    int v_l232_10;
    int v_l228;
    int v_l244_21;
    int v_l240_a;
    unsigned char v_l234;
    int v_l248;
    int v_l368;
    int v_l364_10;
    int v_l360_17;
    int dead_5[8];
    int v_l324_16;
    int v_l320_10;
    unsigned char v_l314;
    char dead_4_36;
    int dead_3_35[8];
    int v_l280_13;
    int v_l276_21;
    int v_l272_23;
    int v_l268_a;
    int v_l264_19;
    int v_l260_14;
    int v_l256_14;
    unsigned char v_l250_82;
    char dead_2;
    if ((unsigned int)a8 <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) / 140)) {
        if ((unsigned int)a8 > (unsigned int)0) {
            ((C_0047b950*)(int)&v_l156_32)->FUN_0047b950((unsigned int)a12);
            v_l160 = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a4) / 140);
            v_l8 = (int)(int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)a8 < (unsigned int)v_l160) {
                v_l216_10 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l212_20 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l208_12 = (int)(int)((int)*(int*)((char*)(int)this + 4) - a8 * 140);
                v_l196_16 = v_l216_10;
                v_l200_32 = v_l212_20;
                v_l204_58 = v_l208_12;
                FUN_004c22a0((unsigned int)(int)&v_l188_c, (unsigned int)v_l204_58, (unsigned int)v_l200_32, (unsigned int)v_l196_16, (unsigned int)(int)v_l190_33);
                *(int*)((char*)(int)this + 4) = (int)(int)(a8 * 140 + (int)*(int*)((char*)(int)this + 4));
                v_l218 = (unsigned char)0;
                v_l217_19 = (unsigned char)0;
                v_l219_54 = (unsigned char)0;
                v_l228 = v_l8;
                v_l224 = v_l8 - a8 * 140;
                while (v_l224 != a4) {
                    v_l224 = v_l224 - 140;
                    v_l228 = v_l228 - 140;
                    *(S35_s004c_0bd0*)v_l228 = *(S35_s004c_0bd0*)v_l224;
                }
                v_l232_10 = a4;
                for (; v_l232_10 != a8 * 140 + a4; v_l232_10 = v_l232_10 + 140) {
                    *(S35_s004c_0bd0*)v_l232_10 = *(S35_s004c_0bd0*)(int)&v_l156_32;
                }
            } else {
                v_l244_21 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l240_a = v_l244_21;
                FUN_004c2320((unsigned int)v_l240_a, (unsigned int)(a8 - v_l160), (unsigned int)(int)&v_l156_32, (unsigned int)(int)v_l234);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 - v_l160) * 140 + (int)*(int*)((char*)(int)this + 4));
                v_l276_21 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l272_23 = v_l8;
                v_l268_a = a4;
                v_l256_14 = v_l276_21;
                v_l260_14 = v_l272_23;
                v_l264_19 = v_l268_a;
                FUN_004c22a0((unsigned int)(int)&v_l248, (unsigned int)v_l264_19, (unsigned int)v_l260_14, (unsigned int)v_l256_14, (unsigned int)(int)v_l250_82);
                *(int*)((char*)(int)this + 4) = (int)(int)(v_l160 * 140 + (int)*(int*)((char*)(int)this + 4));
                v_l280_13 = a4;
                for (; v_l280_13 != v_l8; v_l280_13 = v_l280_13 + 140) {
                    *(S35_s004c_0bd0*)v_l280_13 = *(S35_s004c_0bd0*)(int)&v_l156_32;
                }
            }
        }
    } else {
        v_l172_15 = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 140);
        v_l180 = (int)(int)((unsigned int)v_l172_15 > (unsigned int)0 ? v_l172_15 << 1 : 1);
        v_l164_27 = (int)(int)((unsigned int)v_l180 > (unsigned int)(v_l172_15 + a8) ? v_l180 : v_l172_15 + a8);
        v_l176_11 = (int)(int)(v_l164_27 != 0 ? (int)(int)((int)EASTL_Allocate((void*)((unsigned int)((int)this + 12)), (unsigned int)(v_l164_27 * 140), (unsigned int)4, (unsigned int)0)) : 0);
        v_l168_14 = (int)(int)FUN_004c1ce0((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a4, (unsigned int)v_l176_11);
        v_l324_16 = v_l168_14;
        v_l320_10 = v_l324_16;
        FUN_004c2320((unsigned int)v_l320_10, (unsigned int)a8, (unsigned int)a12, (unsigned int)(int)v_l314);
        v_l168_14 = (int)(int)FUN_004c1ce0((unsigned int)a4, (unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)(a8 * 140 + v_l168_14));
        v_l368 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 140);
        v_l364_10 = (int)(int)*(int*)(char*)(int)this;
        if (v_l364_10 != 0) {
            if ((int)*(int*)((char*)v_l364_10 - 4) != 0) {
                v_l360_17 = v_l364_10;
                operator delete[]((void*)((unsigned int)v_l360_17));
            }
        }
        *(int*)(char*)(int)this = v_l176_11;
        *(int*)((char*)(int)this + 4) = v_l168_14;
        *(int*)((char*)(int)this + 8) = v_l164_27 * 140 + v_l176_11;
    }
    return;
}

// Declarations the functions below use (from _at_004c0000.cpp).

struct C_0047bb70 { void FUN_0047bb70(unsigned int); };

extern "C" int __cdecl FUN_004c1d80(...);

extern "C" void __cdecl FUN_004c2380(...);

extern "C" void __cdecl FUN_004c2400(...);

struct S14_s004c_1520 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; int m9; int m10; int m11; int m12; int m13; };

struct D_004c1520 { void FUN_004c1520(int a4, int a8, int a12); };

// @ 0x004c1520
void D_004c1520::FUN_004c1520(int a4, int a8, int a12)
{
    int v_l80_c;
    int v_l76_q;
    int v_l72_k;
    int v_l68_t;
    int v_l64_r[14];
    int v_l8;
    int v_l88_12;
    int v_l84;
    int v_l112_d;
    int v_l108_14;
    int v_l104_a;
    unsigned char v_l98_107;
    char dead_0_11;
    int v_l96[2];
    unsigned char v_l125_11;
    int v_l124_c;
    int v_l120_21;
    int v_l116;
    unsigned char v_l127_19;
    unsigned char v_l126;
    int v_l136_13;
    int v_l132;
    int v_l140;
    unsigned char v_l238_11;
    char dead_4_35;
    int dead_3[8];
    int v_l204_12;
    int dead_2_17[12];
    int v_l152_13;
    int v_l148_20;
    unsigned char v_l142;
    char dead_1;
    int v_l296_32;
    int v_l292_a;
    int v_l288_20;
    int dead_5_26[9];
    int v_l248_36;
    int v_l244;
    if ((unsigned int)a8 <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) / 56)) {
        if ((unsigned int)a8 > (unsigned int)0) {
            ((C_0047bb70*)(int)&v_l64_r)->FUN_0047bb70((unsigned int)a12);
            v_l68_t = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a4) / 56);
            v_l8 = (int)(int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)a8 < (unsigned int)v_l68_t) {
                v_l124_c = (int)(int)*(int*)((char*)(int)this + 4);
                v_l120_21 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l116 = (int)(int)((int)*(int*)((char*)(int)this + 4) - a8 * 56);
                v_l104_a = v_l124_c;
                v_l108_14 = v_l120_21;
                v_l112_d = v_l116;
                FUN_004c2380((unsigned int)(int)&v_l96, (unsigned int)v_l112_d, (unsigned int)v_l108_14, (unsigned int)v_l104_a, (unsigned int)(int)v_l98_107);
                *(int*)((char*)(int)this + 4) = (int)(int)(a8 * 56 + (int)*(int*)((char*)(int)this + 4));
                v_l126 = (unsigned char)0;
                v_l125_11 = (unsigned char)0;
                v_l127_19 = (unsigned char)0;
                v_l136_13 = v_l8;
                v_l132 = v_l8 - a8 * 56;
                while (v_l132 != a4) {
                    v_l132 = v_l132 - 56;
                    v_l136_13 = v_l136_13 - 56;
                    *(S14_s004c_1520*)v_l136_13 = *(S14_s004c_1520*)v_l132;
                }
                v_l140 = a4;
                for (; v_l140 != a8 * 56 + a4; v_l140 = v_l140 + 56) {
                    *(S14_s004c_1520*)v_l140 = *(S14_s004c_1520*)(int)&v_l64_r;
                }
            } else {
                v_l152_13 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l148_20 = v_l152_13;
                FUN_004c2400((unsigned int)v_l148_20, (unsigned int)(a8 - v_l68_t), (unsigned int)(int)&v_l64_r, (unsigned int)(int)v_l142);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 - v_l68_t) * 56 + (int)*(int*)((char*)(int)this + 4));
                UninitializedCopyRecordRange((Big *)((unsigned int)a4), (Big *)((unsigned int)v_l8), (Big *)((unsigned int)(int)*(int*)((char*)(int)this + 4)));
                *(int*)((char*)(int)this + 4) = (int)(int)(v_l68_t * 56 + (int)*(int*)((char*)(int)this + 4));
                v_l204_12 = a4;
                for (; v_l204_12 != v_l8; v_l204_12 = v_l204_12 + 56) {
                    *(S14_s004c_1520*)v_l204_12 = *(S14_s004c_1520*)(int)&v_l64_r;
                }
            }
        }
    } else {
        v_l80_c = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 56);
        v_l88_12 = (int)(int)((unsigned int)v_l80_c > (unsigned int)0 ? v_l80_c << 1 : 1);
        v_l72_k = (int)(int)((unsigned int)v_l88_12 > (unsigned int)(v_l80_c + a8) ? v_l88_12 : v_l80_c + a8);
        v_l84 = (int)(int)(v_l72_k != 0 ? (int)(int)((int)EASTL_Allocate((void*)((unsigned int)((int)this + 12)), (unsigned int)(v_l72_k * 56), (unsigned int)4, (unsigned int)0)) : 0);
        v_l76_q = (int)(int)FUN_004c1d80((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a4, (unsigned int)v_l84);
        v_l248_36 = v_l76_q;
        v_l244 = v_l248_36;
        FUN_004c2400((unsigned int)v_l244, (unsigned int)a8, (unsigned int)a12, (unsigned int)(int)v_l238_11);
        v_l76_q = (int)(int)FUN_004c1d80((unsigned int)a4, (unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)(a8 * 56 + v_l76_q));
        v_l296_32 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 56);
        v_l292_a = (int)(int)*(int*)(char*)(int)this;
        if (v_l292_a != 0) {
            if ((int)*(int*)((char*)v_l292_a - 4) != 0) {
                v_l288_20 = v_l292_a;
                operator delete[]((void*)((unsigned int)v_l288_20));
            }
        }
        *(int*)(char*)(int)this = v_l84;
        *(int*)((char*)(int)this + 4) = v_l76_q;
        *(int*)((char*)(int)this + 8) = v_l72_k * 56 + v_l84;
    }
    return;
}

// @ 0x004c1c80
__declspec(noinline) void BasicString16::resize(unsigned int n)
{
    unsigned int len = mpEnd - mpBegin;
    if (n < len)
        erase(mpBegin + n, mpEnd);
    else if (n > len)
        ((eastl::WideFixedStr_s004c_10e0*)this)->AppendN(n - len, 0);
}

// @ 0x004c0b80
void StrWriter::Free()
{
    if (mBegin != 0) {
        int* p;
        int* begin;
        int tmp;
        tmp = (int)((char*)mCapacity - (char*)mBegin) >> 2 << 2;
        begin = mBegin;
        if (begin != mInline) {
            p = begin;
            operator delete[](p);
        }
        (void)tmp;
    }
}

// eastl::basic_string helpers, as retail's /Od AppendN inlines them
namespace ws {
template <typename T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }
inline uint32_t NewCapacity(uint32_t cap) { return cap > 8 ? cap * 2 : 8; }
inline void FillN(uint16_t* pFirst, const uint32_t& n, const uint16_t& c)
{
    uint16_t* pCur = pFirst;
    uint16_t* pEnd = pFirst + n;
    while (pCur < pEnd) {
        *pCur = c;
        ++pCur;
    }
}
inline void FillNPtr(uint16_t* first, uint32_t n, const uint16_t& c)
{
    FillN(first, n, c);
}
}  // namespace ws
// @ 0x004c1ff0
namespace eastl {
WideFixedStr_s004c_10e0* WideFixedStr_s004c_10e0::AppendN(uint32_t n, uint16_t c)
{
    const uint32_t nSize = (uint32_t)(mpEnd - mpBegin);
    const uint32_t nCapacity = (uint32_t)(mpCapacity - mpBegin) - 1;
    if ((nSize + n) > nCapacity) {
        const uint32_t nRequired = nSize + n;
        const uint32_t nGrowSize = ws::NewCapacity(nCapacity);
        ((eastl::WideFixedStr*)this)->EnsureCapacity(ws::Max(nGrowSize, nRequired));
    }
    if (n > 0) {
        ws::FillNPtr(mpEnd + 1, n - 1, c);
        *mpEnd = c;
        mpEnd += n;
        *mpEnd = 0;
    }
    return this;
}
}  // namespace eastl

// @ 0x004c2100
void C_004c2100_s0042bfa0::SwapIn(int a4)
{
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int dead_0_15[4];
    int v_l60_b;
    int v_l56_d;
    int v_l52_i;
    int v_l48_i;
    int v_l44;
    int v_l40_w;
    int v_l36;
    int v_l72_e;
    int v_l68_6;
    int v_l64;
    int v_l84_i;
    int v_l80_d;
    int v_l76;
    int dead_3[3];
    int v_l160_37;
    int dead_2_17[3];
    int dead_1[15];
    if (il2c_k(0) != 0) {
        v_l32_p = (int)(int)*(int*)(char*)(int)this;
        *(int*)(char*)(int)this = (int)(int)*(int*)(char*)a4;
        *(int*)(char*)a4 = v_l32_p;
        v_l44 = a4 + 4;
        v_l40_w = (int)this + 4;
        v_l36 = (int)(int)*(int*)(char*)v_l40_w;
        *(int*)(char*)v_l40_w = (int)(int)*(int*)(char*)v_l44;
        *(int*)(char*)v_l44 = v_l36;
        v_l56_d = a4 + 8;
        v_l52_i = (int)this + 8;
        v_l48_i = (int)(int)*(int*)(char*)v_l52_i;
        *(int*)(char*)v_l52_i = (int)(int)*(int*)(char*)v_l56_d;
        *(int*)(char*)v_l56_d = v_l48_i;
    } else {
        if ((int)(unsigned char)il2c_cc_e((int)this + 12, a4 + 12) != 0) {
            v_l60_b = (int)(int)*(int*)(char*)(int)this;
            *(int*)(char*)(int)this = (int)(int)*(int*)(char*)a4;
            *(int*)(char*)a4 = v_l60_b;
            v_l72_e = a4 + 4;
            v_l68_6 = (int)this + 4;
            v_l64 = (int)(int)*(int*)(char*)v_l68_6;
            *(int*)(char*)v_l68_6 = (int)(int)*(int*)(char*)v_l72_e;
            *(int*)(char*)v_l72_e = v_l64;
            v_l84_i = a4 + 8;
            v_l80_d = (int)this + 8;
            v_l76 = (int)(int)*(int*)(char*)v_l80_d;
            *(int*)(char*)v_l80_d = (int)(int)*(int*)(char*)v_l84_i;
            *(int*)(char*)v_l84_i = v_l76;
        } else {
            ((C_0042f280_s004c_2100*)(int)&v_l28_g)->FUN_0042f280((unsigned int)(int)this);
            ((FixedUIntVec*)this)->Assign(*(const FixedUIntVec*)a4);
            ((FixedUIntVec*)a4)->Assign(*(const FixedUIntVec*)&v_l28_g);
            v_l160_37 = v_l28_g;
            for (; (unsigned int)v_l160_37 < (unsigned int)v_l24; v_l160_37 = v_l160_37 + 4) {
            }
            ((StrWriter*)(int)&v_l28_g)->Free();
        }
    }
    return;
}

// Declarations the functions below use (from _at_004c0000.cpp).
namespace eastl {
void adjust_heap(Elem18* first, int topIndex, int size, int valueIndex, Elem18 value, Compare18 compare);
}

namespace eastl {
void adjust_heap(Elem18* first, int topPosition, int heapSize, int position, Elem18 value, Compare18 compare);
}

namespace eastl {
// @ 0x004c2460  eastl::make_heap<It,Compare>
void make_heap(Elem18* first, Elem18* last, Compare18 compare)
{
    const int n = (int)(last - first);
    if (n >= 2) {
        int parent = ((n - 2) >> 1) + 1;
        do {
            --parent;
            const Elem18 temp(*(first + parent));
            eastl::adjust_heap(first, parent, n, parent, temp, compare);
        } while (parent != 0);
    }
}
}

// @ 0x004c26d0
namespace eastl {
void WideFixedStr::EnsureCapacity(uint32_t n)
{
    uint32_t* selectedSize;
    uint32_t length = (uint32_t)(mpEnd - mpBegin);
    selectedSize = (n < length) ? &length : &n;
    n = *selectedSize + 1;
    if (n > (uint32_t)(mpCapacity - mpBegin))
        SetCapacity(n);
    // Preserve the original unused inline-helper storage.
    ScratchSlots<17>();
}
}  // namespace eastl

namespace eastl {
template <typename First, typename Last, typename Result>
Result uninitialized_copy_ptr(First first, Last last, Result result);   // 0x00511f70
}
namespace mig_s0042dee0 {
struct IntVector_s00568d10 {   // defined in SPGonzago/SPCinematicManager.cpp
    uint32_t* AllocCopyB(size_t n, uint32_t* first, uint32_t* last);     // 0x0042e5b0
};
}
extern "C" void* __cdecl memcpy(void* pDest, const void* pSrc, size_t n);                   // 0x011e0744

// eastl::vector<uint32_t> operator= helpers, as retail's /Od body inlines them
namespace fv {
template <int N> inline void ScratchSlots() { uint32_t s[N]; }
inline void copy(const uint32_t* first, const uint32_t* last, uint32_t* result)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = true;
    memcpy(result, first, (size_t)((const char*)last - (const char*)first));
}
inline uint32_t* copy_ret(const uint32_t* first, const uint32_t* last, uint32_t* result)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = true;
    return (uint32_t*)memcpy(result, first, (size_t)((const char*)last - (const char*)first)) + (last - first);
}
inline void destruct(uint32_t* first, uint32_t* last)
{
    for (; first < last; ++first) {
    }
}
inline void FreeBlock(void* p, uint32_t)
{
    void* pBlock = p;
    operator delete[](pBlock);
}
inline void DoFree(FixedUIntVec* v, uint32_t* p, uint32_t n)
{
    if (p && (p != v->mpInlineBuffer))
        FreeBlock(p, n * sizeof(uint32_t));
}
}  // namespace fv
// @ 0x004c2740
FixedUIntVec& FixedUIntVec::Assign(const FixedUIntVec& other)
{
    if (&other != this) {
        const uint32_t n = (uint32_t)(other.mpEnd - other.mpBegin);
        if (n > (uint32_t)(mpCapacity - mpBegin)) {
            uint32_t* const pNewData = ((mig_s0042dee0::IntVector_s00568d10*)this)->AllocCopyB(n, other.mpBegin, other.mpEnd);
            fv::ScratchSlots<13>();
            fv::destruct(mpBegin, mpEnd);
            fv::DoFree(this, mpBegin, (uint32_t)(mpCapacity - mpBegin));
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if (n > (uint32_t)(mpEnd - mpBegin)) {
            fv::copy(other.mpBegin, other.mpBegin + (mpEnd - mpBegin), mpBegin);
            eastl::uninitialized_copy_ptr(other.mpBegin + (mpEnd - mpBegin), other.mpEnd, mpEnd);
            fv::ScratchSlots<17>();
        } else {
            uint32_t* const pNewEnd = fv::copy_ret(other.mpBegin, other.mpEnd, mpBegin);
            fv::destruct(pNewEnd, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// ---- items of slice s004c29c0 begin
struct WideFixedBuf { void ReleaseHeap(); };
struct C_0042f7e0_s004c_29c0 { void FUN_0042f7e0(unsigned int); };
#pragma pack(push, 1)
struct Fr0_s004c_29c0 {
    int dead0[2];
    int v_l60;
    int v_l56;
    int v_l52;
    int dead1[4];
    int v_l32;
    int v_l28;
    int v_l24[5];
};
struct Fr1_s004c_29c0 {
    int dead0[1];
};
#pragma pack(pop)
// Frame of the lifted 0x004c2ad0 body (the slice's Fr0_004c2ad0).
#pragma pack(push, 1)
struct Fr0_s004c_2ad0 {
    int dead0[4];
    int v_l52;
    int v_l48;
    int v_l44;
    int v_l40;
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int dead1[3];
};
#pragma pack(pop)
// ---- items of slice s004c29c0 end

// @ 0x004c29c0
void eastl::WideFixedStr::SetCapacity(uint32_t a4)
{
    Fr0_s004c_29c0 fb;
    Fr1_s004c_29c0 fa;
    if (a4 == -1 || (unsigned int)a4 <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 1)) {
        if ((unsigned int)a4 < (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 1)) {
            ((BasicString16*)this)->resize((unsigned int)a4);
        }
        ((C_0042f7e0_s004c_29c0*)(int)&fb.v_l24)->FUN_0042f7e0((unsigned int)(int)this);
        ((D_004c2ad0_s004c_2ad0*)this)->FUN_004c2ad0((int)&fb.v_l24);
        ((WideFixedBuf*)(int)&fb.v_l24)->ReleaseHeap();
    } else {
        fb.v_l52 = (int)(int)((int)operator new[]((unsigned int)(a4 << 1), (const char*)((unsigned int)(int)((unsigned char*)kEditorAllocName)), (unsigned int)0, (unsigned int)0, (const char*)((unsigned int)(int)((unsigned char*)kEastlAllocFile)), (unsigned int)209));
        fb.v_l32 = fb.v_l52;
        fb.v_l28 = fb.v_l32;
        fb.v_l60 = (int)(int)*(int*)((char*)(int)this + 4);
        fb.v_l56 = (int)(int)*(int*)(char*)(int)this;
        memcpy((void*)((unsigned int)fb.v_l32), (const void*)((unsigned int)fb.v_l56), (unsigned int)(fb.v_l60 - fb.v_l56 >> 1 << 1));
        fb.v_l28 = fb.v_l32 + (fb.v_l60 - fb.v_l56 >> 1 << 1);
        *(unsigned short*)(char*)fb.v_l28 = (unsigned short)(unsigned short)0;
        ((WideFixedBuf*)(int)this)->ReleaseHeap();
        *(int*)(char*)(int)this = fb.v_l32;
        *(int*)((char*)(int)this + 4) = fb.v_l28;
        *(int*)((char*)(int)this + 8) = fb.v_l32 + (a4 << 1);
    }
    return;
}

// @ 0x004c2ad0
void D_004c2ad0_s004c_2ad0::FUN_004c2ad0(int a4)
{
    Fr0_s004c_2ad0 fb;
    if ((int)(unsigned char)il2c_cc_e((int)this + 12, a4 + 12) != 0) {
        fb.v_l28 = (int)(int)*(int*)(char*)(int)this;
        *(int*)(char*)(int)this = (int)(int)*(int*)(char*)a4;
        *(int*)(char*)a4 = fb.v_l28;
        fb.v_l40 = a4 + 4;
        fb.v_l36 = (int)this + 4;
        fb.v_l32 = (int)(int)*(int*)(char*)fb.v_l36;
        *(int*)(char*)fb.v_l36 = (int)(int)*(int*)(char*)fb.v_l40;
        *(int*)(char*)fb.v_l40 = fb.v_l32;
        fb.v_l52 = a4 + 8;
        fb.v_l48 = (int)this + 8;
        fb.v_l44 = (int)(int)*(int*)(char*)fb.v_l48;
        *(int*)(char*)fb.v_l48 = (int)(int)*(int*)(char*)fb.v_l52;
        *(int*)(char*)fb.v_l52 = fb.v_l44;
    } else {
        ((C_0042f7e0_s004c_29c0*)(int)&fb.v_l24)->FUN_0042f7e0((unsigned int)(int)this);
        if (a4 != (int)this) {
            ((WString_s0042_f160*)(int)this)->AssignRange((const unsigned short *)((unsigned int)(int)*(int*)(char*)a4), (const unsigned short *)((unsigned int)(int)*(int*)((char*)a4 + 4)));
        }
        if ((int)&fb.v_l24 != a4) {
            ((WString_s0042_f160*)a4)->AssignRange((const unsigned short *)((unsigned int)fb.v_l24), (const unsigned short *)((unsigned int)fb.v_l20));
        }
        ((WideFixedBuf*)(int)&fb.v_l24)->ReleaseHeap();
    }
    return;
}

// @ 0x004e1c70
namespace SP {
float GetPropertyFloat(const cPropertyList* list, uint32_t key, float defaultValue)
{
    const EA::Variant* pValue;
    int dummy;
    if (list != 0 && list->GetProperty(key, &pValue))
        return *ResolveFloatValue(pValue);
    return defaultValue;
}
}  // namespace SP

// @ 0x0056e2d0
template eastl::basic_string_s0056_df80<wchar_t, eastl::allocator_s0056_df80>::basic_string_s0056_df80(const eastl::basic_string_s0056_df80<wchar_t, eastl::allocator_s0056_df80>&)
;

// @ 0x01313370
namespace Simulator {
void InitMainAttributes()
{
    ADD_MAIN(0, "mbInitialized",           0x03acc831, 0x100, FUN_00ac8750, FUN_00ac8780, (Simulator::ReadTextFunction_t)&ParseULong, (Simulator::WriteTextFunction_t)&FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool)
    ADD_MAIN(1, "mbUseCastedHerds",        0x03acc832, 0x101, FUN_00ac8750, FUN_00ac8780, (Simulator::ReadTextFunction_t)&ParseULong, (Simulator::WriteTextFunction_t)&FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool)
    ADD_MAIN(2, "mAnimalStagingDiagnostic",0x03acc833, 0x104, FUN_00ac87c0, FUN_00ac87f0, (Simulator::ReadTextFunction_t)&F_01397890_12_2, AssignVariantString8, Validate2_00b1fbf0, Simulator::ToXmlInt32x4)
    ADD_MAIN(3, "mVisualizedTribes",       0x03acc836, 0x0a8,
             (Simulator::ReadFunction_t)&FUN_00ad0710, Write_00ac8820, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, Validate_00ac9000, FUN_00ca85c0)
    ADD_MAIN(4, "mAnimalStageMap",         0x05008fd9, 0x0c0,
             (Simulator::ReadFunction_t)&FUN_00acda30, FUN_00ac9df0, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, FUN_00ac9ef0, FUN_00acb1b0)
    ADD_MAIN(5, "mCastMap",                0x04206671, 0x088,
             (Simulator::ReadFunction_t)&FUN_00ad0d90, FUN_00ac9040, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, FUN_00ac9110, FUN_00acb340)
    ADD_MAIN(6, "mInUseAnimals",           0x0656812e, 0x0e0,
             FUN_00aca620, FUN_00ac9f70, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, FUN_00cd6630, FUN_00acbc10)
}
}  // namespace Simulator

// @ 0x01313880
namespace Simulator {
void InitVisualizedTribeAttributes()
{
    ADD_TRIBE(0, "mpTribe",      0x03acc4c7, 0x00, PTR_ATTR(Simulator::ReadObjectPtr_4f396a66, FUN_00bca960, (Simulator::ValidateFunction_t)&Valid_00b6f550, Simulator::ToXmlObjectPtr))
    ADD_TRIBE(1, "mInUseMembers", 0x0510dd18, 0x04, PTR_ATTR(Read_00ce26c0, FUN_00aca730, (Simulator::ValidateFunction_t)&Valid_00b6f860, FUN_00c6c390))
}
}  // namespace Simulator

// @ 0x004af210
namespace SP {
bool GetPropertyAsUint32(const cPropertyList* list, uint32_t id, uint32_t* result)
{
    if (list != 0) {
        int pad;  // unused; keeps the original frame layout
        const EA::Variant* pProp;
        if (list->GetProperty(id, &pProp) != 0) {
            if (pProp->mTypeId == EA::Variant::kTypeUint32) {
                *result = *pProp->GetUint32();
                return true;
            }
        }
    }
    return false;
}
}  // namespace SP

// @ 0x006a08b0
namespace SP {
bool GetPropertyAsFloatArray(const cPropertyList* list, uint32_t id, int* count, float** values)
{
    // The retail code reuses the list pointer as the out-parameter that receives the property.
    const EA::Variant*& pProp = (const EA::Variant*&)list;
    if (list && list->GetProperty(id, &pProp) && pProp->mTypeId == EA::Variant::kTypeFloat && (pProp->mFlags & EA::Variant::kfCArray)) {
        *count = (pProp->mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer)) ? pProp->mPointer.mElementCount : 1;
        *values = (pProp->mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer)) ? (float*)pProp->mPointer.mpData : (pProp->mTypeId ? (float*)pProp : 0);
        return true;
    }
    return false;
}
}  // namespace SP

// @ 0x006a0990
namespace SP {
extern "C" bool GetPropertyAsVector3Array_006a0990(const cPropertyList* list, uint32_t id, int* count, float** values) throw(...)
{
    // The retail code reuses the list pointer as the out-parameter that receives the property.
    const EA::Variant*& pProp = (const EA::Variant*&)list;
    if (list && list->GetProperty(id, &pProp) && pProp->mTypeId == 0x31 && (pProp->mFlags & EA::Variant::kfCArray)) {
        *count = (pProp->mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer)) ? pProp->mPointer.mElementCount : 1;
        *values = (pProp->mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer)) ? (float*)pProp->mPointer.mpData : (pProp->mTypeId ? (float*)pProp : 0);
        return true;
    }
    return false;
}
}  // namespace SP

// @ 0x006a07d0
namespace SP {
bool GetPropertyAsInt32Array(const cPropertyList* list, uint32_t id, int* count, int** values)
{
    // The retail code reuses the list pointer as the out-parameter that receives the property.
    const EA::Variant*& pProp = (const EA::Variant*&)list;
    if (list && list->GetProperty(id, &pProp) && pProp->mTypeId == EA::Variant::kTypeInt32 && (pProp->mFlags & EA::Variant::kfCArray)) {
        *count = (pProp->mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer)) ? pProp->mPointer.mElementCount : 1;
        *values = (pProp->mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer)) ? (int*)pProp->mPointer.mpData : (pProp->mTypeId ? (int*)pProp : 0);
        return true;
    }
    return false;
}
}  // namespace SP

// globals this file uses, with the values the game starts with
namespace Simulator { AttrSlot s_MainAttributes[7]; }  // 0x01565d68
namespace Simulator { AttrSlot s_TribeAttributes[2]; }  // 0x015660f0
