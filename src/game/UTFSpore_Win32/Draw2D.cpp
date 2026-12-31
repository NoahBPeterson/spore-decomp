// src/game/UTFSpore_Win32/Draw2D.cpp -- migrated from slice(s) s00fb2ac0, s009559a0, s009541d0, s00953430, s00952390, s009568c0, s00954a00, s009515e0, s00950bb0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/Draw2D.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb938[];
extern "C" char g_1440448[];
extern "C" char g_14404ac[];
extern "C" { char g_14404bc[] = "UTFWin/Renderable2D"; }  // 0x014404bc

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/UTFWin/CustomWinProc.h"
#include "EA/UTFWin/MultiHeapObject.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void* FUN_009289f0(unsigned, int, int, int, int, int);   // cSPMemPool::LockedAlloc
#include <intrin.h>
#include <string.h>
#include <new>
#include "EA/Thread/Mutex.h"
#include "EA/UTFWin/Draw2D.h"
#include "EA/UTFWin/Renderable2DPart.h"
#include "EA/UTFWin/Renderable2DTextGlyphInfo.h"
#include "EA/UTFWin/Renderable2DTextSpan.h"
#include <math.h>
#include "EA/UTFWin/IWindowMgr.h"
#include "EA/UTFWin/Image.h"
#include "EA/UTFWin/Renderable2DBuilder.h"
struct DecalCell;
struct Rec12;
struct DecalCellVector {  // defined in Swarm/SurfaceDecalManager.cpp
    void DoInsertValue(DecalCell**, DecalCell**);  // 0x00a80dd0
};
struct Rec12Vector {  // defined in SPAudio/AudioSystem.cpp
    void DoInsertValue(Rec12*, Rec12 const*);  // 0x00a27910
};
namespace EA { namespace Messaging { namespace Server { struct HandlerInfo; } } }
struct HandlerStackVector {  // defined in UTFSpore_Win32/EAMessage.cpp
    void insertAt(EA::Messaging::Server::HandlerInfo*, EA::Messaging::Server::HandlerInfo*);  // 0x00884d90
};
void operator delete[](void*);  // 0x00f47380
struct Rec40;
Rec40* uninitialized_copy_Rec40(Rec40 const*, Rec40 const*, Rec40*);  // 0x00951c30
struct Rec20;
extern "C" Rec20* FUN_00c50ad0(Rec20*, Rec20*, Rec20*) throw(...);  // 0x00c50ad0
void* operator new[](unsigned int, unsigned int, unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473d0

// The text engine pointer used by the Draw2D text path is an EA::Text::Typesetter.
// Declare its real methods here so calls use the definer's decorated names.
#include "EA/Text/Typesetter.h"
#include "EA/Text/Font.h"
#include "rw/math/fpu/VectorTemplates.h"
int SetupGrad(float const *, float const *, int, float *, int);

// ---- items of slice s00950bb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* FUN_009289f0(unsigned, int, int, int, int, int);   // cSPMemPool::LockedAlloc
void* __fastcall LockedAllocCall(void* self, int reserved, unsigned size,
                                 int, int, int, int, int);  // 0x009289f0
extern void* g_pMemPool16c8b44;  // 0x016c8b44
struct LightMemPool { void Release(int); };  // defined in SPEngine/SPGraphicsLightingManager.cpp
struct MemPool {
    char pad0[0x40];
    int  free0;     // +0x40
    int  cur0;      // +0x44
    char pad1[0xc];
    int  free1;     // +0x54
    int  cur1;      // +0x58

    void* Alloc(unsigned size);
    __forceinline void Release(int count) { ((LightMemPool*)this)->Release(count); }
};
struct IterCopy {
    int f0, f1, f2, f3, f4, f5, f6, f7;
    IterCopy* Set(int* src);
};
struct Bounds {
    char pad0[0x10];
    char  mValid;       // +0x10
    char pad1[3];
    float mMinX;        // +0x14
    float mMinY;        // +0x18
    float mMaxX;        // +0x1c
    float mMaxY;        // +0x20

    char GetBounds(float* out);
    void SetBounds(char valid, const float* r);
    const float* UnionBounds(const float* r);
};
// ---- items of slice s00950bb0 end

// ---- items of slice s009515e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
template <typename T>
class generic_iterator { public:
  T* mIterator;
  explicit generic_iterator(T* x) : mIterator(x) {}
  generic_iterator& operator++() { ++mIterator; return *this; }
  T& operator*() const { return *mIterator; }
  T* base() const { return mIterator; }
};
}
namespace eastl {
template <typename T>
inline bool operator!=(const generic_iterator<T>& a, const generic_iterator<T>& b) { return a.mIterator != b.mIterator; }
}
struct Rec40 { int a[10]; };
// ---- items of slice s009515e0 end

// ---- items of slice s00954a00 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
template <typename T>
class RectT_s0095_4a00 { public:
  T mLeft, mTop, mRight, mBottom;
  template <typename P>
  __forceinline bool Contains(const P& p) const {
    return p.x >= mLeft && p.y >= mTop && p.x < mRight && p.y < mBottom;
  }
};
}
namespace EA {
namespace Drawing {
struct Vertex2D_s0095_4a00 {
  float x, y;
  uint32_t c;
  float u, v;
};  // namespace Drawing
}
}
namespace EA {
namespace UTFWin {
struct Point2D {
  float x, y;
};
}
}
namespace EA {
namespace UTFWin {
class Image_s0095_4a00 { public:
  virtual void AddRef();
  virtual void Release();  // 0x00957550 (EA::UTFWin::Image::Release)
};
}
}
namespace EA {
namespace UTFWin {
namespace Text {
struct FontMetrics : Image_s0095_4a00 {
  char mPad0[8];  // +0x4
  float mfTx;     // +0xc
  float mfTy;     // +0x10
  float mfSx;     // +0x14
  float mfSy;     // +0x18
};  // namespace Text
}
}
}
namespace EA {
namespace UTFWin {
struct IRenderable_s0095_4a00;
}
}
namespace EA {
namespace UTFWin {
struct Renderable2DPart_s0095_4a00 {
  Image_s0095_4a00* mpImage;
  int mPrimType;
  uint32_t mCount;
  __forceinline bool Matches(int primType, Image_s0095_4a00* pImage) const { return mPrimType == primType && mpImage == pImage; }
};
}
}
namespace EA {
namespace UTFWin {
template <typename T, typename D>
struct VectorT {
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;

  void DoInsertValue(T* position, const T& value) { static_cast<D*>(this)->DoInsertValue(position, value); }
  void push_back(const T& value) {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) T(value);
    else
      DoInsertValue(mpEnd, value);
  }
  T& push_back() {
    if (mpEnd < mpCapacity)
      ++mpEnd;
    else {
      T temp;
      DoInsertValue(mpEnd, temp);
    }
    return *(mpEnd - 1);
  }
  T& back() { return *(mpEnd - 1); }
  void pop_back() { --mpEnd; }
  bool empty() const { return mpBegin == mpEnd; }
};
}
}
namespace EA {
namespace UTFWin {
struct Vertex2DVector : VectorT<Drawing::Vertex2D_s0095_4a00, Vertex2DVector> {
  void DoInsertValue(Drawing::Vertex2D_s0095_4a00* position, const Drawing::Vertex2D_s0095_4a00& value);  // 0x00884d90
  uint32_t mAllocator;                     // +0xc
  Drawing::Vertex2D_s0095_4a00* mpPoolBegin;  // +0x10
};
}
}
namespace EA {
namespace UTFWin {
struct PartVector : VectorT<Renderable2DPart_s0095_4a00, PartVector> {
  void DoInsertValue(Renderable2DPart_s0095_4a00* position, const Renderable2DPart_s0095_4a00& value);  // 0x00a27910
};
}
}
namespace EA {
namespace UTFWin {
class Renderable2DBuilder_s0095_4a00 { public:
  Vertex2DVector mVerts;  // +0x0 (fixed_vector<Vertex2D,600>)
  uint32_t pad0[(0x2ef8 - 0x14) / 4];
  PartVector mParts;  // +0x2ef8 (fixed_vector<Renderable2DPart,16>)

  void AddVertex(const Drawing::Vertex2D_s0095_4a00& v);         // 0x00952ee0
  IRenderable_s0095_4a00* Flush();                               // 0x00953220
  __forceinline void AddVertexInline(const Point2D& p, uint32_t c) {
    Drawing::Vertex2D_s0095_4a00 v;
    v.x = p.x; v.y = p.y; v.c = c; v.u = 0.0f; v.v = 0.0f;
    mVerts.push_back(v);
  }
  void BeginPart(int primType, Image_s0095_4a00* pImage);        // 0x009531a0

  __forceinline void BeginPartInline(int primType, Image_s0095_4a00* pImage) {
    if (mParts.empty() || !mParts.back().Matches(primType, pImage)) {
      if (pImage) pImage->AddRef();
      mParts.push_back();
      Renderable2DPart_s0095_4a00& part = mParts.back();
      part.mpImage = pImage;
      part.mPrimType = primType;
      part.mCount = 0;
    }
  }
  __forceinline void EndPart(uint32_t count) {
    if ((mParts.back().mCount += count) == 0) {
      Image_s0095_4a00* pImage = mParts.back().mpImage;
      if (pImage) pImage->Release();
      mParts.pop_back();
    }
  }
};
}
}
namespace EA {
namespace UTFWin {
uint32_t ModulateARGB32(uint32_t a, uint32_t b);  // 0x0095f8c0
}
}
namespace EA {
namespace UTFWin {
}
}
namespace EA {
namespace UTFWin {
struct IDrawContext {
  virtual void Dummy0();
};
}
}
namespace EA {
namespace UTFWin {
class Draw2D_s0095_4a00 : public IDrawContext {
 public:
  Renderable2DBuilder_s0095_4a00* mpRenderable;  // +0x4
  void* mpWindowMgr;                  // +0x8
  uint32_t mColor;                    // +0xc
  bool mbClip;                        // +0x10
  RectT_s0095_4a00<float> mClipRect;             // +0x14
  Renderable2DBuilder_s0095_4a00 mDefaultRenderable;  // +0x24

  __forceinline bool ClipContains(const Point2D& p) const {
    return mClipRect.Contains(p);
  }
  static __forceinline void SetVert(Drawing::Vertex2D_s0095_4a00& v, const Point2D& p, uint32_t c) {
    v.x = p.x;
    v.y = p.y;
    v.c = c;
    v.u = 0.0f;
    v.v = 0.0f;
  }
  __forceinline void AddVert(const Point2D& p, uint32_t c) {
    Drawing::Vertex2D_s0095_4a00 v;
    SetVert(v, p, c);
    mpRenderable->mVerts.push_back(v);
  }
  __forceinline void AddClippedTri(const Drawing::Vertex2D_s0095_4a00* verts, Drawing::Vertex2D_s0095_4a00* clipped) {
    const uint32_t n = SetupGrad((const float *)&mClipRect, (const float *)verts, 3, (float *)clipped, 8);
    if (n) {
      mpRenderable->BeginPart(1, 0);
      for (uint32_t i = 2; i < n; ++i) {
        mpRenderable->mVerts.push_back(clipped[0]);
        mpRenderable->mVerts.push_back(clipped[i - 1]);
        mpRenderable->mVerts.push_back(clipped[i]);
      }
      mpRenderable->EndPart(n * 3 - 6);
    }
  }

  void FillQuadGrad(const Point2D& p0, uint32_t color0, const Point2D& p1, uint32_t color1,
                    const Point2D& p2, uint32_t color2, const Point2D& p3, uint32_t color3);
  void RectBlit(const RectT_s0095_4a00<float>* pDst, const RectT_s0095_4a00<float>* pUV, Text::FontMetrics* pFont);
  IRenderable_s0095_4a00* Flush();
};
}
}
namespace EA {
namespace SP {
struct CellPart {              // 0xc, same shape as UTFWin::Renderable2DPart
  UTFWin::Image_s0095_4a00* mpImage;      // +0x0
  int mPrimType;               // +0x4
  uint32_t mCount;             // +0x8
};
}
}
namespace EA {
namespace SP {
struct IRefCounted {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void Release();      // +0xc
};
}
}
namespace EA {
namespace SP {
struct CellSpan {              // 0x14
  IRefCounted* mpFont;         // +0x0
  char mPad0[0x10];
};
}
}
namespace EA {
namespace SP {
struct CellData_s0095_4a00;
}
}
namespace EA {
namespace SP {
struct SimpleVectorCell {
  CellData_s0095_4a00** mpBegin;    // +0x0
  CellData_s0095_4a00** mpEnd;      // +0x4
  CellData_s0095_4a00** mpCapacity; // +0x8
  int mPad0;             // +0xc
  int mPad1;             // +0x10

  void push_back(CellData_s0095_4a00* const& p) {
    CellData_s0095_4a00* const value = p;
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) CellData_s0095_4a00*(value);
    else
      ((::DecalCellVector*)this)->DoInsertValue((DecalCell**)mpEnd, (DecalCell**)&p);
  }
};
}
}
namespace EA {
namespace SP {
struct CellPool {              // gCellPool @ 0x0166aac4
  char mPad0[0x30];
  void* mRange1Begin;          // +0x30
  void* mRange1End;            // +0x34
  void* mRange2Begin;          // +0x38
  void* mRange2End;            // +0x3c
  SimpleVectorCell mFree1;     // +0x40
  SimpleVectorCell mFree2;     // +0x54
};
}
}
namespace EA {
namespace SP {
CellPool* gCellPool = 0;    // 0x0166aac4
}
}
namespace EA {
namespace SP {
struct CellReleaser {
};
}
}
namespace EA {
namespace SP {
extern CellReleaser* gCellReleaser;  // 0x016c8b44
}
}
namespace EA {
namespace SP {
struct CellData_s0095_4a00 {
  void* mpVtbl;                 // +0x0
  CellPart* mPartsBegin;        // +0x4
  CellPart* mPartsEnd;          // +0x8
  CellPart* mPartsCapacity;     // +0xc
  uint32_t mPartsCount;         // +0x10
  CellSpan* mSpansBegin;        // +0x14
  CellSpan* mSpansEnd;          // +0x18
  CellSpan* mSpansCapacity;     // +0x1c
  uint32_t mSpansCount;         // +0x20
  CellData_s0095_4a00* mpCell;             // +0x24

  void FUN_009558c0();
};
}
}
// ---- items of slice s00954a00 end

// ---- items of slice s009568c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
long g_refCount2D = 0;            // 0x166aac8
int g_154ecd4 = 0;             // 0x154ecd4
extern char   g_uiImage[0x40];       // 0x166aacc
extern char   g_154ecd0[];           // 0x154ecd0
extern char g_defaultTextStyle[];          // 0x166ae78
void* __cdecl operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);        // 0xf473a0 (EA allocator, name/flags form)
void  __cdecl operator delete(void*) throw();                                      // 0xf47380
void __cdecl InitFontSystem();                            // 0x951c60
namespace EA { namespace SP { struct CellData_s0095_59a0; } }
void __cdecl FUN_00956870(EA::SP::CellData_s0095_59a0*);  // 0x00956870 (defined below)
void __cdecl FUN_00952f30();
struct C_0095f990 { int AddRef(); };  // defined in UTFSpore_Win32/SmallFunctions.cpp
void __fastcall FUN_00957530(int*);                        // 0x957530 (defined below)
struct SysInfo {                  // a texture of the glyph cache
    char pad0[0x34];
    int f34;
    char pad38[8];
    float mfSizeInverse;          // +0x40
    int f44;
    int f48;
    uint32_t mnGeneration;        // +0x4c
};
struct GlyphTextureInfo {
    SysInfo* mpTexture;           // +0x00
    float mfX1, mfY1, mfX2, mfY2; // +0x04
};
struct I2DSystem {                // the glyph cache
    virtual void v0();
    virtual void v1();
    virtual void Init(int, int);                 // +8
    virtual void Shutdown();                     // +0xc
virtual void v4();
    virtual bool GetGlyphTextureInfo(EA::Text::Font* pFont, uint16_t glyphId, GlyphTextureInfo& info);  // +0x14
virtual void v6();
    virtual bool AddGlyphTexture(EA::Text::Font* pFont, uint16_t glyphId, const void* pData, uint32_t width, uint32_t height,
                                 uint32_t stride, uint32_t format, GlyphTextureInfo& info);              // +0x1c
virtual void v8();
virtual void v9();
    virtual SysInfo* GetTextureInfo(uint32_t index);  // +0x28
virtual void v11();
    virtual SysInfo* GetInfo(int, int);          // +0x30
    virtual bool ClearTexture(SysInfo* pTexture);    // +0x34
virtual void v14();
virtual void v15();
    virtual bool BeginUpdate(SysInfo* pTexture);     // +0x40
    virtual bool EndUpdate(SysInfo* pTexture);       // +0x44
};
struct IFontObj {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
    virtual bool Init();                         // +0x20
    virtual void Shutdown();                     // +0x24
};
struct IFontMgr {
    virtual void AddRef();
    virtual void Release();                      // +4
    virtual void v2();
    virtual IFontObj* Get(int id);               // +0xc
};
struct R2DMemoryManager { char pad[0x68]; ~R2DMemoryManager(); };   // 0x952800
struct R2DPool {
    int f0, f4, f8, fc, f10, f14;
    R2DPool() : f0(0), f4(0), f8(0), f14(0) { Reserve(200); }
    ~R2DPool();                                  // 0x9535a0
    void Reserve(int n);                         // 0x9529d0
};
struct TwoDState { const void* pDefault; int f4; float f8, fc, f10, f14; int f18, f1c, f20; };
I2DSystem* g_pI2DSystem = 0;      // 0x166aab8
R2DMemoryManager* g_pR2DMemoryManager = 0;   // 0x166aac4
R2DPool* g_pR2DPool = 0;          // 0x166aac0
IFontMgr* g_pFontMgr = 0;         // 0x166ae74
TwoDState g_twoDState;        // 0x166aad0
typedef void (__thiscall *VFn1i)(void*, int);
static inline void** Vt(void* p) { return *(void***)p; }
struct GlyphDisplayEntry { char data[0x28]; };
struct GlyphFixedVec {                     // eastl::fixed_vector<GlyphDisplayEntry, 256>
    GlyphDisplayEntry* mpBegin;
    GlyphDisplayEntry* mpEnd;
    GlyphDisplayEntry* mpCapacity;
    int                mAllocFlags;
    GlyphDisplayEntry* mpPoolBegin;
    int                mAllocPad;
    GlyphDisplayEntry  mBuffer[256];
    GlyphFixedVec() {
        GlyphDisplayEntry* b = mBuffer;
        mpPoolBegin = b;
        mpEnd = b;
        mpBegin = b;
        mpCapacity = b + 256;
    }
    ~GlyphFixedVec() {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    void resize(unsigned int n);           // 0x955850
};
#pragma intrinsic(wcslen)
namespace EA { namespace Text {
struct TextStyle;
class FontServer;
class Layout {  // defined in UTFSpore_Win32/EATextLayout.cpp
public:
    void SetLayoutFonts(const TextStyle* pStyle, Layout* pLayout, FontServer* pServer);  // 0x0088ffa0
};
}}
struct LayoutSettingsStub_s007a7d50 {  // defined in UTFSpore_Win32/EATextTypesetter.cpp
    LayoutSettingsStub_s007a7d50* AssignFrom(const LayoutSettingsStub_s007a7d50* src);  // 0x0089d300
};
struct TextLayout {                        // EA::Text::Layout
    int LayoutTextLine(const wchar_t* text, int len, float x, float y, const void* style,
                       GlyphDisplayEntry* out, unsigned int cap, void* extra);                    // 0x890570
    int LayoutTextLine(const wchar_t* text, int len, float a, float b, float c, float d, const void* style,
                       GlyphDisplayEntry* out, unsigned int cap, void* extra);                    // 0x890830
    __forceinline void Assign(const void* pSrc) { ((LayoutSettingsStub_s007a7d50*)this)->AssignFrom((const LayoutSettingsStub_s007a7d50*)pSrc); }
    __forceinline void SetLayoutFonts(const void* pTextStyle, void* pFontSelection, void* pFontServer) {
        ((EA::Text::Layout*)this)->SetLayoutFonts((const EA::Text::TextStyle*)pTextStyle, (EA::Text::Layout*)pFontSelection, (EA::Text::FontServer*)pFontServer);
    }
};
extern TextLayout g_defaultTextLayout;     // 0x166aaf8
struct GlyphRenderer {
    void* mpTarget;                        // +4 (after vptr); defaults to this+0x24
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
    virtual void v12();
    virtual void DrawGlyphs(GlyphDisplayEntry* pGlyphs, int nCount, const void* pStyle);     // +0x34
    void DrawText(float x, float y, const wchar_t* pText, int nLen, const void* pStyle,
                  TextLayout* pLayout, void* pExtra);
    void DrawText(float a, float b, float c, float d, const wchar_t* pText, int nLen, const void* pStyle,
                  TextLayout* pLayout, void* pExtra);
};
struct UIRes { void* Dtor(unsigned char flags); };
// ---- items of slice s009568c0 end

// ---- items of slice s00952390 begin (TODO(rewrite): local stubs, replace by canonical classes)
bool g_fontCacheActive = false;      // 0x0166aabc
void* g_fontHead = 0;            // 0x0166ab10
void* g_fontTail = 0;            // 0x0166ab14
void* g_fontRoot = 0;            // 0x0166ab18
uint8_t g_fontFlag = 0;          // 0x0166ab1c
uint32_t g_fontCount = 0;        // 0x0166ab20
#pragma intrinsic(_InterlockedExchange)
extern "C" void* copy_Rec20(const void* first, const void* last, void* dest) throw(...);       // 0x00951bf0  (0x14)
extern "C" void* uninitialized_copy_Rec20(const void* first, const void* last, void* dest) throw(...);    // 0x00951bb0  (0x14)
extern "C" void* FUN_00952790(const void* first, const void* last, void* dest) throw(...);       // 0x00952790  (0x28)
extern "C" void* FUN_009527c0(void** out, const void* first, const void* last, void* dest, const void* p5) throw(...); // 0x009527c0
void* fill_rec40(void* dst, uint32_t n, const void* value);              // 0x009529a0  (0x28)
extern "C" void* FUN_00fb3210(const void* first, const void* last, void* dest) throw(...);  // 0x00fb3210
// 0x008f05f0 is EA::XHTML::Layout::CopyTableColumns (a C++ function, not extern "C").
// Declare its exact signature so this file references the definer's decorated name.
namespace EA { namespace XHTML { namespace Layout {
struct TableColumn { float mMinWidth, mMaxWidth, mPercentWidth, mXPos, mWidth; };
struct FalseType {};
template <typename T> struct GenericIterator {
  T* mIterator;
  explicit GenericIterator(T* p) : mIterator(p) {}
};
GenericIterator<TableColumn> CopyTableColumns(GenericIterator<const TableColumn> first,
                                              GenericIterator<const TableColumn> last,
                                              GenericIterator<TableColumn> dst,
                                              FalseType);   // 0x008f05f0
}}}
struct BindElem;
struct BindPool {
};
extern BindPool* g_pBindPool;  // 0x016c8b44
struct MemPool_s0095_2390 {
};
namespace EA {
namespace UTFWin {
class Image_s0095_2390 { public:
  virtual void AddRef();   // +0x0
  virtual void Release();  // +0x4 0x00957550
};
}
}
namespace EA {
namespace UTFWin {
struct Font {
  virtual void v0();        // +0x0
  virtual void v1();        // +0x4
  virtual void v2();        // +0x8
  virtual void Release();   // +0xc
};
}
}
namespace EA {
namespace UTFWin {
struct Vertex2D {  // 0x14
  float x, y;
  uint32_t c;
  float u, v;
};
}
}
namespace EA {
namespace UTFWin {
struct Renderable2DPart_s0095_2390 {  // 0x0c
  Image_s0095_2390* mpImage;    // +0x0
  int mPrimType;     // +0x4
  uint32_t mCount;   // +0x8
  ~Renderable2DPart_s0095_2390() {
    if (mpImage) mpImage->Release();
  }
};
}
}
namespace EA {
namespace UTFWin {
struct Renderable2DTextSpan_s0095_2390 {  // 0x14
  Font* mpFont;         // +0x0
  uint32_t mVertStart;  // +0x4
  uint32_t mGlyphStart; // +0x8
  uint32_t mGlyphCount; // +0xc
  uint32_t mCacheGen;   // +0x10
  ~Renderable2DTextSpan_s0095_2390() {
    if (mpFont) mpFont->Release();
  }
};
}
}
namespace EA {
namespace UTFWin {
struct Renderable2DTextGlyphInfo_s0095_2390 {  // 0x0c
  uint16_t mGlyphId;  // +0x0
  uint16_t mPad;      // +0x2
  float mU;           // +0x4
  float mV;           // +0x8
};
}
}
namespace EA {
namespace UTFWin {
template <class T, int N>
struct FixedVector {
  T* mpBegin;     // +0x0
  T* mpEnd;       // +0x4
  T* mpCapacity;  // +0x8
  int mPad0;      // +0xc
  T* mpPool;      // +0x10
  int mPad1;      // +0x14
  unsigned char mBuffer[N * sizeof(T)];  // +0x18 (raw storage)

  T* buffer() { return (T*)mBuffer; }
  FixedVector() {
    T* b = buffer();
    mpPool = b;
    mpEnd = b;
    mpBegin = b;
    mpCapacity = mpPool + N;
  }
  ~FixedVector() {
    T* p = mpBegin;
    if (p && p != mpPool) operator delete[](p);
  }
  void erase(T* first, T* last);
};
}
}
namespace EA {
namespace UTFWin {
struct Vertex2DVector_s0095_2390 : FixedVector<Vertex2D, 600> {
  void DoInsertFromIterator(Vertex2D* position, const Vertex2D* first, const Vertex2D* last,
                            int tag);  // 0x00952b30
  void clear() {
    const ptrdiff_t n = mpEnd - mpBegin;
    copy_Rec20(mpEnd, mpEnd, mpBegin);
    mpEnd = (Vertex2D*)((char*)mpEnd + n * (ptrdiff_t)sizeof(Vertex2D));
  }
};
}
}
namespace EA {
namespace UTFWin {
struct PartVector_s0095_2390 : FixedVector<Renderable2DPart_s0095_2390, 16> {
  void clear() {
    const ptrdiff_t n = mpEnd - mpBegin;
    for (ptrdiff_t i = 0; i < n; ++i)
      if (mpBegin[i].mpImage) mpBegin[i].mpImage->Release();
    mpEnd = (Renderable2DPart_s0095_2390*)((char*)mpEnd + n * (ptrdiff_t)sizeof(Renderable2DPart_s0095_2390));
  }
  Renderable2DPart_s0095_2390& push_back() {
    Renderable2DPart_s0095_2390 temp;
    if (mpEnd < mpCapacity)
      ++mpEnd;
    else
      ((::Rec12Vector*)this)->DoInsertValue((Rec12*)mpEnd, (Rec12 const*)&temp);
    return *(mpEnd - 1);
  }
};
}
}
namespace EA {
namespace UTFWin {
struct TextSpanVector : FixedVector<Renderable2DTextSpan_s0095_2390, 30> {
  void push_back(const Renderable2DTextSpan_s0095_2390& value);                                // 0x00952ee0
  void clear() {
    const ptrdiff_t n = mpEnd - mpBegin;
    for (ptrdiff_t i = 0; i < n; ++i)
      if (mpBegin[i].mpFont) mpBegin[i].mpFont->Release();
    mpEnd = (Renderable2DTextSpan_s0095_2390*)((char*)mpEnd + n * (ptrdiff_t)sizeof(Renderable2DTextSpan_s0095_2390));
  }
};
}
}
namespace EA {
namespace UTFWin {
struct GlyphInfoVector : FixedVector<Renderable2DTextGlyphInfo_s0095_2390, 200> {
  void DoInsertValue(Renderable2DTextGlyphInfo_s0095_2390* position,
                     const Renderable2DTextGlyphInfo_s0095_2390* value);
  void clear() {
    const ptrdiff_t n = mpEnd - mpBegin;
    mpEnd = (Renderable2DTextGlyphInfo_s0095_2390*)((char*)mpEnd + n * (ptrdiff_t)sizeof(Renderable2DTextGlyphInfo_s0095_2390));
  }
};
}
}
namespace EA {
namespace UTFWin {
class Renderable2D { public:
  virtual void AddRef();                     // +0x0
  Renderable2DPart_s0095_2390* mpPartsBegin;            // +0x4
  Renderable2DPart_s0095_2390* mpPartsEnd;              // +0x8
  Vertex2D* mpVertsBegin;                    // +0xc
  Vertex2D* mpVertsEnd;                      // +0x10
  Renderable2DTextSpan_s0095_2390* mpSpansBegin;        // +0x14
  Renderable2DTextSpan_s0095_2390* mpSpansEnd;          // +0x18
  Renderable2DTextGlyphInfo_s0095_2390* mpGlyphsBegin;  // +0x1c
  Renderable2DTextGlyphInfo_s0095_2390* mpGlyphsEnd;    // +0x20
  void* mpMemoryBuffer;                      // +0x24
  volatile long mRefCount;                   // +0x28

  Renderable2D() {
    mpPartsBegin = 0;
    mpPartsEnd = 0;
    mpVertsBegin = 0;
    mpVertsEnd = 0;
    mpSpansBegin = 0;
    mpSpansEnd = 0;
    mpGlyphsBegin = 0;
    mpGlyphsEnd = 0;
    mpMemoryBuffer = 0;
    _InterlockedExchange(&mRefCount, 0);
  }
};
}
}
namespace EA {
namespace UTFWin {
class Renderable2DPool { public:
  Renderable2D** mpBegin;     // +0x0
  Renderable2D** mpEnd;       // +0x4
  Renderable2D** mpCapacity;  // +0x8
  int mPad0;                  // +0xc
  int mPad1;                  // +0x10
  int mCount;                 // +0x14
  Renderable2D* AcquireRenderable();  // 0x00952860
};
}
}
namespace EA {
namespace UTFWin {
}
}
namespace EA {
namespace UTFWin {
class Renderable2DBuilder_s0095_2390 { public:
  Vertex2DVector_s0095_2390 mVerts;                      // +0x0
  PartVector_s0095_2390 mParts;                          // +0x2ef8
  TextSpanVector mTextSpans;                  // +0x2fd0
  GlyphInfoVector mGlyphInfos;                // +0x3240

  Renderable2DBuilder_s0095_2390();                      // 0x00952aa0
  ~Renderable2DBuilder_s0095_2390();                     // 0x00952f80
  void BeginPart(int primType, Image_s0095_2390* pImage);  // 0x009531a0
  Renderable2D* Build();                      // 0x00953220
};
__forceinline void Renderable2DBuilder_s0095_4a00::BeginPart(int primType, Image_s0095_4a00* pImage) { ((Renderable2DBuilder_s0095_2390*)this)->BeginPart(primType, (Image_s0095_2390*)pImage); }
__forceinline IRenderable_s0095_4a00* Renderable2DBuilder_s0095_4a00::Flush() { return (IRenderable_s0095_4a00*)((Renderable2DBuilder_s0095_2390*)this)->Build(); }
}
}
namespace EA {
namespace UTFWin {
}
}
struct SpanSource {
  char pad0[0x2c];
  uint16_t* mpBegin;  // +0x2c
  uint16_t* mpEnd;    // +0x30
  char pad1[0x54 - 0x34];
  void* mpFont;       // +0x54
};
struct DrawSpanCtx {
  virtual void v0();   // +0x00
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void DrawSpan(const void* begin, void* font, int count);  // +0x30
  void FUN_00952720(const SpanSource* p);                           // 0x00952720
};
struct Elem0C {
  uint32_t m0, m4, m8;
};
struct Vec0C {
  Elem0C* mpBegin;
  Elem0C* mpEnd;
  Elem0C* mpCapacity;
  Elem0C* erase(Elem0C* first, Elem0C* last);  // 0x009e0480
  __forceinline void clear() { erase(mpBegin, mpEnd); }
};
struct ResourceHolder {
  uint32_t mMutex[10];     // +0x0 (EA::Thread::Mutex storage)
  char pad0[0x30 - 0x28];  // +0x28
  BindElem* mpElem30;      // +0x30
  uint32_t mPad34;         // +0x34
  BindElem* mpElem38;      // +0x38
  uint32_t mPad3C;         // +0x3c
  void* mpBuf40;           // +0x40
  char pad1[0x54 - 0x44];  // +0x44
  void* mpBuf54;           // +0x54
  void Destroy();          // 0x00952800
};
struct SkinPart {
  EA::UTFWin::Image_s0095_2390* mpImage;  // +0x0
  int mPrimType;               // +0x4
  uint32_t mCount;             // +0x8
};
struct ImageData {
  char pad[0x24];
  uint32_t mFlags;  // +0x24
};
struct cPrimitive {
  int mPrimType;                 // +0x0
  uint32_t mCount;               // +0x4
  uint32_t mFlags;               // +0x8
  void* mpVerts;                 // +0xc
  EA::UTFWin::Image_s0095_2390* mpImage;    // +0x10
};
struct cPrimitiveIterator {
  EA::UTFWin::Renderable2D* mpRenderable;       // +0x0
  SkinPart* mpPartsCur;                         // +0x4
  SkinPart* mpPartsEnd;                         // +0x8
  EA::UTFWin::Vertex2D* mpVertsBegin;           // +0xc
  EA::UTFWin::Vertex2D* mpVertsCur;             // +0x10
  EA::UTFWin::Renderable2DTextSpan* mpSpansCur; // +0x14
  EA::UTFWin::Renderable2DTextSpan* mpSpansEnd; // +0x18
  EA::UTFWin::Vertex2D* mpSpanVerts;            // +0x1c (null: no span left)

  bool UpdateSpanGlyphs(EA::UTFWin::Renderable2DTextSpan* pSpan, EA::UTFWin::Vertex2D* pSpanVerts, SysInfo* pTexture,
                        bool& bUpdating, bool bCachedOnly);
  bool BuildSkinVertices(bool bCachedOnly);     // 0x00951e10
  bool GetNext(cPrimitive& out, bool bCachedOnly);  // 0x009528d0
};
struct Rec40_s0095_2390 {
  uint32_t m[10];  // 0x28
};
struct Vec40Vector {
  Rec40_s0095_2390* mpBegin;     // +0x0
  Rec40_s0095_2390* mpEnd;       // +0x4
  Rec40_s0095_2390* mpCapacity;  // +0x8
  int mPad0;          // +0xc
  Rec40_s0095_2390* mpPool;      // +0x10
  void DoInsertValues(Rec40_s0095_2390* position, uint32_t n, const Rec40_s0095_2390& value);  // 0x00952d10
};
namespace EA {
namespace Text {
struct FontSelection {
  struct Node;
  void DoNukeSubtree(Node* pNode);  // 0x0088fda0
};
}
}
EA::Text::FontSelection g_fontTree;  // 0x0166ab0c
// Declarations matching the definers' decorated names (0x00897640/70/f0 and the
// three EA::Text::Typesetter getters are defined in other translation units).
struct TripleFloat { void Set(float, float, float); };                       // 0x00897640
struct cMissionManager_s0089_7670 { void* GetOtherVec(); };                 // 0x00897670
struct FloatRange_s008975c0 { float Validate(); };                          // 0x008975c0
// 0x00897680 (GetLineState) and 0x008976a0/0x0089d9a0 (GetLineLayout/FinalizeLine)
// are EA::Text::Typesetter methods declared in EA/Text/Typesetter.h above.
// ---- items of slice s00952390 end

// ---- items of slice s00953430 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_half;       // 0x01471064
static const float g_one = 1.0f;        // 0x01485720
void FUN_011e0744(void* dst, const void* src, uint32_t bytes);                                  // 0x011e0744
struct MemPool_s0095_3430 {
  void* LockedAlloc(uint32_t size, int, int, int, int, int);  // 0x009289f0
};
uint32_t __cdecl ModulateARGB32(uint32_t a, uint32_t b);                                        // 0x0095f8c0
// The retail callee is one function (`0095f8c0 ?ModulateARGB32@@YAIII@Z`), but the slice text calls it through the
// TU-global prototype above and through EA::UTFWin::ModulateARGB32 (the bodies spelled inside `namespace EA::UTFWin`),
// which symbol resolution reports as two different relocations. This wrapper makes the two spellings one name again:
// a plain tail jump, compiler bookkeeping only, no game logic (see the report: TOOL RULE REQUEST).
uint32_t __cdecl ModulateARGB32(uint32_t a, uint32_t b) { return ::EA::UTFWin::ModulateARGB32(a, b); }
extern MemPool_s0095_3430* g_pMemPool_s0095_3430;   // 0x016c8b44
namespace EA {
namespace Thread {
class Mutex_s0095_3430 { public:
  uint32_t mData[10];  // 0x28
  Mutex_s0095_3430(const void*, bool);  // 0x009222a0
};  // namespace Thread
}
}
namespace EA {
namespace UTFWin {
class Image_s0095_3430 { public:
  virtual void AddRef();   // +0x0
  virtual void Release();  // +0x4 0x00957550
};
}
}
namespace EA {
namespace UTFWin {
struct Renderable2DPart_s0095_3430 {  // 0x0c
  Image_s0095_3430* mpImage;   // +0x0
  int mPrimType;    // +0x4
  uint32_t mCount;  // +0x8
};
}
}
namespace EA {
namespace UTFWin {
template <class T, int N>
struct FixedVector_s0095_3430 {
  T* mpBegin;                            // +0x00
  T* mpEnd;                              // +0x04
  T* mpCapacity;                         // +0x08
  int mPad0;                             // +0x0c
  T* mpPool;                             // +0x10
  int mPad1;                             // +0x14
  unsigned char mBuffer[N * sizeof(T)];  // +0x18

  T* buffer() { return (T*)mBuffer; }
  FixedVector_s0095_3430() {
    T* b = buffer();
    mpPool = b;
    mpEnd = b;
    mpBegin = b;
    mpCapacity = b + N;
  }
  bool empty() const { return mpBegin == mpEnd; }
  T& back() { return *(mpEnd - 1); }
  void pop_back() { --mpEnd; }
};
}
}
namespace EA {
namespace UTFWin {
struct Vertex2DVector_s0095_3430 : FixedVector_s0095_3430<Vertex2D, 600> {
  void push_back(const Vertex2D& value) {
    Vertex2D* p = mpEnd;
    if (p < mpCapacity) {
      mpEnd = p + 1;
      if (p) *p = value;
    } else {
      ((HandlerStackVector*)this)->insertAt((EA::Messaging::Server::HandlerInfo*)p, (EA::Messaging::Server::HandlerInfo*)&value);
    }
  }
};
}
}
namespace EA {
namespace UTFWin {
struct PartVector_s0095_3430 : FixedVector_s0095_3430<Renderable2DPart_s0095_3430, 16> {
  Renderable2DPart_s0095_3430& push_back() {
    Renderable2DPart_s0095_3430 temp;
    if (mpEnd < mpCapacity)
      ++mpEnd;
    else
      ((::Rec12Vector*)this)->DoInsertValue((Rec12*)mpEnd, (Rec12 const*)&temp);
    return *(mpEnd - 1);
  }
};
}
}
namespace EA {
namespace UTFWin {
class Renderable2DBuilder_s0095_3430 { public:
  Vertex2DVector_s0095_3430 mVerts;  // +0x0000
  PartVector_s0095_3430 mParts;      // +0x2ef8

  __forceinline void BeginPart(int primType, Image_s0095_3430* pImage) { ((Renderable2DBuilder_s0095_2390*)this)->BeginPart(primType, (Image_s0095_2390*)pImage); }
  void Add(const Vertex2D& value);              // 0x00952ee0

  __forceinline void BeginPartInline(int primType, Image_s0095_3430* pImage) {
    if (!mParts.empty()) {
      Renderable2DPart_s0095_3430* pLast = mParts.mpEnd - 1;
      if (pLast->mPrimType == primType && pLast->mpImage == pImage) return;
    }
    if (pImage) pImage->AddRef();
    mParts.push_back();
    Renderable2DPart_s0095_3430* part = mParts.mpEnd - 1;
    part->mpImage = pImage;
    part->mPrimType = primType;
    part->mCount = 0;
  }

  __forceinline void EndPart(uint32_t count) {
    if ((mParts.back().mCount += count) == 0) {
      Image_s0095_3430* pImage = mParts.back().mpImage;
      if (pImage) pImage->Release();
      mParts.pop_back();
    }
  }
};
}
}
namespace EA {
namespace UTFWin {
struct Rect {  // 0x10
  float m[4];
};
}
}
namespace EA {
namespace UTFWin {
class Draw2D_s0095_3430 { public:
  void* mpVtable;                      // +0x00
  Renderable2DBuilder_s0095_3430* mpRenderable;   // +0x04
  void* mpWindowMgr;                   // +0x08
  uint32_t mColor;                     // +0x0c
  bool mbClip;                         // +0x10
  char mPad11[3];                      // +0x11
  Rect mClipRect;                      // +0x14
  Renderable2DBuilder_s0095_3430 mDefaultRenderable;  // +0x24

  void DrawLine4(float x0, float y0, float x1, float y1);   // 0x00953600
  void DrawQuadUV(float x0, float y0, float x1, float y1);  // 0x009537e0
  void FillQuad(const Point2D* p0, const Point2D* p1, const Point2D* p2, const Point2D* p3);
  void FillGradH(const Rect& r, uint32_t color0, uint32_t color1);  // 0x00953eb0 (EA::UTFWin::Draw2D::FillGradH)
};
}
}
namespace EA {
namespace UTFWin {
__forceinline void AddVertexInline(Renderable2DBuilder_s0095_3430* pBuilder, float x, float y,
                                    uint32_t c) {
  Vertex2D v;
  v.x = x;
  v.y = y;
  v.c = c;
  v.u = 0.0f;
  v.v = 0.0f;
  pBuilder->mVerts.push_back(v);
}
}
}
namespace EA {
namespace UTFWin {
__forceinline void AddVertexInline(Renderable2DBuilder_s0095_3430* pBuilder, const Point2D& p,
                                   uint32_t c) {
  AddVertexInline(pBuilder, p.x, p.y, c);
}
}
}
namespace EA {
namespace UTFWin {
struct CellData {  // 0x80
  uint32_t m[0x20];
};
}
}
namespace EA {
namespace UTFWin {
struct CellDataVector {
  CellData** mpBegin;     // +0x0
  CellData** mpEnd;       // +0x4
  CellData** mpCapacity;  // +0x8

  void reserve(uint32_t n);  // 0x009529d0

  void push_back(CellData* const& value) {
    CellData** p = mpEnd;
    if (p < mpCapacity) {
      mpEnd = p + 1;
      if (p) *p = value;
    } else {
      ((::DecalCellVector*)this)->DoInsertValue((DecalCell**)p, (DecalCell**)&value);
    }
  }
};
}
}
namespace EA {
namespace UTFWin {
__forceinline void ReserveInline(CellDataVector& v, uint32_t n) {
  if ((uint32_t)(v.mpCapacity - v.mpBegin) >= n) return;
  CellData** p = (CellData**)operator new[](
      n * sizeof(CellData*), "EASTL", 0, 0,
      "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
      0xd1);
  FUN_011e0744(p, v.mpBegin, (uint32_t)((char*)v.mpEnd - (char*)v.mpBegin));
  if (v.mpBegin && ((int*)v.mpBegin)[-1]) operator delete[](v.mpBegin);
  CellData** pEnd = p + (v.mpEnd - v.mpBegin);
  v.mpBegin = p;
  v.mpEnd = pEnd;
  v.mpCapacity = p + n;
}
}
}
namespace EA {
namespace UTFWin {
struct Renderable2DMemoryManager {
  EA::Thread::Mutex_s0095_3430 mMutex;  // +0x00
  int mPad28;                // +0x28
  int mPad2c;                // +0x2c
  CellData* mpSmall;         // +0x30
  CellData* mpSmallEnd;      // +0x34
  CellData* mpLarge;         // +0x38
  CellData* mpLargeEnd;      // +0x3c
  CellDataVector mSmallFree; // +0x40
  char mPad4c[8];            // +0x4c
  CellDataVector mLargeFree; // +0x54
  char mPad60[8];            // +0x60

  Renderable2DMemoryManager();
  Renderable2DMemoryManager* Construct();   // 0x00953430
};
}
}
namespace EA {
namespace UTFWin {
class Renderable2D_s0095_3430 { public:
  virtual void AddRef();   // +0x0
  virtual void Release();  // +0x4
};
}
}
namespace EA {
namespace UTFWin {
class Renderable2DPool_s0095_3430 { public:
  Renderable2D_s0095_3430** mpBegin;     // +0x0
  Renderable2D_s0095_3430** mpEnd;       // +0x4
  Renderable2D_s0095_3430** mpCapacity;  // +0x8
  int mPad0;                  // +0xc
  int mPad1;                  // +0x10
  int mCount;                 // +0x14
  ~Renderable2DPool_s0095_3430();
};
}
}
// ---- items of slice s00953430 end

// ---- items of slice s009541d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
template <typename T>
class RectT_s0095_41d0 { public:
  T mLeft, mTop, mRight, mBottom;
  template <typename P>
  __forceinline bool Contains(const P& p) const {
    return p.x >= mLeft && p.y >= mTop && p.x < mRight && p.y < mBottom;
  }
};
}
namespace EA {
namespace Drawing {
struct Vertex2D_s0095_41d0 {
  float x, y;
  uint32_t c;
  float u, v;
  void Assign(float x_, float y_, uint32_t c_, float u_, float v_) {
    x = x_; y = y_; c = c_; u = u_; v = v_;
  }
};  // namespace Drawing
}
}
namespace EA {
namespace UTFWin {
struct Point2D_s0095_41d0 {
  float x, y;
  Point2D_s0095_41d0(float px, float py) : x(px), y(py) {}
};
}
}
namespace EA {
namespace UTFWin {
class Image_s0095_41d0 { public:
  virtual void AddRef();
  virtual void Release();  // 0x00957550 (EA::UTFWin::Image::Release)
};
}
}
namespace EA {
namespace UTFWin {
struct Renderable2DPart_s0095_41d0 {
  Image_s0095_41d0* mpImage;
  int mPrimType;
  uint32_t mCount;
};
}
}
namespace EA {
namespace UTFWin {
template <typename T, typename D>
struct VectorT_s0095_41d0 {
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;

  void DoInsertValue(T* position, const T& value) { static_cast<D*>(this)->DoInsertValue(position, value); }
  void push_back(const T& value) {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) T(value);
    else
      DoInsertValue(mpEnd, value);
  }
  T& back() { return *(mpEnd - 1); }
  void pop_back() { --mpEnd; }
  bool empty() const { return mpBegin == mpEnd; }
  T& push_back() {
    if (mpEnd < mpCapacity)
      ++mpEnd;
    else {
      T temp;
      DoInsertValue(mpEnd, temp);
    }
    return *(mpEnd - 1);
  }
};
}
}
namespace EA {
namespace UTFWin {
struct Vertex2DVector_s0095_41d0 : VectorT_s0095_41d0<Drawing::Vertex2D_s0095_41d0, Vertex2DVector_s0095_41d0> {
  void DoInsertValue(Drawing::Vertex2D_s0095_41d0* position, const Drawing::Vertex2D_s0095_41d0& value);  // 0x00884d90
};
}
}
namespace EA {
namespace UTFWin {
struct PartVector_s0095_41d0 : VectorT_s0095_41d0<Renderable2DPart_s0095_41d0, PartVector_s0095_41d0> {
  void DoInsertValue(Renderable2DPart_s0095_41d0* position, const Renderable2DPart_s0095_41d0& value);  // 0x00a27910
};
}
}
namespace EA {
namespace UTFWin {
class Renderable2DBuilder_s0095_41d0 { public:
  Vertex2DVector_s0095_41d0 mVerts;  // +0x0 (fixed_vector<Vertex2D,600>)
  uint32_t pad0[(0x2ef8 - 0xc) / 4];
  PartVector_s0095_41d0 mParts;  // +0x2ef8 (fixed_vector<Renderable2DPart,16>)

  __forceinline void BeginPart(int primType, Image_s0095_41d0* pImage) { ((Renderable2DBuilder_s0095_2390*)this)->BeginPart(primType, (Image_s0095_2390*)pImage); }
  __forceinline void AddVertexInline(const Point2D_s0095_41d0& p, uint32_t c) {
    Drawing::Vertex2D_s0095_41d0 v;
    v.x = p.x; v.y = p.y; v.c = c; v.u = 0.0f; v.v = 0.0f;
    mVerts.push_back(v);
  }

  __forceinline void BeginPartInline(int primType, Image_s0095_41d0* pImage) {
    if (mParts.empty() || mParts.back().mPrimType != primType || mParts.back().mpImage != pImage) {
      mParts.push_back();
      Renderable2DPart_s0095_41d0& part = mParts.back();
      part.mpImage = pImage;
      part.mPrimType = primType;
      part.mCount = 0;
    }
  }
  __forceinline void EndPart(uint32_t count) {
    if ((mParts.back().mCount += count) == 0) {
      Image_s0095_41d0* pImage = mParts.back().mpImage;
      if (pImage) pImage->Release();
      mParts.pop_back();
    }
  }
};
}
}
namespace EA {
namespace UTFWin {
}
}
namespace EA {
namespace UTFWin {
class Draw2D_s0095_41d0 : public IDrawContext {
 public:
  Renderable2DBuilder_s0095_41d0* mpRenderable;  // +0x4
  void* mpWindowMgr;                  // +0x8
  uint32_t mColor;                    // +0xc
  bool mbClip;                        // +0x10
  RectT_s0095_41d0<float> mClipRect;             // +0x14
  Renderable2DBuilder_s0095_41d0 mDefaultRenderable;  // +0x24

  __forceinline void AddVert(const Point2D_s0095_41d0& p, uint32_t c) { mpRenderable->AddVertexInline(p, c); }

  void FillGradV(const RectT_s0095_41d0<float>& rect, uint32_t color0, uint32_t color1);  // 0x009541d0 (EA::UTFWin::Draw2D::FillGradV)
  void FillTriGrad(const Point2D_s0095_41d0& p0, uint32_t color0, const Point2D_s0095_41d0& p1, uint32_t color1,
                   const Point2D_s0095_41d0& p2, uint32_t color2);
};
}
}
// ---- items of slice s009541d0 end

// ---- items of slice s009559a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace SP {
struct CellData_s0095_59a0 {
  void FUN_009558c0();  // 0x009558c0
};
}
}
namespace EA {
namespace SP {
struct SimpleVectorCell_s0095_59a0 {
  CellData_s0095_59a0** mpBegin;     // +0x0
  CellData_s0095_59a0** mpEnd;       // +0x4
  CellData_s0095_59a0** mpCapacity;  // +0x8
  int mPad0;              // +0xc
  int mPad1;              // +0x10
  int mCount;             // +0x14
  void push_back(CellData_s0095_59a0* p) {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) CellData_s0095_59a0*(p);
    else
      ((::DecalCellVector*)this)->DoInsertValue((DecalCell**)mpEnd, (DecalCell**)&p);
  }
};
}
}
namespace EA {
namespace SP {
SimpleVectorCell_s0095_59a0* gCellList = 0;  // 0x0166aac0
}
}
// ---- items of slice s009559a0 end

// ---- text-glyph helpers moved from slice s009559a0 (stand-ins carry the slice suffix) ----
namespace EA {
namespace Drawing {
struct Vertex2D_s0095_59a0 {
  float x, y;
  uint32_t c;
  float u, v;
};
}  // namespace Drawing
namespace Text {
struct IVt10_s0095_59a0 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3f();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
  virtual unsigned int v9();  // +0x24
};
struct IVt4_s0095_59a0 {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void* v3(int id);  // +0xc
};
struct GlyphAttributes_s0095_59a0 {  // 0x28
  IVt10_s0095_59a0* mpObject;  // +0x0
  float mfPenX;                // +0x4
  float mfPenY;                // +0x8
  float mfX1;                  // +0xc
  float mfY1;                  // +0x10
  float mfX2;                  // +0x14
  float mfY2;                  // +0x18
  float mfAdvanceX;            // +0x1c
  float mfAdvanceY;            // +0x20
  unsigned short mGlyphId;     // +0x24
  unsigned short mPad;         // +0x26
};
struct GlyphDisplayEntry_s0095_59a0 : GlyphAttributes_s0095_59a0 {};
struct GlyphLayoutInfo_s0095_59a0 {  // 0x20
  IVt10_s0095_59a0* mpFont;  // +0x0
  float mfPenX, mfPenY, mfAdvance, mfX1, mfY1, mfX2, mfY2;
};
struct TextStyle_s0095_59a0 {  // 0x228
  char mPad[0x224];
  unsigned int mColor;  // +0x224
};
struct FontMetrics_s0095_59a0 {  // u/v affine coefficients
  char mPad[0xc];
  float mfTx;  // +0xc
  float mfTy;  // +0x10
  float mfSx;  // +0x14
  float mfSy;  // +0x18
};
}  // namespace Text
namespace UTFWin {
class Image_s0095_59a0 { public:
  virtual void AddRef();
  virtual void Release();
};
struct Renderable2DPart_s0095_59a0 {
  Image_s0095_59a0* mpImage;
  int mPrimType;
  uint32_t mCount;
};
struct Renderable2DTextGlyphInfo_s0095_59a0 {  // 0xc
  unsigned short mGlyphId;  // +0x0
  float mU;                 // +0x4
  float mV;                 // +0x8
};
struct Renderable2DTextSpan_s0095_59a0 {  // 0x14
  void* mpFont;         // +0x0
  uint32_t mVertStart;  // +0x4
  uint32_t mGlyphStart; // +0x8
  uint32_t mGlyphCount; // +0xc
  uint32_t mCacheGen;   // +0x10
};
struct InsertTag_s0095_59a0 {};

template <typename T, typename D>
struct VectorT_s0095_59a0 {
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;

  void DoInsertValue(T* position, const T& value) { static_cast<D*>(this)->DoInsertValue(position, value); }
  void push_back(const T& value) {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) T(value);
    else
      DoInsertValue(mpEnd, value);
  }
  T& push_back() {
    if (mpEnd < mpCapacity)
      ++mpEnd;
    else {
      T temp;
      DoInsertValue(mpEnd, temp);
    }
    return *(mpEnd - 1);
  }
  unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
  T& back() { return *(mpEnd - 1); }
  void pop_back() { --mpEnd; }
  bool empty() const { return mpBegin == mpEnd; }
};
struct Vertex2DVector_s0095_59a0 : VectorT_s0095_59a0<Drawing::Vertex2D_s0095_59a0, Vertex2DVector_s0095_59a0> {
  void DoInsertValue(Drawing::Vertex2D_s0095_59a0* position, const Drawing::Vertex2D_s0095_59a0& value);  // 0x00884d90
  void DoInsertFromIterator(Drawing::Vertex2D_s0095_59a0* position, const Drawing::Vertex2D_s0095_59a0* first,
                            const Drawing::Vertex2D_s0095_59a0* last, InsertTag_s0095_59a0);  // 0x00952b30
  __forceinline void insert(Drawing::Vertex2D_s0095_59a0* position, const Drawing::Vertex2D_s0095_59a0* first,
                            const Drawing::Vertex2D_s0095_59a0* last) {
    DoInsertFromIterator(position, first, last, InsertTag_s0095_59a0());
  }
};
struct PartVector_s0095_59a0 : VectorT_s0095_59a0<Renderable2DPart_s0095_59a0, PartVector_s0095_59a0> {
  void DoInsertValue(Renderable2DPart_s0095_59a0* position, const Renderable2DPart_s0095_59a0& value);  // 0x00a27910
};
struct TextSpanVector_s0095_59a0 : VectorT_s0095_59a0<Renderable2DTextSpan_s0095_59a0, TextSpanVector_s0095_59a0> {
  void DoInsertValue(Renderable2DTextSpan_s0095_59a0* position, const Renderable2DTextSpan_s0095_59a0& value);  // 0x00884d90
};
struct GlyphInfoVector_s0095_59a0 : VectorT_s0095_59a0<Renderable2DTextGlyphInfo_s0095_59a0, GlyphInfoVector_s0095_59a0> {
  void DoInsertValue(Renderable2DTextGlyphInfo_s0095_59a0* position, const Renderable2DTextGlyphInfo_s0095_59a0& value);
  void resize(unsigned int n);  // 0x009557e0
};
class Renderable2DBuilder_s0095_59a0 { public:
  Vertex2DVector_s0095_59a0 mVerts;  // +0x0
  uint32_t pad0[(0x2ef8 - 0xc) / 4];
  PartVector_s0095_59a0 mParts;  // +0x2ef8
  uint32_t pad1[(0x2fd0 - 0x2f04) / 4];
  TextSpanVector_s0095_59a0 mTextSpans;  // +0x2fd0
  uint32_t pad2[(0x3240 - 0x2fdc) / 4];
  GlyphInfoVector_s0095_59a0 mGlyphInfos;  // +0x3240

  __forceinline void BeginPart(int primType, Image_s0095_59a0* pImage) { ((Renderable2DBuilder_s0095_2390*)this)->BeginPart(primType, (Image_s0095_2390*)pImage); }
  __forceinline void EndPart(uint32_t count) {
    if ((mParts.back().mCount += count) == 0) {
      Image_s0095_59a0* pImage = mParts.back().mpImage;
      if (pImage) pImage->Release();
      mParts.pop_back();
    }
  }
};
class Draw2D_s0095_59a0 : public IDrawContext {
 public:
  Renderable2DBuilder_s0095_59a0* mpRenderable;  // +0x4
  void* mpWindowMgr;                  // +0x8
  uint32_t mColor;                    // +0xc
  bool mbClip;                        // +0x10
  EA::RectT_s0095_4a00<float> mClipRect;  // +0x14
  Renderable2DBuilder_s0095_59a0 mDefaultRenderable;  // +0x24

  __forceinline bool ClipContains(const Point2D& p) const { return mClipRect.Contains(p); }
  __forceinline bool ClipContains(const Drawing::Vertex2D_s0095_59a0& v) const {
    return mClipRect.mLeft <= v.x && mClipRect.mTop <= v.y && v.x < mClipRect.mRight &&
           v.y < mClipRect.mBottom;
  }
  void DrawTextGlyphs(const EA::Text::GlyphDisplayEntry_s0095_59a0*, unsigned, const EA::Text::TextStyle_s0095_59a0*);
  void DrawTextGlyphs(const unsigned short*, const EA::Text::GlyphLayoutInfo_s0095_59a0*, unsigned);
  void FUN_00956310(const Drawing::Vertex2D_s0095_59a0*, unsigned, EA::Text::IVt4_s0095_59a0*);
  void FUN_00956500(const Drawing::Vertex2D_s0095_59a0*, unsigned, EA::Text::IVt4_s0095_59a0*);
  void FUN_00956730(float, float, EA::Text::IVt4_s0095_59a0*);
  void FUN_009567c0(float, float, EA::Text::IVt4_s0095_59a0*, const EA::RectT_s0095_4a00<float>*);
  void FUN_00956830(const EA::RectT_s0095_4a00<float>*, EA::Text::IVt4_s0095_59a0*, const EA::RectT_s0095_4a00<float>*);
  __forceinline void RectBlit(const EA::RectT_s0095_4a00<float>* pDst, const EA::RectT_s0095_4a00<float>* pUV, void* pFont) { ((Draw2D_s0095_4a00*)this)->RectBlit(pDst, pUV, (Text::FontMetrics*)pFont); }
};
}  // namespace UTFWin
}  // namespace EA

// ---- items of slice s00fb2ac0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct E40 { unsigned d[10]; };
struct Vec40 {
    E40*  begin;
    E40*  end;
    E40*  cap;
    E40*  erase(E40* first, E40* last);
};
// ---- items of slice s00fb2ac0 end

// ---- items of slice s00951c60 begin
// A UTF-16 string copy helper inlined by the original: copy through the NUL terminator.
inline void ScopyStr16(wchar_t* pDst, const wchar_t* pSrc)
{
    wchar_t c;
    int i = 0;
    do {
        c = pSrc[i];
        pDst[i] = c;
        i += 1;
    } while (c != 0);
}
extern const wchar_t g_sFontFamily[];         // 0x0140af84 (L"Arial")
extern const wchar_t g_sFontFamilyUnicode[];  // 0x01440424 (L"Arial Unicode MS")
float g_defaultFontSize = 0.0f;               // 0x0166b078
int   g_defaultLineSpacing = 0;               // 0x0166b08c
bool  g_textStyleDirty = false;               // 0x0166ae69
extern const float g_kFontSize10;             // 0x01473c70 (10.0f)
const void* __cdecl GetDefaultLayout(bool bUnicode);   // 0x00885ad0
// ---- items of slice s00951c60 end

// @ 0x00951c30
Rec40* uninitialized_copy_Rec40(const Rec40* first, const Rec40* last, Rec40* dest)
{
  for (; first != last; ++first, ++dest)
    ::new (dest) Rec40(*first);
  return dest;
}

// @ 0x00951c60
void __cdecl InitFontSystem()
{
    if (g_pI2DSystem != 0 && !g_fontCacheActive)
    {
        g_fontCacheActive = true;
        ScopyStr16((wchar_t*)(g_defaultTextStyle + 0x00), g_sFontFamily);
        ScopyStr16((wchar_t*)(g_defaultTextStyle + 0x40), g_sFontFamilyUnicode);
        g_defaultFontSize = g_kFontSize10;
        g_defaultLineSpacing = 0;
        g_defaultTextLayout.Assign(GetDefaultLayout(true));
        g_textStyleDirty = true;
        g_defaultTextLayout.SetLayoutFonts(g_defaultTextStyle, 0, 0);
    }
}

// @ 0x00951d10
extern "C" void SetFontMgr(IFontMgr* pFontMgr) throw(...)
{
    IFontMgr* pOld = g_pFontMgr;
    if (pFontMgr != pOld) {
        if (pFontMgr != 0)
            pFontMgr->AddRef();
        g_pFontMgr = pFontMgr;
        if (pOld != 0)
            pOld->Release();
    }
}

// @ 0x00951d60
void* MemPool::Alloc(unsigned size)
{
    if (size == 0) return 0;
    if (size < 0x80 && free0 != cur0) {
        int* p = &cur0;
        void* v = *(void**)(*p - 4);
        _ReadWriteBarrier();
        *p += -4;
        return v;
    }
    if (size < 0x800 && free1 != cur1) {
        int* p = &cur1;
        void* v = *(void**)(*p - 4);
        _ReadWriteBarrier();
        *p += -4;
        return v;
    }
    return g_pMemPool_s0095_3430->LockedAlloc(size, 0, 0, 0, 0, 0);
}

// @ 0x00951dc0
IterCopy* IterCopy::Set(int* src)
{    f0 = (int)(size_t)src;
    f1 = src[1];
    f2 = src[2];
    int v = src[3];
    f3 = v;
    f4 = v;
    f5 = src[5];
    f6 = src[6];
    int v2 = f5;
    f7 = 0;
    _ReadWriteBarrier();
    if (v2 != f6) f7 = f3 + *(int*)(v2 + 4) * 0x14;
    return this;
}

// Puts the texture coordinates of a span's glyphs into its vertices and adds the glyphs that the cache lacks. When the
// cache's texture is full, it is cleared and the span starts over. False: a glyph is not cached and may not be added.
__forceinline bool cPrimitiveIterator::UpdateSpanGlyphs(EA::UTFWin::Renderable2DTextSpan* pSpan, EA::UTFWin::Vertex2D* pSpanVerts,
                                                        SysInfo* pTexture, bool& bUpdating, bool bCachedOnly)
{
  EA::Text::Font* const pFont = pSpan->mpFont;
  for (;;) {
    EA::UTFWin::Vertex2D* pVerts = pSpanVerts;
    const EA::UTFWin::Renderable2DTextGlyphInfo_s0095_2390* pGlyph = mpRenderable->mpGlyphsBegin + pSpan->mGlyphStart;
    for (uint32_t i = 0;; ++i) {
      if (i >= pSpan->mGlyphCount)
        return true;
      const EA::UTFWin::Renderable2DTextGlyphInfo_s0095_2390& glyph = *pGlyph++;
      const uint32_t glyphId = glyph.mGlyphId;
      GlyphTextureInfo info;
      float u, v;
      if (!g_pI2DSystem->GetGlyphTextureInfo(pFont, glyphId, info)) {
        if (bCachedOnly)
          return false;
        const EA::Text::Font::GlyphBitmap* pBitmap;
        if (!pFont->RenderGlyphBitmap(&pBitmap, glyphId, 0, 0.0f, 0.0f)) {
          u = v = 0.0f;
        } else {
          if (!bUpdating) {
            bUpdating = g_pI2DSystem->BeginUpdate(g_pI2DSystem->GetTextureInfo(0));
            if (!bUpdating)
              return true;
          }
          const bool bAdded = g_pI2DSystem->AddGlyphTexture(pFont, glyphId, pBitmap->mpData, pBitmap->mnWidth, pBitmap->mnHeight,
                                                            pBitmap->mnStride, pBitmap->mBitmapFormat, info);
          pFont->DoneGlyphBitmap(pBitmap);
          if (!bAdded) {
            g_pI2DSystem->ClearTexture(g_pI2DSystem->GetTextureInfo(0));
            break;
          }
          u = info.mfX1;
          v = info.mfY1;
        }
      } else {
        u = info.mfX1;
        v = info.mfY1;
      }
      const float scale = pTexture->mfSizeInverse;
      const float u1 = glyph.mU * scale + u;
      const float v1 = glyph.mV * scale + v;
      const float u2 = (pVerts[2].x - pVerts[0].x) * scale + u1;
      const float v2 = (pVerts[2].y - pVerts[0].y) * scale + v1;
      pVerts[0].u = u1;
      pVerts[0].v = v1;
      pVerts[1].u = u2;
      pVerts[1].v = v1;
      pVerts[2].u = u2;
      pVerts[2].v = v2;
      pVerts[3].u = u1;
      pVerts[3].v = v2;
      pVerts += 4;
    }
  }
}

// @ 0x00951e10
bool cPrimitiveIterator::BuildSkinVertices(bool bCachedOnly)
{
  EA::UTFWin::Renderable2DTextSpan* pSpan = mpSpansCur;
  EA::UTFWin::Vertex2D* pSpanVerts = mpSpanVerts;
  SysInfo* const pTexture = g_pI2DSystem->GetTextureInfo(0);
  const uint32_t generation = pTexture->mnGeneration;
  if (pSpan->mCacheGen != generation) {
    bool bUpdating = false;
    if (!UpdateSpanGlyphs(pSpan, pSpanVerts, pTexture, bUpdating, bCachedOnly))
      return false;
    if (bUpdating)
      g_pI2DSystem->EndUpdate(g_pI2DSystem->GetTextureInfo(0));
    pSpan->mCacheGen = generation;
  }
  ++mpSpansCur;
  mpSpanVerts = 0;
  if (mpSpansCur != mpSpansEnd)
    mpSpanVerts = mpVertsBegin + mpSpansCur->mVertStart;
  return true;
}

// Draw2D's constructor writes the primary interface and its clipping state.
// This view preserves the native layout without constructing a second interface table.
template <typename T>
inline void InitializeDrawClipRect(EA::RectT<T>& rect, T left, T top, T right, T bottom)
{
    rect.mLeft = left;
    rect.mTop = top;
    rect.mRight = right;
    rect.mBottom = bottom;
}

struct Draw2DConstructionView {
    void* mpVtable;                                      // +0x00
    EA::UTFWin::Renderable2DBuilder* mpRenderable;       // +0x04
    EA::UTFWin::IWindowMgr* mpWindowMgr;                 // +0x08
    unsigned mColor;                                    // +0x0c
    bool mbClip;                                        // +0x10
    EA::RectT<float> mClipRect;                         // +0x14

    Draw2DConstructionView* Init(EA::UTFWin::IWindowMgr* owner);
};
typedef char Draw2DConstructionSizeCheck[(sizeof(Draw2DConstructionView) == 0x24) ? 1 : -1];

// @ 0x009520a0
Draw2DConstructionView* Draw2DConstructionView::Init(EA::UTFWin::IWindowMgr* owner)
{
    mpVtable = (void*)g_1440448;
    mpRenderable = 0;
    mpWindowMgr = owner;
    mColor = 0xffffffff;
    mbClip = false;
    InitializeDrawClipRect(mClipRect, 0.0f, 0.0f, 0.0f, 0.0f);
    return this;
}

// @ 0x00952100
char Bounds::GetBounds(float* out)
{
    out[0] = mMinX;
    out[1] = mMinY;
    out[2] = mMaxX;
    out[3] = mMaxY;
    return mValid;
}

// @ 0x00952130
void Bounds::SetBounds(char valid, const float* r)
{
    mValid = valid;
    if (valid) {
        mMinX = r[0]; mMinY = r[1]; mMaxX = r[2]; mMaxY = r[3];
    }
}

// @ 0x00952160
const float* Bounds::UnionBounds(const float* r)
{
    if (mValid == 0) {
        mValid = 1;
        mMinX = r[0]; mMinY = r[1]; mMaxX = r[2]; mMaxY = r[3];
        return r;
    }
    float rx = r[0];
    do {
        if (mMaxX <= rx)
            break;
        float mnx = mMinX;
        if (r[2] <= mnx || mMaxY <= r[1] || r[3] <= mMinY)
            break;
        _ReadWriteBarrier();
        if (!(mnx > rx)) mnx = rx;
        mMinX = mnx;
        float y = mMinY; if (!(y > r[1])) y = r[1]; mMinY = y;
        float x2 = mMaxX; if (!(r[2] > x2)) x2 = r[2]; mMaxX = x2;
        float y2 = mMaxY; if (!(r[3] > y2)) y2 = r[3]; mMaxY = y2;
        return r;
    } while (0);
    mMinY = 0; mMaxX = 0; mMinX = 0; mMaxY = 0;
    return r;
}

// A list of quads: the +0x04 buffer pointer starts at the inline storage (+0x24); slot 14 adds one quad.
struct ElementList_s00952230 {
    void* mVt;          // +0x00
    int   mF4;          // +0x04
    char  mPad[0x1c];   // +0x08..+0x23
    char  mDefault[1];  // +0x24

    void AddQuad(float x0, float y0, float x1, float y1) {
        ((void(__thiscall*)(ElementList_s00952230*, float, float, float, float))((void**)*(void**)this)[0x38 / 4])
            (this, x0, y0, x1, y1);
    }

    void AddElementRound(float x0, float y0, float x1, float y1, float z);
};

// @ 0x00952230
void ElementList_s00952230::AddElementRound(float x0, float y0, float x1, float y1, float z) {
    if (mF4 == 0) mF4 = (int)(size_t)mDefault;
    float w = x1 - x0;
    float dw = *(w > z ? &z : &w);
    float h = y1 - y0;
    float dh = *(h > z ? &z : &h);
    if (0.0f >= dw) return;
    if (0.0f >= dh) return;
    AddQuad(x0, y0, x1, y0 + dh);
    AddQuad(x0, y1 - dh, x1, y1);
    AddQuad(x0, y0 + dh, x0 + dw, y1 - dh);
    AddQuad(x1 - dw, y0 + dh, x1, y1 - dh);
}

// @ 0x00952390
// Draws a text inside a rectangle, on one line or wrapped; wrap and alignments of "inherit" keep the style's own.
void EA::UTFWin::Draw2D::DrawTextSpan(const EA::RectT<float>& rect, const wchar_t* pText, unsigned int count, const EA::Text::TextStyle* pStyle, EA::Text::TextWrap wrap, EA::Text::HAlignment hAlign, EA::Text::VAlignment vAlign)
{
  if (mpRenderable == 0)
    mpRenderable = reinterpret_cast<EA::UTFWin::Renderable2DBuilder*>(this + 1);
  if (count == (unsigned int)-1)
    count = (unsigned int)wcslen(pText);
  if (pStyle == 0)
    pStyle = (const EA::Text::TextStyle*)g_defaultTextStyle;

  EA::Text::Typesetter& typesetter = mpWindowMgr->GetTypesetter();
  EA::Text::LineLayout& layout = typesetter.GetLineLayout();
  typesetter.Reset(true);

  if (wrap == EA::Text::kTWInherit && hAlign == EA::Text::kHAInherit && vAlign == EA::Text::kVAInherit) {
    typesetter.SetDefaultTextStyle(pStyle);
  } else {
    EA::Text::TextStyle style(*pStyle);
    if (wrap != EA::Text::kTWInherit)
      style.mTextWrap = wrap;
    if (hAlign != EA::Text::kHAInherit)
      style.mHAlignment = hAlign;
    if (vAlign != EA::Text::kVAInherit)
      style.mVAlignment = vAlign;
    typesetter.SetDefaultTextStyle(&style);
  }
  const EA::Text::TextStyle& current = *(const EA::Text::TextStyle*)((cMissionManager_s0089_7670*)&typesetter)->GetOtherVec();
  typesetter.AddTextRun(pText, count);

  if (current.mTextWrap == EA::Text::kTWNone) {
    ((TripleFloat*)&typesetter)->Set(rect.mRight - rect.mLeft, rect.mLeft, rect.mTop);
    typesetter.FinalizeLine();
    const float height = ((FloatRange_s008975c0*)&layout)->Validate();
    if (current.mVAlignment == EA::Text::kVABottom)
      layout.OffsetSegment(0.0f, rect.mBottom - rect.mTop - height, 0, layout.mGlyphLayoutInfoArray.size());
    else if (current.mVAlignment == EA::Text::kVACenter)
      layout.OffsetSegment(0.0f, (float)floor((rect.mBottom - rect.mTop - height) * 0.5f), 0, layout.mGlyphLayoutInfoArray.size());
    DrawTextGlyphs(layout);
  } else {
    float y = rect.mTop;
    if (current.mVAlignment != EA::Text::kVATop) {
      float height = 0.0f;
      ((TripleFloat*)&typesetter)->Set(rect.mRight - rect.mLeft, 0.0f, 0.0f);
      while (typesetter.GetLineState() != EA::Text::Typesetter::kLineStateComplete) {
        typesetter.FinalizeLine();
        height += ((FloatRange_s008975c0*)&layout)->Validate();
        typesetter.NextLine(false);
      }
      if (current.mVAlignment == EA::Text::kVABottom)
        y = rect.mBottom - height;
      else if (current.mVAlignment == EA::Text::kVACenter)
        y += (float)floor((rect.mBottom - rect.mTop - height) * 0.5f);
      typesetter.Reset(false);
      typesetter.AddTextRun(pText, count);
    }
    ((TripleFloat*)&typesetter)->Set(rect.mRight - rect.mLeft, rect.mLeft, y);
    while (typesetter.GetLineState() != EA::Text::Typesetter::kLineStateComplete) {
      typesetter.FinalizeLine();
      DrawTextGlyphs(layout);
      typesetter.NextLine(true);
    }
  }
}

// @ 0x00952720
void DrawSpanCtx::FUN_00952720(const SpanSource* p)
{  DrawSpan(((const volatile SpanSource*)p)->mpBegin, p->mpFont, (int)(p->mpEnd - p->mpBegin));
}

// @ 0x00952750
Elem0C* FUN_00952750(const Elem0C* first, const Elem0C* last, Elem0C* dst)
{  if (first != last) {
    char* d = (char*)dst;
    ptrdiff_t off = (const char*)first - d;
    do {
      if (d) *(Elem0C*)d = *(const Elem0C*)(d + off);
      d += 0xc;
    } while ((const Elem0C*)(d + off) != last);
    dst = (Elem0C*)d;
  }
  return dst;}

// @ 0x00952800
__declspec(noinline) void ResourceHolder::Destroy()
{
  ((::MemPool*)g_pBindPool)->Release((int)(mpElem30));
  ((::MemPool*)g_pBindPool)->Release((int)(mpElem38));
  if (mpBuf54 && ((int*)mpBuf54)[-1]) operator delete[](mpBuf54);
  if (mpBuf40 && ((int*)mpBuf40)[-1]) operator delete[](mpBuf40);
  ((EA::Thread::Mutex*)this)->~Mutex();
}

// @ 0x00952860
namespace EA { namespace UTFWin {
struct Renderable2DInit_s0095_2390 {
  void* mVtable;                    // +0x0  (retail vtable g_14404ac)
  void* mpPartsBegin;               // +0x4
  void* mpPartsEnd;                 // +0x8
  void* mpVertsBegin;               // +0xc
  void* mpVertsEnd;                 // +0x10
  void* mpSpansBegin;               // +0x14
  void* mpSpansEnd;                 // +0x18
  void* mpGlyphsBegin;              // +0x1c
  void* mpGlyphsEnd;                // +0x20
  void* mpMemoryBuffer;             // +0x24
  volatile long mRefCount;          // +0x28

  Renderable2DInit_s0095_2390()
    : mVtable((void*)g_14404ac), mpPartsBegin(0), mpPartsEnd(0),
      mpVertsBegin(0), mpVertsEnd(0), mpSpansBegin(0), mpSpansEnd(0),
      mpGlyphsBegin(0), mpGlyphsEnd(0), mpMemoryBuffer(0)
  {
    _InterlockedExchange(&mRefCount, 0);
  }
};

Renderable2D* Renderable2DPool::AcquireRenderable()
{
  Renderable2D* pRenderable;
  if (mpBegin == mpEnd) {
    Renderable2D* p = (Renderable2D*)operator new[](0x2c, g_14404bc, 0, 0, 0, 0);
    ::new (p) Renderable2DInit_s0095_2390;
    pRenderable = p;
    pRenderable->AddRef();
  } else {
    pRenderable = *(mpEnd - 1);
    --mpEnd;
  }
  ++mCount;
  return pRenderable;
}
}}  // namespace EA::UTFWin

inline R2DMemoryManager::~R2DMemoryManager() { ((ResourceHolder*)this)->Destroy(); }

// @ 0x009528d0
bool cPrimitiveIterator::GetNext(cPrimitive& out, bool bCachedOnly)
{
  SkinPart* pPart = mpPartsCur;
  if (pPart == mpPartsEnd) return false;

  EA::UTFWin::Image_s0095_2390* pImage = pPart->mpImage;
  out.mFlags = 0;
  if (pImage) {
    EA::UTFWin::Vertex2D* pSavedVerts = mpSpanVerts;
    EA::UTFWin::Renderable2DTextSpan* pSavedSpan = mpSpansCur;
    while (mpSpanVerts != 0 && mpSpanVerts < mpVertsCur + pPart->mCount) {
      if (!BuildSkinVertices(bCachedOnly)) {
        mpSpanVerts = pSavedVerts;
        mpSpansCur = pSavedSpan;
        return false;
      }
      out.mFlags |= 0x1000;
    }
    uint32_t flags = ((ImageData*)pImage)->mFlags;
    if (flags & 2) out.mFlags |= 2;
    if (!(flags & 4)) out.mFlags |= 1;
  }
  out.mPrimType = pPart->mPrimType;
  out.mpImage = pImage;
  out.mpVerts = mpVertsCur;
  out.mCount = pPart->mCount;
  mpPartsCur += 1;
  mpVertsCur += pPart->mCount;
  return true;
}

// @ 0x00952a60
void* FUN_00952a60()
{
  void* p = operator new[](0x14, 4, 0, "OSGlobal", 0, 0, 0, 0);
  if (p) {
    ((uint32_t*)p)[1] = 0;
    ((uint32_t*)p)[0] = 0;
    ((uint32_t*)p)[4] = 0;
    return p;
  }
  return 0;
}

// @ 0x00952aa0
EA::UTFWin::Renderable2DBuilder_s0095_2390::Renderable2DBuilder_s0095_2390()
{}

namespace EA { namespace UTFWin {
// 0x008f05f0 returns a GenericIterator (one pointer) in EAX; adapt the raw
// pointer arguments of this slice to the definer's typed signature.
static inline void* CopyTableColumnsCall(const void* first, const void* last, void* dst) {
  EA::XHTML::Layout::FalseType tag;
  return EA::XHTML::Layout::CopyTableColumns(
      EA::XHTML::Layout::GenericIterator<const EA::XHTML::Layout::TableColumn>(
          (const EA::XHTML::Layout::TableColumn*)first),
      EA::XHTML::Layout::GenericIterator<const EA::XHTML::Layout::TableColumn>(
          (const EA::XHTML::Layout::TableColumn*)last),
      EA::XHTML::Layout::GenericIterator<EA::XHTML::Layout::TableColumn>(
          (EA::XHTML::Layout::TableColumn*)dst),
      tag).mIterator;
}
}}  // namespace EA::UTFWin

// @ 0x00952b30
namespace EA { namespace UTFWin {
void Vertex2DVector_s0095_2390::DoInsertFromIterator(Vertex2D* position, const Vertex2D* first, const Vertex2D* last, int /*tag*/)
{
  if (first != last) {
    const uint32_t n = (uint32_t)(last - first);
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
      const uint32_t nExtra = (uint32_t)(mpEnd - position);
      Vertex2D* const pEnd = mpEnd;
      if (n < nExtra) {
        CopyTableColumnsCall(pEnd - n, pEnd, pEnd);
        mpEnd += n;
        FUN_00c50ad0((Rec20*)position, (Rec20*)(pEnd - n), (Rec20*)pEnd);
        copy_Rec20(first, last, position);
      } else {
        const Vertex2D* iTemp = first + nExtra;
        CopyTableColumnsCall(iTemp, last, pEnd);
        mpEnd += n - nExtra;
        CopyTableColumnsCall(position, pEnd, mpEnd);
        mpEnd += nExtra;
        FUN_00c50ad0((Rec20*)first, (Rec20*)iTemp, (Rec20*)(position + nExtra));
      }
    } else {
      const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
      const uint32_t nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
      const uint32_t nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
      Vertex2D* const pNewData = nNewSize
                                     ? (Vertex2D*)operator new[](
                                           nNewSize * 0x14, "EASTL", 0, 0,
                                           "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\"
                                           "UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                                           0xd1)
                                     : 0;
      Vertex2D* pNewEnd = (Vertex2D*)uninitialized_copy_Rec20(mpBegin, position, pNewData);
      pNewEnd = (Vertex2D*)CopyTableColumnsCall(first, last, pNewEnd);
      pNewEnd = (Vertex2D*)uninitialized_copy_Rec20(position, mpEnd, pNewEnd);
      if (mpBegin && mpBegin != mpPool) operator delete[](mpBegin);
      mpBegin = pNewData;
      mpEnd = pNewEnd;
      mpCapacity = pNewData + nNewSize;
    }
  }
}
}}  // namespace EA::UTFWin

// @ 0x00952d10
void Vec40Vector::DoInsertValues(Rec40_s0095_2390* position, uint32_t n, const Rec40_s0095_2390& value)
{
  if (n <= (uint32_t)(mpCapacity - mpEnd)) {
    if (n > 0) {
      const Rec40_s0095_2390 temp = value;
      const uint32_t nExtra = (uint32_t)(mpEnd - position);
      Rec40_s0095_2390* const pEnd = mpEnd;
      void* pInsertResult;
      if (n < nExtra) {
        FUN_009527c0(&pInsertResult, pEnd - n, pEnd, pEnd, 0);
        mpEnd += n;
        FUN_00fb3210(position, pEnd - n, pEnd);
        FUN_00952790(position, position + n, (void*)&temp);
      } else {
        fill_rec40(pEnd, n - nExtra, &temp);
        mpEnd += n - nExtra;
        FUN_009527c0(&pInsertResult, position, pEnd, mpEnd, 0);
        mpEnd += nExtra;
        FUN_00952790(position, pEnd, (void*)&temp);
      }
    }
  } else {
    const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
    const uint32_t nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
    const uint32_t nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
    Rec40_s0095_2390* const pNewData = nNewSize
                                           ? (Rec40_s0095_2390*)operator new[](
                                                 nNewSize * 0x28, "EASTL", 0, 0,
                                                 "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\"
                                                 "UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                                                 0xd1)
                                           : 0;
    Rec40_s0095_2390* pNewEnd =
        (Rec40_s0095_2390*)uninitialized_copy_Rec40((Rec40 const*)mpBegin, (Rec40 const*)position, (Rec40*)pNewData);
    fill_rec40(pNewEnd, n, &value);
    pNewEnd = (Rec40_s0095_2390*)uninitialized_copy_Rec40(
        (Rec40 const*)position, (Rec40 const*)mpEnd, (Rec40*)(pNewEnd + n));
    if (mpBegin && mpBegin != mpPool) operator delete[](mpBegin);
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + nNewSize;
  }
}

// @ 0x00952ee0
namespace EA { namespace UTFWin {
void TextSpanVector::push_back(const Renderable2DTextSpan_s0095_2390& value)
{
  if (mpEnd < mpCapacity) {
    Renderable2DTextSpan_s0095_2390* p = mpEnd++;
    if (p) *p = value;
  } else {
    ((HandlerStackVector*)this)->insertAt((EA::Messaging::Server::HandlerInfo*)((EA::Messaging::Server::HandlerInfo*)mpEnd), (EA::Messaging::Server::HandlerInfo*)((EA::Messaging::Server::HandlerInfo*)&value));
  }
}
}}  // namespace EA::UTFWin

// @ 0x00952f30
void FUN_00952f30()
{
  if (g_fontCacheActive) {
    g_fontCacheActive = false;
    g_fontTree.DoNukeSubtree((EA::Text::FontSelection::Node*)g_fontRoot);
    g_fontHead = (void*)&g_fontHead;
    g_fontTail = (void*)&g_fontHead;
    g_fontRoot = 0;
    g_fontFlag = 0;
    g_fontCount = 0;
  }
}

template <typename T> struct ElementVector_00952f80 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    static T* CopyElements(T* first, T* last, T* result)
    {
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
    static void DestroyElements(T* first, T* last)
    {
        for (; first < last; ++first) {
        }
    }
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    T& operator[](unsigned int index) { return *(mpBegin + index); }
    T* erase(T* first, T* last)
    {
        T* const position = CopyElements(last, mpEnd, first);
        DestroyElements(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct PartData_00952f80 {
    void* mpImage;
    int mnType;
    unsigned int mnCount;
};
struct SpanData_00952f80 {
    void* mpFont;
    unsigned int mnVertex;
    unsigned int mnGlyph;
    unsigned int mnCount;
    unsigned int mnGeneration;
};
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
// @ 0x00952f80
namespace EA { namespace UTFWin {
Renderable2DBuilder_s0095_2390::~Renderable2DBuilder_s0095_2390()
{
  {
    Vertex2D* const first = mVerts.mpBegin;
    Vertex2D* const last = mVerts.mpEnd;
    copy_Rec20(last, mVerts.mpEnd, first);
    mVerts.mpEnd -= (last - first);
  }
  ElementVector_00952f80<Renderable2DPart_s0095_2390>& parts = (ElementVector_00952f80<Renderable2DPart_s0095_2390>&)mParts;
  for (unsigned int i = 0, count = parts.size(); i < count; ++i) {
    if (parts[i].mpImage)
      parts[i].mpImage->Release();
  }
  ((ElementVector_00952f80<PartData_00952f80>&)mParts).clear();
  ElementVector_00952f80<Renderable2DTextSpan_s0095_2390>& spans = (ElementVector_00952f80<Renderable2DTextSpan_s0095_2390>&)mTextSpans;
  for (unsigned int i = 0, count = spans.size(); i < count; ++i) {
    if (spans[i].mpFont)
      spans[i].mpFont->Release();
  }
  ((ElementVector_00952f80<SpanData_00952f80>&)mTextSpans).clear();
  ((ElementVector_00952f80<Renderable2DTextGlyphInfo_s0095_2390>&)mGlyphInfos).clear();
}
}}  // namespace EA::UTFWin

struct il2c_vc0_s009531a0 {
    virtual void s0();
};
struct C_00a27910_s009531a0 { void FUN_00a27910(unsigned int, unsigned int); };
// @ 0x009531a0
namespace EA { namespace UTFWin {
__declspec(noinline) void Renderable2DBuilder_s0095_2390::BeginPart(int primType, Image_s0095_2390* pImage)
{
    int t1009 = (int)this + 12024;
    if (*(int*)((char*)this + 12024) != *(int*)((char*)t1009 + 4)) {
        int t1011 = ((int)(*(volatile int*)((char*)this + 12028))) - 12;
        if (*(int*)((char*)t1011 + 4) == (int)primType) {
            if (*(int*)t1011 == (int)pImage) {
                return;
            }
        }
    }
    if ((int)pImage != 0) {
        ((il2c_vc0_s009531a0*)pImage)->s0();
    }
    int t1018 = *(int*)((char*)t1009 + 4);
    if ((unsigned int)t1018 < (unsigned int)*(int*)((char*)t1009 + 8)) {
        *(int*)((char*)t1009 + 4) = (t1018 + 12);
    } else {
        int v_l12[3];
        ((C_00a27910_s009531a0*)t1009)->FUN_00a27910(t1018, (unsigned int)(((int)((int)&v_l12))));
    }
    int t1026 = ((int)(*(int*)((char*)this + 12028))) - 12;
    *(int*)t1026 = (int)pImage;
    *(int*)((char*)t1026 + 4) = (int)primType;
    *(int*)((char*)t1026 + 8) = 0;
}
}}  // namespace EA::UTFWin

// The buffer's parts start on multiples of eight.
static __forceinline void alignTo8(uint32_t& size) { size += (0 - size) & 7; }

// eastl's uninitialized_copy and vector::clear, as the builder uses them. The tag is eastl's has_trivial_relocate.
struct TrivialTag {};
static __forceinline Elem0C* copyElements(const Elem0C* first, const Elem0C* last, Elem0C* dest)
{
  return FUN_00952750(first, last, dest);
}
static __forceinline void* copyElements20(const void* first, const void* last, void* dest)
{
  TrivialTag tag;
  return ((void*(__cdecl*)(const void*, const void*, void*, TrivialTag))&uninitialized_copy_Rec20)(first, last, dest, tag);
}
template <class Vector>
static __forceinline uint32_t elementCount(const Vector& v) { return (uint32_t)(v.mpEnd - v.mpBegin); }
struct E20Size { uint32_t words[5]; };
template <class Vector>
static __forceinline Vector& eraseElements20(Vector& v, void* first, void* last)
{
  copy_Rec20(last, v.mpEnd, first);
  v.mpEnd -= ((E20Size*)last - (E20Size*)first);
  return v;
}
template <class Vector>
static __forceinline void clearElements20(Vector& v) { eraseElements20(v, v.mpBegin, v.mpEnd); }

// @ 0x00953220
namespace EA { namespace UTFWin {
__declspec(noinline) Renderable2D* Renderable2DBuilder_s0095_2390::Build()
{
  uint32_t total = elementCount(mParts) * 0xc;
  alignTo8(total);
  const uint32_t offVerts = total;
  total += elementCount(mVerts) * 0x14;
  alignTo8(total);
  const uint32_t offSpans = total;
  total += elementCount(mTextSpans) * 0x14;
  alignTo8(total);
  const uint32_t offGlyphs = total;
  total += elementCount(mGlyphInfos) * 0xc;

  Renderable2D* p = ((Renderable2DPool*)::g_pR2DPool)->AcquireRenderable();
  char* pBuf = (char*)((MemPool*)::g_pR2DMemoryManager)->Alloc(total);

  p->mpPartsBegin = (Renderable2DPart_s0095_2390*)pBuf;
  p->mpPartsEnd = (Renderable2DPart_s0095_2390*)copyElements((const Elem0C*)mParts.mpBegin, (const Elem0C*)mParts.mpEnd,
                                                             (Elem0C*)p->mpPartsBegin);
  p->mpVertsBegin = (Vertex2D*)(pBuf + offVerts);
  p->mpVertsEnd = (Vertex2D*)copyElements20(mVerts.mpBegin, mVerts.mpEnd, p->mpVertsBegin);
  p->mpSpansBegin = (Renderable2DTextSpan_s0095_2390*)(pBuf + offSpans);
  p->mpSpansEnd =
      (Renderable2DTextSpan_s0095_2390*)copyElements20(mTextSpans.mpBegin, mTextSpans.mpEnd, p->mpSpansBegin);
  p->mpGlyphsBegin = (Renderable2DTextGlyphInfo_s0095_2390*)(pBuf + offGlyphs);
  p->mpGlyphsEnd = (Renderable2DTextGlyphInfo_s0095_2390*)copyElements(
      (const Elem0C*)mGlyphInfos.mpBegin, (const Elem0C*)mGlyphInfos.mpEnd, (Elem0C*)p->mpGlyphsBegin);
  p->mpMemoryBuffer = pBuf;

  // the copies own the images and fonts now: only the elements go, nothing is released
  ((Vec0C*)&mParts)->clear();
  clearElements20(mVerts);
  clearElements20(mTextSpans);
  ((Vec0C*)&mGlyphInfos)->clear();
  return p;
}
}}  // namespace EA::UTFWin

namespace EA { namespace Thread { struct MutexParameters; class Mutex_s0092_15c0 { public: Mutex_s0092_15c0(const MutexParameters* pParams, bool bDefaultParameters); }; } }   // 0x009222a0

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
// @ 0x00953430
EA::UTFWin::Renderable2DMemoryManager* EA::UTFWin::Renderable2DMemoryManager::Construct()
{
    int t1005;
    int t1006;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1021;
    int t1022;
    int v_l4;
    int t1023;
    int t1024;
    int t1025;
    int t1029;
    int t1030;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1047;
    int t1051;
    int t1052;
    int t1053;
    int t40;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1059;
    int t1060;
    int t1064;
    t1005 = (int)((int)0);
    t1006 = (int)this;
    ((EA::Thread::Mutex_s0092_15c0*)this)->EA::Thread::Mutex_s0092_15c0::Mutex_s0092_15c0((const EA::Thread::MutexParameters*)t1005, true);
    t1010 = (int)(t1006 + (int)64);
    *(int*)((char*)(t1010)) = (int)(t1005);
    *(int*)((char*)(t1010) + 4) = (int)(t1005);
    *(int*)((char*)(t1010) + 8) = (int)(t1005);
    t1011 = (int)(t1006 + (int)84);
    *(int*)((char*)(t1011)) = (int)(t1005);
    *(int*)((char*)(t1011) + 4) = (int)(t1005);
    *(int*)((char*)(t1011) + 8) = (int)(t1005);
    t1012 = (int)((int)((int)g_pMemPool_s0095_3430));
    t1013 = (int)((MemPool_s0095_3430*)t1012)->LockedAlloc(65536, 0, 0, 0, 0, 0);
    *(int*)((char*)(t1006) + 48) = (int)(t1013);
    t1016 = (int)(t1013 + (int)65536);
    t1017 = (int)(t1010);
    *(int*)((char*)(t1006) + 52) = (int)(t1016);
    ((EA::UTFWin::CellDataVector*)t1017)->reserve(512);
    t1021 = (int)(*(int*)((char*)(t1006) + 48));
    if (t1021 != (int)*(int*)((char*)(t1006) + 52)) {
        do {
            t1022 = (int)(*(int*)((char*)(t1010) + 4));
            v_l4 = (int)(t1021);
            if ((unsigned int)(t1022) < (unsigned int)*(int*)((char*)(t1010) + 8)) {
                t1023 = (int)(t1022 + (int)4);
                *(int*)((char*)(t1010) + 4) = (int)(t1023);
                if (t1022 != (int)0) {
                    *(int*)((char*)(t1022)) = (int)(t1021);
                }
            } else {
                t1024 = (int)((int)&v_l4);
                t1025 = (int)(t1010);
                ((::DecalCellVector*)t1025)->DoInsertValue((DecalCell**)t1022, (DecalCell**)t1024);
            }
            t1021 = (int)(t1021 - (int)(-128));
        } while (t1021 != (int)*(int*)((char*)(t1006) + 52));
    }
    t1029 = (int)((int)((int)g_pMemPool_s0095_3430));
    t1030 = (int)((MemPool_s0095_3430*)t1029)->LockedAlloc(524288, 0, 0, 0, 0, 0);
    *(int*)((char*)(t1006) + 56) = (int)(t1030);
    t1033 = (int)(t1030 + (int)524288);
    *(int*)((char*)(t1006) + 60) = (int)(t1033);
    t1034 = (int)(*(int*)((char*)(t1011) + 8));
    t1035 = (int)(t1034 - (int)*(int*)((char*)(t1011)));
    t1036 = (int)(t1035 >> (int)2);
    if ((unsigned int)(t1036) < (unsigned int)256) {
        t1037 = (int)operator new[](1024, (const char*)g_013f2150, 0, 0, (const char*)g_013ebb38, 209);
        t1040 = (int)(*(int*)((char*)(t1011) + 4));
        t1041 = (int)(t1037);
        t1042 = (int)(*(int*)((char*)(t1011)));
        t1043 = (int)(t1040 - t1042);
        memcpy((void*)((unsigned int)(t1041)), (const void*)((unsigned int)(t1042)), (unsigned int)((unsigned int)(t1043)));
        t1047 = (int)(*(int*)((char*)(t1011)));
        if (t1047 != (int)0) {
            if ((int)*(int*)((char*)(t1047) - 4) != (int)0) {
                operator delete[]((void*)t1047);
            }
        }
        t1051 = (int)(*(int*)((char*)(t1011) + 4));
        t1052 = (int)(t1051 - (int)*(int*)((char*)(t1011)));
        *(int*)((char*)(t1011)) = (int)(t1041);
        t1053 = (int)(t1052 >> (int)2);
        t40 = (int)(t1053 * (int)4);
        t1054 = (int)(t1041 + t40);
        t1055 = (int)(t1041 + (int)1024);
        *(int*)((char*)(t1011) + 4) = (int)(t1054);
        *(int*)((char*)(t1011) + 8) = (int)(t1055);
    }
    t1056 = (int)(*(int*)((char*)(t1006) + 56));
    if (t1056 != (int)*(int*)((char*)(t1006) + 60)) {
        do {
            t1057 = (int)(*(int*)((char*)(t1011) + 4));
            v_l4 = (int)(t1056);
            if ((unsigned int)(t1057) < (unsigned int)*(int*)((char*)(t1011) + 8)) {
                t1058 = (int)(t1057 + (int)4);
                *(int*)((char*)(t1011) + 4) = (int)(t1058);
                if (t1057 != (int)0) {
                    *(int*)((char*)(t1057)) = (int)(t1056);
                }
            } else {
                t1059 = (int)((int)&v_l4);
                t1060 = (int)(t1011);
                ((::DecalCellVector*)t1060)->DoInsertValue((DecalCell**)t1057, (DecalCell**)t1059);
            }
            t1056 = (int)(t1056 + (int)2048);
        } while (t1056 != (int)*(int*)((char*)(t1006) + 60));
    }
    t1064 = (int)(t1006);
    return (Renderable2DMemoryManager*)t1064;
}


namespace EA { namespace UTFWin {
struct PoolTag { PoolTag() {} };
struct PoolIter { Renderable2D_s0095_3430** mp; PoolIter(Renderable2D_s0095_3430** p) : mp(p) {} PoolIter(const PoolIter& x) : mp(x.mp) {} };
static inline PoolIter CopyPointers(PoolIter first, PoolIter last, PoolIter result, PoolTag) {
  FUN_011e0744(result.mp, first.mp, (uint32_t)((char*)last.mp - (char*)first.mp));
  return PoolIter(result.mp + (last.mp - first.mp));
}
static inline void ErasePointers(Renderable2D_s0095_3430**& end, Renderable2D_s0095_3430** first, Renderable2D_s0095_3430** last) {
  CopyPointers(PoolIter(last), PoolIter(end), PoolIter(first), PoolTag());
  end -= (last - first);
}
}}

// @ 0x009535a0
namespace EA { namespace UTFWin {
__declspec(noinline) Renderable2DPool_s0095_3430::~Renderable2DPool_s0095_3430()
{
  const uint32_t n = (uint32_t)(mpEnd - mpBegin);
  for (uint32_t i = 0; i < n; ++i) mpBegin[i]->Release();
  ErasePointers(mpEnd, mpBegin, mpEnd);
  if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
}
}}  // namespace EA::UTFWin

inline R2DPool::~R2DPool() { ((EA::UTFWin::Renderable2DPool_s0095_3430*)this)->~Renderable2DPool_s0095_3430(); }

namespace EA { namespace UTFWin {
static __forceinline void AddLineVertex(Renderable2DBuilder_s0095_3430* builder,
                                         float x, float y, uint32_t color) {
  Vertex2DVector& verts = reinterpret_cast<Vertex2DVector&>(builder->mVerts);
  Drawing::Vertex2D_s0095_4a00* end = verts.mpEnd;
  Drawing::Vertex2D_s0095_4a00 v;
  v.x = x;
  v.y = y;
  v.c = color;
  v.u = 0.0f;
  v.v = 0.0f;
  if (end < verts.mpCapacity) {
    verts.mpEnd = end + 1;
    if (end) {
      memcpy(end, &v, sizeof(Point2D));
      Point2D uv;
      memcpy(&uv, &v.u, sizeof(uv));
      end->c = color;
      memcpy(&end->u, &uv, sizeof(uv));
    }
  } else {
    verts.DoInsertValue(end, v);
  }
}
}}  // namespace EA::UTFWin

// @ 0x00953600
namespace EA { namespace UTFWin {
void Draw2D_s0095_3430::DrawLine4(float x0, float y0, float x1, float y1)
{
  if (!mpRenderable) mpRenderable = &mDefaultRenderable;

  x0 += 0.5f;
  y0 += 0.5f;
  x1 += 0.5f;
  y1 += 0.5f;

  mpRenderable->BeginPartInline(0, 0);
  AddLineVertex(mpRenderable, x0, y0, mColor);
  AddLineVertex(mpRenderable, x1, y1, mColor);
  mpRenderable->EndPart(2);
}
}}  // namespace EA::UTFWin

// @ 0x009537e0
namespace EA { namespace UTFWin {
void Draw2D_s0095_3430::DrawQuadUV(float x0, float y0, float x1, float y1)
{
  if (!mpRenderable) mpRenderable = &mDefaultRenderable;

  if (mbClip) {
    if (x0 < mClipRect.m[0]) x0 = mClipRect.m[0];
    if (y0 < mClipRect.m[1]) y0 = mClipRect.m[1];
    if (mClipRect.m[2] < x1) x1 = mClipRect.m[2];
    if (mClipRect.m[3] < y1) y1 = mClipRect.m[3];
  }

  if (x1 - x0 <= 0.0f) return;
  if (y1 - y0 <= 0.0f) return;

  mpRenderable->BeginPart(2, 0);

  Vertex2D v;
  v.x = x0; v.y = y0; v.c = mColor; v.u = 0.0f; v.v = 0.0f;
  mpRenderable->Add(v);
  v.x = x1; v.y = y0; v.c = mColor; v.u = g_one; v.v = 0.0f;
  mpRenderable->Add(v);
  v.x = x1; v.y = y1; v.c = mColor; v.u = g_one; v.v = g_one;
  mpRenderable->Add(v);
  v.x = x0; v.y = y1; v.c = mColor; v.u = 0.0f; v.v = g_one;
  mpRenderable->Add(v);

  mpRenderable->EndPart(4);
}
}}  // namespace EA::UTFWin


namespace EA { namespace UTFWin {
static __forceinline bool Contains(const Rect& r, const Point2D& p) { return p.x >= r.m[0] && p.y >= r.m[1] && p.x < r.m[2] && p.y < r.m[3]; }
static __forceinline void AddCorner(Renderable2DBuilder_s0095_3430* builder, const Point2D& p, uint32_t color)
{
  Drawing::Vertex2D_s0095_4a00 v;
  v.x = p.x;
  v.y = p.y;
  v.c = color;
  v.u = 0.0f;
  v.v = 0.0f;
  Vertex2DVector& verts = reinterpret_cast<Vertex2DVector&>(builder->mVerts);
  Drawing::Vertex2D_s0095_4a00* end = verts.mpEnd;
  if (end < verts.mpCapacity) {
    verts.mpEnd = end + 1;
    if (end) {
      memcpy(end, &v, sizeof(Point2D));
      Point2D uv;
      memcpy(&uv, &v.u, sizeof(uv));
      end->c = color;
      memcpy(&end->u, &uv, sizeof(uv));
    }
  } else {
    verts.DoInsertValue(end, v);
  }
}
__forceinline void SetVert(Vertex2D& v, const Point2D& p, uint32_t c) {
  v.x = p.x;
  v.y = p.y;
  v.c = c;
  v.u = 0.0f;
  v.v = 0.0f;
}
}}  // namespace EA::UTFWin

// @ 0x009539c0
namespace EA { namespace UTFWin {
void Draw2D_s0095_3430::FillQuad(const Point2D* p0, const Point2D* p1, const Point2D* p2, const Point2D* p3) {
  if (!mpRenderable) mpRenderable = &mDefaultRenderable;

  if (!mbClip || (Contains(mClipRect, *p0) && Contains(mClipRect, *p1) && Contains(mClipRect, *p2) && Contains(mClipRect, *p3))) {
    mpRenderable->BeginPart(2, 0);
    AddCorner(mpRenderable, *p0, mColor);
    AddCorner(mpRenderable, *p1, mColor);
    AddCorner(mpRenderable, *p2, mColor);
    AddCorner(mpRenderable, *p3, mColor);
    mpRenderable->EndPart(4);
    return;
  }

  Vertex2D verts[4];
  Vertex2D clipped[8];
  SetVert(verts[0], *p0, mColor);
  SetVert(verts[1], *p1, mColor);
  SetVert(verts[2], *p2, mColor);
  SetVert(verts[3], *p3, mColor);

  const uint32_t n = SetupGrad((const float *)&mClipRect, (const float *)verts, 4, (float *)clipped, 8);
  if (n == 0) return;

  mpRenderable->BeginPart(1, 0);
  for (uint32_t i = 2; i < n; ++i) {
    mpRenderable->mVerts.push_back(clipped[0]);
    mpRenderable->mVerts.push_back(clipped[i - 1]);
    mpRenderable->mVerts.push_back(clipped[i]);
  }
  mpRenderable->EndPart(n * 3 - 6);
}
}}  // namespace EA::UTFWin

namespace EA { namespace UTFWin {
template <typename Vec, typename Elem>
static __forceinline void PushBack20(Vec& vec, const Elem& value)
{
  if (vec.mpEnd < vec.mpCapacity)
    ::new (vec.mpEnd++) Elem(value);
  else
    ((Vertex2DVector*)&vec)->DoInsertValue((Drawing::Vertex2D_s0095_4a00*)vec.mpEnd, *(const Drawing::Vertex2D_s0095_4a00*)&value);
}

template <typename Builder, typename Part, typename Img>
static __forceinline void BeginPartChecked(Builder* builder, int primType, Img* pImage, Part* = 0)
{
  if (!builder->mParts.empty()) {
    Part& part = builder->mParts.back();
    if (part.mPrimType == primType && part.mpImage == pImage) return;
  }
  if (pImage) pImage->AddRef();
  builder->mParts.push_back();
  Part& part = builder->mParts.back();
  part.mpImage = pImage;
  part.mPrimType = primType;
  part.mCount = 0;
}

template <typename Builder, typename Part>
static __forceinline void BeginPartChecked(Builder* builder, int primType, Part* = 0)
{
  if (!builder->mParts.empty()) {
    Part& part = builder->mParts.back();
    if (part.mPrimType == primType && !part.mpImage) return;
  }
  builder->mParts.push_back();
  Part& part = builder->mParts.back();
  part.mpImage = 0;
  part.mPrimType = primType;
  part.mCount = 0;
}
}}  // namespace EA::UTFWin

// @ 0x00953eb0
namespace EA { namespace UTFWin {
void Draw2D_s0095_3430::FillGradH(const Rect& r, uint32_t color0, uint32_t color1)
{
  if (!mpRenderable) mpRenderable = &mDefaultRenderable;

  float left = r.m[0];
  float top = r.m[1];
  float right = r.m[2];
  float bottom = r.m[3];

  if (mbClip) {
    if (mClipRect.m[0] > left) left = mClipRect.m[0];
    if (mClipRect.m[1] > top) top = mClipRect.m[1];
    if (right > mClipRect.m[2]) right = mClipRect.m[2];
    if (bottom > mClipRect.m[3]) bottom = mClipRect.m[3];
    if (left >= right) return;
    if (top >= bottom) return;
  }

  color0 = ModulateARGB32(mColor, color0);
  color1 = ModulateARGB32(mColor, color1);

  BeginPartChecked(mpRenderable, 2, mpRenderable->mParts.mpBegin);
  Vertex2D v;
  v.x = left;  v.y = top;    v.c = color0; v.u = 0.0f; v.v = 0.0f; PushBack20(mpRenderable->mVerts, v);
  v.x = right; v.y = top;    v.c = color1; v.u = 0.0f; v.v = 0.0f; PushBack20(mpRenderable->mVerts, v);
  v.x = right; v.y = bottom; v.c = color1; v.u = 0.0f; v.v = 0.0f; PushBack20(mpRenderable->mVerts, v);
  v.x = left;  v.y = bottom; v.c = color0; v.u = 0.0f; v.v = 0.0f; PushBack20(mpRenderable->mVerts, v);
  mpRenderable->EndPart(4);
}
}}  // namespace EA::UTFWin

// @ 0x009541d0
namespace EA { namespace UTFWin {
void Draw2D_s0095_41d0::FillGradV(const RectT_s0095_41d0<float>& rect, uint32_t color0, uint32_t color1)
{
  if (!mpRenderable) mpRenderable = &mDefaultRenderable;

  float left = rect.mLeft;
  float top = rect.mTop;
  float right = rect.mRight;
  float bottom = rect.mBottom;

  if (mbClip) {
    if (mClipRect.mLeft > left) left = mClipRect.mLeft;
    if (mClipRect.mTop > top) top = mClipRect.mTop;
    if (right > mClipRect.mRight) right = mClipRect.mRight;
    if (bottom > mClipRect.mBottom) bottom = mClipRect.mBottom;
    if (left >= right) return;
    if (top >= bottom) return;
  }

  color0 = ModulateARGB32(mColor, color0);
  color1 = ModulateARGB32(mColor, color1);

  BeginPartChecked(mpRenderable, 2, (Image_s0095_41d0*)0, mpRenderable->mParts.mpBegin);
  Drawing::Vertex2D_s0095_41d0 v;
  v.x = left;  v.y = top;    v.c = color0; v.u = 0.0f; v.v = 0.0f; PushBack20(mpRenderable->mVerts, v);
  v.x = right; v.y = top;    v.c = color0; v.u = 0.0f; v.v = 0.0f; PushBack20(mpRenderable->mVerts, v);
  v.x = right; v.y = bottom; v.c = color1; v.u = 0.0f; v.v = 0.0f; PushBack20(mpRenderable->mVerts, v);
  v.x = left;  v.y = bottom; v.c = color1; v.u = 0.0f; v.v = 0.0f; PushBack20(mpRenderable->mVerts, v);
  mpRenderable->EndPart(4);
}
}}  // namespace EA::UTFWin

// @ 0x009544f0
namespace EA { namespace UTFWin {
void Draw2D_s0095_41d0::FillTriGrad(const Point2D_s0095_41d0& p0, uint32_t color0, const Point2D_s0095_41d0& p1, uint32_t color1, const Point2D_s0095_41d0& p2, uint32_t color2)
{
  if (!mpRenderable) mpRenderable = &mDefaultRenderable;

  typedef Drawing::Vertex2D_s0095_41d0 Vertex;
  if (mbClip && !(mClipRect.Contains(p0) && mClipRect.Contains(p1) && mClipRect.Contains(p2))) {
    Vertex in[3];
    in[0].Assign(p0.x, p0.y, ModulateARGB32(mColor, color0), 0.0f, 0.0f);
    in[1].Assign(p1.x, p1.y, ModulateARGB32(mColor, color1), 0.0f, 0.0f);
    in[2].Assign(p2.x, p2.y, ModulateARGB32(mColor, color2), 0.0f, 0.0f);

    Vertex out[8];
    const uint32_t n = SetupGrad((const float *)&mClipRect, (const float *)in, 3, (float *)out, 8);
    if (n == 0) return;

    mpRenderable->BeginPart(1, 0);
    for (uint32_t i = 2; i < n; ++i) {
      PushBack20(mpRenderable->mVerts, out[0]);
      PushBack20(mpRenderable->mVerts, out[i - 1]);
      PushBack20(mpRenderable->mVerts, out[i]);
    }
    mpRenderable->EndPart(n * 3 - 6);
    return;
  }

  BeginPartChecked(mpRenderable, 1, mpRenderable->mParts.mpBegin);
  Vertex v;
  v.x = p0.x; v.y = p0.y; v.c = ModulateARGB32(mColor, color0); v.u = 0.0f; v.v = 0.0f; PushBack20(mpRenderable->mVerts, v);
  v.x = p1.x; v.y = p1.y; v.c = ModulateARGB32(mColor, color1); v.u = 0.0f; v.v = 0.0f; PushBack20(mpRenderable->mVerts, v);
  v.x = p2.x; v.y = p2.y; v.c = ModulateARGB32(mColor, color2); v.u = 0.0f; v.v = 0.0f; PushBack20(mpRenderable->mVerts, v);
  mpRenderable->EndPart(3);
}
}}  // namespace EA::UTFWin

// @ 0x00954a00
namespace EA { namespace UTFWin {
void Draw2D_s0095_4a00::FillQuadGrad(const Point2D& p0, uint32_t color0, const Point2D& p1, uint32_t color1, const Point2D& p2, uint32_t color2, const Point2D& p3, uint32_t color3)
{
  if (!mpRenderable) mpRenderable = &mDefaultRenderable;

  const uint32_t c0 = ModulateARGB32(mColor, color0);
  color1 = ModulateARGB32(mColor, color1);
  color2 = ModulateARGB32(mColor, color2);
  color3 = ModulateARGB32(mColor, color3);

  if (mbClip) {
    const bool bIn1 = ClipContains(p1);
    const bool bIn3 = ClipContains(p3);
    const bool bClip0 = !(bIn1 && bIn3 && ClipContains(p0));
    const bool bClip2 = !(bIn1 && bIn3 && ClipContains(p2));

    if (bClip0 || bClip2) {
      if (bClip0) {
        Drawing::Vertex2D_s0095_4a00 verts[3];
        Drawing::Vertex2D_s0095_4a00 clipped[8];
        SetVert(verts[0], p0, c0);
        SetVert(verts[1], p1, color1);
        SetVert(verts[2], p3, color3);
        AddClippedTri(verts, clipped);
      } else {
        mpRenderable->BeginPart(1, 0);
        Drawing::Vertex2D_s0095_4a00 v;
        SetVert(v, p0, c0);     mpRenderable->AddVertex(v);
        SetVert(v, p1, color1); mpRenderable->AddVertex(v);
        SetVert(v, p3, color3); mpRenderable->AddVertex(v);
        mpRenderable->EndPart(3);
      }

      if (bClip2) {
        Drawing::Vertex2D_s0095_4a00 verts[3];
        Drawing::Vertex2D_s0095_4a00 clipped[8];
        SetVert(verts[0], p3, color3);
        SetVert(verts[1], p1, color1);
        SetVert(verts[2], p2, color2);
        AddClippedTri(verts, clipped);
      } else {
        mpRenderable->BeginPart(1, 0);
        AddVert(p3, color3);
        AddVert(p1, color1);
        AddVert(p2, color2);
        mpRenderable->EndPart(3);
      }
      return;
    }
  }

  mpRenderable->BeginPartInline(2, 0);
  AddVert(p0, c0);
  AddVert(p1, color1);
  AddVert(p2, color2);
  AddVert(p3, color3);
  mpRenderable->EndPart(4);
}
}}  // namespace EA::UTFWin

// The insert has a body here (retail's, 0x00884d90, is matched in EAMessage.cpp): with one in view cl knows that it keeps none of
// the addresses it gets. Simple loops stand in for its copy helpers, so this body itself is not verified against retail.
namespace EA { namespace UTFWin {
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
struct il2c_m1_00884d90 {
    __forceinline void f_s00884d90() {
        int t1061;
        t1061 = (int)(*(int*)((char*)this));
        if (t1061 != (int)0) {
            if (t1061 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1061);
            }
        }
    }
};
// @ 0x00884d90
__declspec(noinline) inline void Vertex2DVector::DoInsertValue(Drawing::Vertex2D_s0095_4a00* position, const Drawing::Vertex2D_s0095_4a00& value)
{
    int t1036, t1043;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)&value;
        if ((unsigned int)pa8 >= (unsigned int)position) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 20);
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 20;
            *(int*)t1004 = (int)(((int)(*(int*)il2c_s1)));
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(int*)((char*)t1004 + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
            *(int*)((char*)t1004 + 12) = (int)(((int)(*(int*)(il2c_s1 + 12))));
            *(int*)((char*)t1004 + 16) = (int)(((int)(*(int*)(il2c_s1 + 16))));
        }
        int t1013 = *(int*)((char*)t1003 + 4);
        ((void(__cdecl*)(...))&FUN_00c50ad0)(position, (unsigned int)(t1013 + (-20)), t1013);
        *(int*)(char*)position = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)position + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)position + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        *(int*)((char*)position + 12) = (int)(((int)(*(int*)((char*)pa8 + 12))));
        *(int*)((char*)position + 16) = (int)(((int)(*(int*)((char*)pa8 + 16))));
        *(int*)((char*)t1003 + 4) += 20;
        return;
    }
    int t1035 = (t1004 - *(int*)t1003) / 20;
    if (t1035 != 0) {
        t1036 = t1035 + t1035;
    } else {
        t1036 = 1;
    }
    if (t1036 != 0) {
        int t1037 = t1036 + (t1036 * 4);
        int t1038 = t1037 + t1037;
        int t1039 = t1038 + t1038;
        t1043 = (int)operator new[]((unsigned int)t1039, (char const *)g_013f2150, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1043 = 0;
    }
    int t1045 = *(int*)t1003;
    int t1046 = (int)uninitialized_copy_Rec20((const void*)t1045, (const void*)position, (void*)t1043);
    if (t1046 != 0) {
        *(int*)t1046 = (int)(((int)(*(int*)((char*)&value))));
        *(int*)((char*)t1046 + 4) = (int)(((int)(*(int*)((char*)&value + 4))));
        *(int*)((char*)t1046 + 8) = (int)(((int)(*(int*)((char*)&value + 8))));
        *(int*)((char*)t1046 + 12) = (int)(((int)(*(int*)((char*)&value + 12))));
        *(int*)((char*)t1046 + 16) = *(int*)((char*)&value + 16);
    }
    int t1055 = *(int*)((char*)t1003 + 4);
    int t1060 = (int)uninitialized_copy_Rec20((const void*)position, (const void*)t1055, (void*)(t1046 + 20));
    ((il2c_m1_00884d90*)t1003)->f_s00884d90();
    *(int*)t1003 = t1043;
    *(int*)((char*)t1003 + 4) = t1060;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1043 + (((int)(t1036 + (t1036 * 4))) * 4))));
}
} }

// @ 0x009553e0
namespace EA { namespace UTFWin {
__declspec(noinline) void Draw2D_s0095_4a00::RectBlit(const RectT_s0095_4a00<float>* pDst, const RectT_s0095_4a00<float>* pUV, Text::FontMetrics* pFont)
{
  if (!mpRenderable) mpRenderable = &mDefaultRenderable;

  float left = pDst->mLeft;
  float top = pDst->mTop;
  float right = pDst->mRight;
  float bottom = pDst->mBottom;

  // Map the source rect through the font image's u/v affine transform.
  float u0 = pUV->mLeft * pFont->mfSx + pFont->mfTx;
  float v0 = pUV->mTop * pFont->mfSy + pFont->mfTy;
  float u1 = pUV->mRight * pFont->mfSx + pFont->mfTx;
  float v1 = pUV->mBottom * pFont->mfSy + pFont->mfTy;

  if (mbClip) {
    const float w = right - left;
    const float h = bottom - top;
    if (w <= 0.0f || h <= 0.0f) return;

    const float du = (u1 - u0) / w;
    const float dv = (v1 - v0) / h;

    if (mClipRect.mLeft > left) {
      u0 += (mClipRect.mLeft - left) * du;
      left = mClipRect.mLeft;
    }
    if (mClipRect.mTop > top) {
      v0 += (mClipRect.mTop - top) * dv;
      top = mClipRect.mTop;
    }
    if (right > mClipRect.mRight) {
      u1 += (mClipRect.mRight - right) * du;
      right = mClipRect.mRight;
    }
    if (bottom > mClipRect.mBottom) {
      v1 += (mClipRect.mBottom - bottom) * dv;
      bottom = mClipRect.mBottom;
    }

    if (left >= right) return;
    if (top >= bottom) return;
  }

  mpRenderable->BeginPart(2, pFont);

  Drawing::Vertex2D_s0095_4a00 v;
  v.x = left;  v.y = top;    v.c = mColor; v.u = u0; v.v = v0;
  mpRenderable->mVerts.push_back(v);
  v.x = right; v.y = top;    v.c = mColor; v.u = u1; v.v = v0;
  mpRenderable->mVerts.push_back(v);
  v.x = right; v.y = bottom; v.c = mColor; v.u = u1; v.v = v1;
  mpRenderable->mVerts.push_back(v);
  v.x = left;  v.y = bottom; v.c = mColor; v.u = u0; v.v = v1;
  mpRenderable->mVerts.push_back(v);

  mpRenderable->EndPart(4);
}
}}  // namespace EA::UTFWin

// @ 0x009557c0
namespace EA { namespace UTFWin {
IRenderable_s0095_4a00* Draw2D_s0095_4a00::Flush()
{
  if (!mpRenderable) return 0;
  IRenderable_s0095_4a00* p = mpRenderable->Flush();
  mpRenderable = 0;
  return p;
}
}}  // namespace EA::UTFWin

namespace EA { namespace SP {
__forceinline void FreeCell(CellPool* pool, CellData_s0095_4a00* cell)
{
  if (cell >= (CellData_s0095_4a00*)pool->mRange1Begin && cell < (CellData_s0095_4a00*)pool->mRange1End)
    pool->mFree1.push_back(cell);
  else if (cell >= (CellData_s0095_4a00*)pool->mRange2Begin && cell < (CellData_s0095_4a00*)pool->mRange2End)
    pool->mFree2.push_back(cell);
  else
    ((::MemPool*)gCellReleaser)->Release((int)cell);
}
// @ 0x009558c0
void CellData_s0095_4a00::FUN_009558c0()
{
  CellSpan* s = mSpansBegin;
  CellSpan* sEnd = mSpansEnd;
  for (; s != sEnd; ++s) {
    if (s->mpFont) s->mpFont->Release();
  }

  CellPart* p = mPartsBegin;
  CellPart* pEnd = mPartsEnd;
  for (; p != pEnd; ++p) {
    if (p->mpImage) p->mpImage->Release();
  }

  if (mpCell) {
    CellData_s0095_4a00* c = mpCell;
    CellPool* __restrict pool = gCellPool;
    FreeCell(pool, c);

    mpCell = 0;
    mPartsCount = 0;
    mPartsCapacity = 0;
    mPartsEnd = 0;
    mPartsBegin = 0;
    mSpansEnd = 0;
    mSpansBegin = 0;
    mSpansCount = 0;
    mSpansCapacity = 0;
  }
}
}}  // namespace EA::SP

// @ 0x009559a0
namespace EA { namespace UTFWin {
void Draw2D_s0095_59a0::DrawTextGlyphs(const EA::Text::GlyphDisplayEntry_s0095_59a0* pEntries, unsigned int count,
                                       const EA::Text::TextStyle_s0095_59a0* pStyle) {
  if (!mpRenderable) mpRenderable = &mDefaultRenderable;
  if (count == 0) return;

  mpRenderable->BeginPart(2, (Image_s0095_59a0*)g_uiImage);
  unsigned int numVerts = 0;

  unsigned int color;
  if (pEntries->mpObject->v9() == 0x20)
    color = 0xffffffff;
  else
    color = ModulateARGB32(mColor, pStyle->mColor);

  const unsigned int glyphBase = mpRenderable->mGlyphInfos.size();
  mpRenderable->mGlyphInfos.resize(glyphBase + count);

  Renderable2DTextGlyphInfo_s0095_59a0* pGlyph = mpRenderable->mGlyphInfos.mpBegin + glyphBase;

  Renderable2DTextSpan_s0095_59a0 span;
  span.mpFont = pEntries->mpObject;
  span.mVertStart = (unsigned int)(mpRenderable->mVerts.mpEnd - mpRenderable->mVerts.mpBegin);
  span.mGlyphStart = glyphBase;
  span.mGlyphCount = count;
  span.mCacheGen = 0;
  pEntries->mpObject->v2();
  PushBack20(mpRenderable->mTextSpans, span);

  const EA::Text::GlyphDisplayEntry_s0095_59a0* pEnd = pEntries + count;
  for (const EA::Text::GlyphDisplayEntry_s0095_59a0* p = pEntries; p < pEnd; ++p) {
    Renderable2DTextGlyphInfo_s0095_59a0& glyph = *pGlyph++;
    glyph.mGlyphId = p->mGlyphId;
    glyph.mU = 0.0f;
    glyph.mV = 0.0f;

    float fLeft = (float)floor(p->mfX1);
    float fTop = (float)floor(p->mfY1);
    float fRight = (float)floor(p->mfX2);
    float fBottom = (float)floor(p->mfY2);

    if (mbClip) {
      float d = mClipRect.mLeft - fLeft;
      if (0.0f < d) {
        glyph.mU = d;
        fLeft = mClipRect.mLeft;
      }
      d = mClipRect.mTop - fTop;
      if (0.0f < d) {
        glyph.mV = d;
        fTop = mClipRect.mTop;
      }
      if (mClipRect.mRight < fRight) fRight = mClipRect.mRight;
      if (mClipRect.mBottom < fBottom) fBottom = mClipRect.mBottom;
      if (fRight < fLeft || fBottom < fTop) {
        fRight = fLeft;
        fBottom = fTop;
      }
    }

    Drawing::Vertex2D_s0095_59a0 v;
    v.x = fLeft;  v.y = fTop;    v.c = color; v.u = 0.0f; v.v = 0.0f; PushBack20(mpRenderable->mVerts, v);
    v.x = fRight; v.y = fTop;    v.c = color; v.u = 1.0f; v.v = 0.0f; PushBack20(mpRenderable->mVerts, v);
    v.x = fRight; v.y = fBottom; v.c = color; v.u = 1.0f; v.v = 1.0f; PushBack20(mpRenderable->mVerts, v);
    v.x = fLeft;  v.y = fBottom; v.c = color; v.u = 0.0f; v.v = 1.0f; PushBack20(mpRenderable->mVerts, v);

    numVerts += 4;
  }

  mpRenderable->EndPart(numVerts);
}
}}  // namespace EA::UTFWin

// The insert and its fill have a body here: with them in view cl knows that they keep none of the addresses they get.
// They are the matched ones of 0x00a099e0 (SPCreatureAnimManager.cpp) and 0x006e5760 (SPGraphicsMaterialManager.cpp).
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
extern "C" __declspec(noinline) inline void FillFloat3N(Vector3* dst, unsigned int count, const Vector3* value) throw(...)
{
    Vector3* p = dst;
    while (count > 0) {
        if (p) {
            *p = *value;
        }
        --count;
        ++p;
    }
}
extern const char g_allocFile_13ebb38[];   // 0x013ebb38 EASTL allocator.h path
namespace port_00a099e0 {
struct V3 { float x, y, z; };
// eastl::vector<Vector3> with an inline buffer; the buffer pointer lives at +0x10 and is compared
// against mpBegin before every free (that is the `?? 0 && ?? != mInline` test in every helper).
struct V12
{
    V3*   mBegin;                    // +0x00
    V3*   mEnd;                      // +0x04
    V3*   mCap;                      // +0x08
    int   m01C;                      // +0x0c
    void* mInline;                   // +0x10

    void  insert_n(V3* pos, unsigned n, const V3& v);
};
// 0x00a099e0  vector<Vector3>::insert_n(pos, n, value)
struct InsertVec3 {
    float x, y, z;
};
struct InsertVec3Vector { InsertVec3 *mBegin, *mEnd, *mCap; int m0c; InsertVec3* mInline; };
// eastl::uninitialized_copy returns its generic_iterator (a class with a constructor) through a hidden pointer, and both
// helpers take the "is not trivial" tag by value.
struct InsertIterV3 { InsertVec3* mpCurrent; InsertIterV3() : mpCurrent(0) {} };
struct InsertTagV3 {};
InsertIterV3 InsertUninitCopy(const InsertVec3* first, const InsertVec3* last, InsertVec3* dest, InsertTagV3);   // 0x00898b80
void InsertCopyBackward(InsertVec3* first, InsertVec3* last, InsertVec3* destEnd);   // 0x00abced0
__declspec(noinline) inline void InsertFill(InsertVec3* first, InsertVec3* last, const InsertVec3* value)   // 0x00a177f0
{
    for (; first != last; ++first)
        *first = *value;
}
__declspec(noinline) inline InsertVec3* InsertUninitMove(InsertVec3* first, InsertVec3* last, InsertVec3* dest)   // 0x00a11310
{
    for (; first != last; ++first, ++dest)
        ::new ((void*)dest) InsertVec3(*first);
    return dest;
}
static __forceinline InsertVec3* UninitCopyTail(InsertVec3* first, InsertVec3* last, InsertVec3* dest)
{
    InsertTagV3 tag;
    const InsertIterV3 i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(InsertVec3* dest, unsigned n, const InsertVec3* value)
{
    FillFloat3N((Vector3*)dest, n, (const Vector3*)value);
}
static __forceinline InsertVec3* UninitMoveTail(InsertVec3* first, InsertVec3* last, InsertVec3* dest) { return InsertUninitMove(first, last, dest); }
static __forceinline void InsertVectors(InsertVec3Vector* v, InsertVec3* position, unsigned n, const InsertVec3& value)
{
    if (n <= (unsigned)(v->mCap - v->mEnd)) {
        if (n > 0) {
            const InsertVec3 temp = value;
            const unsigned nExtra = (unsigned)(v->mEnd - position);
            InsertVec3* const pEnd = v->mEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->mEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                v->mEnd += n - nExtra;
                UninitCopyTail(position, pEnd, v->mEnd);
                v->mEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mEnd - v->mBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertVec3* const pNewData = nNewSize ? (InsertVec3*)operator new[](nNewSize * sizeof(InsertVec3), "EASTL", 0, 0, (char const*)((int)g_allocFile_13ebb38), 0xd1) : 0;
        InsertVec3* pNewEnd = UninitMoveTail(v->mBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail(position, v->mEnd, pNewEnd + n);
        if (v->mBegin && v->mBegin != v->mInline)
            operator delete[](v->mBegin);
        v->mBegin = pNewData;
        v->mEnd = pNewEnd;
        v->mCap = pNewData + nNewSize;
    }
}

__declspec(noinline) inline void V12::insert_n(V3* position, unsigned n, const V3& value)
{
    InsertVectors((InsertVec3Vector*)this, (InsertVec3*)position, n, *(const InsertVec3*)&value);
}
}  // namespace port_00a099e0
namespace port_009e0480 { struct Item; struct ItemVector { Item* erase(Item* first, Item* last); }; }   // 0x009e0480
namespace {
// eastl::vector::resize of the glyph records (0x009557e0 out of line)
__forceinline void ResizeGlyphs(EA::UTFWin::GlyphInfoVector_s0095_59a0& v, unsigned int n)
{
  if (n > v.size()) {
    port_00a099e0::V3 value;      // not initialised, as in retail
    ((port_00a099e0::V12*)&v)->insert_n((port_00a099e0::V3*)v.mpEnd, n - v.size(), value);
  } else
    ((port_009e0480::ItemVector*)&v)->erase((port_009e0480::Item*)(v.mpBegin + n), (port_009e0480::Item*)v.mpEnd);
}
// how many glyphs from p on have the font of the first one
__forceinline unsigned int CountFontRun(const EA::Text::GlyphLayoutInfo_s0095_59a0* p, const EA::Text::GlyphLayoutInfo_s0095_59a0* end)
{
  unsigned int run = 0;
  if (p < end) {
    const EA::Text::GlyphLayoutInfo_s0095_59a0* q = p;
    do {
      if (p->mpFont != q->mpFont) break;
      ++q;
      ++run;
    } while (q != end);
  }
  return run;
}
}  // namespace

namespace EA { namespace UTFWin {
// @ 0x00955e20 ?DrawTextGlyphs@Draw2D_s0095_59a0@UTFWin@EA@@QAEXPBGPBUGlyphLayoutInfo_s0095_59a0@Text@3@I@Z
void Draw2D_s0095_59a0::DrawTextGlyphs(const unsigned short* pGlyphIds, const EA::Text::GlyphLayoutInfo_s0095_59a0* pInfos,
                                       unsigned int count) {
  if (!mpRenderable) mpRenderable = &mDefaultRenderable;

  const EA::Text::GlyphLayoutInfo_s0095_59a0* pEnd = pInfos + count;
  while (unsigned int run = CountFontRun(pInfos, pEnd)) {
    mpRenderable->BeginPart(2, (Image_s0095_59a0*)g_uiImage);
    unsigned int numVerts = 0;

    const unsigned int color = mColor;

    const unsigned int glyphBase = mpRenderable->mGlyphInfos.size();
    ResizeGlyphs(mpRenderable->mGlyphInfos, glyphBase + run);

    Renderable2DTextGlyphInfo_s0095_59a0* pGlyph = mpRenderable->mGlyphInfos.mpBegin + glyphBase;

    Renderable2DTextSpan_s0095_59a0 span;
    span.mpFont = pInfos->mpFont;
    span.mVertStart = (unsigned int)(mpRenderable->mVerts.mpEnd - mpRenderable->mVerts.mpBegin);
    span.mGlyphStart = glyphBase;
    span.mGlyphCount = run;
    span.mCacheGen = 0;
    pInfos->mpFont->v2();
    PushBack20(mpRenderable->mTextSpans, span);

    for (const EA::Text::GlyphLayoutInfo_s0095_59a0* p = pInfos; p < pInfos + run; ++p, ++pGlyphIds) {
      Renderable2DTextGlyphInfo_s0095_59a0& glyph = *pGlyph++;
      glyph.mGlyphId = *pGlyphIds;
      glyph.mU = 0.0f;
      glyph.mV = 0.0f;

      float fLeft = (float)floor(p->mfX1);
      float fTop = (float)floor(p->mfY1);
      float fRight = (float)floor(p->mfX2);
      float fBottom = (float)floor(p->mfY2);

      if (mbClip) {
        float d = mClipRect.mLeft - fLeft;
        if (0.0f < d) {
          glyph.mU = d;
          fLeft = mClipRect.mLeft;
        }
        d = mClipRect.mTop - fTop;
        if (0.0f < d) {
          glyph.mV = d;
          fTop = mClipRect.mTop;
        }
        if (mClipRect.mRight < fRight) fRight = mClipRect.mRight;
        if (mClipRect.mBottom < fBottom) fBottom = mClipRect.mBottom;
        if (fRight < fLeft || fBottom < fTop) {
          fRight = fLeft;
          fBottom = fTop;
        }
      }

      Drawing::Vertex2D_s0095_59a0 v;
      v.x = fLeft;  v.y = fTop;    v.c = color; v.u = 0.0f; v.v = 0.0f; PushBack20(mpRenderable->mVerts, v);
      v.x = fRight; v.y = fTop;    v.c = color; v.u = 1.0f; v.v = 0.0f; PushBack20(mpRenderable->mVerts, v);
      v.x = fRight; v.y = fBottom; v.c = color; v.u = 1.0f; v.v = 1.0f; PushBack20(mpRenderable->mVerts, v);
      v.x = fLeft;  v.y = fBottom; v.c = color; v.u = 0.0f; v.v = 1.0f; PushBack20(mpRenderable->mVerts, v);

      numVerts += 4;
    }

    mpRenderable->EndPart(numVerts);
    pInfos += run;
  }
}
}}  // namespace EA::UTFWin

// @ 0x00956310
namespace EA { namespace UTFWin {
void Draw2D_s0095_59a0::FUN_00956310(const Drawing::Vertex2D_s0095_59a0* pSrc, unsigned int count, EA::Text::IVt4_s0095_59a0* pObj) {
  if (!pObj) return;
  EA::Text::FontMetrics_s0095_59a0* pFont = (EA::Text::FontMetrics_s0095_59a0*)pObj->v3(0x1be6ab3);
  if (!pFont) return;
  if (!mpRenderable) mpRenderable = &mDefaultRenderable;

  for (unsigned int n = 0; n < count; ++n) {
    Drawing::Vertex2D_s0095_59a0 out[3];
    out[0] = pSrc[n];
    out[1] = pSrc[n + 1];
    out[2] = pSrc[n + 2];
    out[0].u = pFont->mfSx * out[0].u + pFont->mfTx;
    out[0].v = pFont->mfSy * out[0].v + pFont->mfTy;
    out[1].u = pFont->mfSx * out[1].u + pFont->mfTx;
    out[1].v = pFont->mfSy * out[1].v + pFont->mfTy;
    out[2].u = pFont->mfSx * out[2].u + pFont->mfTx;
    out[2].v = pFont->mfSy * out[2].v + pFont->mfTy;

    bool bClip = false;
    if (mbClip) {
      for (int i = 0; i < 3; ++i) {
        const Point2D pt = {out[i].x, out[i].y};
        if (!mClipRect.Contains(pt)) {
          bClip = true;
          break;
        }
      }
    }
    if (!bClip) {
      mpRenderable->BeginPart(1, (Image_s0095_59a0*)pFont);
      InsertTag_s0095_59a0 tag;
      mpRenderable->mVerts.DoInsertFromIterator(mpRenderable->mVerts.mpEnd, out, out + 3, tag);
      mpRenderable->EndPart(3);
    }
  }
}
}}  // namespace EA::UTFWin

// @ 0x00956500
namespace EA { namespace UTFWin {
void Draw2D_s0095_59a0::FUN_00956500(const Drawing::Vertex2D_s0095_59a0* pSrc, unsigned int count, EA::Text::IVt4_s0095_59a0* pObj) {
  if (!pObj) return;
  EA::Text::FontMetrics_s0095_59a0* pFont = (EA::Text::FontMetrics_s0095_59a0*)pObj->v3(0x1be6ab3);
  if (!pFont) return;
  if (!mpRenderable) mpRenderable = &mDefaultRenderable;

  for (unsigned int n = 0; n < count; ++n) {
    Drawing::Vertex2D_s0095_59a0 out[4];
    out[0] = pSrc[n];
    out[1] = pSrc[n + 1];
    out[2] = pSrc[n + 2];
    out[3] = pSrc[n + 3];
    out[0].u = pFont->mfSx * out[0].u + pFont->mfTx;
    out[0].v = pFont->mfSy * out[0].v + pFont->mfTy;
    out[1].u = pFont->mfSx * out[1].u + pFont->mfTx;
    out[1].v = pFont->mfSy * out[1].v + pFont->mfTy;
    out[2].u = pFont->mfSx * out[2].u + pFont->mfTx;
    out[2].v = pFont->mfSy * out[2].v + pFont->mfTy;
    out[3].u = pFont->mfSx * out[3].u + pFont->mfTx;
    out[3].v = pFont->mfSy * out[3].v + pFont->mfTy;

    bool bClip = false;
    if (mbClip) {
      for (int i = 0; i < 4; ++i) {
        const Point2D pt = {out[i].x, out[i].y};
        if (!mClipRect.Contains(pt)) {
          bClip = true;
          break;
        }
      }
    }
    if (!bClip) {
      mpRenderable->BeginPart(2, (Image_s0095_59a0*)pFont);
      InsertTag_s0095_59a0 tag;
      mpRenderable->mVerts.DoInsertFromIterator(mpRenderable->mVerts.mpEnd, out, out + 4, tag);
      mpRenderable->EndPart(4);
    }
  }
}
}}  // namespace EA::UTFWin

// @ 0x00956730
namespace EA { namespace UTFWin {
void Draw2D_s0095_59a0::FUN_00956730(float x, float y, EA::Text::IVt4_s0095_59a0* pObj) {
  if (!pObj) return;
  EA::Text::FontMetrics_s0095_59a0* pFont = (EA::Text::FontMetrics_s0095_59a0*)pObj->v3(0x1be6ab3);
  if (pFont) {
    const float w = (float)*(int*)((char*)pFont + 0x1c);
    const float h = (float)*(int*)((char*)pFont + 0x20);
    EA::RectT_s0095_4a00<float> uv = {0.0f, 0.0f, 1.0f, 1.0f};
    EA::RectT_s0095_4a00<float> rect = {x, y, x + w, y + h};
    RectBlit(&rect, &uv, pFont);
  }
}
}}  // namespace EA::UTFWin

// @ 0x009567c0
namespace EA { namespace UTFWin {
void Draw2D_s0095_59a0::FUN_009567c0(float x, float y, EA::Text::IVt4_s0095_59a0* pObj, const EA::RectT_s0095_4a00<float>* pUV) {
  if (!pObj) return;
  EA::Text::FontMetrics_s0095_59a0* pFont = (EA::Text::FontMetrics_s0095_59a0*)pObj->v3(0x1be6ab3);
  if (pFont) {
    const float w = (float)*(int*)((char*)pFont + 0x1c);
    const float h = (float)*(int*)((char*)pFont + 0x20);
    EA::RectT_s0095_4a00<float> rect;
    rect.mLeft = x;
    rect.mTop = y;
    rect.mRight = x + w;
    rect.mBottom = y + h;
    RectBlit(&rect, pUV, pFont);
  }
}
}}  // namespace EA::UTFWin

// @ 0x00956830
namespace EA { namespace UTFWin {
void Draw2D_s0095_59a0::FUN_00956830(const EA::RectT_s0095_4a00<float>* pDst, EA::Text::IVt4_s0095_59a0* pObj, const EA::RectT_s0095_4a00<float>* pUV) {
  if (!pObj) return;
  EA::Text::FontMetrics_s0095_59a0* pFont = (EA::Text::FontMetrics_s0095_59a0*)pObj->v3(0x1be6ab3);
  if (!pFont) return;
  RectBlit(pDst, pUV, pFont);
}
}}  // namespace EA::UTFWin

extern "C" unsigned char g_0166aac0[];
// @ 0x00956870
void FUN_00956870(EA::SP::CellData_s0095_59a0* p)
{
    int x4;
    int t1001 = (int)(*(int*)g_0166aac0);
    *(int*)&(x4) = (int)p;
    ((EA::SP::CellData_s0095_4a00*)p)->FUN_009558c0();
    int t1008 = *(int*)((char*)t1001 + 4);
    if ((unsigned int)t1008 < (unsigned int)*(int*)((char*)t1001 + 8)) {
        *(int*)((char*)t1001 + 4) = (t1008 + 4);
        if (t1008 != 0) {
            *(int*)t1008 = (int)p;
            *(int*)((char*)t1001 + 20) -= 1;
            return;
        }
    } else {
        ((DecalCellVector*)t1001)->DoInsertValue((DecalCell **)t1008, (DecalCell **)((unsigned int)&x4));
    }
    *(int*)((char*)t1001 + 20) -= 1;
}

// @ 0x009568c0
extern "C" bool __cdecl InternalInit2DSystem(I2DSystem* pSystem) throw(...)
{
    if (g_pI2DSystem == 0)
        g_pI2DSystem = pSystem;
    g_pI2DSystem->Init(1, 0);
    if (_InterlockedIncrement(&g_refCount2D) - 1 == 0) {
        if (g_pR2DMemoryManager == 0)
            g_pR2DMemoryManager = (R2DMemoryManager*)new("UTFWin/Renderable2DMemoryManager", 0, 0, 0, 0) EA::UTFWin::Renderable2DMemoryManager;
        if (g_pR2DPool == 0)
            g_pR2DPool = new("UTFWin/Renderable2DPool", 0, 0, 0, 0) R2DPool;
        SysInfo* pInfo = g_pI2DSystem->GetInfo(0, 0);
        g_154ecd4 = pInfo->f34;
        ((C_0095f990*)g_uiImage)->AddRef();
        g_twoDState.f8 = 0.0f;
        g_twoDState.fc = 0.0f;
        g_twoDState.pDefault = g_154ecd0;
        g_twoDState.f4 = 0;
        g_twoDState.f10 = 1.0f;
        g_twoDState.f14 = 1.0f;
        g_twoDState.f18 = pInfo->f48;
        g_twoDState.f1c = pInfo->f48;
        g_twoDState.f20 = 0;
        InitFontSystem();
        if (g_pFontMgr != 0) {
            IFontObj* pFont = g_pFontMgr->Get(0x838293);
            if (pFont != 0) {
                if (!pFont->Init()) {
                    FUN_00952f30();
                    return false;
                }
            }
        }
    }
    return true;
}

// @ 0x00956a30
namespace EA { namespace UTFWin {
void __cdecl InternalShutdown2DSystem()
{
    if (_InterlockedDecrement(&g_refCount2D) == 0) {
        if (g_pFontMgr != 0) {
            IFontObj* pFont = g_pFontMgr->Get(0x838293);
            if (pFont != 0)
                pFont->Shutdown();
            if (g_pFontMgr != 0) {
                IFontMgr* pMgr = g_pFontMgr;
                g_pFontMgr = 0;
                pMgr->Release();
            }
        }
        FUN_00957530((int*)g_uiImage);
        FUN_00952f30();
        g_pI2DSystem->Shutdown();
        g_pI2DSystem = 0;
        if (g_pR2DPool) {
            delete g_pR2DPool;
            g_pR2DPool = 0;
        }
        if (g_pR2DMemoryManager) {
            delete g_pR2DMemoryManager;
            g_pR2DMemoryManager = 0;
        }
    }
}
}}  // namespace EA::UTFWin

// @ 0x00956af0
int __fastcall FUN_00956af0(void* self)
{
    int n = _InterlockedDecrement((volatile long*)((char*)self + 0x28));
    if (n == 0) {
        if (self != 0)
            ((VFn1i)Vt(self)[2])(self, 1);
    } else if (n == 1) {
        FUN_00956870((EA::SP::CellData_s0095_59a0*)self);
    }
    return n;
}

// @ 0x00956b30
void GlyphRenderer::DrawText(float x, float y, const wchar_t* pText, int nLen, const void* pStyle, TextLayout* pLayout, void* pExtra)
{
    if (mpTarget == 0)
        mpTarget = (char*)this + 0x24;
    if (nLen == -1) {
        nLen = (int)((size_t)wcslen(pText));
    }
    if (pStyle == 0)
        pStyle = g_defaultTextStyle;
    if (pLayout == 0)
        pLayout = &g_defaultTextLayout;
    int nGlyphs = nLen * 2;
    GlyphFixedVec glyphs;
    glyphs.resize(nGlyphs);
    int n = pLayout->LayoutTextLine(pText, nLen, x, y, pStyle, glyphs.mpBegin, nGlyphs, pExtra);
    DrawGlyphs(glyphs.mpBegin, n, pStyle);
}

// @ 0x00956c40
void GlyphRenderer::DrawText(float a, float b, float c, float d, const wchar_t* pText, int nLen, const void* pStyle, TextLayout* pLayout, void* pExtra)
{
    if (mpTarget == 0)
        mpTarget = (char*)this + 0x24;
    if (nLen == -1) {
        nLen = (int)wcslen(pText);
    }
    if (pStyle == 0)
        pStyle = g_defaultTextStyle;
    if (pLayout == 0)
        pLayout = &g_defaultTextLayout;
    int nGlyphs = nLen * 2;
    GlyphFixedVec glyphs;
    glyphs.resize(nGlyphs);
    int n = pLayout->LayoutTextLine(pText, nLen, a, b, c, d, pStyle, glyphs.mpBegin, nGlyphs, pExtra);
    DrawGlyphs(glyphs.mpBegin, n, pStyle);
}

// @ 0x00956d60
void* UIRes::Dtor(unsigned char flags)
{
    void* self = this;
    *(void**)self = (void*)g_14404ac;
    ((EA::SP::CellData_s0095_4a00*)self)->FUN_009558c0();
    *(void**)self = (void*)g_13eb938;
    if (flags & 1)
        operator delete[](self);
    return self;
}

// ---- items of slice s00fb2ac0 (Fb39b0Ops::erase) ----
namespace s00fb2ac0 {
struct E200Head {
    float f0, f1, f2;
    __forceinline E200Head& operator=(const E200Head& o) {
        f0 = o.f0; f1 = o.f1; f2 = o.f2;
        return *this;
    }
};
struct E200Body {
    float f3, f4, f5, f6;
    float f7, f8;
    int   i24;
    float b0, b1, b2, b3, b4, b5, b6, b7, b8, b9, b10;
    int   i54;
    float c0, c1, c2, c3, c4, c5, c6, c7, c8, c9, c10;
    int   i84;
    float d0, d1, d2, d3, d4, d5, d6, d7, d8, d9, d10;
    int   ib4;
    float ab8, abc;
    int   ic0;
    char  cc4;
    __forceinline E200Body& operator=(const E200Body& o) {
        f3 = o.f3; f4 = o.f4; f5 = o.f5; f6 = o.f6;
        f7 = o.f7; f8 = o.f8;
        i24 = o.i24;
        b0 = o.b0;
        b1 = o.b1;
        b2 = o.b2;
        b3 = o.b3;
        b4 = o.b4;
        b5 = o.b5;
        b6 = o.b6;
        b7 = o.b7;
        b8 = o.b8;
        b9 = o.b9;
        b10 = o.b10;
        i54 = o.i54;
        c0 = o.c0;
        c1 = o.c1;
        c2 = o.c2;
        c3 = o.c3;
        c4 = o.c4;
        c5 = o.c5;
        c6 = o.c6;
        c7 = o.c7;
        c8 = o.c8;
        c9 = o.c9;
        c10 = o.c10;
        i84 = o.i84;
        d0 = o.d0;
        d1 = o.d1;
        d2 = o.d2;
        d3 = o.d3;
        d4 = o.d4;
        d5 = o.d5;
        d6 = o.d6;
        d7 = o.d7;
        d8 = o.d8;
        d9 = o.d9;
        d10 = o.d10;
        ib4 = o.ib4;
        ab8 = o.ab8;
        abc = o.abc;
        ic0 = o.ic0;
        cc4 = o.cc4;
        return *this;
    }
};
struct E200 {
    E200Head head;
    E200Body body;
    __forceinline E200& operator=(const E200& o)
    {
        head = o.head;
        body = o.body;
        return *this;
    }
};
struct Fb39b0Ops {
    E200* begin;
    E200* end;
    E200* cap;
    E200* erase(E200* first, E200* last);
};
struct E200Raw { unsigned d[50]; };
static inline E200* Copy200Raw(E200* first, E200* last, E200* result)
{
    for (; first != last; ++result, ++first)
        *(E200Raw*)result = *(E200Raw*)first;
    return result;
}
static inline void Destruct200Raw(E200* first, E200* last)
{
    for (; first < last; ++first)
        ;
}
} // namespace s00fb2ac0

// @ 0x00fb3240   (__thiscall, callee pops the two pointer arguments)
namespace s00fb2ac0 {
E200* Fb39b0Ops::erase(E200* first, E200* last)
{
    E200* const position = Copy200Raw(last, end, first);
    Destruct200Raw(position, end);
    end -= (last - first);
    return first;
}
} // namespace s00fb2ac0

// @ 0x00fb32b0
E40* Vec40::erase(E40* first, E40* last)
{
    E40* const oldEnd = end;
    E40* dst = first;
    E40* from = last;
    while (from != oldEnd) {
        *dst = *from;
        ++dst;
        ++from;
    }
    for (; dst != oldEnd; ++dst)   // destroying an element does nothing
        ;
    end -= last - first;
    return first;
}

// globals this file uses, with the values the game starts with
char g_uiImage[64];  // 0x0166aacc
TextLayout g_defaultTextLayout;  // 0x0166aaf8
char g_defaultTextStyle[640];  // 0x0166ae78
