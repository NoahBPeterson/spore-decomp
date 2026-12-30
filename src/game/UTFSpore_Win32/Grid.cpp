// src/game/UTFSpore_Win32/Grid.cpp -- migrated from slice(s) s0097bfb0, s0097b110, s00979bc0, s00976f90, s00975ea0, s00974c60, s00973dd0, s00971eb0, s00970f30, s00970570, s0097cea0, s0097a130, s00978df0, s00977e50, s00972e30, s0096f3f0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/Grid.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "eastl/string.h"
#include "EA/UTFWinControls/WinGrid.h"
#include "EA/UTFWin/RenderContext.h"
#include <intrin.h>
#include <math.h>
#include <float.h>
#include "EA/UTFWin/Image.h"
#include "EA/UTFWinControls/ImageDrawable.h"
#include "SP/SPUILayoutHelpers.h"
#include "EA/UTFWin/cDropShadowDescriptor.h"
#define __PLACEMENT_NEW_INLINE   // the slices' own placement new/delete win over <new>'s (rewrite.py)
#include <new>
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWinControls/IWinScrollbar.h"
#include "EA/UTFWin/IWindowMgr.h"
#include "EA/UTFWin/Message.h"
#include "EA/UTFWin/Window.h"
#include "EA/UTFWin/CustomWindow.h"
#include <string.h>
#include "EA/UTFWinControls/IWinGrid.h"
#include "EA/Text/LineLayout.h"
#include "EA/Text/TextStyle.h"
#include "EA/Text/Typesetter.h"
#include "EA/UTFWinControls/IScrollbarDrawable.h"
#include "EA/UTFWin/IDrawable.h"
void operator delete[](void*);  // 0x00f47380
typedef EA::UTFWinControls::IWinGrid::CellCoordinates CellCoordinates;
inline void operator delete(void*, void*) {}   // placement delete (<new>'s is skipped, rewrite.py)

// ---- items of slice s0096f3f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace UTFWinControls {
#define PV(n) virtual void pv##n()
}
}
namespace EA {
namespace UTFWinControls {
struct WinGridSub {
PV(0);
PV(1);
PV(2);
PV(3);
PV(4);
PV(5);
PV(6);
PV(7);
PV(8);
PV(9);
PV(10);
PV(11);
PV(12);
PV(13);
PV(14);
PV(15);
PV(16);
PV(17);
PV(18);
PV(19);
PV(20);
PV(21);
PV(22);
PV(23);
PV(24);
PV(25);
PV(26);
PV(27);
PV(28);
PV(29);
    virtual void OnWheel(int delta);   // +0x78
PV(31);
PV(32);
PV(33);
PV(34);
PV(35);
PV(36);
PV(37);
PV(38);
PV(39);
PV(40);
PV(41);
PV(42);
PV(43);
PV(44);
PV(45);
PV(46);
PV(47);
PV(48);
PV(49);
PV(50);
PV(51);
PV(52);
PV(53);
PV(54);
PV(55);
PV(56);
PV(57);
PV(58);
PV(59);
PV(60);
PV(61);
PV(62);
PV(63);
PV(64);
PV(65);
PV(66);
PV(67);
PV(68);
PV(69);
PV(70);
PV(71);
PV(72);
PV(73);
PV(74);
PV(75);
PV(76);
PV(77);
PV(78);
PV(79);
PV(80);
PV(81);
PV(82);
PV(83);
PV(84);
PV(85);
PV(86);
PV(87);
PV(88);
PV(89);
PV(90);
PV(91);
PV(92);
PV(93);
PV(94);
PV(95);
PV(96);
PV(97);
PV(98);
PV(99);
PV(100);
PV(101);
PV(102);
    virtual bool OnHitTest(float x, float y, float* py, void* out);   // +0x19c
};
}
}
namespace EA {
namespace UTFWinControls {
struct WinGridVt {
PV(0);
PV(1);
PV(2);
PV(3);
PV(4);
PV(5);
PV(6);
PV(7);
PV(8);
PV(9);
PV(10);
PV(11);
PV(12);
PV(13);
PV(14);
PV(15);
PV(16);
PV(17);
PV(18);
PV(19);
PV(20);
PV(21);
PV(22);
PV(23);
PV(24);
PV(25);
PV(26);
PV(27);
PV(28);
PV(29);
PV(30);
PV(31);
PV(32);
PV(33);
PV(34);
PV(35);
    virtual void OnSelChanged();          // +0x90
PV(37);
PV(38);
PV(39);
PV(40);
PV(41);
PV(42);
PV(43);
PV(44);
PV(45);
PV(46);
PV(47);
PV(48);
PV(49);
PV(50);
PV(51);
PV(52);
PV(53);
PV(54);
PV(55);
PV(56);
PV(57);
PV(58);
PV(59);
PV(60);
PV(61);
PV(62);
PV(63);
PV(64);
PV(65);
PV(66);
PV(67);
PV(68);
    virtual void OnInsert(void* iter);    // +0x114
};
}
}
namespace EA {
namespace UTFWinControls {
struct WinGrid_s0096_f3f0 {
    char sub20c[0x20c];

    void SetDefaultFormatting();                                    // 0x009702b0
    void OnMouseWheel(int, int, int, int delta);                    // 0x00970540
    virtual bool OnMouseMove(float x, float y, unsigned int param); // 0x00970460
};
}
}
// ---- items of slice s0096f3f0 end

// ---- items of slice s00972e30 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define FLD(T, p, off) (*(T*)((char*)(p) + (off)))
struct VObj {
    virtual void s0x0();
    virtual void s0x4();
    virtual void pad2();
    virtual void* s0xc(int);
    virtual void* s0x10();
    virtual void pad5();
    virtual void pad6();
    virtual int s0x1c();
    virtual void pad8();
    virtual void pad9();
    virtual void pad10();
    virtual void pad11();
    virtual void pad12();
    virtual void pad13();
    virtual void pad14();
    virtual void pad15();
    virtual void pad16();
    virtual void pad17();
    virtual void pad18();
    virtual void pad19();
    virtual void s0x50(int);
    virtual void pad21();
    virtual void pad22();
    virtual void s0x5c(void*);
    virtual void pad24();
    virtual void pad25();
    virtual void pad26();
    virtual void pad27();
    virtual void pad28();
    virtual void pad29();
    virtual void pad30();
    virtual void s0x7c(int, int);
    virtual void pad32();
    virtual void pad33();
    virtual void s0x88(int);
    virtual void s0x8c(int);
    virtual void s0x90();
    virtual void pad37();
    virtual void pad38();
    virtual void pad39();
    virtual void pad40();
    virtual void pad41();
    virtual void pad42();
    virtual void s0xac(int, int, int);
    virtual void pad44();
    virtual void pad45();
    virtual void pad46();
    virtual void pad47();
    virtual void pad48();
    virtual void s0xc4(int*);
    virtual void pad50();
    virtual void pad51();
    virtual void pad52();
    virtual bool s0xd4(int, int);
    virtual bool s0xd8(void*);
    virtual void pad55();
    virtual void pad56();
    virtual void pad57();
    virtual void pad58();
    virtual void pad59();
    virtual void pad60();
    virtual void pad61();
    virtual void pad62();
    virtual void pad63();
    virtual void pad64();
    virtual void pad65();
    virtual void pad66();
    virtual void pad67();
    virtual void pad68();
    virtual void s0x114(void*);
};
#define VCALL0(R, p, off)          (((VObj*)(p))->s##off())
#define VCALL1(R, p, off, a)       (((VObj*)(p))->s##off(a))
#define VCALL2(R, p, off, a, b)    (((VObj*)(p))->s##off(a, b))
#define VCALL3(R, p, off, a, b, c) (((VObj*)(p))->s##off(a, b, c))
struct RBNode { RBNode* right; RBNode* left; RBNode* parent; int color; };
RBNode* __cdecl RBTreeIncrement(RBNode*);   // 0x921580
namespace eastl { struct rbtree_node_base; rbtree_node_base* RBTreeDecrement(const rbtree_node_base*); void RBTreeErase(rbtree_node_base*, rbtree_node_base*); }
__forceinline RBNode* __cdecl RBTreeDecrement(RBNode* n) { return (RBNode*)eastl::RBTreeDecrement((const eastl::rbtree_node_base*)n); }   // 0x9215c0
struct RBTree {
    int alloc;
    RBNode anchor;      // right = rightmost, left = leftmost (begin), parent = root
    int size;
    __declspec(noalias) void Find(RBNode** out, const int* key);   // eastl::rbtree::find (0xe39fb0)
};
struct InNode  { RBNode b; int f10; int f14; int f18; };
struct OutValue { int f14; RBTree inner; };   // an OutNode's value part (+0x14)
struct OutNode { RBNode b; int f10; int f14; RBTree inner;
    OutValue* Value() { return (OutValue*)&f14; } };
struct Iter    { struct SparseMatrix* mat; OutNode* node; int* cur; Iter() {} Iter(SparseMatrix* m, OutNode* n, int* c) : mat(m), node(n), cur(c) {} };
struct SparseMatrix {
    RBTree t;
    OutNode* Begin() { return (OutNode*)t.anchor.left; }
    OutNode* End()   { return (OutNode*)&t.anchor; }

    bool GetMinMaxUsedRowForCol(int key, int* pMin, int* pMax);     // 0x973800
    int  GetMinUsedColAndRow(int* pRow);                            // 0x973930
    int  GetMaxUsedColAndRow(int* pRow);                            // 0x973980
    int  GetCountForKey(int key);                                   // 0x9739e0
    bool IsCellUsed(int col, int row);                              // 0x973a40
    bool GetCellPtr(int col, int row, void*** out);                 // 0x973a90
    int  CountCellsInRange(int a, int b, int c, int d);             // 0x973b00
    int  GetCellsInRange(int a, int b, int c, int d, int* out);     // 0x973b90
    Iter* FindByValue(Iter* ret, int value);                        // 0x973c30
    Iter* FirstUsed(Iter* ret);                                     // 0x973cc0
    void  RowBegin(Iter* ret, int key);                             // 0x973740
    Iter* RowEnd(Iter* ret, int key);                               // 0x9737a0
};
static inline InNode* InnerLowerBound(RBTree* t, int key)
{
    InNode* pRangeEnd = (InNode*)&t->anchor;
    InNode* pCurrent = (InNode*)t->anchor.parent;
    while (pCurrent) {
        if (!(pCurrent->f10 < key)) { pRangeEnd = pCurrent; pCurrent = (InNode*)pCurrent->b.left; }
        else                        pCurrent = (InNode*)pCurrent->b.right;
    }
    return pRangeEnd;
}
static inline InNode* InnerFind(RBTree* t, int key)
{
    InNode* it = InnerLowerBound(t, key);
    return (it == (InNode*)&t->anchor || key < it->f10) ? (InNode*)&t->anchor : it;
}
struct Msg { int a, b; unsigned id; int tmp; int c, d; int* pCur; };
struct WinGrid {
    void DoArrowKey(int vk, bool bExtend);             // 0x972e90
    void DoCellWindowMove(int* msg);                   // 0x973330
    bool SetScrollBarDrawableVertical(void* p);        // 0x973390
    bool SetScrollBarDrawableHorizontal(void* p);      // 0x973410
    bool AddScrollBar(bool vert, bool horz);           // 0x973490
    __forceinline void RemoveScrollBar(bool a, bool b);              // 0x972600
    __forceinline void SetScrollBarValues();                         // 0x9726c0
};
struct ListHead {
    __forceinline void Clear();                                      // 0x972d30 (eastl::list<CellCoordinates>::clear)
};
static inline void* AsDrawable(void* d) { return d ? VCALL1(void*, d, 0xc, 0x6ec581fd) : 0; }
void* __cdecl FUN_009839b0(int orientation, int a, int w, int h);   // 0x9839b0
struct AutoRefCount { void* p; void Assign(void* v); };                         // 0xb5f950
void* __cdecl FUN_00972db0(VObj* const& ref);                        // 0x972db0
struct RBIter { RBNode* mpNode; void Inc() { mpNode = RBTreeIncrement(mpNode); } };
struct ColIterA { SparseMatrix* mat; RBIter out; int* cur; ColIterA& operator++(); };
struct ColIterB { SparseMatrix* mat; RBIter out; RBIter in;  ColIterB& operator++(); };
struct CellCoord { int col, row; CellCoord(const CellCoord& o) : col(o.col), row(o.row) {} };
struct ListNode { ListNode* next; ListNode* prev; CellCoord value; };
inline void* operator new(size_t, void* p) { return p; }
struct ListIter {
    ListNode* mpNode;
    ListIter& operator++() { mpNode = mpNode->next; return *this; }
    bool operator!=(const ListIter& o) const { return mpNode != o.mpNode; }
};
static inline ListIter ListErase1(ListIter position)
{
    ++position;
    ListNode* n = position.mpNode->prev;
    n->prev->next = n->next;
    n->next->prev = n->prev;
    operator delete[](n);
    return position;
}
static inline void DoInsertValue(ListNode* pos, const CellCoord& v)
{
    ListNode* n = (ListNode*)operator new[](0x10, "EASTL", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    ::new (&n->value) CellCoord(v);
    n->next = pos;
    n->prev = pos->prev;
    pos->prev->next = n;
    pos->prev = n;
}
// ---- items of slice s00972e30 end

// ---- items of slice s00977e50 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct VObj_s0097_7e50 {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual void pad4();
    virtual void pad5();
    virtual void pad6();
    virtual void pad7();
    virtual void pad8();
    virtual void pad9();
    virtual void pad10();
    virtual void pad11();
    virtual void pad12();
    virtual void pad13();
    virtual void pad14();
    virtual void pad15();
    virtual void pad16();
    virtual void pad17();
    virtual void pad18();
    virtual void pad19();
    virtual void pad20();
    virtual void pad21();
    virtual void pad22();
    virtual void pad23();
    virtual void pad24();
    virtual void pad25();
    virtual void pad26();
    virtual void pad27();
    virtual void pad28();
    virtual void pad29();
    virtual void pad30();
    virtual void s0x7c(int, int);
    virtual void pad32();
    virtual void pad33();
    virtual void pad34();
    virtual void pad35();
    virtual void s0x90();
    virtual void pad37();
    virtual void pad38();
    virtual void pad39();
    virtual void pad40();
    virtual void pad41();
    virtual void pad42();
    virtual void pad43();
    virtual void pad44();
    virtual void pad45();
    virtual void pad46();
    virtual void pad47();
    virtual void pad48();
    virtual void pad49();
    virtual void pad50();
    virtual void pad51();
    virtual void pad52();
    virtual bool s0xd4(int, int);
    virtual void pad54();
    virtual void pad55();
    virtual void pad56();
    virtual void pad57();
    virtual void pad58();
    virtual void pad59();
    virtual void pad60();
    virtual void pad61();
    virtual void pad62();
    virtual void pad63();
    virtual void pad64();
    virtual void pad65();
    virtual void pad66();
    virtual void pad67();
    virtual void pad68();
    virtual void pad69();
};
#define VCALL0_s0097_7e50(R, p, off)          (((VObj_s0097_7e50*)(p))->s##off())
#define VCALL2_s0097_7e50(R, p, off, a, b)    (((VObj_s0097_7e50*)(p))->s##off(a, b))
void* operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
#define NEW_G(T) new ("UTFWin/Grid", 0, 0, 0, 0) T
#define NEW_G2(T, a) new ("UTFWin/Grid", 0, 0, 0, 0) T(a)
struct Iter_s0097_7e50 { void* mat; int* node; RBNode* cur; };
struct RBTree_s0097_7e50 { int alloc; RBNode anchor; int size; };
struct KeyNode { RBNode b; int f10; };                       // node whose int key sits at +0x10
struct CellFormat {
    uint32_t nTextStyle;
    uint32_t nColor[8];
    uint8_t  nWrapping, nHAlignment, nVAlignment, pad;
    uint32_t nBorder;
    uint32_t nBorderColor;
    CellFormat()                                     // 0x970190
        : nTextStyle(0), nWrapping(0xff), nHAlignment(0), nVAlignment(0), nBorder(0), nBorderColor(0)
    {
        nColor[0] = 0; nColor[1] = 0; nColor[2] = 0; nColor[3] = 0;
        nColor[6] = 0; nColor[7] = 0; nColor[4] = 0; nColor[5] = 0;
    }
};
struct CellFormatExtra : CellFormat {
    float nSizeDefault;
    float nSizeCachedActual;
    CellFormatExtra() : nSizeDefault(-1.0f), nSizeCachedActual(-1.0f) {}     // 0x9701c0
    CellFormatExtra(const CellFormat& f);                                    // 0x970210
};
struct CellData {
    int nCellType, nColumn, nRow;
    void* pCellData;
    CellFormat* pCellFormat;
    void* pExtraData;
    unsigned nCellFlags;
    CellData() {
        nCellType = 0; nColumn = 0; nRow = 0; pCellData = 0; pCellFormat = 0; pExtraData = 0; nCellFlags = 0;
    }
    CellData(void* extra) {
        nCellType = 0; nColumn = 0; nRow = 0; pCellData = 0; pCellFormat = 0; nCellFlags = 0; pExtraData = extra;
    }
};
struct ColIterA_s0097_7e50 {  // 0x973640
    void* mat;
    int* node;
    int* cur;
    ColIterA_s0097_7e50& operator++();
};
struct SparseMatrixFmt {          // SparseMatrix<CellFormatExtra>
    int pad[12];
    __forceinline void RowBegin(Iter_s0097_7e50* ret, int key) { ((::SparseMatrix*)this)->RowBegin((Iter*)ret, key); }                                          // 0x973740
    __forceinline void RowEnd(Iter_s0097_7e50* ret, int key) { ((::SparseMatrix*)this)->RowEnd((Iter*)ret, key); }                                            // 0x9737a0
    __forceinline ColIterA_s0097_7e50* FindByValue(ColIterA_s0097_7e50* ret, int value) { return (ColIterA_s0097_7e50*)((::SparseMatrix*)this)->FindByValue((Iter*)ret, value); }                            // 0x973c30
    __forceinline bool GetCellPtr(int a, int b, CellFormatExtra** out) { return ((::SparseMatrix*)this)->GetCellPtr(a, b, (void***)out); }                       // 0x973a90
    __forceinline bool Set(int a, int b, const CellFormatExtra* v, int flag);                 // 0x976dd0
};
struct SparseMatrixCells {        // SparseMatrix<CellData*>
    int pad[12];
    CellData** FindCell(int col, int row) { CellData** ppFound = 0; if (GetCellPtr(col, row, &ppFound)) return ppFound; return 0; }
    __forceinline bool GetCellPtr(int col, int row, CellData*** out) { return ((::SparseMatrix*)this)->GetCellPtr(col, row, (void***)out); }                         // 0x973a90
    __forceinline void Set(int col, int row, CellData* const* v, int flag);                   // 0x976f90
    __forceinline void InsertCell(int col, int row, void** cell, int flag);                   // 0x976f90, untyped cell
};
static inline KeyNode* LowerBoundKey(RBTree_s0097_7e50* t, int key)
{
    KeyNode* pRangeEnd = (KeyNode*)&t->anchor;
    KeyNode* pCurrent = (KeyNode*)t->anchor.parent;
    while (pCurrent) {
        if (!(pCurrent->f10 < key)) { pRangeEnd = pCurrent; pCurrent = (KeyNode*)pCurrent->b.left; }
        else                        pCurrent = (KeyNode*)pCurrent->b.right;
    }
    return pRangeEnd;
}
static inline KeyNode* FindKey(RBTree_s0097_7e50* t, int key)
{
    KeyNode* it = LowerBoundKey(t, key);
    return (it == (KeyNode*)&t->anchor || key < it->f10) ? (KeyNode*)&t->anchor : it;
}
struct FmtOuter { RBNode b; int f10; int pad14; RBTree_s0097_7e50 inner; };
struct FmtInner { RBNode b; int f10; int pad14; CellFormatExtra v; };
// eastl::list<CellCoordinates> of selected cells: circular, the anchor is the list itself.
struct SelectionNode { SelectionNode* mpNext; SelectionNode* mpPrev; int mnColumn; int mnRow; };
struct SelectionList {
    SelectionNode* mpNext;
    SelectionNode* mpPrev;
    SelectionNode* begin() { return mpNext; }
    SelectionNode* end() { return (SelectionNode*)this; }
};
struct WinGridView {
    void InvalidateView() { VCALL0_s0097_7e50(void, (char*)this - 0x208, 0x90); }             // window 0x90
    void* vptr;                                  // +0
    uint32_t pad04;
    bool mbDirty;                                // +0x08
    char pad09[0x9c - 0x09];
    int mExtraDataType;                          // +0x9c
    int mnSelectionRule;                         // +0xa0
    int mnMaxSelectionCount;                     // +0xa4
    SelectionList mSelectionList;                // +0xa8
    char padb0[0xb4 - 0xb0];
    SparseMatrixFmt   mColFormats;               // +0xb4
    SparseMatrixFmt   mRowFormats;               // +0xe4
    SparseMatrixCells mCells;                    // +0x114
    CellFormat        mDefaultFormat;            // +0x144

    bool SetRowHeight(int start, int count, float h);                        // 0x977e50
    bool SetCellFormat(int col, int row, const CellFormat* fmt);             // 0x977f90
    bool SetCellTextStyle(int col, int row, unsigned style);                 // 0x978250
    bool SetCellColors(int col, int row, int index, unsigned color);         // 0x9783f0
    bool SetCellWrapping(int col, int row, char wrapping);                   // 0x978560
    bool SetCellAlignment(int col, int row, char h, char v);                 // 0x9786c0
    bool SetCellBorder(int col, int row, unsigned border, unsigned color);   // 0x978830
    bool SetCellExtraData(int col, int row, void* extra);                    // 0x978d30

    void SetGridFlags(unsigned flags);                                       // 0x973100
    bool GetCellIsSelected(int col, int row);                                // 0x973160
    bool IsWindowACellWindow(int id, int ptr, int* o1, int* o2);             // 0x973270
};
struct WinGrid_s0097_7e50 {
    char pad000[0x264];
    int mnColumnCount;                                                       // +0x264
    int mnRowCount;                                                          // +0x268
    void SetSizeCachedActualForColumn(int start, int count, float v);        // 0x978b50
    void SetSizeCachedActualForRow(int start, int count, float v);           // 0x9789a0
};
struct WinGridReal { __forceinline void Recalculate(bool b); };                            // 0x970c50
CellFormatExtra::CellFormatExtra(const CellFormat& f) : nSizeDefault(-1.0f), nSizeCachedActual(-1.0f)
{
    static_cast<CellFormat&>(*this) = f;
}
// ---- items of slice s00977e50 end

// ---- items of slice s00978df0 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline void __cdecl RBTreeErase(RBNode* node, RBNode* anchor) { eastl::RBTreeErase((eastl::rbtree_node_base*)node, (eastl::rbtree_node_base*)anchor); }   // 0x921880
struct RBTree_s0097_8df0
{
    int alloc;
    RBNode anchor;       // right = rightmost, left = leftmost (begin), parent = root
    int size;
    void Find(RBNode** out, const int* key);     // eastl::rbtree::find (0xe39fb0)
    void DoNukeSubtree(RBNode* node);            // eastl::rbtree::DoNukeSubtree (0x9a9600, shared instance)
};
struct KeyNode_s0097_8df0 { RBNode b; int key; };
struct CellData_s0097_8df0 { int nCellType, nColumn, nRow; void* pCellData; void* pCellFormat; void* pExtraData; unsigned nCellFlags; };
struct InNode_s0097_8df0 { RBNode b; int key; int col; CellData_s0097_8df0* cell; };
struct OutNode_s0097_8df0 { RBNode b; int key; int idx; RBTree_s0097_8df0 inner; };
struct ColIter { void* mat; OutNode_s0097_8df0* out; int* cur; ColIter& operator++(); };   // 0x973640 (SparseMatrixColIterator<CellData*>::operator++)
struct SparseMatrixCells_s0097_8df0
{
    RBTree_s0097_8df0 t;
    int f18;
    int cellCount;       // +0x1c
    int pad[4];
    __forceinline ColIter* FindByValue(ColIter* ret, int column) { return (ColIter*)((::SparseMatrix*)this)->FindByValue((Iter*)ret, column); }              // 0x973c30 (all cells of one column)
    void Set(int col, int row, CellData_s0097_8df0* const* v, int flag);    // 0x976f90 (InsertCell)
};
namespace SP {
template <class T> struct SimpleVector     // eastl::vector<T, sp_vector_allocator>
{
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int mAllocator[2];
    SimpleVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~SimpleVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    __declspec(noalias) void DoInsertValue(T* position, const T& value);        // 0x4558a0 (unsigned) / 0xa80dd0 (pointers)
    void push_back(const T& value) {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
}
struct CellCoord_s0097_8df0 { int col, row; };
struct ListNode_s0097_8df0 { ListNode_s0097_8df0* next; ListNode_s0097_8df0* prev; CellCoord_s0097_8df0 value; };
struct ListHead_s0097_8df0 { ListNode_s0097_8df0* next; ListNode_s0097_8df0* prev; };
struct ListIter_s0097_8df0 { ListNode_s0097_8df0* mpNode; };
ListIter* __stdcall ListErase(ListIter* ret, ListIter first, ListIter last);
__forceinline ListIter_s0097_8df0* __stdcall ListErase(ListIter_s0097_8df0* ret, ListIter_s0097_8df0 first, ListIter_s0097_8df0 last)   // 0x973d10
{ return (ListIter_s0097_8df0*)ListErase((ListIter*)ret, *(ListIter*)&first, *(ListIter*)&last); }
void __stdcall ListInsertRange(ListNode* pos, ListIter first, ListIter last, int tag);
__forceinline void __stdcall ListInsertRange(ListNode_s0097_8df0* pos, ListIter_s0097_8df0 first, ListIter_s0097_8df0 last, int tag)   // 0x973d60
{ ListInsertRange((ListNode*)pos, *(ListIter*)&first, *(ListIter*)&last, tag); }
static __forceinline void ListPushBack(ListHead_s0097_8df0* h, const CellCoord_s0097_8df0& v)
{
    ListNode_s0097_8df0* n = (ListNode_s0097_8df0*)operator new[](0x10, "EASTL", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    ::new (&n->value) CellCoord_s0097_8df0(v);
    n->next = (ListNode_s0097_8df0*)h;
    n->prev = h->prev;
    h->prev->next = n;
    h->prev = n;
}
typedef int (__cdecl *CompareFn)(const CellData_s0097_8df0*, const CellData_s0097_8df0*);
struct CellData_s0097_3dd0; int __cdecl Comparator(CellData_s0097_3dd0*, CellData_s0097_3dd0*);                // 0x974c30
struct SortFunctor { CompareFn compare; SP::SimpleVector<CellData_s0097_8df0*>* cells; bool bAscending; };
struct EASTLAllocator;
extern "C" unsigned int FUN_00921240() throw(...);                           // 0x921240 (returns a global allocator)
void __cdecl merge_sort(unsigned* first, unsigned* last, EASTLAllocator* alloc, SortFunctor cmp);   // 0x976310
struct VisRect { int v[4]; };
struct WinGridVT
{
    virtual void pad00(); virtual void pad01(); virtual void pad02(); virtual void pad03(); virtual void pad04();
    virtual void pad05(); virtual void pad06(); virtual void pad07(); virtual void pad08(); virtual void pad09();
    virtual void pad10(); virtual void pad11(); virtual void pad12(); virtual void pad13(); virtual void pad14();
    virtual void pad15(); virtual void pad16(); virtual void pad17(); virtual void pad18(); virtual void pad19();
    virtual void pad20(); virtual void pad21(); virtual void pad22(); virtual void pad23(); virtual void pad24();
    virtual void pad25(); virtual void pad26(); virtual void pad27(); virtual void pad28(); virtual void pad29();
    virtual void pad30(); virtual void pad31(); virtual void pad32(); virtual void pad33(); virtual void pad34();
    virtual void pad35(); virtual void pad36(); virtual void pad37(); virtual void pad38(); virtual void pad39();
    virtual void pad40(); virtual void pad41(); virtual void pad42(); virtual void pad43(); virtual void pad44();
    virtual void pad45(); virtual void pad46(); virtual void pad47(); virtual void pad48();
    virtual void GetVisibleRange(int* rect);                    // 0xc4
};
struct WinGridWindowVT
{
    virtual void pad00(); virtual void pad01(); virtual void pad02(); virtual void pad03(); virtual void pad04();
    virtual void pad05(); virtual void pad06(); virtual void pad07(); virtual void pad08(); virtual void pad09();
    virtual void pad10(); virtual void pad11(); virtual void pad12(); virtual void pad13(); virtual void pad14();
    virtual void pad15(); virtual void pad16(); virtual void pad17(); virtual void pad18(); virtual void pad19();
    virtual void pad20(); virtual void pad21(); virtual void pad22(); virtual void pad23(); virtual void pad24();
    virtual void pad25(); virtual void pad26(); virtual void pad27(); virtual void pad28(); virtual void pad29();
    virtual void pad30();
    virtual void Invalidate(int what, int flag);                // 0x7c
};
struct WinGrid_s0097_8df0 { __forceinline void SetSizeCachedActualForRow(int start, int count, float v) { ((::WinGrid_s0097_7e50*)this)->SetSizeCachedActualForRow(start, count, v); } };   // 0x9789a0
struct WinGridView_s0097_8df0 : WinGridVT
{
    char pad04[0xa8 - 4];
    ListHead_s0097_8df0 mSelection;                  // +0xa8
    char pad_b0[0x114 - 0xb0];
    SparseMatrixCells_s0097_8df0 mCells;             // +0x114

    void SortRowsByColumn(int nColumn, int nDescending, bool bAllColumns, CompareFn pfnCompare);   // 0x978df0
    void SortColumnsByRow(int nRow, int nDescending, bool bAllRows, CompareFn pfnCompare);         // 0x979440
};
// ---- items of slice s00978df0 end

// ---- items of slice s0097a130 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyWStr[2];   // 0x01667bac
struct Rect { float x1, y1, x2, y2; };
struct CellFormat_s0097_a130 {
    uint32_t nTextStyle;
    uint32_t nColor[8];
    uint8_t  nWrapping, nHAlignment, nVAlignment, pad;
    uint32_t nBorder;
    uint32_t nBorderColor;
    CellFormat_s0097_a130()
        : nTextStyle(0), nWrapping(0xff), nHAlignment(0), nVAlignment(0), nBorder(0), nBorderColor(0)
    {
        nColor[0] = 0;
        nColor[1] = 0;
        nColor[2] = 0;
        nColor[3] = 0;
        nColor[6] = 0;
        nColor[7] = 0;
        nColor[4] = 0;
        nColor[5] = 0;
    }
};
struct Renderer2D {
    virtual void s0();
    virtual void SetColor(unsigned int c);
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void DrawRect(float x1,float y1,float x2,float y2,float t);
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void FillRect(float x1,float y1,float x2,float y2);
};
struct IWinGridView {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void GetClipRect(Rect* out);
    virtual void GetGridRect(Rect* out);
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual bool TestFlag(unsigned int f);
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual bool IsCellHighlighted(int col,int row);
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void GetVisibleRange(int* out);
    virtual void GetCellRange(int* out);
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual float GetColumnsExtent(int start,int count);
    virtual float GetRowsExtent(int start,int count);
    virtual void GetColumnHeaderRect(int col,Rect* out);
    virtual void GetRowHeaderRect(int row,Rect* out);
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void GetCellFormat(int col,int row,CellFormat_s0097_a130* out);
};
struct RenderContext {
    Renderer2D* Begin2D(int a);   // 0x0095bc10
};
void __cdecl EASTLFree(void* p);   // 0x00f47380 EASTL_allocator_deallocate
struct WString {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; int mAlloc;
    WString() { mpBegin = gEmptyWStr; mpEnd = gEmptyWStr; mpCapacity = gEmptyWStr + 1; }
    ~WString() { if ((mpCapacity - mpBegin) > 1 && mpBegin) EASTLFree(mpBegin); }   // inlined into the atexit thunk 0x013c1330
};
// 0x0041e050 is eastl::basic_string<wchar_t, eastl::allocator>::sprintf (declared in eastl/string.h)
struct HNode { uint32_t key; WString value; HNode* next; };
struct HeadingMap {
    uint32_t pad[5];
    HNode**  mpBuckets;
    uint32_t mnBuckets;
    uint32_t pad2[1];
};
// eastl::hash_map<uint32_t, WString>::iterator, find and end
struct HeadingIterator {
    HNode*  mpNode;
    HNode** mpBucket;
    HeadingIterator(HNode* pNode, HNode** ppBucket) : mpNode(pNode), mpBucket(ppBucket) {}
    HeadingIterator(HNode** ppBucket) : mpNode(*ppBucket), mpBucket(ppBucket) {}
    HeadingIterator(const HeadingIterator& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
    bool operator==(const HeadingIterator& o) const { return mpNode == o.mpNode; }
    HNode* operator->() const { return mpNode; }
};
static __forceinline HNode* FindHeadingNode(HNode* pNode, const uint32_t& key)
{
    for (; pNode; pNode = pNode->next)
        if (key == pNode->key)
            return pNode;
    return 0;
}
static __forceinline HeadingIterator HeadingsEnd(HeadingMap& map) { return HeadingIterator(map.mpBuckets + map.mnBuckets); }
static __forceinline HeadingIterator FindHeading(HeadingMap& map, const uint32_t& key)
{
    const uint32_t n = key % map.mnBuckets;
    HNode* const pNode = FindHeadingNode(map.mpBuckets[n], key);
    return pNode ? HeadingIterator(pNode, map.mpBuckets + n) : HeadingIterator(map.mpBuckets + map.mnBuckets);
}
// eastl::map from an int key, as the sparse cell matrix uses it for its rows and for the cells of a row.
template <class Value> struct IntMapNode {
    IntMapNode* mpRight;
    IntMapNode* mpLeft;
    IntMapNode* mpParent;
    int         mColor;
    int         mKey;
    int         mAlign;
    Value       mValue;
};
template <class Value> struct IntMap {
    typedef IntMapNode<Value> Node;
    struct iterator {
        Node* mpNode;
        iterator(Node* pNode) : mpNode(pNode) {}
        bool operator==(const iterator& o) const { return mpNode == o.mpNode; }
        bool operator!=(const iterator& o) const { return mpNode != o.mpNode; }
        Node* operator->() const { return mpNode; }
    };
    int   mnCompare;
    Node* mpAnchorRight;
    Node* mpAnchorLeft;
    Node* mpAnchorParent;
    char  mColor;
    int   mnSize;
    int   mAllocator;
    Node* Anchor() { return (Node*)&mpAnchorRight; }
    iterator end() { return iterator(Anchor()); }
    iterator lower_bound(const int& key)
    {
        Node* pCurrent = mpAnchorParent;
        Node* pRangeEnd = Anchor();
        while (pCurrent) {
            if (!(pCurrent->mKey < key)) {
                pRangeEnd = pCurrent;
                pCurrent = pCurrent->mpLeft;
            } else
                pCurrent = pCurrent->mpRight;
        }
        return iterator(pRangeEnd);
    }
    iterator find(const int& key)
    {
        Node* pCurrent = mpAnchorParent;
        Node* pRangeEnd = Anchor();
        while (pCurrent) {
            if (!(pCurrent->mKey < key)) {
                pRangeEnd = pCurrent;
                pCurrent = pCurrent->mpLeft;
            } else
                pCurrent = pCurrent->mpRight;
        }
        if (pRangeEnd != Anchor() && !(key < pRangeEnd->mKey))
            return iterator(pRangeEnd);
        return iterator(Anchor());
    }
};
typedef IntMap<IntMap<void*> > CellMatrix;
// The cells of a row, or none.
static __forceinline CellMatrix::Node* FindCellRow(CellMatrix& m, int row)
{
    CellMatrix::iterator it = m.lower_bound(row);
    if (it == m.end() || row < it->mKey)
        return 0;
    return it.mpNode;
}
struct CellDrawArgs {
    IWinGridView* grid;
    int   col;
    int   row;
    Rect* cellRect;
    Rect* clipRect;
    Rect* gridRect;
    RenderContext* rc;
    CellFormat_s0097_a130* fmt;
    void* cellData;
    bool  highlighted;
    bool  mouseOver;
    bool  flag;
};
static void IntersectRect(const Rect& a, const Rect& b, Rect& out) {
    if (a.x1 >= b.x2 || b.x1 >= a.x2 || a.y1 >= b.y2 || b.y1 >= a.y2) {
        out.y2 = 0.0f; out.y1 = 0.0f; out.x2 = 0.0f; out.x1 = 0.0f;
        return;
    }
    out.x1 = (b.x1 > a.x1) ? b.x1 : a.x1;
    out.y1 = (b.y1 > a.y1) ? b.y1 : a.y1;
    out.x2 = (a.x2 > b.x2) ? b.x2 : a.x2;
    out.y2 = (a.y2 > b.y2) ? b.y2 : a.y2;
}
struct WinGridWindow_s0097_a130 {
    virtual ~WinGridWindow_s0097_a130();
    char     pad0[0x28];
    uint32_t mWinFlags;                 // +0x2c
    char     pad1[0x88 - 0x30];
    Rect     mArea;                     // +0x88
    char     pad2[0x20c - 0x98];
};
struct WinGrid_s0097_a130 : WinGridWindow_s0097_a130, IWinGridView {
    uint32_t mGridFlags;                // +0x210
    char     pad3[0x254 - 0x214];
    int      mnFirstVisibleColumn;      // +0x254
    int      mnFirstVisibleRow;         // +0x258
    float    mfVisibleColumnCount;      // +0x25c
    float    mfVisibleRowCount;         // +0x260
    int      mnColumnCount;             // +0x264
    int      mnRowCount;                // +0x268
    uint32_t pad4;                      // +0x26c
    uint32_t pad5;                      // +0x270
    uint32_t mnOutlineColor;            // +0x274
    uint32_t mnColumnGridColor;         // +0x278
    uint32_t mnRowGridColor;            // +0x27c
    float    mnColumnGridThickness;     // +0x280
    float    mnRowGridThickness;        // +0x284
    char     pad6[0x2ac - 0x288];
    int      mExtraDataType;            // +0x2ac
    char     pad7[0x320 - 0x2b0];
    CellMatrix mCellDataRows;           // +0x320
    char     pad8[0x3a8 - (0x320 + sizeof(CellMatrix))];
    int      mHitType;                  // +0x3a8
    int      mHitColumn;                // +0x3ac
    int      mHitRow;                   // +0x3b0
    char     pad9[0x404 - 0x3b4];
    HeadingMap mColumnHeadings;         // +0x404
    HeadingMap mRowHeadings;            // +0x424
    char     pad10[0x454 - 0x444];
    CellFormat_s0097_a130 mDefaultHeadingFormatting; // +0x454

    // Highlights the hovered cell, column or row, by the selection mode.
    __forceinline bool IsMouseOver(int col, int row) const
    {
        if (mHitType == 5) {
            if (mExtraDataType == 0) {
                if (col == mHitColumn)
                    return true;
            } else if (mExtraDataType == 1) {
                if (row == mHitRow)
                    return true;
            } else if (col == mHitColumn && row == mHitRow)
                return true;
        }
        return false;
    }
    __forceinline float GetColumnWidthInternal(int col);   // 0x00979db0
    __forceinline float GetRowHeightInternal(int row);     // 0x00979f10
    __forceinline void DrawCellBackground(CellDrawArgs* a);   // 0x00971490
    __forceinline void DrawCell(CellDrawArgs* a);         // 0x00971600
    __forceinline void DrawText(WString* s, Rect* r, CellDrawArgs* a);   // 0x00971250
    bool  OnRebuild(RenderContext* rc);  // 0x0097a130 (WinGrid::OnRebuild)
};
// ---- items of slice s0097a130 end

// ---- items of slice s0097cea0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// 0x00f473a0 is the six-argument operator new[] (declared in EA/Allocator/GlobalOperators.h)
struct WinGridBase { __forceinline void RefreshImpl(); };   // 0x97bc80, thiscall
struct WinGridRefreshThunk { void Refresh(); };
namespace Gr {
#define GVT(o, i) ((*(void***)(o))[i])
}
namespace Gr {
struct CellData_s0097_cea0 {                        // 0x1c bytes, allocated "UTFWin/Grid"
    int mType;                           // +0
    int mCol, mRow;                      // +4, +8
    void* mpWindow;                      // +0xc
    int pad10, pad14;
    unsigned mFlags;                     // +0x18
};
}
namespace Gr {
struct SparseMatrix_s0097_cea0 {                    // SparseMatrix<CellData*> at IWinGrid+0x114
    __forceinline int GetMaxUsedColAndRow(int* pOut) { return ((::SparseMatrix*)this)->GetMaxUsedColAndRow(pOut); }                              // 0x973980, ret 4
    __forceinline bool GetMinMaxUsedColForRow(int row, int* pMin, int* pMax);      // 0x975350, ret 0xc
    __forceinline bool GetMinMaxUsedRowForCol(int col, int* pMin, int* pMax) { return ((::SparseMatrix*)this)->GetMinMaxUsedRowForCol(col, pMin, pMax); }      // 0x973800, ret 0xc
    void InsertCell(int col, int row, CellData_s0097_cea0** ppCell, int flag);  // 0x976f90, ret 0x10
};
}
namespace Gr {
struct WinGridMain {                     // the full WinGrid object (IWinGrid subobject - 0x20c)
    __forceinline void SetupCell(int col, int row, int one, int flag);             // 0x97bfb0, ret 0x10
    __forceinline void InitCellWindow(int col, int row, void* w, bool b1, bool b2); // 0x975ea0, ret 0x14
};
}
namespace Gr {
struct WinGridIface {                    // IWinGrid subobject
    void* vtbl;                          // +0
    char  pad4[4];
    bool  mbDirty;                       // +8
    char  pad9[0x7c - 9];
    int   mLastCol;                      // +0x7c
    int   mLastRow;                      // +0x80
    char  pad84[0x114 - 0x84];
    SparseMatrix_s0097_cea0 mCells;                 // +0x114
    bool SetCellWindow(int col, int row, void* w, bool b1, bool b2, int flag);
};
}
namespace EA {
namespace UTFWinControls {
struct RectF {
    float left, top, right, bottom;
    RectF() {}
};
}
}
// ---- items of slice s0097cea0 end

// ---- items of slice s00970570 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV_s0097_0570(n) virtual void pv##n()
namespace EA {
namespace UTFWinControls {
struct CRect {
    int left, top, right, bottom;
    void NormalizeRect();
};
}
}
namespace EA {
namespace UTFWinControls {
struct IWindow_s0097_0570 {
PV_s0097_0570(0);
PV_s0097_0570(1);
PV_s0097_0570(2);
PV_s0097_0570(3);
PV_s0097_0570(4);
PV_s0097_0570(5);
PV_s0097_0570(6);
PV_s0097_0570(7);
PV_s0097_0570(8);
PV_s0097_0570(9);
PV_s0097_0570(10);
PV_s0097_0570(11);
PV_s0097_0570(12);
PV_s0097_0570(13);
PV_s0097_0570(14);
PV_s0097_0570(15);
PV_s0097_0570(16);
PV_s0097_0570(17);
PV_s0097_0570(18);
PV_s0097_0570(19);
PV_s0097_0570(20);
PV_s0097_0570(21);
PV_s0097_0570(22);
PV_s0097_0570(23);
PV_s0097_0570(24);
PV_s0097_0570(25);
PV_s0097_0570(26);
PV_s0097_0570(27);
PV_s0097_0570(28);
PV_s0097_0570(29);
    PV_s0097_0570(30);
    virtual void SetFlag(unsigned flag, int value);        // +0x7c  slot 31
PV_s0097_0570(32);
PV_s0097_0570(33);
PV_s0097_0570(34);
PV_s0097_0570(35);
    virtual void Invalidate();                             // +0x90  slot 36
};
}
}
namespace EA {
namespace UTFWinControls {
struct Win_s0097_0570 {
PV_s0097_0570(0);
PV_s0097_0570(1);
PV_s0097_0570(2);
PV_s0097_0570(3);
PV_s0097_0570(4);
PV_s0097_0570(5);
PV_s0097_0570(6);
PV_s0097_0570(7);
PV_s0097_0570(8);
PV_s0097_0570(9);
    virtual void SerUpdate();                              // 0x009614a0
    virtual bool DoMessage(int* pMsg);                     // 0x00950bb0
};
}
}
namespace EA {
namespace UTFWinControls {
struct IDrawableRect {
PV_s0097_0570(0);
PV_s0097_0570(1);
PV_s0097_0570(2);
PV_s0097_0570(3);
PV_s0097_0570(4);
PV_s0097_0570(5);
PV_s0097_0570(6);
PV_s0097_0570(7);
PV_s0097_0570(8);
PV_s0097_0570(9);
PV_s0097_0570(10);
PV_s0097_0570(11);
PV_s0097_0570(12);
PV_s0097_0570(13);
    virtual RectF* GetArea();                              // +0x38  slot 14
};
}
}
namespace EA {
namespace UTFWinControls {
struct IScrollBar {
PV_s0097_0570(0);
PV_s0097_0570(1);
PV_s0097_0570(2);
PV_s0097_0570(3);
    virtual IDrawableRect* GetContent();                   // +0x10  slot 4
};
}
}
namespace EA {
namespace UTFWinControls {
struct ICellData { PV_s0097_0570(0); PV_s0097_0570(1); PV_s0097_0570(2); virtual void* GetValue(int id); };
}
}
namespace EA {
namespace UTFWinControls {
struct IUserData { PV_s0097_0570(0); PV_s0097_0570(1); PV_s0097_0570(2); virtual void* GetValue(int id); };
}
}
namespace EA {
namespace UTFWinControls {
struct DropShadowDescriptor_s0097_0570 {
    int mMode1;                                            // +0x00
    int mMode2;                                            // +0x04
    void SetMode1(int mode);                               // 0x00830280
    void SetMode2(int mode);                               // 0x00830150
};
}
}
namespace EA {
namespace UTFWinControls {
class WinGrid_s0097_0570;
}
}
namespace EA {
namespace UTFWinControls {
class IWinGrid_s0097_0570 { public:
    // --- 135-slot vtable; only the slots exercised by this slice are named ---
PV_s0097_0570(0);
PV_s0097_0570(1);
PV_s0097_0570(2);
PV_s0097_0570(3);
PV_s0097_0570(4);
PV_s0097_0570(5);
PV_s0097_0570(6);
    virtual bool GetGridArea(RectF* pOut);                        // +0x01c  slot 7
PV_s0097_0570(8);
PV_s0097_0570(9);
PV_s0097_0570(10);
    virtual void SetGridFlag(unsigned flag, int value);           // +0x02c  slot 11
PV_s0097_0570(12);
PV_s0097_0570(13);
PV_s0097_0570(14);
PV_s0097_0570(15);
PV_s0097_0570(16);
PV_s0097_0570(17);
PV_s0097_0570(18);
PV_s0097_0570(19);
PV_s0097_0570(20);
PV_s0097_0570(21);
PV_s0097_0570(22);
PV_s0097_0570(23);
PV_s0097_0570(24);
PV_s0097_0570(25);
PV_s0097_0570(26);
PV_s0097_0570(27);
PV_s0097_0570(28);
PV_s0097_0570(29);
    virtual bool ScrollCellsVertically(int nCells);               // +0x078  slot 30
    virtual bool ScrollCellsHorizontally(int nCells);             // +0x07c  slot 31
    virtual bool ScrollPagesVertically(int nPages);                // +0x080  slot 32
    virtual bool ScrollPagesHorizontally(int nPages);              // +0x084  slot 33
    virtual void ScrollToColumn(int col);                         // +0x088  slot 34
    virtual void ScrollToRow(int row);                            // +0x08c  slot 35
PV_s0097_0570(36);
PV_s0097_0570(37);
PV_s0097_0570(38);
PV_s0097_0570(39);
PV_s0097_0570(40);
PV_s0097_0570(41);
PV_s0097_0570(42);
PV_s0097_0570(43);
PV_s0097_0570(44);
    virtual void ClearSelection();                                // +0x0b4  slot 45
PV_s0097_0570(46);
PV_s0097_0570(47);
PV_s0097_0570(48);
PV_s0097_0570(49);
PV_s0097_0570(50);
    virtual bool IsColumnWithinBounds(int col);                   // +0x0cc  slot 51
    virtual bool IsRowWithinBounds(int row);                      // +0x0d0  slot 52
    virtual bool IsCellWithinBounds(int col, int row);            // +0x0d4  slot 53
PV_s0097_0570(54);
PV_s0097_0570(55);
PV_s0097_0570(56);
PV_s0097_0570(57);
PV_s0097_0570(58);
PV_s0097_0570(59);
PV_s0097_0570(60);
PV_s0097_0570(61);
PV_s0097_0570(62);
PV_s0097_0570(63);
PV_s0097_0570(64);
PV_s0097_0570(65);
PV_s0097_0570(66);
PV_s0097_0570(67);
PV_s0097_0570(68);
PV_s0097_0570(69);
PV_s0097_0570(70);
PV_s0097_0570(71);
PV_s0097_0570(72);
PV_s0097_0570(73);
PV_s0097_0570(74);
PV_s0097_0570(75);
PV_s0097_0570(76);
PV_s0097_0570(77);
PV_s0097_0570(78);
PV_s0097_0570(79);
    virtual char GetColCellFormatExtra(int col, void* pOut);      // +0x140  slot 80 0x00974860
    virtual char GetRowCellFormatExtra(int row, void* pOut);      // +0x144  slot 81 0x009748f0
PV_s0097_0570(82);
PV_s0097_0570(83);
PV_s0097_0570(84);
PV_s0097_0570(85);
PV_s0097_0570(86);
PV_s0097_0570(87);
PV_s0097_0570(88);
PV_s0097_0570(89);
PV_s0097_0570(90);
PV_s0097_0570(91);
PV_s0097_0570(92);
PV_s0097_0570(93);
PV_s0097_0570(94);
PV_s0097_0570(95);
PV_s0097_0570(96);
PV_s0097_0570(97);
PV_s0097_0570(98);
PV_s0097_0570(99);
PV_s0097_0570(100);
PV_s0097_0570(101);
PV_s0097_0570(102);
PV_s0097_0570(103);
PV_s0097_0570(104);
PV_s0097_0570(105);
PV_s0097_0570(106);
PV_s0097_0570(107);
PV_s0097_0570(108);
PV_s0097_0570(109);
PV_s0097_0570(110);
PV_s0097_0570(111);
    virtual void SetCellExtraData(int col, int row, void* pData); // +0x1c0  slot 112
    virtual void* GetCellExtraData(int col, int row);             // +0x1c4  slot 113 0x00974bf0

    // --- data ---
    unsigned mGridFlags;                   // +0x004
    char     mbRecalculateAllNeeded;       // +0x008
    char     _pad009[3];                   // +0x009
    int      mnRecalculationPauseCount;    // +0x00c
    RectF    mGutter;                      // +0x010
    RectF    mCellGutter;                  // +0x020
    float    mColumnHeadingHeight;         // +0x030
    float    mRowHeadingWidth;             // +0x034
    float    mUnknown038[4];               // +0x038
    int      mnFirstVisibleColumn;         // +0x048
    int      mnFirstVisibleRow;            // +0x04c
    float    mVisibleColumnCount;          // +0x050
    float    mVisibleRowCount;             // +0x054
    int      mnColumnCount;                // +0x058
    int      mnRowCount;                   // +0x05c
    float    mDefaultColumnWidth;          // +0x060
    float    mDefaultRowHeight;            // +0x064
    int      mOutlineColor;                // +0x068
    int      mColumnGridColor;             // +0x06c
    int      mRowGridColor;                // +0x070
    int      mUnknown074;                  // +0x074
    int      mUnknown078;                  // +0x078
    int      mnMostRecentlyAddedColumn;    // +0x07c
    int      mnMostRecentlyAddedRow;       // +0x080
    int      mUnknown084;                  // +0x084
    char     mStopwatch[0x14];             // +0x088
    int      mExtraDataType;               // +0x09c
    int      mnSelectionRule;              // +0x0a0
    int      mnMaxSelectionCount;          // +0x0a4
    char     _pad0a8[0x144 - 0x0a8];       // +0x0a8
    int      mDefaultTextStyle;            // +0x144
    int      mDefaultTextColor[8];         // +0x148
    char     _pad168[0x19c - 0x168];       // +0x168
    int      mUnknown19c;                  // +0x19c
    char     _pad1a0[0x1e8 - 0x1a0];       // +0x1a0
    void*    mpExtraData;                  // +0x1e8
    IScrollBar* mpScrollBarVertical;       // +0x1ec
    IScrollBar* mpScrollBarHorizontal;     // +0x1f0
    char     _pad1f4[0x1fc - 0x1f4];       // +0x1f4
    int      mSoundIDs[3];                 // +0x1fc

    // --- methods (plain members here; their vtable slots are not needed by this slice) ---
    bool  GetDefaultTextStyle(int* pOut);
    bool  SetDefaultTextColor(int color, unsigned index);
    bool  GetDefaultTextColor(int* pOut, unsigned index);
    bool  GetGutters(float* a, float* b, float* c, float* d);
    bool  GetCellGutters(float* a, float* b, float* c, float* d);
    void  SetOutlineUse(int iUse, int iColor);
    int   PauseRecalculations(bool bPause);
    void  ScrollToCell(int col, int row);
    bool  GetSelectionRules(int* pRule, int* pMaxCount);
    bool  SetSelectionRules(int rule, int maxCount);
    void  EnableFixedRanges(bool bColumns, bool bRows);
    bool  GetCellLimits(int* pCol, int* pRow);
    bool  GetCellVisibleRange(int* pOut);
    bool  GetMostRecentlyAddedCell(int* pCol, int* pRow);
    bool  SetGridColors(int colColor, int rowColor);
    void  GetGridColors(int* pCol, int* pRow);
    bool  EnableHeadings(int bColumnHeadings, int bRowHeadings);
    bool  GetHeadingSizes(float* pColHeight, float* pRowWidth);
    bool  IsCellVisible(int col, int row);
    bool  GetFirstVisibleCell(int* pCol, int* pRow);
    bool  GetVisibleColumnAndRowCount(float* pCols, float* pRows);
    bool  GetColRowCellFormatExtra(int col, int row, void* pOut);
    bool  SetExtraData(void* pData);
    void* GetCellExtraDataObject(int col, int row, int id);
    bool  SetCellExtraDataObject(int col, int row, void* pData);
    void* GetExtraDataObject(int id);
    bool  SetExtraDataObject(void* pData);
    bool  SetSoundID(int index, int soundID);
    bool  GetCellArea(RectF* pOut);
};
}
}
namespace EA {
namespace UTFWinControls {
class WinGrid_s0097_0570 : public Win_s0097_0570, public IWindow_s0097_0570 { public:
    char _pad008[0x88 - 0x08];                        // +0x008
    RectF mArea;                                      // +0x088
    char _pad098[0x20c - 0x098];                      // +0x098
    IWinGrid_s0097_0570 mGrid;                                   // +0x20c
    char _padGrid[0xa64 - 0x20c - sizeof(IWinGrid_s0097_0570)];  // after mGrid
    DropShadowDescriptor_s0097_0570 mDropShadow;                 // +0xa64

    bool OnFocusChange(int iReason, IWindow_s0097_0570* pWindow);  // 0x00970570 (EA::UTFWinControls::WinGrid::OnFocusChange)
    void FUN_970c50(int value);
    void SerUpdate();  // 0x00970d20 (EA::UTFWinControls::WinGrid::SerUpdate)
    bool DoMessage(int* pMsg);  // 0x00970d70 (EA::UTFWinControls::WinGrid::DoMessage)
};
}
}
// ---- items of slice s00970570 end

// ---- items of slice s00970f30 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV_s0097_0f30(n) virtual void pv##n()
namespace EA {
namespace UTFWinControls {
struct CRect_s0097_0f30 {
    int left, top, right, bottom;
};
}
}
namespace EA {
namespace UTFWinControls {
struct Batch2D;
}
}
namespace EA {
namespace UTFWinControls {
struct RenderContext_s0097_0f30;
}
}
namespace EA {
namespace UTFWinControls {
namespace Text {
struct StyleManager;
}
}
}
namespace EA {
namespace UTFWinControls {
namespace Text {
struct LineLayout;
}
}
}
namespace EA {
namespace UTFWinControls {
namespace Text {
struct Typesetter;
}
}
}
namespace EA {
namespace UTFWinControls {
struct TextStyle {
    char     _pad000[0x224];
    unsigned field224;                   // +0x224
    unsigned field228;                   // +0x228
    char     _pad22c[0x244 - 0x22c];
    unsigned field244;                   // +0x244
    unsigned field248;                   // +0x248
    char     _pad24c[0x250 - 0x24c];
    unsigned field250;                   // +0x250
};
}
}
namespace EA {
namespace UTFWinControls {
struct CellFormat_s0097_0f30 {
    unsigned nTextStyle;                 // +0x00
    unsigned nColor[8];                  // +0x04
    char     nWrapping;                  // +0x24
    char     nHAlignment;                // +0x25
    char     nVAlignment;                // +0x26
    char     field27;                    // +0x27
    unsigned nBorder;                    // +0x28
    unsigned nBorderColor;               // +0x2c
    float    field30;                    // +0x30
    float    field34;                    // +0x34
};
}
}
namespace EA {
namespace UTFWinControls {
struct Bitmap;
struct TextBuffer;
struct CellData_s0097_0f30 {
    int   nCellType;                     // +0x00
    int   nColumn;                       // +0x04
    int   nRow;                          // +0x08
    union {
        void*       pCellData;           // +0x0c
        TextBuffer* pText;               // nCellType 2
        Bitmap*     pBitmap;             // nCellType 4
    };
    CellFormat_s0097_0f30* pCellFormat;             // +0x10
    void* pExtraData;                    // +0x14
    unsigned nCellFlags;                 // +0x18
};
}
}
namespace EA {
namespace UTFWinControls {
struct OwnerDrawInfo_s0097_0f30 {
    void*         pWinGrid;              // +0x00
    unsigned      nColumn;               // +0x04
    unsigned      nRow;                  // +0x08
    RectF*        pRectCell;             // +0x0c
    RectF*        pRectCellClip;         // +0x10
    RectF*        pRectAreaToDrawTo;     // +0x14
    RenderContext_s0097_0f30* pRenderContext;       // +0x18
    CellFormat_s0097_0f30*   pCellFormat;           // +0x1c
    CellData_s0097_0f30*     pCellData;             // +0x20
    char          bCellSelected;         // +0x24
    char          bCellHighlighted;      // +0x25
    char          bGridEnabled;          // +0x26
};
}
}
namespace EA {
namespace UTFWinControls {
struct Bitmap {
    char _pad00[0x1c];
    int  mnWidth;                        // +0x1c
    int  mnHeight;                       // +0x20
};
}
}
namespace EA {
namespace UTFWinControls {
struct TextBuffer {
    const unsigned short* mpBegin;       // +0x00
    const unsigned short* mpEnd;         // +0x04
};
}
}
namespace EA {
namespace UTFWinControls {
namespace Text {
struct StyleManager {
    TextStyle* GetStyle(unsigned styleId, TextStyle* pIn);
};
}
}
}
namespace EA {
namespace UTFWinControls {
namespace Text {
StyleManager* GetStyleManager(bool bArg);
}
}
}
namespace EA {
namespace UTFWinControls {
namespace Text {
struct LineLayout {
    char _data[0x2c];
    void Clear(int bArg);
};
}
}
}
namespace EA {
namespace UTFWinControls {
namespace Text {
struct Typesetter {
    char _data[0x530];
    void* LayoutParagraph(const unsigned short* pBegin, int nCount,
                          float l, float t, float r, float b,
                          TextStyle* pStyle, LineLayout* pLineLayout, int nArg);
};
}
}
}
namespace EA {
namespace UTFWinControls {
struct Batch2D {
    PV_s0097_0f30(0);
    virtual void SetColor(unsigned color);                    // +0x04 slot 1
    PV_s0097_0f30(2);
    virtual char GetX3(void* pOut);                           // +0x0c slot 3
    virtual void X4(char c, void* p);                         // +0x10 slot 4
    virtual void X5(unsigned v);                              // +0x14 slot 5
PV_s0097_0f30(6);
PV_s0097_0f30(7);
PV_s0097_0f30(8);
PV_s0097_0f30(9);
PV_s0097_0f30(10);
PV_s0097_0f30(11);
PV_s0097_0f30(12);
PV_s0097_0f30(13);
    virtual void DrawRect(float l, float t, float r, float b); // +0x38 slot 14
PV_s0097_0f30(15);
PV_s0097_0f30(16);
PV_s0097_0f30(17);
PV_s0097_0f30(18);
PV_s0097_0f30(19);
PV_s0097_0f30(20);
PV_s0097_0f30(21);
    virtual void DrawBitmap(RectF* pDest, Bitmap* pBmp, RectF* pSrc); // +0x58 slot 22
};
}
}
namespace EA {
namespace UTFWinControls {
struct RenderContext_s0097_0f30 {
    Batch2D* Begin2D(void* pRenderMode);  // 0x0095bc10 (EA::UTFWinControls::RenderContext::Begin2D)
};
}
}
namespace EA {
namespace UTFWinControls {
struct ITextFormatter {
PV_s0097_0f30(0);
PV_s0097_0f30(1);
PV_s0097_0f30(2);
PV_s0097_0f30(3);
PV_s0097_0f30(4);
PV_s0097_0f30(5);
PV_s0097_0f30(6);
PV_s0097_0f30(7);
PV_s0097_0f30(8);
PV_s0097_0f30(9);
PV_s0097_0f30(10);
PV_s0097_0f30(11);
PV_s0097_0f30(12);
PV_s0097_0f30(13);
PV_s0097_0f30(14);
PV_s0097_0f30(15);
PV_s0097_0f30(16);
PV_s0097_0f30(17);
PV_s0097_0f30(18);
PV_s0097_0f30(19);
PV_s0097_0f30(20);
PV_s0097_0f30(21);
PV_s0097_0f30(22);
PV_s0097_0f30(23);
PV_s0097_0f30(24);
PV_s0097_0f30(25);
PV_s0097_0f30(26);
PV_s0097_0f30(27);
PV_s0097_0f30(28);
PV_s0097_0f30(29);
PV_s0097_0f30(30);
PV_s0097_0f30(31);
PV_s0097_0f30(32);
PV_s0097_0f30(33);
PV_s0097_0f30(34);
    virtual char pv35();                                      // +0x8c slot 35
};
}
}
namespace EA {
namespace UTFWinControls {
struct IWindow {
PV_s0097_0f30(0);
PV_s0097_0f30(1);
PV_s0097_0f30(2);
PV_s0097_0f30(3);
PV_s0097_0f30(4);
    virtual void* pv5();                                      // +0x14 slot 5
PV_s0097_0f30(6);
PV_s0097_0f30(7);
PV_s0097_0f30(8);
PV_s0097_0f30(9);
PV_s0097_0f30(10);
PV_s0097_0f30(11);
PV_s0097_0f30(12);
PV_s0097_0f30(13);
PV_s0097_0f30(14);
PV_s0097_0f30(15);
PV_s0097_0f30(16);
PV_s0097_0f30(17);
PV_s0097_0f30(18);
PV_s0097_0f30(19);
PV_s0097_0f30(20);
PV_s0097_0f30(21);
PV_s0097_0f30(22);
PV_s0097_0f30(23);
PV_s0097_0f30(24);
PV_s0097_0f30(25);
PV_s0097_0f30(26);
PV_s0097_0f30(27);
PV_s0097_0f30(28);
PV_s0097_0f30(29);
PV_s0097_0f30(30);
    virtual void SetFlag(unsigned flag, int value);           // +0x7c slot 31
PV_s0097_0f30(32);
PV_s0097_0f30(33);
PV_s0097_0f30(34);
PV_s0097_0f30(35);
    virtual void Invalidate();                                // +0x90 slot 36
    virtual void InvalidateLayout();                          // +0x94 slot 37 (0x009719a0)
};
}
}
namespace EA {
namespace UTFWinControls {
struct Window : IWindow {
    virtual void InvalidateLayout();                           // +0x94 slot 37 (0x009719a0)
};
}
}
namespace EA {
namespace UTFWinControls {
struct Win {
PV_s0097_0f30(0);
PV_s0097_0f30(1);
PV_s0097_0f30(2);
PV_s0097_0f30(3);
PV_s0097_0f30(4);
PV_s0097_0f30(5);
PV_s0097_0f30(6);
PV_s0097_0f30(7);
PV_s0097_0f30(8);
PV_s0097_0f30(9);
    virtual void SerUpdate();                                 // 0x009614a0
    virtual bool DoMessage(int* pMsg);                        // 0x00950bb0
};
}
}
namespace EA {
namespace UTFWinControls {
struct DropShadowDescriptor {
    int mMode1;                                               // +0x00
    int mMode2;                                               // +0x04
    void SetMode1(int mode);                                  // 0x00830280
    void SetMode2(int mode);                                  // 0x00830150
    void DrawCellText(Batch2D* pBatch, void* p1, void* p2, void* p3,
                      unsigned color, unsigned short ch, char flag); // 0x0096e740
};
}
}
namespace EA {
namespace UTFWinControls {
class WinGrid_s0097_0f30;
}
}
namespace EA {
namespace UTFWinControls {
class IWinGrid_s0097_0f30 { public:
    struct SelNode {
        SelNode* mpNext;                                      // +0x00
        SelNode* mpPrev;                                      // +0x04
        int      mnColumn;                                    // +0x08
        int      mnRow;                                       // +0x0c
    };

    // --- 135-slot vtable; only the slots exercised by this slice are named ---
PV_s0097_0f30(0);
PV_s0097_0f30(1);
PV_s0097_0f30(2);
PV_s0097_0f30(3);
PV_s0097_0f30(4);
PV_s0097_0f30(5);
PV_s0097_0f30(6);
    virtual bool GetGridArea(RectF& pOut);                    // +0x01c slot 7
    virtual bool GetCellArea(RectF& pOut);                    // +0x020 slot 8
PV_s0097_0f30(9);
PV_s0097_0f30(10);
    virtual void SetGridFlag(unsigned flag, bool value);      // +0x02c slot 11
    virtual bool GetGridFlag(unsigned flag);                  // +0x030 slot 12
    virtual bool SetDefaultTextStyle(unsigned style);         // +0x034 slot 13
PV_s0097_0f30(14);
PV_s0097_0f30(15);
PV_s0097_0f30(16);
PV_s0097_0f30(17);
PV_s0097_0f30(18);
    virtual bool SetDefaultTextWrapping(bool bWrap);          // +0x04c slot 19
PV_s0097_0f30(20);
PV_s0097_0f30(21);
    virtual bool SetGutters(float a, float b, float c, float d);      // +0x058 slot 22
    PV_s0097_0f30(23);
    virtual bool SetCellGutters(float a, float b, float c, float d);  // +0x060 slot 24
PV_s0097_0f30(25);
PV_s0097_0f30(26);
PV_s0097_0f30(27);
PV_s0097_0f30(28);
PV_s0097_0f30(29);
    virtual bool ScrollCellsVertically(int nCells);           // +0x078 slot 30
    virtual bool ScrollCellsHorizontally(int nCells);         // +0x07c slot 31
PV_s0097_0f30(32);
PV_s0097_0f30(33);
    virtual void ScrollToColumn(int col);                     // +0x088 slot 34
    virtual void ScrollToRow(int row);                        // +0x08c slot 35
PV_s0097_0f30(36);
PV_s0097_0f30(37);
PV_s0097_0f30(38);
PV_s0097_0f30(39);
PV_s0097_0f30(40);
    virtual bool GetSelection(int& col, int& row);            // +0x0a4 slot 41 0x00974400
PV_s0097_0f30(42);
PV_s0097_0f30(43);
PV_s0097_0f30(44);
PV_s0097_0f30(45);
PV_s0097_0f30(46);
    virtual void SetCellLimits(int col, int row);             // +0x0bc slot 47
    PV_s0097_0f30(48);
    virtual bool GetCellUsedRange(CRect_s0097_0f30& out);                // +0x0c4 slot 49 0x00974510
PV_s0097_0f30(50);
PV_s0097_0f30(51);
PV_s0097_0f30(52);
PV_s0097_0f30(53);
PV_s0097_0f30(54);
PV_s0097_0f30(55);
PV_s0097_0f30(56);
PV_s0097_0f30(57);
PV_s0097_0f30(58);
PV_s0097_0f30(59);
PV_s0097_0f30(60);
PV_s0097_0f30(61);
PV_s0097_0f30(62);
PV_s0097_0f30(63);
PV_s0097_0f30(64);
    virtual bool GetColumnHeadingArea(int col, RectF& out);   // +0x104 slot 65
    virtual bool GetRowHeadingArea(int row, RectF& out);      // +0x108 slot 66
PV_s0097_0f30(67);
PV_s0097_0f30(68);
    virtual bool SetHeadingSizes(float colHeight, float rowWidth); // +0x114 slot 69
PV_s0097_0f30(70);
PV_s0097_0f30(71);
PV_s0097_0f30(72);
PV_s0097_0f30(73);
PV_s0097_0f30(74);
PV_s0097_0f30(75);
PV_s0097_0f30(76);
PV_s0097_0f30(77);
PV_s0097_0f30(78);
PV_s0097_0f30(79);
PV_s0097_0f30(80);
PV_s0097_0f30(81);
PV_s0097_0f30(82);
PV_s0097_0f30(83);
PV_s0097_0f30(84);
PV_s0097_0f30(85);
PV_s0097_0f30(86);
PV_s0097_0f30(87);
PV_s0097_0f30(88);
PV_s0097_0f30(89);
PV_s0097_0f30(90);
PV_s0097_0f30(91);
PV_s0097_0f30(92);
PV_s0097_0f30(93);
PV_s0097_0f30(94);
PV_s0097_0f30(95);
PV_s0097_0f30(96);
PV_s0097_0f30(97);
PV_s0097_0f30(98);
    virtual bool GetCellRect(int col, int row, RectF& out);   // +0x18c slot 99
PV_s0097_0f30(100);
PV_s0097_0f30(101);
PV_s0097_0f30(102);
    virtual bool DoCursorHitTest(float x, float y, int& result, CRect_s0097_0f30& coords); // +0x19c slot 103
PV_s0097_0f30(104);
PV_s0097_0f30(105);
PV_s0097_0f30(106);
PV_s0097_0f30(107);
PV_s0097_0f30(108);
PV_s0097_0f30(109);
PV_s0097_0f30(110);
PV_s0097_0f30(111);
PV_s0097_0f30(112);
PV_s0097_0f30(113);
PV_s0097_0f30(114);
PV_s0097_0f30(115);
PV_s0097_0f30(116);
PV_s0097_0f30(117);
PV_s0097_0f30(118);
PV_s0097_0f30(119);
PV_s0097_0f30(120);
PV_s0097_0f30(121);
PV_s0097_0f30(122);
PV_s0097_0f30(123);
PV_s0097_0f30(124);
PV_s0097_0f30(125);
PV_s0097_0f30(126);
    virtual bool SetDefaultAlignment(int hAlign, int vAlign);  // +0x1fc slot 127

    // --- data ---
    unsigned mGridFlags;                   // +0x004
    char     mbRecalculateAllNeeded;       // +0x008
    char     _pad009[3];                   // +0x009
    int      mnRecalculationPauseCount;    // +0x00c
    RectF    mGutter;                      // +0x010
    RectF    mCellGutter;                  // +0x020
    float    mColumnHeadingHeight;         // +0x030
    float    mRowHeadingWidth;             // +0x034
    float    mVisibleGridAreaWidth;        // +0x038
    float    mVisibleGridAreaHeight;       // +0x03c
    float    mVisibleCellAreaWidth;        // +0x040
    float    mVisibleCellAreaHeight;       // +0x044
    int      mnFirstVisibleColumn;         // +0x048
    int      mnFirstVisibleRow;            // +0x04c
    float    mVisibleColumnCount;          // +0x050
    float    mVisibleRowCount;             // +0x054
    int      mnColumnCount;                // +0x058
    int      mnRowCount;                   // +0x05c
    float    mDefaultColumnWidth;          // +0x060
    float    mDefaultRowHeight;            // +0x064
    int      mOutlineColor;                // +0x068
    int      mColumnGridColor;             // +0x06c
    int      mRowGridColor;                // +0x070
    float    mColumnGridOffset;            // +0x074
    float    mRowGridOffset;               // +0x078
    int      mnMostRecentlyAddedColumn;    // +0x07c
    int      mnMostRecentlyAddedRow;       // +0x080
    int      mUnknown084;                  // +0x084
    char     mStopwatch[0x14];             // +0x088
    int      mExtraDataType;               // +0x09c
    int      mnSelectionRule;              // +0x0a0
    int      mnMaxSelectionCount;          // +0x0a4
    SelNode  mSelectionList;               // +0x0a8
    char     _pad0b8[0x144 - 0x0b8];       // +0x0b8
    int      mDefaultTextStyle;            // +0x144
    int      mDefaultTextColor[8];         // +0x148
    char     _pad168[1];                   // +0x168
    char     mAlign169;                    // +0x169
    char     mAlign16a;                    // +0x16a
    char     _pad16b[0x19c - 0x16b];       // +0x16b
    int      mUnknown19c;                  // +0x19c
    char     _pad1a0[0x1e8 - 0x1a0];       // +0x1a0
    void*    mpExtraData;                  // +0x1e8

    // --- helper declared in slice-49 (definition lives there) ---
};
}
}
namespace EA {
namespace UTFWinControls {
class WinGrid_s0097_0f30 : public Win, public Window { public:
    char _pad008[0x88 - 0x08];                        // +0x008
    RectF mArea;                                      // +0x088
    char _pad098[0x20c - 0x098];                      // +0x098
    IWinGrid_s0097_0f30 mGrid;                                   // +0x20c
    char _padGrid[0x484 - 0x20c - sizeof(IWinGrid_s0097_0f30)];  // +0x414
    Text::Typesetter mTypesetter;                     // +0x484
    Text::LineLayout mLineLayout;                     // +0x9b4
    void* mp9e0;                                      // +0x9e0
    char  _pad9e4[0xa08 - 0x9e4];                     // +0x9e4
    void* mpA08;                                      // +0xa08
    char  _padA0c[0xa64 - 0xa0c];                     // +0xa0c
    DropShadowDescriptor mDropShadow;                 // +0xa64

    void FUN_00970f30();
    void FUN_00970f60();
    void FUN_00970f80();
    void FUN_00970fb0();
    void DrawText(TextBuffer* pText, RectF* pRect, OwnerDrawInfo_s0097_0f30* pInfo);  // 0x00971250 (EA::UTFWinControls::WinGrid::DrawText)
    void DrawCellBackground(OwnerDrawInfo_s0097_0f30* pInfo);  // 0x00971490 (EA::UTFWinControls::WinGrid::DrawCellBackground)
    void DrawCell(OwnerDrawInfo_s0097_0f30* pInfo);  // 0x00971600 (EA::UTFWinControls::WinGrid::DrawCell)
};
}
}
// ---- items of slice s00970f30 end

// ---- items of slice s00971eb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV_s0097_1eb0(n) virtual void pv##n()
namespace EA {
namespace UTFWinControls {
struct CRect_s0097_1eb0 {
    int left, top, right, bottom;
};
}
}
namespace EA {
namespace UTFWinControls {
struct CellFormat_s0097_1eb0 {
    char  mUnknown00[0x0c];
    int   mUnknown0c;                                  // +0x0c
    int   mUnknown10;                                  // +0x10
    int   mUnknown14;                                  // +0x14
    int   mUnknown18;                                  // +0x18
    int   mUnknown1c;                                  // +0x1c
    int   mUnknown20;                                  // +0x20
    char  mUnknown24;                                  // +0x24
    char  mAlignH;                                     // +0x25
    char  mAlignV;                                     // +0x26
    char  mUnknown27;                                  // +0x27
    int   mUnknown28;                                  // +0x28
    int   mUnknown2c;                                  // +0x2c
    int   mUnknown30;                                  // +0x30
    int   mUnknown34;                                  // +0x34
    int   mUnknown38;                                  // +0x38
};
}
}
namespace EA {
namespace UTFWinControls {
class IScrollbarDrawable_s0097_1eb0;
}
}
namespace EA {
namespace UTFWinControls {
class IScrollbarDrawable_s0097_1eb0 { public:
PV_s0097_1eb0(0);
PV_s0097_1eb0(1);
PV_s0097_1eb0(2);
    virtual IScrollbarDrawable_s0097_1eb0* GetDrawableByType(unsigned type); // +0x0c slot 3
PV_s0097_1eb0(4);
PV_s0097_1eb0(5);
PV_s0097_1eb0(6);
PV_s0097_1eb0(7);
PV_s0097_1eb0(8);
PV_s0097_1eb0(9);
PV_s0097_1eb0(10);
PV_s0097_1eb0(11);
PV_s0097_1eb0(12);
PV_s0097_1eb0(13);
    virtual RectF* GetRect();                                     // +0x38 slot 14
PV_s0097_1eb0(15);
PV_s0097_1eb0(16);
PV_s0097_1eb0(17);
PV_s0097_1eb0(18);
PV_s0097_1eb0(19);
PV_s0097_1eb0(20);
PV_s0097_1eb0(21);
PV_s0097_1eb0(22);
PV_s0097_1eb0(23);
    virtual void SetRect(const RectF* pRect);                     // +0x60 slot 24
};
}
}
namespace EA {
namespace UTFWinControls {
struct ScrollBarBase {
    PV_s0097_1eb0(0);
    virtual void Release();                                    // +0x04 slot 1
    PV_s0097_1eb0(2);
    virtual IScrollbarDrawable_s0097_1eb0* GetDrawableByType(unsigned t);// +0x0c slot 3
    virtual void* GetWindow();                                 // +0x10 slot 4
PV_s0097_1eb0(5);
PV_s0097_1eb0(6);
PV_s0097_1eb0(7);
PV_s0097_1eb0(8);
    virtual void SetValue(int v, bool notify);                 // +0x24 slot 9
    PV_s0097_1eb0(10);
    virtual void SetMinimumValue(int v, bool notify);          // +0x2c slot 11
    PV_s0097_1eb0(12);
    virtual void SetMaximumValue(int v, bool notify);          // +0x34 slot 13
    PV_s0097_1eb0(14);
    virtual void SetVisibleRange(int v, bool notify);          // +0x3c slot 15
PV_s0097_1eb0(16);
PV_s0097_1eb0(17);
PV_s0097_1eb0(18);
PV_s0097_1eb0(19);
PV_s0097_1eb0(20);
PV_s0097_1eb0(21);
PV_s0097_1eb0(22);
PV_s0097_1eb0(23);
    virtual IScrollbarDrawable_s0097_1eb0* GetDrawable();                 // +0x60 slot 24
};
}
}
namespace EA {
namespace UTFWinControls {
struct ICellWindow {
PV_s0097_1eb0(0);
PV_s0097_1eb0(1);
PV_s0097_1eb0(2);
PV_s0097_1eb0(3);
PV_s0097_1eb0(4);
PV_s0097_1eb0(5);
PV_s0097_1eb0(6);
PV_s0097_1eb0(7);
PV_s0097_1eb0(8);
PV_s0097_1eb0(9);
PV_s0097_1eb0(10);
PV_s0097_1eb0(11);
PV_s0097_1eb0(12);
PV_s0097_1eb0(13);
    virtual RectF* GetArea();                                  // +0x38 slot 14
PV_s0097_1eb0(15);
PV_s0097_1eb0(16);
PV_s0097_1eb0(17);
PV_s0097_1eb0(18);
PV_s0097_1eb0(19);
PV_s0097_1eb0(20);
PV_s0097_1eb0(21);
PV_s0097_1eb0(22);
PV_s0097_1eb0(23);
    virtual void SetArea(const RectF* pRect);                  // +0x60 slot 24
PV_s0097_1eb0(25);
PV_s0097_1eb0(26);
PV_s0097_1eb0(27);
PV_s0097_1eb0(28);
PV_s0097_1eb0(29);
PV_s0097_1eb0(30);
    virtual void SetVisible(bool bVisible, int flag);          // +0x7c slot 31
};
}
}
namespace EA {
namespace UTFWinControls {
struct WindowBase {
PV_s0097_1eb0(0);
PV_s0097_1eb0(1);
PV_s0097_1eb0(2);
PV_s0097_1eb0(3);
PV_s0097_1eb0(4);
PV_s0097_1eb0(5);
PV_s0097_1eb0(6);
PV_s0097_1eb0(7);
PV_s0097_1eb0(8);
PV_s0097_1eb0(9);
PV_s0097_1eb0(10);
PV_s0097_1eb0(11);
PV_s0097_1eb0(12);
PV_s0097_1eb0(13);
PV_s0097_1eb0(14);
PV_s0097_1eb0(15);
PV_s0097_1eb0(16);
PV_s0097_1eb0(17);
PV_s0097_1eb0(18);
PV_s0097_1eb0(19);
PV_s0097_1eb0(20);
PV_s0097_1eb0(21);
PV_s0097_1eb0(22);
PV_s0097_1eb0(23);
PV_s0097_1eb0(24);
PV_s0097_1eb0(25);
    virtual void SetSize(float w, float h);                    // +0x68 slot 26
PV_s0097_1eb0(27);
PV_s0097_1eb0(28);
PV_s0097_1eb0(29);
PV_s0097_1eb0(30);
    virtual void SetFlag(unsigned flag, int value);            // +0x7c slot 31
PV_s0097_1eb0(32);
PV_s0097_1eb0(33);
PV_s0097_1eb0(34);
PV_s0097_1eb0(35);
    virtual void Invalidate();                                 // +0x90 slot 36
PV_s0097_1eb0(37);
PV_s0097_1eb0(38);
PV_s0097_1eb0(39);
PV_s0097_1eb0(40);
PV_s0097_1eb0(41);
PV_s0097_1eb0(42);
PV_s0097_1eb0(43);
PV_s0097_1eb0(44);
PV_s0097_1eb0(45);
PV_s0097_1eb0(46);
PV_s0097_1eb0(47);
PV_s0097_1eb0(48);
PV_s0097_1eb0(49);
PV_s0097_1eb0(50);
PV_s0097_1eb0(51);
PV_s0097_1eb0(52);
PV_s0097_1eb0(53);
PV_s0097_1eb0(54);
PV_s0097_1eb0(55);
    virtual void RemoveChild(ICellWindow* pChild);             // +0xe0 slot 56
};
}
}
namespace EA {
namespace UTFWinControls {
class IWinGrid_s0097_1eb0 { public:
    struct CellCoordinates {
        int mnColumn;                                     // +0x00
        int mnRow;                                        // +0x04
    };

    struct CellData_s0097_1eb0 {
        int mnColumn;                                     // +0x00
        int mnRow;                                        // +0x04
        int mUnknown08;                                   // +0x08
        int _pad0c;                                       // +0x0c
        int mSortKey;                                     // +0x10
        int _pad14;                                       // +0x14
        char _pad18[0x1c - 0x18];                         // +0x18
        unsigned mKey;                                    // +0x1c
    };

    struct SelNode {
        SelNode* mpNext;                                  // +0x00
        SelNode* mpPrev;                                  // +0x04
        int      mnColumn;                                // +0x08
        int      mnRow;                                   // +0x0c
    };

    // --- vtable; only the slots exercised by this slice are named ---
    // slot N lives at byte offset N*4.
PV_s0097_1eb0(0);
PV_s0097_1eb0(1);
PV_s0097_1eb0(2);
PV_s0097_1eb0(3);
PV_s0097_1eb0(4);
    virtual bool IsReady();                                   // +0x014 slot 5
    PV_s0097_1eb0(6);
    virtual bool GetGridArea(RectF& pOut);                    // +0x01c slot 7
    virtual bool GetCellArea(RectF& pOut);                    // +0x020 slot 8
PV_s0097_1eb0(9);
PV_s0097_1eb0(10);
PV_s0097_1eb0(11);
PV_s0097_1eb0(12);
PV_s0097_1eb0(13);
PV_s0097_1eb0(14);
PV_s0097_1eb0(15);
PV_s0097_1eb0(16);
PV_s0097_1eb0(17);
PV_s0097_1eb0(18);
PV_s0097_1eb0(19);
PV_s0097_1eb0(20);
PV_s0097_1eb0(21);
PV_s0097_1eb0(22);
PV_s0097_1eb0(23);
PV_s0097_1eb0(24);
PV_s0097_1eb0(25);
    virtual void SetColumnLimits(int a, int b, float c, float d); // +0x068 slot 26
PV_s0097_1eb0(27);
PV_s0097_1eb0(28);
PV_s0097_1eb0(29);
PV_s0097_1eb0(30);
PV_s0097_1eb0(31);
PV_s0097_1eb0(32);
PV_s0097_1eb0(33);
PV_s0097_1eb0(34);
PV_s0097_1eb0(35);
PV_s0097_1eb0(36);
PV_s0097_1eb0(37);
PV_s0097_1eb0(38);
PV_s0097_1eb0(39);
PV_s0097_1eb0(40);
PV_s0097_1eb0(41);
PV_s0097_1eb0(42);
PV_s0097_1eb0(43);
PV_s0097_1eb0(44);
    virtual void InvalidateGrid45();                          // +0x0b4 slot 45
PV_s0097_1eb0(46);
PV_s0097_1eb0(47);
PV_s0097_1eb0(48);
    virtual bool GetCellUsedRange(CRect_s0097_1eb0& out);                // +0x0c4 slot 49 0x00974510
PV_s0097_1eb0(50);
PV_s0097_1eb0(51);
PV_s0097_1eb0(52);
PV_s0097_1eb0(53);
PV_s0097_1eb0(54);
PV_s0097_1eb0(55);
PV_s0097_1eb0(56);
PV_s0097_1eb0(57);
    virtual void SetColumnWidth(int col, int mode, float w);  // +0x0e8 slot 58
    PV_s0097_1eb0(59);
    virtual void SetRowHeight(int row, int mode, float h);    // +0x0f0 slot 60
PV_s0097_1eb0(61);
PV_s0097_1eb0(62);
    virtual float GetColumnWidth(int col, int count);         // +0x0fc slot 63
    virtual float GetRowHeight(int row, int count);           // +0x100 slot 64
PV_s0097_1eb0(65);
PV_s0097_1eb0(66);
PV_s0097_1eb0(67);
PV_s0097_1eb0(68);
PV_s0097_1eb0(69);
    virtual void SetHeadingFormat(const void* pFormat);       // +0x11c slot 71
PV_s0097_1eb0(71);
PV_s0097_1eb0(72);
PV_s0097_1eb0(73);
PV_s0097_1eb0(74);
PV_s0097_1eb0(75);
PV_s0097_1eb0(76);
    virtual void GetCellFormat(int col, int row, CellFormat_s0097_1eb0* pOut); // +0x134 slot 77 0x009745f0
PV_s0097_1eb0(78);
PV_s0097_1eb0(79);
PV_s0097_1eb0(80);
PV_s0097_1eb0(81);
PV_s0097_1eb0(82);
PV_s0097_1eb0(83);
PV_s0097_1eb0(84);
PV_s0097_1eb0(85);
PV_s0097_1eb0(86);
PV_s0097_1eb0(87);
PV_s0097_1eb0(88);
    virtual void ClearCellData(int col, int row);              // +0x164 slot 89
    virtual bool ClearCellRect(int col, int row, int w, int h); // +0x168 slot 90
    virtual bool ClearAllCells();                             // +0x16c slot 91
PV_s0097_1eb0(92);
PV_s0097_1eb0(93);
PV_s0097_1eb0(94);
PV_s0097_1eb0(95);
PV_s0097_1eb0(96);
PV_s0097_1eb0(97);
PV_s0097_1eb0(98);
    virtual bool GetCellRect(int col, int row, RectF& out);   // +0x18c slot 99
    PV_s0097_1eb0(100);
    virtual bool SetFirstVisibleCell(int col, int row);       // +0x194 slot 101
PV_s0097_1eb0(102);
PV_s0097_1eb0(103);
PV_s0097_1eb0(104);
PV_s0097_1eb0(105);
PV_s0097_1eb0(106);
PV_s0097_1eb0(107);
PV_s0097_1eb0(108);
PV_s0097_1eb0(109);
PV_s0097_1eb0(110);
PV_s0097_1eb0(111);
PV_s0097_1eb0(112);
PV_s0097_1eb0(113);
PV_s0097_1eb0(114);
PV_s0097_1eb0(115);
PV_s0097_1eb0(116);
PV_s0097_1eb0(117);
PV_s0097_1eb0(118);
PV_s0097_1eb0(119);
PV_s0097_1eb0(120);
PV_s0097_1eb0(121);
PV_s0097_1eb0(122);
PV_s0097_1eb0(123);
PV_s0097_1eb0(124);
PV_s0097_1eb0(125);
PV_s0097_1eb0(126);
PV_s0097_1eb0(127);
PV_s0097_1eb0(128);
PV_s0097_1eb0(129);
    virtual IScrollbarDrawable_s0097_1eb0* GetScrollBarDrawableVertical();   // +0x208 slot 130
    virtual IScrollbarDrawable_s0097_1eb0* GetScrollBarDrawableHorizontal(); // +0x20c slot 131

    // --- data ---
    unsigned mGridFlags;                   // +0x004
    char     mbRecalculateAllNeeded;       // +0x008
    char     _pad009[3];                   // +0x009
    int      mnRecalculationPauseCount;    // +0x00c
    RectF    mGutter;                      // +0x010
    RectF    mCellGutter;                  // +0x020
    float    mColumnHeadingHeight;         // +0x030
    float    mRowHeadingWidth;             // +0x034
    float    mVisibleGridAreaWidth;        // +0x038
    float    mVisibleGridAreaHeight;       // +0x03c
    float    mVisibleCellAreaWidth;        // +0x040
    float    mVisibleCellAreaHeight;       // +0x044
    int      mnFirstVisibleColumn;         // +0x048
    int      mnFirstVisibleRow;            // +0x04c
    float    mVisibleColumnCount;          // +0x050
    float    mVisibleRowCount;             // +0x054
    int      mnColumnCount;                // +0x058
    int      mnRowCount;                   // +0x05c
    float    mDefaultColumnWidth;          // +0x060
    float    mDefaultRowHeight;            // +0x064
    int      mOutlineColor;                // +0x068
    int      mColumnGridColor;             // +0x06c
    int      mRowGridColor;                // +0x070
    float    mColumnGridOffset;            // +0x074
    float    mRowGridOffset;               // +0x078
    int      mnMostRecentlyAddedColumn;    // +0x07c
    int      mnMostRecentlyAddedRow;       // +0x080
    int      mUnknown084;                  // +0x084
    char     mStopwatch[0x14];             // +0x088
    int      mExtraDataType;               // +0x09c
    int      mnSelectionRule;              // +0x0a0
    int      mnMaxSelectionCount;          // +0x0a4
    SelNode  mSelectionList;               // +0x0a8
    char     _pad0b8[0x144 - 0x0b8];       // +0x0b8
    int      mDefaultTextStyle;            // +0x144
    int      mDefaultTextColor[8];         // +0x148
    char     _pad168[1];                   // +0x168
    char     mAlign169;                    // +0x169
    char     mAlign16a;                    // +0x16a
    char     _pad16b[0x1e8 - 0x16b];       // +0x16b
    void*    mpExtraData;                  // +0x1e8
    ScrollBarBase* mpScrollBarA;           // +0x1ec
    ScrollBarBase* mpScrollBarB;           // +0x1f0
    IScrollbarDrawable_s0097_1eb0* mpScrollBarFallback; // +0x1f4
    IScrollbarDrawable_s0097_1eb0* mpScrollBarFallbackH;// +0x1f8
    char     _pad1fc[0x208 - 0x1fc];       // +0x1fc

    // --- cell layout helpers (this slice) ---
    void AutoSize(unsigned int maxColumns, unsigned int maxRows, float minWidth, float minHeight);
};
}
}
namespace EA {
namespace UTFWinControls {
struct ScrollBarPtr {                      // EA::AutoRefCount<IWinScrollbar>
    IWinScrollbar* mpObject;
    IWinScrollbar* operator->() const { return mpObject; }
    operator IWinScrollbar*() const { return mpObject; }
};
class WinGrid_s0097_1eb0 { public:
    int mUnknown000;                                   // +0x000
    WindowBase mWindow;                                // +0x004  (vptr at +4)
    char  _pad008[0x88 - 0x008];                       // +0x008
    EA::RectT<float> mArea;                            // +0x088
    char  _pad098[0x210 - 0x098];                      // +0x098
    unsigned mGridFlags;                               // +0x210
    char  mbPendingUpdate;                             // +0x214
    char  _pad215[0x21c - 0x215];                      // +0x215
    EA::RectT<float> mGutter;                          // +0x21c
    float mCellGutterLeft;                             // +0x22c
    float mCellGutterTop;                              // +0x230
    float mCellGutterRight;                            // +0x234
    float mCellGutterBottom;                           // +0x238
    float mColumnHeadingHeight;                        // +0x23c
    float mRowHeadingWidth;                            // +0x240
    char  _pad280[0x280 - 0x244];                      // +0x244
    char  mbFlag280;                                   // +0x280
    char  _pad284;                                     // +0x284
    char  mbFlag284;                                   // +0x285
    char  _pad3f8[0x3f8 - 0x286];                      // +0x286
    ScrollBarBase* mpScrollBarA;                       // +0x3f8
    ScrollBarBase* mpScrollBarB;                       // +0x3fc

    void PlaceCellWindow(int col, int row, ICellWindow* pCellWindow, bool b1, bool b2);  // 0x009720a0 (EA::UTFWinControls::WinGrid::PlaceCellWindow)
    bool RemoveScrollBar(bool bHorizontal, bool bVertical);  // 0x00972600 (EA::UTFWinControls::WinGrid::RemoveScrollBar)
    bool SetScrollBarValues();  // 0x009726c0 (EA::UTFWinControls::WinGrid::SetScrollBarValues)
    const ScrollBarPtr& VerticalScrollBar() const { return (const ScrollBarPtr&)mpScrollBarA; }
    const ScrollBarPtr& HorizontalScrollBar() const { return (const ScrollBarPtr&)mpScrollBarB; }
    bool SetScrollBarPositions();  // 0x00972910 (EA::UTFWinControls::WinGrid::SetScrollBarPositions)

    // The IWinGrid sub-object: methods taking `this` as the grid view use this.
    IWinGrid_s0097_1eb0* Grid() { return (IWinGrid_s0097_1eb0*)((char*)this + 0x208); }
    WindowBase* Window() { return (WindowBase*)((char*)this + 4); }
};
}
}
namespace EA {
namespace UTFWinControls {
struct CellNode {
    CellNode* mpLeft;                                  // +0x00  (list mpNext)
    CellNode* mpRight;                                 // +0x04  (list mpPrev)
    int       mUnknown08;                              // +0x08
    char      mbColor;                                 // +0x0c
    char      _pad0d[0x1c - 0x0d];                     // +0x0d
    unsigned  mKey;                                    // +0x1c
};
}
}
namespace EA {
namespace UTFWinControls {
struct CellList {
    CellNode* mpHead;                                  // +0x00
    CellNode* mpTail;                                  // +0x04
    int       mnSize;                                  // +0x08
    void clear();
};
}
}
namespace EA {
namespace UTFWinControls {
struct CellData_s0097_1eb0;
}
}
namespace EA {
namespace UTFWinControls {
struct CellRbtree {
    int       _pad00;                                  // +0x00
    CellNode* mHeaderLeft;                             // +0x04
    CellNode* mHeaderRight;                            // +0x08
    CellNode* mpRoot;                                  // +0x0c
    CellNode* AllocateNode(const CellData_s0097_1eb0* pData, void* pArg);
    CellNode** find(CellNode** pOut, const CellData_s0097_1eb0* pKey);
};
}
}
namespace EA {
namespace UTFWinControls {
__forceinline void* EAAllocate(unsigned size, const char* pTag, int a, int b, const char* pFile, int line) { return operator new[](size, pTag, a, b, pFile, line); }
}
}
namespace EA {
namespace UTFWinControls {
void operator delete(void* p);
}
}
// ---- items of slice s00971eb0 end

// ---- items of slice s00973dd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_serTypeTable[];                                             // 0x154eea0
extern "C" void __cdecl RBTreeInsert_009216a0(RBNode*, RBNode*, RBNode*, int);   // 0x9216a0
__forceinline RBNode* __cdecl RBTreeDecrement(const RBNode* n) { return (RBNode*)eastl::RBTreeDecrement((const eastl::rbtree_node_base*)n); }   // 0x9215c0
RBNode* __stdcall CreateNodeCopy40(const RBNode*, RBNode*);                // 0x972dd0
struct ComparatorStr { int fn(const wchar_t* s); };   // 0x614950, ecx = CellData.pCellData
#define EA_ALLOC(sz) operator new[](sz, "EASTL", 0, 0, \
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)
struct V28 { int f[7]; };
struct V40 { int f[16]; };
struct V0c { int f[3]; };
struct RBTree_s0097_3dd0 {
    int allocator;
    RBNode anchor;
    int size;
    __forceinline void Find(RBNode** out, const void* key) { ((::EA::UTFWinControls::CellRbtree*)this)->find((EA::UTFWinControls::CellNode**)out, (const EA::UTFWinControls::CellData_s0097_1eb0*)key); }
    void DoInsertValueImpl_1c(RBNode** out, RBNode* parent, const V28* value, char force);  // 0x00973dd0 (RBTree::DoInsertValueImpl_1c)
    void DoInsertValueImpl_40(RBNode** out, RBNode* parent, const V40* value, char force);  // 0x00973e60 (RBTree::DoInsertValueImpl_40)
    void DoInsertValueImpl_0c(RBNode** out, RBNode* parent, const V0c* value, char force);  // 0x00973ef0 (RBTree::DoInsertValueImpl_0c)
    __forceinline RBNode* AllocateNode40(const RBNode* a0, RBNode* a1) { return (RBNode*)((::EA::UTFWinControls::CellRbtree*)this)->AllocateNode((const EA::UTFWinControls::CellData_s0097_1eb0*)a0, (void*)a1); }                  // 0x972dd0
    RBNode* CreateNodeCopy(const RBNode* src, RBNode* parent);       // 0x972e30 (thiscall: retail passes the tree in ecx)
    RBNode* DoCopySubtree_40(const RBNode* src, RBNode* parent);  // 0x00973f80 (RBTree::DoCopySubtree_40)
    RBNode* DoCopySubtree_0c(const RBNode* src, RBNode* parent);  // 0x00974050 (RBTree::DoCopySubtree_0c)
};
struct SparseMatrix_s0097_3dd0 {
    RBTree_s0097_3dd0 t;
    __forceinline int GetMinUsedColAndRow(int* pRow) { return ((::SparseMatrix*)this)->GetMinUsedColAndRow(pRow); }  // 0x00973930 (SparseMatrix::GetMinUsedColAndRow)
    __forceinline int GetMaxUsedColAndRow(int* pRow) { return ((::SparseMatrix*)this)->GetMaxUsedColAndRow(pRow); }  // 0x00973980 (SparseMatrix::GetMaxUsedColAndRow)
    __forceinline bool GetCellPtr(int col, int row, void*** out) { return ((::SparseMatrix*)this)->GetCellPtr(col, row, out); }  // 0x00973a90 (SparseMatrix::GetCellPtr)
};
struct CellFormat_s0097_3dd0 {
    unsigned int nTextStyle;      // 0x00
    unsigned int nColor[8];       // 0x04..0x24
    char nWrapping;               // 0x24
    char nHAlignment;             // 0x25
    char nVAlignment;             // 0x26
    char field27;                 // 0x27
    unsigned int nBorder;         // 0x28
    unsigned int nBorderColor;    // 0x2c
};                                // 0x30
struct CellFormatExtra_s0097_3dd0 : CellFormat_s0097_3dd0 {
    float nSizeDefault;           // 0x30
    float nSizeCachedActual;      // 0x34
};
struct CellData_s0097_3dd0 {
    int   nCellType;              // 0x00
    int   nColumn;                // 0x04
    int   nRow;                   // 0x08
    void* pCellData;              // 0x0c
    CellFormat_s0097_3dd0* pCellFormat;      // 0x10
    void* pExtraData;             // 0x14
    unsigned int nCellFlags;      // 0x18
};
struct Rect_s0097_3dd0 { int left, top, right, bottom; };
struct VGrid {                        // ecx = IWinGrid (= WinGrid+0x20c)
virtual void p00();
virtual void p01();
virtual void p02();
virtual void p03();
virtual void p04();
virtual void p05();
virtual void p06();
virtual void p07();
virtual void p08();
virtual void p09();
virtual void p10();
virtual void p11();
virtual void p12();
virtual void p13();
virtual void p14();
virtual void p15();
virtual void p16();
virtual void p17();
virtual void p18();
virtual void p19();
virtual void p20();
virtual void p21();
virtual void p22();
virtual void p23();
virtual void p24();
virtual void p25();
virtual void p26();
virtual void p27();
virtual void p28();
virtual void p29();
virtual void p30();
virtual void p31();
virtual void p32();
virtual void p33();
    virtual void s0x88(int);
    virtual void s0x8c(int);
    virtual void s0x90(int, int);
virtual void p37();
virtual void p38();
virtual void p39();
virtual void p40();
virtual void p41();
virtual void p42();
virtual void p43();
virtual void p44();
virtual void p45();
virtual void p46();
virtual void p47();
virtual void p48();
    virtual void s0xc4(int*);
};
struct VSelf {                        // ecx = IWinGrid
virtual void p00();
virtual void p01();
virtual void p02();
virtual void p03();
virtual void p04();
virtual void p05();
virtual void p06();
virtual void p07();
virtual void p08();
virtual void p09();
virtual void p10();
virtual void p11();
virtual void p12();
virtual void p13();
virtual void p14();
virtual void p15();
virtual void p16();
virtual void p17();
virtual void p18();
virtual void p19();
virtual void p20();
virtual void p21();
virtual void p22();
virtual void p23();
virtual void p24();
virtual void p25();
virtual void p26();
virtual void p27();
virtual void p28();
virtual void p29();
virtual void p30();
virtual void p31();
virtual void p32();
virtual void p33();
virtual void p34();
virtual void p35();
virtual void p36();
virtual void p37();
virtual void p38();
virtual void p39();
virtual void p40();
virtual void p41();
virtual void p42();
    virtual void s0xac(int, int, int);
    virtual bool s0xb0(int, int);
    virtual void s0xb4();
};
struct VWin {                         // ecx = WinGrid+4 (CustomWindow)
virtual void p00();
virtual void p01();
virtual void p02();
virtual void p03();
virtual void p04();
virtual void p05();
virtual void p06();
virtual void p07();
virtual void p08();
virtual void p09();
virtual void p10();
virtual void p11();
virtual void p12();
virtual void p13();
virtual void p14();
virtual void p15();
virtual void p16();
virtual void p17();
virtual void p18();
virtual void p19();
virtual void p20();
virtual void p21();
virtual void p22();
virtual void p23();
virtual void p24();
virtual void p25();
virtual void p26();
virtual void p27();
virtual void p28();
virtual void p29();
virtual void p30();
virtual void p31();
virtual void p32();
virtual void p33();
virtual void p34();
virtual void p35();
    virtual void s0x90();
virtual void p37();
virtual void p38();
virtual void p39();
virtual void p40();
virtual void p41();
virtual void p42();
virtual void p43();
virtual void p44();
virtual void p45();
virtual void p46();
virtual void p47();
virtual void p48();
virtual void p49();
virtual void p50();
virtual void p51();
virtual void p52();
virtual void p53();
virtual void p54();
virtual void p55();
    virtual void s0xe0(void*);
};
struct VGridCf {                      // ecx = IWinGrid
virtual void p00();
virtual void p01();
virtual void p02();
virtual void p03();
virtual void p04();
virtual void p05();
virtual void p06();
virtual void p07();
virtual void p08();
virtual void p09();
virtual void p10();
virtual void p11();
virtual void p12();
virtual void p13();
virtual void p14();
virtual void p15();
virtual void p16();
virtual void p17();
virtual void p18();
virtual void p19();
virtual void p20();
virtual void p21();
virtual void p22();
virtual void p23();
virtual void p24();
virtual void p25();
virtual void p26();
virtual void p27();
virtual void p28();
virtual void p29();
virtual void p30();
virtual void p31();
virtual void p32();
virtual void p33();
virtual void p34();
virtual void p35();
virtual void p36();
virtual void p37();
virtual void p38();
virtual void p39();
virtual void p40();
virtual void p41();
virtual void p42();
virtual void p43();
virtual void p44();
virtual void p45();
virtual void p46();
virtual void p47();
virtual void p48();
virtual void p49();
virtual void p50();
virtual void p51();
virtual void p52();
virtual void p53();
virtual void p54();
virtual void p55();
virtual void p56();
virtual void p57();
virtual void p58();
virtual void p59();
virtual void p60();
virtual void p61();
virtual void p62();
virtual void p63();
virtual void p64();
virtual void p65();
virtual void p66();
virtual void p67();
virtual void p68();
virtual void p69();
virtual void p70();
virtual void p71();
virtual void p72();
virtual void p73();
virtual void p74();
virtual void p75();
virtual void p76();
virtual void p77();
virtual void p78();
virtual void p79();
    virtual bool s0x140(int, CellFormatExtra_s0097_3dd0**);
    virtual bool s0x144(int, CellFormatExtra_s0097_3dd0**);
};
struct VImg {                         // ecx = arbitrary object
    virtual void s0();
};
struct Alloc {                        // eastl allocator interface
    virtual void* allocate(unsigned size, int align);
};
struct HatIter { void* node; };
struct HatTable { HatIter* find(HatIter* out, const unsigned& key); };   // 0xa3b2c0
struct WinGrid_s0097_3dd0 {
    char pad000[0x210];
    unsigned mGridFlags;                                                     // +0x210
    char pad214[0x264 - 0x214];
    int mnColumnCount;                                                       // +0x264
    int mnRowCount;                                                          // +0x268
    bool OnKeyDown(int, unsigned, unsigned);  // 0x009741c0 (WinGrid::OnKeyDown)
    __forceinline void DoArrowKey(unsigned a0, unsigned a1) { ((::EA::UTFWinControls::WinGrid*)this)->DoArrowKey(a0, a1); }  // 0x00972e90 (WinGrid::DoArrowKey)
    void DoWindowRemoval(int nRow, int nCol, void* pWindow);  // 0x00974a60 (WinGrid::DoWindowRemoval)
    void PlaceAllCellWindows();  // 0x00974b00 (WinGrid::PlaceAllCellWindows)
    __forceinline void PlaceCellWindow(int col, int row, void* w, bool b1, bool b2);   // 0x9720a0
    void kF30();                                         // 0x970f30
    void kF60();                                         // 0x970f60
    void kF80();                                         // 0x970f80
    void kFb0();                                         // 0x970fb0
};
struct IWinGrid {
    char pad000[0xa4];
    int  mnMaxSelectionCount;                                  // +0xa4
    eastl::list<CellCoordinates> mCurrentSelection;        // +0xa8
    char pad0b4[0x114 - 0xa8 - sizeof(eastl::list<CellCoordinates>)];
    SparseMatrix_s0097_3dd0 mCells;                        // +0x114
    int  GetSelectionCount();
    bool GetSelection(CellCoordinates* out, int* count);
    bool SetSelection(int col, int row);
    bool GetCellUsedRange(Rect_s0097_3dd0* rect);
    bool GetCellType(int col, int row, int* out);
    bool GetCellFormat(int col, int row, CellFormat_s0097_3dd0* out);
    bool GetColCellFormatExtra(int col, CellFormatExtra_s0097_3dd0** out);
    bool GetRowCellFormatExtra(int row, CellFormatExtra_s0097_3dd0** out);
    bool GetCellTextValue(int col, int row, void** out);
    bool GetCellImage(int col, int row, void** out);
    bool GetCellWindow(int col, int row, void** out);
    int  GetCellExtraData(int col, int row);
};
static __forceinline void MergeFormat(CellFormat_s0097_3dd0* d, const CellFormat_s0097_3dd0* s)
{
    if (s->nColor[0]) d->nColor[0] = s->nColor[0];
    if (s->nColor[1]) d->nColor[1] = s->nColor[1];
    if (s->nColor[4]) d->nColor[4] = s->nColor[4];
    if (s->nColor[5]) d->nColor[5] = s->nColor[5];
    if (s->nColor[6]) d->nColor[6] = s->nColor[6];
    if (s->nColor[7]) d->nColor[7] = s->nColor[7];
    if (s->nColor[2]) d->nColor[2] = s->nColor[2];
    if (s->nColor[3]) d->nColor[3] = s->nColor[3];
    if (s->nWrapping != -1) d->nWrapping = s->nWrapping;
    if (s->nHAlignment) d->nHAlignment = s->nHAlignment;
    if (s->nVAlignment) d->nVAlignment = s->nVAlignment;
    if (s->nBorder) d->nBorder = s->nBorder;
    if (s->nBorderColor) d->nBorderColor = s->nBorderColor;
    if (s->nTextStyle) d->nTextStyle = s->nTextStyle;
}
static inline RBNode* FindInt(RBTree_s0097_3dd0* t, int key)
{
    RBNode* end = &t->anchor;
    RBNode* result = end;
    for (RBNode* p = t->anchor.parent; p; ) {
        if (FLD(int, p, 0x10) < key) p = p->right;
        else { result = p; p = p->left; }
    }
    if (result == end || key < FLD(int, result, 0x10)) result = end;
    return result;
}
// ---- items of slice s00973dd0 end

namespace EA {
namespace Text {
class StyleManager {
public:
    const TextStyle* GetStyle(unsigned int styleId, TextStyle* pIn) const;
};
StyleManager* GetStyleManager(bool bArg);
}
}
// ---- items of slice s00974c60 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV_s0097_4c60(n) virtual void pv##n()
namespace EA {
namespace UTFWinControls {
struct CRect_s0097_4c60 {
    int left, top, right, bottom;
};
}
}
namespace EA {
namespace UTFWinControls {
struct CellData_s0097_4c60 {
    int   mType;                                       // +0x00
    int   mnColumn;                                    // +0x04
    int   mnRow;                                       // +0x08
    void* mpText;                                      // +0x0c
    int   _pad10;                                      // +0x10
    int   mUnknown14;                                  // +0x14
    int   mUnknown18;                                  // +0x18
};
}
}
namespace EA {
namespace UTFWinControls {
// Text held by a type-2 cell: an eastl wide string (the eastl/string.h header declares no destructor).
struct CellString_s0097_4c60 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    ~CellString_s0097_4c60()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            ::operator delete(mpBegin);
    }
};
// Object held by a type-4 cell; only Release (vtable slot 1) is used here.
struct ICellObject_s0097_4c60 {
    virtual void AddRef();
    virtual void Release();
};
struct IWindowBase {
PV_s0097_4c60(0);
PV_s0097_4c60(1);
PV_s0097_4c60(2);
PV_s0097_4c60(3);
PV_s0097_4c60(4);
PV_s0097_4c60(5);
PV_s0097_4c60(6);
PV_s0097_4c60(7);
PV_s0097_4c60(8);
PV_s0097_4c60(9);
PV_s0097_4c60(10);
PV_s0097_4c60(11);
PV_s0097_4c60(12);
PV_s0097_4c60(13);
PV_s0097_4c60(14);
PV_s0097_4c60(15);
PV_s0097_4c60(16);
PV_s0097_4c60(17);
PV_s0097_4c60(18);
PV_s0097_4c60(19);
PV_s0097_4c60(20);
PV_s0097_4c60(21);
PV_s0097_4c60(22);
PV_s0097_4c60(23);
PV_s0097_4c60(24);
PV_s0097_4c60(25);
PV_s0097_4c60(26);
PV_s0097_4c60(27);
PV_s0097_4c60(28);
PV_s0097_4c60(29);
PV_s0097_4c60(30);
    virtual void SetFlag(unsigned flag, int value);            // +0x7c slot 31
PV_s0097_4c60(32);
PV_s0097_4c60(33);
PV_s0097_4c60(34);
PV_s0097_4c60(35);
    virtual void Invalidate();                                 // +0x90 slot 36
    PV_s0097_4c60(37);
};
}
}
namespace EA {
namespace UTFWinControls {
struct SparseMatrixIter {
    void* mpNode;                                      // +0x00
    void* mpOwner;                                     // +0x04

    SparseMatrixIter& operator++();
};
}
}
namespace EA {
namespace UTFWinControls {
struct SparseMatrix_s0097_4c60 {
    void** FirstUsed(SparseMatrixIter* pOut);          // 0x973cc0
    __forceinline bool GetCellPtr(int col, int row, void*** ppOut) { return ((::SparseMatrix*)this)->GetCellPtr(col, row, ppOut); }  // 0x973a90
    bool GetMinMaxUsedColForRow(int row, int* pMin, int* pMax);  // 0x00975350 (EA::UTFWinControls::SparseMatrix::GetMinMaxUsedColForRow)
};
}
}
namespace EA {
namespace UTFWinControls {
struct CellRecord {
    int          mType;                                // +0x00
    int          mnColumn;                             // +0x04
    int          mnRow;                                // +0x08
    void*        mpText;                               // +0x0c
    int          _pad10;                               // +0x10
    int          mUnknown14;                           // +0x14
    int          mUnknown18;                           // +0x18
};
}
}
namespace EA {
namespace UTFWinControls {
struct CellListNode {
    CellListNode* mpPrev;                              // +0x00
    CellListNode* mpNext;                              // +0x04
    int           mValueA;                             // +0x08
    int           mValueB;                             // +0x0c
};
}
}
struct ListIter;
struct KeyList { ListIter erase(ListIter it); };        // 0x00fdc4b0, defined in SPGonzago/SPAppModeSpace.cpp
namespace EA {
namespace UTFWinControls {
struct CellList_s0097_4c60 {              // the list<CellCoordinates> of the selection, mpPrev is EASTL's mpNext here
    struct iterator {
        CellListNode* mpNode;
        iterator() {}
        iterator(CellListNode* pNode) : mpNode(pNode) {}
        iterator(const iterator& other) : mpNode(other.mpNode) {}
        iterator& operator++() { mpNode = mpNode->mpPrev; return *this; }
        bool operator!=(const iterator& other) const { return mpNode != other.mpNode; }
    };
    CellListNode* mpHead;                              // +0x00
    CellListNode* mpTail;                              // +0x04

    iterator begin() { return iterator(mpHead); }
    iterator end() { return iterator((CellListNode*)this); }
    int size()
    {
        int n = 0;
        for (CellListNode* pNode = mpHead; pNode != (CellListNode*)this; pNode = pNode->mpPrev)
            ++n;
        return n;
    }
    void push_back(const int* pValue);  // 0x00975300 (EA::UTFWinControls::CellList::push_back)
    __forceinline iterator erase(iterator position)
    {
        typedef iterator (KeyList::*EraseFn)(iterator);
        return (((KeyList*)this)->*(EraseFn)&KeyList::erase)(position);
    }
    __forceinline void erase_inline(iterator position)
    {
        ++position;
        CellListNode* const pNode = position.mpNode->mpNext;
        pNode->mpNext->mpPrev = pNode->mpPrev;
        pNode->mpPrev->mpNext = pNode->mpNext;
        ::operator delete[](pNode);
    }
};
}
}
namespace EA {
namespace UTFWinControls {
class IWinGrid_s0097_4c60 { public:
    struct CellCoordinates {
        int mnColumn;
        int mnRow;
    };

    // vtable; slot 0x1c (GetGridArea) etc.  Only the used slots are named.
PV_s0097_4c60(0);
PV_s0097_4c60(1);
PV_s0097_4c60(2);
PV_s0097_4c60(3);
PV_s0097_4c60(4);
PV_s0097_4c60(5);
PV_s0097_4c60(6);
PV_s0097_4c60(7);
    virtual bool GetCellArea(int* pArea);                      // +0x20 slot 8
    PV_s0097_4c60(9);
PV_s0097_4c60(10);
PV_s0097_4c60(11);
PV_s0097_4c60(12);
PV_s0097_4c60(13);
PV_s0097_4c60(14);
PV_s0097_4c60(15);
PV_s0097_4c60(16);
PV_s0097_4c60(17);
PV_s0097_4c60(18);
PV_s0097_4c60(19);
PV_s0097_4c60(20);
PV_s0097_4c60(21);
PV_s0097_4c60(22);
PV_s0097_4c60(23);
PV_s0097_4c60(24);
PV_s0097_4c60(25);
PV_s0097_4c60(26);
PV_s0097_4c60(27);
PV_s0097_4c60(28);
PV_s0097_4c60(29);
PV_s0097_4c60(30);
PV_s0097_4c60(31);
PV_s0097_4c60(32);
PV_s0097_4c60(33);
PV_s0097_4c60(34);
PV_s0097_4c60(35);
PV_s0097_4c60(36);
PV_s0097_4c60(37);
PV_s0097_4c60(38);
PV_s0097_4c60(39);
    PV_s0097_4c60(40);
    virtual bool GetLastUsedCell(int* pCol, int* pRow);        // +0xa4 slot 41
PV_s0097_4c60(42);
PV_s0097_4c60(43);
    virtual bool IsCellSelected(int col, int row);             // +0xb0 slot 44
    virtual void GetLastUsedCellRow();                         // +0xb4 slot 45
PV_s0097_4c60(46);
PV_s0097_4c60(47);
PV_s0097_4c60(48);
    virtual bool GetCellUsedRange(CRect_s0097_4c60& out);                 // +0xc4 slot 49 0x00974510
    PV_s0097_4c60(50);
PV_s0097_4c60(51);
PV_s0097_4c60(52);
PV_s0097_4c60(53);
PV_s0097_4c60(54);
PV_s0097_4c60(55);
PV_s0097_4c60(56);
PV_s0097_4c60(57);
PV_s0097_4c60(58);
PV_s0097_4c60(59);
PV_s0097_4c60(60);
PV_s0097_4c60(61);
PV_s0097_4c60(62);
PV_s0097_4c60(63);
PV_s0097_4c60(64);
PV_s0097_4c60(65);
PV_s0097_4c60(66);
PV_s0097_4c60(67);
PV_s0097_4c60(68);
PV_s0097_4c60(69);
PV_s0097_4c60(70);
PV_s0097_4c60(71);
PV_s0097_4c60(72);
PV_s0097_4c60(73);
PV_s0097_4c60(74);
PV_s0097_4c60(75);
PV_s0097_4c60(76);
PV_s0097_4c60(77);
PV_s0097_4c60(78);
PV_s0097_4c60(79);
PV_s0097_4c60(80);
PV_s0097_4c60(81);
PV_s0097_4c60(82);
PV_s0097_4c60(83);
PV_s0097_4c60(84);
PV_s0097_4c60(85);
PV_s0097_4c60(86);
PV_s0097_4c60(87);
PV_s0097_4c60(88);
PV_s0097_4c60(89);
    PV_s0097_4c60(90);
    virtual void ClearAllCells();                              // +0x16c slot 91 0x00971fe0
PV_s0097_4c60(92);
PV_s0097_4c60(93);
PV_s0097_4c60(94);
PV_s0097_4c60(95);
PV_s0097_4c60(96);
PV_s0097_4c60(97);
PV_s0097_4c60(98);
PV_s0097_4c60(99);
PV_s0097_4c60(100);
PV_s0097_4c60(101);
PV_s0097_4c60(102);
PV_s0097_4c60(103);
PV_s0097_4c60(104);
PV_s0097_4c60(105);
PV_s0097_4c60(106);
PV_s0097_4c60(107);
    virtual void InvalidateGrid108();                          // +0x1b0 slot 108
PV_s0097_4c60(109);
PV_s0097_4c60(110);
PV_s0097_4c60(111);
PV_s0097_4c60(112);
PV_s0097_4c60(113);
PV_s0097_4c60(114);
PV_s0097_4c60(115);
PV_s0097_4c60(116);
    virtual void InvalidateGrid117();                          // +0x1d4 slot 117
PV_s0097_4c60(118);
PV_s0097_4c60(119);
PV_s0097_4c60(120);
PV_s0097_4c60(121);
PV_s0097_4c60(122);
PV_s0097_4c60(123);
PV_s0097_4c60(124);
PV_s0097_4c60(125);
PV_s0097_4c60(126);
PV_s0097_4c60(127);
PV_s0097_4c60(128);
PV_s0097_4c60(129);
    virtual void* GetScrollBarDrawableVertical();               // +0x208 slot 130 0x009725a0
    virtual void* GetScrollBarDrawableHorizontal();             // +0x20c slot 131 0x009725d0

    // --- data ---
    unsigned mGridFlags;                   // +0x004
    char     mbRecalculateAllNeeded;       // +0x008
    char     _pad009[3];                   // +0x009
    int      mnRecalculationPauseCount;    // +0x00c
    RectF    mGutter;                      // +0x010
    RectF    mCellGutter;                  // +0x020
    float    mColumnHeadingHeight;         // +0x030
    float    mRowHeadingWidth;             // +0x034
    float    mVisibleGridAreaWidth;        // +0x038
    float    mVisibleGridAreaHeight;       // +0x03c
    float    mVisibleCellAreaWidth;        // +0x040
    float    mVisibleCellAreaHeight;       // +0x044
    int      mnFirstVisibleColumn;         // +0x048
    int      mnFirstVisibleRow;            // +0x04c
    float    mVisibleColumnCount;          // +0x050
    float    mVisibleRowCount;             // +0x054
    int      mnColumnCount;                // +0x058
    int      mnRowCount;                   // +0x05c
    float    mDefaultColumnWidth;          // +0x060
    float    mDefaultRowHeight;            // +0x064
    int      mOutlineColor;                // +0x068
    int      mColumnGridColor;             // +0x06c
    int      mRowGridColor;                // +0x070
    float    mColumnGridOffset;            // +0x074
    float    mRowGridOffset;               // +0x078
    int      mnMostRecentlyAddedColumn;    // +0x07c
    int      mnMostRecentlyAddedRow;       // +0x080
    int      mUnknown084;                  // +0x084
    char     mStopwatch[0x14];             // +0x088
    int      mExtraDataType;               // +0x09c
    int      mnSelectionRule;              // +0x0a0
    int      mnMaxSelectionCount;          // +0x0a4
    CellList_s0097_4c60 mSelectionList;               // +0x0a8
    char     _pad0c0[0x114 - 0x0c0];       // +0x0c0
    SparseMatrix_s0097_4c60 mCellMatrix;              // +0x114

    bool ActLikeAListbox(int width, int height, bool bMulti);
    bool AddCellToSelection(int col, int row, bool bSelect);
};
}
}
namespace EA {
namespace UTFWinControls {
struct CellRbtNode {
    CellRbtNode* mpLeft;                               // +0x00
    CellRbtNode* mpRight;                              // +0x04
    CellRbtNode* mpParent;                             // +0x08
    char         mbColor;                              // +0x0c
    char         _pad0d[0x1c - 0x0d];                  // +0x0d
    unsigned     mKey;                                 // +0x1c
};
}
}
namespace EA {
namespace UTFWinControls {
struct CellRbtree_s0097_4c60 {
    int          _pad00;                               // +0x00
    CellRbtNode* mHeaderLeft;                          // +0x04
    CellRbtNode* mHeaderRight;                         // +0x08
    CellRbtNode* mpRoot;                               // +0x0c

    void* DoInsertValue(void** pOut, const CellData_s0097_4c60* pValue, bool bTag);  // 0x009753f0 (EA::UTFWinControls::CellRbtree::DoInsertValue)
    void  DoInsertValueImpl(const CellData_s0097_4c60** ppValue, CellRbtNode* pPos,
                            const CellData_s0097_4c60* pValue2, char b);
};
}
}
namespace EA {
namespace UTFWinControls {
class WinGrid_s0097_4c60 { public:
    int mUnknown000;                                   // +0x000
    IWindowBase mWindow;                               // +0x004
    char  _pad008[0x22c - 0x008];                      // +0x008
    float mCellGutterLeft;                             // +0x22c
    float mCellGutterTop;                              // +0x230
    float mCellGutterRight;                            // +0x234
    float mCellGutterBottom;                           // +0x238
    char  _pad23c[0x26c - 0x23c];                      // +0x23c
    float mColumnGridThickness;                        // +0x26c
    float mRowGridThickness;                           // +0x270
    char  _pad274[0x3f8 - 0x274];                      // +0x274
    void* mpScrollBarA;                                // +0x3f8
    void* mpScrollBarB;                                // +0x3fc
    char  _pad400[0x484 - 0x400];                      // +0x400
    char  mTypesetter[0x20];                           // +0x484
    char  mTextLayout[0x30];                           // +0x4a4
    char  _pad4d4[0x9b4 - 0x4d4];                      // +0x4d4
    char  mLineLayout[0x8c];                           // +0x9b4

    IWinGrid_s0097_4c60* Grid() { return (IWinGrid_s0097_4c60*)((char*)this + 0x20c); }

    bool AddCellToSelection(int col, int row, bool bSelect);  // 0x00975b30 (EA::UTFWinControls::WinGrid::AddCellToSelection)
    bool DisposeOfCellData(int col, int row, CellData_s0097_4c60* pData, bool bDelete);  // 0x00975c50 (EA::UTFWinControls::WinGrid::DisposeOfCellData)
    __forceinline void DoWindowRemoval(int col, int row, void* pWin) { ((::EA::UTFWinControls::WinGrid*)this)->DoWindowRemoval(col, row, (EA::UTFWin::IWindow *)pWin); }  // 0x00974a60 (EA::UTFWinControls::WinGrid::DoWindowRemoval)
    float CalculateCellHeight(int col, int row, CellData_s0097_4c60* pData);  // 0x00974fc0 (EA::UTFWinControls::WinGrid::CalculateCellHeight)
    float CalculateCellWidth(int col, int row, CellData_s0097_4c60* pData);  // 0x00975180 (EA::UTFWinControls::WinGrid::CalculateCellWidth)
    bool TestForPossibleScrollBarAdditionOrRemoval();
    bool SearchCellsForText(const unsigned short* pText, int textLen,
                            int colStart, int colSpan, int rowStart, int rowSpan,
                            int* pOutCol, int* pOutRow, bool bExactLength);
    __forceinline bool AddScrollBar(bool bHorizontal, bool bVertical) { return ((::WinGrid*)this)->AddScrollBar(bHorizontal, bVertical); }  // 0x00973490 (EA::UTFWinControls::WinGrid::AddScrollBar)
    __forceinline void RemoveScrollBar(bool bHorizontal, bool bVertical) { ((::EA::UTFWinControls::WinGrid_s0097_1eb0*)this)->RemoveScrollBar(bHorizontal, bVertical); }  // 0x00972600 (EA::UTFWinControls::WinGrid::RemoveScrollBar)
    __forceinline void SetScrollBarValues() { ((::EA::UTFWinControls::WinGrid_s0097_1eb0*)this)->SetScrollBarValues(); }  // 0x009726c0 (EA::UTFWinControls::WinGrid::SetScrollBarValues)
    __forceinline void SetScrollBarPositions() { ((::EA::UTFWinControls::WinGrid_s0097_1eb0*)this)->SetScrollBarPositions(); }  // 0x00972910 (EA::UTFWinControls::WinGrid::SetScrollBarPositions)
};
}
}
namespace EA {
namespace UTFWinControls {
unsigned StringLength(const unsigned short* pStr, int a, int maxLen);
}
}
namespace EA {
namespace UTFWinControls {
inline SparseMatrix_s0097_4c60* CellMatrix(WinGrid_s0097_4c60* p) { return (SparseMatrix_s0097_4c60*)((char*)p + 0x320); }
}
}
struct EColIterB {
    int   mRow;                                        // +0x00
    char  _pad04[4];                                   // +0x04
    void* mpListHead;                                  // +0x08
    void* mpListTail;                                  // +0x0c
    void* mpListSentinel2;                             // +0x10
    char  mbFlag;                                      // +0x14
    char  _pad15[3];                                   // +0x15
    int   mUnknown18;                                  // +0x18

    __declspec(noinline) EColIterB* Init(int row);
};
__forceinline EA::UTFWinControls::CellRbtNode* RBTreeDecrement(const EA::UTFWinControls::CellRbtNode* pNode) { return (EA::UTFWinControls::CellRbtNode*)eastl::RBTreeDecrement((const eastl::rbtree_node_base*)pNode); }
// ---- items of slice s00974c60 end

// ---- items of slice s00975ea0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_emptyString16;      // 0x01667bac
extern void* g_emptyString16_end;  // 0x01667bae
namespace EA {
namespace UTFWinControls {
extern "C" size_t wcslen(const wchar_t*);
}
}
namespace EA {
namespace UTFWinControls {
struct RBN {                     // eastl node base: right, left, parent, colour
    RBN* right;                  // +0x00
    RBN* left;                   // +0x04
    RBN* parent;                 // +0x08
    int  color;                  // +0x0c
};
}
}
namespace EA {
namespace UTFWinControls {
struct CellData_s0097_5ea0 {                // 0x1c bytes, "UTFWin/Grid"
    int      mType;              // +0x00
    int      mCol;               // +0x04
    int      mRow;               // +0x08
    void*    mpWindow;           // +0x0c
    int      pad10;              // +0x10
    int      pad14;              // +0x14
    unsigned mFlags;             // +0x18
};
}
}
namespace EA {
namespace UTFWinControls {
struct MatrixRow {
    char   alloc[4];             // +0x00
    RBN    anchor;               // +0x04
    int    mnSize;               // +0x14
    void CtorFrom(const int* src);                           // 0x009755a0, ret 4
    void f(void* value);                                     // 0x009a9600, ret 4
};
}
}
namespace EA {
namespace UTFWinControls {
struct TreeHdr {
    char      alloc[4];          // +0x00
    RBN       anchor;            // +0x04 (right/left/parent/colour)
    int       mnSize;            // +0x14
    void Find(RBN** out, const int* key);                    // 0xe39fb0, ret 8
};
}
}
// 0x00f473a0 is the six-argument operator new[] (declared in EA/Allocator/GlobalOperators.h)
namespace EA {
namespace UTFWinControls {
extern "C" void RBTreeInsert_009216a0(RBN* node, RBN* hint, RBN* anchor, int bSide);   // 0x009216a0
}
}
namespace EA {
namespace UTFWinControls {
__forceinline RBN* RBTreeIncrement(RBN* node) { return (RBN*)::RBTreeIncrement((::RBNode*)node); }   // 0x00921580
}
}
namespace EA {
namespace UTFWinControls {
__forceinline void RBTreeErase(RBN* node, RBN* anchor) { ::eastl::RBTreeErase((::eastl::rbtree_node_base*)node, (::eastl::rbtree_node_base*)anchor); }   // 0x00921880
}
}
struct ISoundHandle { virtual void Unused0(); virtual void Release(); };   // slot 1 releases the sound
struct WStringObj {              // eastl::basic_string<wchar_t> object, 0x10 bytes
    void* mpBegin;               // +0x00
    void* mpEnd;                 // +0x04
    void* mpCap;                 // +0x08
    void  Ctor(const wchar_t* src);                          // 0x0056e2d0
    void  assign(const wchar_t* begin, const wchar_t* end);  // 0x00423650
};
struct ExtraMap {
    char   mData[0x20];
    void** op_brackets(const unsigned* key);                 // 0x00975d40, ret 4
};
struct HeadingMap_s0097_5ea0 {
    char   mData[0x20];
    void** op_brackets(const unsigned* key);                 // 0x0068d340, ret 4
    void   ClearNodes(void* buckets, unsigned count);        // 0x0068d420, ret 8
};
struct CellFormat_s0097_5ea0 {              // 0x30-byte cell format block ("UTFWin/Grid")
    void* mpFont;                // +0x00  (deleted by ClearCellFormat)
    int   f04;                   // +0x04
    int   f08;                   // +0x08
    int   f0c;                   // +0x0c
    int   f10;                   // +0x10
    int   f14;                   // +0x14
    int   f18;                   // +0x18
    int   f1c;                   // +0x1c
    int   f20;                   // +0x20
    signed char b24;             // +0x24  (init 0xff)
    signed char b25;             // +0x25
    signed char b26;             // +0x26
    int   f28;                   // +0x28
    int   f2c;                   // +0x2c
    CellFormat_s0097_5ea0();
};
struct RowNode {                 // 0x30-byte outer node: {RBN, int key@0x10, pad, MatrixRow@0x18}
    EA::UTFWinControls::RBN       base;              // +0x00
    int       key;               // +0x10
    int       pad14;             // +0x14
    EA::UTFWinControls::MatrixRow row;               // +0x18
};
struct ColNode {                 // 0x1c-byte inner node: {RBN, int key@0x10, pad, CellData* value@0x18}
    EA::UTFWinControls::RBN       base;              // +0x00
    int       key;               // +0x10
    int       pad14;             // +0x14
    EA::UTFWinControls::CellData_s0097_5ea0* value;             // +0x18
};
struct CellsMatrix {             // SparseMatrix<CellData*>: at WinGrid+0x320 / IWinGrid+0x114
    char   alloc[4];             // +0x00
    EA::UTFWinControls::RBN    anchor;               // +0x04
    int    mnSize;               // +0x14
    int    pad18;                // +0x18
    int    mnTotalCells;         // +0x1c
    int    mnMinCol;             // +0x20
    int    mnMaxCol;             // +0x24
    int    mnMinRow;             // +0x28
    int    mnMaxRow;             // +0x2c

    void Find(EA::UTFWinControls::RBN** out, const int* key);                    // 0x00e39fb0, ret 8
    void DoNukeSubtree(EA::UTFWinControls::RBN* node);                           // 0x00976450, ret 4
    bool RemoveCell(int col, int row, EA::UTFWinControls::CellData_s0097_5ea0** out);       // 0x009768e0, ret 0xc
    bool RemoveRow(int start, int count);                    // 0x00976980, ret 8
    bool RemoveCol(int start, int count);                    // 0x00976a40, ret 8
    EA::UTFWinControls::RBN** EraseRow(EA::UTFWinControls::RBN** out, EA::UTFWinControls::RBN* node);   // 0x00976770, ret 8
    __forceinline bool GetCellPtr(int col, int row, EA::UTFWinControls::CellData_s0097_5ea0** out) { return ((::SparseMatrix*)this)->GetCellPtr(col, row, (void***)out); }      // 0x00973a90, ret 0xc
    __forceinline int GetCellsInRange(int c0, int r0, int c1, int r1, EA::UTFWinControls::CellData_s0097_5ea0** out) { return ((::SparseMatrix*)this)->GetCellsInRange(c0, r0, c1, r1, (int*)out); } // 0x00973b90, ret 0x14
};
struct KeyNode_s0097_5ea0 {
    EA::UTFWinControls::RBN base;                    // +0x00
    int key;                     // +0x10
};
struct SortPack {
    int a;
    int b;
    int c;
};
void MergeSortWork(int* first, int* last, int* buf, SortPack ctx);            // 0x00976160
void MergeSortShell(int* first, int* last, void* alloc, SortPack ctx);// 0x00976310
void MergeRuns(int* first, int* mid, int* mid2, int* last, int* buf, SortPack ctx); // 0x00975e00
struct MatrixRowC {              // MatrixRow<CellFormatExtra>, 0x1c bytes
    char   alloc[4];
    EA::UTFWinControls::RBN    anchor;
    int    mnSize;
    int    pad18;
    void CtorFrom(const int* src);                           // 0x00975610, ret 4
    void f(void* value);                                     // 0x009a9600, ret 4
};
struct PairRowCD {               // pair<int, MatrixRow<CellData*>> payload
    int       key;               // +0x00
    int       pad;               // +0x04
    EA::UTFWinControls::MatrixRow row;               // +0x08
    __declspec(noinline) PairRowCD(const int* pk, const int* src);   // 0x00976390
};
struct PairRowCF {               // pair<int, MatrixRow<CellFormatExtra>> payload
    int  key;                    // +0x00
    int  pad;                    // +0x04
    MatrixRowC row;              // +0x08
    __declspec(noinline) PairRowCF(const int* pk, const int* src);   // 0x009763c0
};
struct RowInsertCD { PairRowCD* mpNode; RowInsertCD(PairRowCD* pNode) : mpNode(pNode) {} };
struct RowTreeCD {
    char  alloc[4];              // +0x00
    EA::UTFWinControls::RBN   anchor;                // +0x04
    int   mnSize;                // +0x14
    RowInsertCD InsertValue(EA::UTFWinControls::RBN* hint, const PairRowCD* value, bool bHint);  // 0x009764c0, ret 0x10
};
struct RowInsertCF { PairRowCF* mpNode; RowInsertCF(PairRowCF* pNode) : mpNode(pNode) {} };
struct RowTreeCF {
    char  alloc[4];
    EA::UTFWinControls::RBN   anchor;
    int   mnSize;
    RowInsertCF InsertValue(EA::UTFWinControls::RBN* hint, const PairRowCF* value, bool bHint);  // 0x00976550, ret 0x10
};
struct InsertTag_00975ea0 {};
struct CellSet {
    char  alloc[4];              // +0x00
    EA::UTFWinControls::RBN   anchor;                // +0x04
    int   mnSize;                // +0x14
    __forceinline void DoInsertValue(void** out, const EA::UTFWinControls::CellData_s0097_5ea0* value, InsertTag_00975ea0 tag) { ((::EA::UTFWinControls::CellRbtree_s0097_4c60*)this)->DoInsertValue(out, (const EA::UTFWinControls::CellData_s0097_4c60*)value, *(bool*)&tag); }  // 0x009753f0, ret 0xc
};
struct IWinGridIface {
    char     pad0[0x008];
    char     mbDirty;            // +0x008
    char     pad9[0x9c - 0x9];
    int      mExtraDataType;     // +0x09c
    char     padA0[0x114 - 0xa0];
    CellsMatrix mCells;          // +0x114   (WinGrid+0x320)
    char     pad1[0x174 - 0x114 - sizeof(CellsMatrix)];
    CellSet  mAddedCells;        // +0x174   (WinGrid+0x380)
    char     pad2[0x1a8 - 0x174 - sizeof(CellSet)];
    ExtraMap mRowExtraData;      // +0x1a8
    ExtraMap mColumnExtraData;   // +0x1c8
    char     pad3[0x208 - 0x1c8 - sizeof(ExtraMap)];
    HeadingMap_s0097_5ea0 mColumnHeadings;  // +0x208
    HeadingMap_s0097_5ea0 mRowHeadings;     // +0x228

    bool  SetColumnExtraData(unsigned key, void* data);
    void* GetColumnExtraData(unsigned key);
    bool  SetRowExtraData(unsigned key, void* data);
    void* GetRowExtraData(unsigned key);
    void  SetRowHeading(unsigned key, void** pOut);           // 0x00976670
    void  SetColumnHeading(unsigned key, const wchar_t* text); // 0x009766a0
    void  GetColumnHeading(unsigned key, void** pOut);        // 0x009766f0
    void  SetColumnHeading2(unsigned key, const wchar_t* text);// 0x00976720
    bool  ClearCell(int col, int row);                        // 0x00976bc0
    bool  ClearCellFormat(int col, int row);                  // 0x00976c60
};
struct IWindowSub {              // secondary window interface at WinGrid+4
virtual void pv0();
virtual void pv1();
virtual void pv2();
virtual void pv3();
virtual void pv4();
virtual void pv5();
virtual void pv6();
virtual void pv7();
virtual void pv8();
virtual void pv9();
virtual void pv10();
virtual void pv11();
virtual void pv12();
virtual void pv13();
virtual void pv14();
virtual void pv15();
virtual void pv16();
virtual void pv17();
virtual void pv18();
virtual void pv19();
virtual void pv20();
virtual void pv21();
virtual void pv22();
virtual void pv23();
virtual void pv24();
virtual void pv25();
virtual void pv26();
virtual void pv27();
virtual void pv28();
virtual void pv29();
virtual void pv30();
    virtual void SetFlag(unsigned flag, int value);           // +0x7c slot 31
virtual void pv32();
virtual void pv33();
virtual void pv34();
virtual void pv35();
    virtual void Invalidate();                                // +0x90 slot 36
virtual void pv37();
virtual void pv38();
virtual void pv39();
virtual void pv40();
virtual void pv41();
virtual void pv42();
virtual void pv43();
virtual void pv44();
virtual void pv45();
virtual void pv46();
virtual void pv47();
virtual void pv48();
virtual void pv49();
virtual void pv50();
virtual void pv51();
virtual void pv52();
    virtual void pv53();
    virtual bool AcceptsWindow(void* pWindow);                // +0xd8 slot 54
};
struct CellSet;
#define IVT(p, i) ((*(void***)(p))[i])
#define IVC1(R, p, i, a) (((R(__thiscall*)(void*, unsigned))IVT(p, i))(p, a))
#define IVC3(R, p, i, a, b, c) (((R(__thiscall*)(void*, unsigned, unsigned, unsigned))IVT(p, i))(p, a, b, c))
struct WinGrid_s0097_5ea0;
inline WinGrid_s0097_5ea0* GridOf(void* p) { return (WinGrid_s0097_5ea0*)((char*)p - 0x20c); }
struct WinGrid_s0097_5ea0 {
    char     pad0[0x004];
    IWindowSub mWindow;          // +0x004
    char     pad8[0x20c - 0x004 - sizeof(IWindowSub)];
    IWinGridIface mIface;        // +0x20c
    char     padRest[0x004];

    __forceinline void PlaceCellWindow(int col, int row, void* pWindow, bool a4, bool a5);       // 0x009720a0, ret 0x14
    __forceinline void DisposeOfCellData(int col, int row, EA::UTFWinControls::CellData_s0097_5ea0* p, bool bParam) { ((::EA::UTFWinControls::WinGrid_s0097_4c60*)this)->DisposeOfCellData(col, row, (EA::UTFWinControls::CellData_s0097_4c60*)p, bParam); }          // 0x00975c50, ret 0x10
    void DoWindowAddition(int col, int row, void* pWindow, bool a4, bool a5);    // 0x00975ea0, ret 0x14
    bool CopyCellData(int c1, int r1, EA::UTFWinControls::CellData_s0097_5ea0* src, int c2, int r2, EA::UTFWinControls::CellData_s0097_5ea0* dst); // 0x00976010, ret 0x18
    bool DisposeOfAllCellData();                                                 // 0x00976d20
};
struct FmtExtra {                // 0x38-byte CellFormatExtra value
    int f[0xe];
};
struct FmtTree {                 // SparseMatrix<CellFormatExtra> view
    char   alloc[4];             // +0x00
    EA::UTFWinControls::RBN    anchor;               // +0x04
    int    mnSize;               // +0x14
    int    pad18;                // +0x18
    int    mnTotalCells;         // +0x1c
    int    mnMinCol;             // +0x20
    int    mnMaxCol;             // +0x24
    int    mnMinRow;             // +0x28
    int    mnMaxRow;             // +0x2c

    void Find(EA::UTFWinControls::RBN** out, const int* key);                    // 0x00e39fb0
    void InsertCellInner(EA::UTFWinControls::RBN** out, const int* key, const void* value);  // 0x00975da0
    void InsertRow(EA::UTFWinControls::RBN** out, EA::UTFWinControls::RBN* hint, const void* value); // 0x00976b60
    bool InsertCellFmt(int col, int row, const FmtExtra* value, FmtExtra* out);  // 0x00976dd0
};
// ---- items of slice s00975ea0 end

// ---- items of slice s00976f90 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char byte;
typedef unsigned int uint;
struct RBN_s0097_6f90 {                     // eastl node base: right, left, parent, colour
    RBN_s0097_6f90* right;                  // +0x00
    RBN_s0097_6f90* left;                   // +0x04
    RBN_s0097_6f90* parent;                 // +0x08
    int  color;                  // +0x0c
};
struct RowNode_s0097_6f90 {
    RBN_s0097_6f90  base;                   // +0x00
    int  key;                    // +0x10
    int  pad14;                  // +0x14
    byte row[0x18];              // +0x18 -> MatrixRow (CD) or MatrixRowC (CF)
};
struct ColNode_s0097_6f90 {
    RBN_s0097_6f90   base;
    int   key;
    int   pad14;
    void* value;                 // +0x18
};
struct TreeHdr_s0097_6f90 {
    char alloc[4];               // +0x00
    RBN_s0097_6f90  anchor;                 // +0x04
    int  mnSize;                 // +0x14
    void Find(RBN_s0097_6f90** out, const int* key);                    // 0x00e39fb0
};
struct CellsMatrix_s0097_6f90 {
    char alloc[4];               // +0x00
    RBN_s0097_6f90  anchor;                 // +0x04
    int  mnSize;                 // +0x14
    int  pad18;                  // +0x18
    int  mnTotalCells;           // +0x1c
    int  mnMinCol;               // +0x20
    int  mnMaxCol;               // +0x24
    int  mnMinRow;               // +0x28
    int  mnMaxRow;               // +0x2c
    bool InsertCell(int col, int row, void* value, void** out); // 0x00976f90
};
struct FmtTree_s0097_6f90 {
    char alloc[4];               // +0x00
    RBN_s0097_6f90  anchor;                 // +0x04
    int  mnSize;                 // +0x14
    int  pad18;                  // +0x18
    int  mnTotalCells;           // +0x1c
    int  mnMinCol;               // +0x20
    int  mnMaxCol;               // +0x24
    int  mnMinRow;               // +0x28
    int  mnMaxRow;               // +0x2c
    void Find(RBN_s0097_6f90** out, const int* key);                    // 0x00e39fb0
    __forceinline bool InsertCellFmt(int col, int row, const FmtExtra* value, FmtExtra* out) { return ((::FmtTree*)this)->InsertCellFmt(col, row, value, out); }  // 0x00976dd0
};
void  RowTreeInsertCD(RBN_s0097_6f90** out, const int* key, const void* value); // 0x00976b90
void  FmtInsertLeaf(FmtTree_s0097_6f90* self, RBN_s0097_6f90** out, const int* key, const void* value); // 0x00975dd0
bool  WindowShutdown(void* self);                                    // 0x00961e80
void  __fastcall RecalcAll(void* self);                              // 0x00962740 (thiscall with no stack arguments)
struct WinGrid_s0097_6f90 {
    char     pad0[0x004];
    char     pad4[0x0b4 - 0x004];
    FmtTree_s0097_6f90  mFmtRow;            // +0x0b4   (default row formatting matrix)
    char     padToIface[0x20c - 0x0b4 - sizeof(FmtTree_s0097_6f90)];
    char     iface[0x320 - 0x20c];  // IWinGrid sub-object (vptr at +0x20c)
    CellsMatrix_s0097_6f90 mCells;          // +0x320
    char     padAfterCells[0x3f8 - 0x320 - sizeof(CellsMatrix_s0097_6f90)];
    ISoundHandle* mSound[4];          // +0x3f8 .. +0x404
    char     padTail[0x9d0 - 0x408];

    // methods
    void     Dtor(unsigned flags);                      // 0x00977600
    bool     WindowShutdown();                          // 0x00961e80
    bool     Shutdown();                                // 0x009777c0
    bool     SetDefaultTextColorByColumns(uint i, int start, int count, uint color); // 0x00977830
    bool     SetDefaultTextColorByRows(uint i, int start, int count, uint color);    // 0x00977970
    bool     SetDefaultAlignmentByColumns(uint i, int start, int count, uint value); // 0x00977ab0
    bool     SetDefaultAlignmentByRows(uint i, int start, int count, uint value);    // 0x00977be0
    bool     SetColumnWidth(int start, int count, float width);                      // 0x00977d10
};
inline byte* B(void* p) { return (byte*)p; }
// ---- items of slice s00976f90 end

// ---- items of slice s00979bc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   uint32;
struct RBTree_s0097_9bc0 {                 // eastl rbtree header (0x1c bytes): allocator, then the anchor
    int     mAllocator;
    RBNode  anchor;             // right = rightmost, left = leftmost(begin), parent = root
    int     mnSize;
    void Find(void** out, const void* key);   // 0xe39fb0 (eastl::rbtree::find)
};
struct CellFormatExtra_s0097_9bc0 {        // 0x38 bytes stored inline after the InNode value slot
    uint32  nTextStyle;         // +0x00
    uint32  nColor[8];          // +0x04
    uint8_t nWrapping, nHAlignment, nVAlignment, pad;  // +0x24
    uint32  nBorder;            // +0x28
    uint32  nBorderColor;       // +0x2c
    float   nSizeDefault;       // +0x30
    float   nSizeCachedActual;  // +0x34
};
struct CellData_s0097_9bc0 {               // 0x1c bytes, allocated "UTFWin/Grid"
    int      mType;             // +0x00
    int      mCol;              // +0x04
    int      mRow;              // +0x08
    void*    mpWindow;          // +0x0c
    int      pad10;             // +0x10
    int      pad14;             // +0x14
    unsigned mFlags;            // +0x18

    CellData_s0097_9bc0() : mType(0), mCol(0), mRow(0), mpWindow(0), pad10(0), pad14(0), mFlags(0) {}
};
struct SparseMatrix_s0097_9bc0 {           // header is 0x30 bytes
    RBTree_s0097_9bc0 t;
    char   pad18[0x30 - 0x18];

    __forceinline int GetCountForKey(int key) { return ((::SparseMatrix*)this)->GetCountForKey(key); }                                   // 0x9739e0, ret 4
    __forceinline bool GetCellPtr(int col, int row, void*** out) { return ((::SparseMatrix*)this)->GetCellPtr(col, row, out); }                 // 0x973a90, ret 0xc
    __forceinline int GetCellsInRange(int a, int b, int c, int d, int* out) { return ((::SparseMatrix*)this)->GetCellsInRange(a, b, c, d, out); }      // 0x973b90, ret 0x14
    void InsertCell(int col, int row, void** v, int flag);           // 0x976f90, ret 0x10
    __forceinline bool RemoveCell(int col, int row, void** out) { return ((::CellsMatrix*)this)->RemoveCell(col, row, (EA::UTFWinControls::CellData_s0097_5ea0**)out); }                   // 0x9768e0, ret 0xc
};
__forceinline void  __cdecl EAOperatorDelete(void* p) { operator delete[](p); }   // 0xf47380
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
#define NEW_GA(n) new ("UTFWin/Grid", 0, 0, 0, 0) char[(n)]
struct WinGrid_s0097_9bc0 {
    char   pad0[0x250];
    float  mfVisibleColumnWidth;    // +0x250
    char   pad254[0x264 - 0x254];
    int    mnColumnCount;           // +0x264
    int    mnRowCount;              // +0x268
    float  mnColumnGridThickness;   // +0x26c
    float  mnRowGridThickness;      // +0x270
    char   pad274[0x2c0 - 0x274];
    SparseMatrix_s0097_9bc0 mColFormats;       // +0x2c0  SparseMatrix<CellFormatExtra>
    SparseMatrix_s0097_9bc0 mRowFormats;       // +0x2f0  SparseMatrix<CellFormatExtra>
    SparseMatrix_s0097_9bc0 mCells;            // +0x320  SparseMatrix<CellData*>

    __forceinline float CalculateCellWidth(int col, int row, void* cell) { return ((::EA::UTFWinControls::WinGrid_s0097_4c60*)this)->CalculateCellWidth(col, row, (EA::UTFWinControls::CellData_s0097_4c60*)cell); }         // 0x975180, ret 0xc
    __forceinline float CalculateCellHeight(int col, int row, void* cell) { return ((::EA::UTFWinControls::WinGrid_s0097_4c60*)this)->CalculateCellHeight(col, row, (EA::UTFWinControls::CellData_s0097_4c60*)cell); }        // 0x974fc0, ret 0xc
    __forceinline void DisposeOfCellData(int col, int row, CellData_s0097_9bc0* cell, bool deep) { ((::EA::UTFWinControls::WinGrid_s0097_4c60*)this)->DisposeOfCellData(col, row, (EA::UTFWinControls::CellData_s0097_4c60*)cell, deep); }  // 0x975c50, ret 0x10
    __forceinline void DoCellWindowMove(int* msg) { ((::WinGrid*)this)->DoCellWindowMove(msg); }                               // 0x973330
    void  CopyCellData(int c1, int r1, CellData_s0097_9bc0* src, int c2, int r2, CellData_s0097_9bc0* dst); // 0x976010
    __forceinline void SetSizeCachedActualForColumn(int start, int count, float v) { ((::WinGrid_s0097_7e50*)this)->SetSizeCachedActualForColumn(start, count, v); }  // 0x978b50, ret 0xc
    __forceinline void SetSizeCachedActualForRow(int start, int count, float v) { ((::WinGrid_s0097_7e50*)this)->SetSizeCachedActualForRow(start, count, v); }     // 0x9789a0, ret 0xc

    bool  CopyCellData(int srcCol, int srcRow, int dstCol, int dstRow, bool deep);  // 00979bc0
    float GetColumnWidthInternal(int col);                                          // 00979db0 0x00979db0
    float GetRowHeightInternal(int row);                                            // 00979f10 0x00979f10
};
float g_negOne = -1.0f;   // the +0x13eb1bc / +0x1442bc4 style constant pool entries
struct IWinGridSlots {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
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
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
virtual void v36();
virtual void v37();
virtual void v38();
virtual void v39();
virtual void v40();
virtual void v41();
virtual void v42();
virtual void v43();
virtual void v44();
virtual void v45();
virtual void v46();
virtual void v47();
virtual void v48();
virtual void v49();
virtual void v50();
virtual void v51();
virtual void v52();
virtual bool IsCellUsed(int col, int row);
virtual void v54();
virtual void v55();
virtual void v56();
virtual void v57();
virtual void v58();
virtual void v59();
virtual void v60();
virtual void v61();
virtual void v62();
virtual void v63();
virtual void v64();
virtual void v65();
virtual void v66();
virtual void v67();
virtual void v68();
virtual void v69();
virtual void v70();
virtual void v71();
virtual void v72();
virtual void v73();
virtual void v74();
virtual void v75();
virtual void v76();
virtual void v77();
virtual void v78();
virtual void v79();
virtual void v80();
virtual void v81();
virtual void v82();
virtual void v83();
virtual void v84();
virtual void v85();
virtual void v86();
virtual void v87();
virtual void v88();
    virtual void EraseCell(int col, int row);   // +0x164 slot 89
};
#define IFACE(g) ((IWinGridSlots*)((char*)(g) + 0x20c))
// ---- items of slice s00979bc0 end

// ---- items of slice s0097b110 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace Gr {
template <class T> struct RectT { T left, top, right, bottom; };
}
namespace Gr {
struct CellData_s0097_b110 {                 // 0x1c bytes, "UTFWin/Grid"
    int      mType;               // +0x00
    int      mCol;                // +0x04
    int      mRow;                // +0x08
    void*    mpWindow;            // +0x0c
    int      pad10;               // +0x10
    int      pad14;               // +0x14
    unsigned mFlags;              // +0x18
};
}
namespace Gr {
struct ColIter_s0097_b110 {       // SparseMatrixColIterator<CellData*>
    struct Cell { int mnCol; CellData_s0097_b110* mpData; };
    void* mpMatrix;               // +0x00
    void* mpRowNode;              // +0x04
    Cell* mpCell;                 // +0x08
    ColIter_s0097_b110() {}
    ColIter_s0097_b110(void* pMatrix, void* pRowNode, Cell* pEntry) : mpMatrix(pMatrix), mpRowNode(pRowNode), mpCell(pEntry) {}
    bool operator==(const ColIter_s0097_b110& other) const { if (mpCell == 0 && other.mpCell == 0) return true; return mpRowNode == other.mpRowNode && mpCell == other.mpCell; }
    bool operator!=(const ColIter_s0097_b110& other) const { return !(*this == other); }
    __forceinline ColIter_s0097_b110& operator++() { ++*(::ColIterA*)this; return *this; }        // 0x973640
};
}
namespace Gr {
struct SparseMatrixCells_s0097_b110 {        // SparseMatrix<CellData*>, at IWinGrid + 0x114
    char pad0[0x0c];
    __forceinline bool GetMinMaxUsedRowForCol(int col, int* pMin, int* pMax) { return ((::SparseMatrix*)this)->GetMinMaxUsedRowForCol(col, pMin, pMax); }   // 0x973800, ret 0xc
    // 0x00975350, which retail has inline in CopyRows
    __forceinline bool GetMinMaxUsedColForRow(int row, int* pMin, int* pMax) {
        bool bFound = false;
        *pMin = 0x7fffffff;
        *pMax = 0x80000000;
        ::RBTree& rows = ((::SparseMatrix*)this)->t;
        ::OutNode* const node = (::OutNode*)InnerFind(&rows, row);
        if (node != (::OutNode*)&rows.anchor) {
            ::RBTree& cells = node->inner;
            const ::InNode* const firstCell = (::InNode*)cells.anchor.left;
            const ::InNode* const lastCell = (::InNode*)RBTreeDecrement(&cells.anchor);
            *pMin = firstCell->f14;
            *pMax = lastCell->f14;
            bFound = true;
        }
        return bFound;
    }
    ColIter_s0097_b110 EndCol(int) { return ColIter_s0097_b110(this, &((::SparseMatrix*)this)->t.anchor, 0); }
    __forceinline void BeginCol(ColIter_s0097_b110* pBegin, int col) { ((::SparseMatrix*)this)->FindByValue((Iter*)pBegin, col); }                // 0x973c30, ret 8
};
}
namespace Gr {
struct WString_s0097_b110 {
    wchar_t* mpData;              // +0x00
    unsigned mnSize;              // +0x04
    void assign(const wchar_t* p, unsigned n);   // 0x423650
    WString_s0097_b110& operator=(const WString_s0097_b110& o) { if (&o != this) assign(o.mpData, o.mnSize); return *this; }
};
}
namespace Gr {
struct HNodeP { unsigned key; void* value; HNodeP* next; };     // 0x0c bytes
struct HPairP { unsigned key; void* value; HPairP(const unsigned& k, void* const& v) : key(k), value(v) {} };                   // eastl::pair<unsigned, void*>
struct HInsertResult {                                          // eastl::pair<iterator, bool>
    HNodeP* mpNode;
    HNodeP** mpBucket;
    bool    mbInserted;
    HInsertResult() {}
    HInsertResult(const HInsertResult& o) : mpNode(o.mpNode), mpBucket(o.mpBucket), mbInserted(o.mbInserted) {}
};
}
namespace eastl { struct true_type_s0097_b110 {}; }
namespace Gr {
struct HashHeader {
    unsigned  pad0;               // +0x00
    void**    mpBuckets;          // +0x04
    unsigned  mnBucketCount;      // +0x08
    char      padc[0x14];
};
}
namespace Gr {
struct HeadingMap_s0097_b110 : HashHeader {                 // hash_map<unsigned, WString>
    WString_s0097_b110* Index(const unsigned& key);         // 0x68d340
    void     EraseKey(const unsigned& key);      // 0x6b5110
};
}
namespace Gr {
struct HIterator {                                              // hash_map<unsigned, void*>::iterator
    HNodeP*  mpNode;
    HNodeP** mpBucket;
    HIterator(HNodeP* node, HNodeP** bucket) : mpNode(node), mpBucket(bucket) {}
    HIterator(HNodeP** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    HIterator(const HIterator& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
    HNodeP* operator->() const { return mpNode; }
    bool operator!=(const HIterator& o) const { return mpNode != o.mpNode; }
    bool operator==(const HIterator& o) const { return mpNode == o.mpNode; }
};
struct ExtraMap_s0097_b110 : HashHeader {                   // hash_map<unsigned, void*>
    HInsertResult DoInsertValue(const HPairP& value, eastl::true_type_s0097_b110);   // 0x00902290
    HInsertResult Insert(const HPairP& value) { return DoInsertValue(value, eastl::true_type_s0097_b110()); }
    void  Erase(const unsigned& key);            // 0xa460d0
    HNodeP** Buckets() const { return (HNodeP**)mpBuckets; }
    HNodeP* FindNode(HNodeP* node, const unsigned& key) const {
        for (; node; node = node->next)
            if (key == node->key)
                return node;
        return 0;
    }
    HIterator End() { return HIterator(Buckets() + mnBucketCount); }
    HIterator Find(const unsigned& key) {
        const unsigned index = key % mnBucketCount;
        HNodeP* const node = FindNode(Buckets()[index], key);
        return node ? HIterator(node, Buckets() + index) : HIterator(Buckets() + mnBucketCount);
    }
    void*& operator[](const unsigned& key) {
        const HIterator it = Find(key);
        if (it != End())
            return it->value;
        return Insert(HPairP(key, 0)).mpNode->value;
    }
};
}
namespace Gr {
struct WinGrid_s0097_b110 {
    char  pad0[0x004];
    void* mWindowVtbl;            // +0x004 (Window subobject vtable)
    char  pad8[0x20c - 0x008];
    void* mIfaceVtbl;             // +0x20c (IWinGrid subobject vtable)
    unsigned mGridFlags;          // +0x210
    char  pad214[0x244 - 0x214];
    float mfRect1Width;           // +0x244
    float mfRect1Height;          // +0x248
    float mfVisibleCellWidth;     // +0x24c
    float mfVisibleCellHeight;    // +0x250
    int   mnFirstVisibleCol;      // +0x254
    int   mnFirstVisibleRow;      // +0x258
    float mfAccumColFraction;     // +0x25c
    float mfAccumRowFraction;     // +0x260
    int   mnColumnLimit;          // +0x264
    int   mnRowLimit;             // +0x268
    char  pad26c[0x3f8 - 0x26c];
    unsigned mSoundIDs[2];        // +0x3f8, +0x3fc

    __forceinline float GetColumnWidthInternal(int col) { return ((::WinGrid_s0097_9bc0*)this)->GetColumnWidthInternal(col); }                        // 0x979db0
    __forceinline float GetRowHeightInternal(int row) { return ((::WinGrid_s0097_9bc0*)this)->GetRowHeightInternal(row); }                          // 0x979f10
    __forceinline void SetSizeCachedActualForRow(int row, int count, float h) { ((::WinGrid_s0097_7e50*)this)->SetSizeCachedActualForRow(row, count, h); }         // 0x9789a0
    __forceinline void SetSizeCachedActualForColumn(int col, int count, float w) { ((::WinGrid_s0097_7e50*)this)->SetSizeCachedActualForColumn(col, count, w); }      // 0x978b50
    __forceinline void TestForPossibleScrollBarAdditionOrRemoval() { ((::EA::UTFWinControls::WinGrid_s0097_4c60*)this)->TestForPossibleScrollBarAdditionOrRemoval(); }            // 0x974d80
    __forceinline void PlaceAllCellWindows() { ((::EA::UTFWinControls::WinGrid*)this)->PlaceAllCellWindows(); }                                  // 0x974b00
};
}
static int sRecalculateDepth;     // 0x0166b20c, how many RecalculateAll calls are running
namespace Gr {
struct WinGridIface_s0097_b110 {
    void*    vtbl;                // +0x000
    unsigned mGridFlags;          // +0x004
    bool     mbDirty;             // +0x008
    char     pad9[0x00c - 0x009];
    int      mPauseCount;         // +0x00c
    char     pad10[0x040 - 0x010];
    float    mfVisibleCellWidth;  // +0x040
    float    mfVisibleCellHeight; // +0x044
    int      mnFirstVisibleCol;   // +0x048
    int      mnFirstVisibleRow;   // +0x04c
    char     pad50[0x058 - 0x050];
    int      mnColLimit;          // +0x058
    int      mnRowLimit;          // +0x05c
    char     pad60[0x0b4 - 0x060];
    char     padb4[0x114 - 0x0b4];
    SparseMatrixCells_s0097_b110 mCells;     // +0x114
    char     padCells[0x1a8 - 0x114 - sizeof(SparseMatrixCells_s0097_b110)];
    ExtraMap_s0097_b110 mRowExtraData;       // +0x1a8
    ExtraMap_s0097_b110 mColumnExtraData;    // +0x1c8
    char     pad1e8[0x208 - 0x1e8];
    HeadingMap_s0097_b110 mColumnHeadings;   // +0x208
    HeadingMap_s0097_b110 mRowHeadings;      // +0x228

    bool ScrollCellsVertically(int delta);
    bool ScrollCellsHorizontally(int delta);
    bool GetCellRect(int col, int row, RectT<float>* out);
};
}
namespace Gr {
inline WinGrid_s0097_b110* Base(WinGridIface_s0097_b110* p) { return (WinGrid_s0097_b110*)((char*)p - 0x20c); }
}
namespace Gr {
inline void*    Window_s0097_b110(WinGridIface_s0097_b110* p) { return (char*)p - 0x208; }
}
// ---- items of slice s0097b110 end

// ---- items of slice s0097bfb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct CellEntry { int col; int row; void* cell; };                                        // 12 bytes
void* operator new[](unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line) throw(); // 0xf473a0
namespace Gr {
struct CellData_s0097_bfb0 {                 // 0x1c bytes, "UTFWin/Grid"
    int      mType;               // +0x00
    int      mCol;                // +0x04
    int      mRow;                // +0x08
    void*    mpWindow;            // +0x0c
    void*    mpText;              // +0x10
    int      pad14;               // +0x14
    int      pad18;               // +0x18
};
}
namespace Gr {
struct RBNode_s0097_bfb0 {
    RBNode_s0097_bfb0* right;                // +0x00  (greater)
    RBNode_s0097_bfb0* left;                 // +0x04  (smaller)
    RBNode_s0097_bfb0* parent;               // +0x08
    int     color;                // +0x0c
    int     key;                  // +0x10
    int     pad14;                // +0x14
    void*   value;                // +0x18
};
}
namespace Gr {
struct FmtMatrix_s0097_bfb0 {                // SparseMatrix<CellFormatExtra>, at IWinGrid + 0xb4
    char pad0[0x0c];
    void* mRoot;                  // +0x0c
};
}
namespace Gr {
struct SparseMatrixCells_s0097_bfb0 {
    char     pad0[0x0c];
    RBNode_s0097_bfb0*  mRoot;               // +0x0c (== header.parent)

    __forceinline bool GetCellPtr(int col, int row, void*** out) { return ((::SparseMatrix*)this)->GetCellPtr(col, row, out); }                  // 0x973a90, ret 0xc
    __forceinline bool GetMinMaxUsedRowForCol(int col, int* pMin, int* pMax) { return ((::SparseMatrix*)this)->GetMinMaxUsedRowForCol(col, pMin, pMax); }      // 0x973800, ret 0xc
    __forceinline bool GetMinMaxUsedColForRow(int row, int* pMin, int* pMax) { return ((::EA::UTFWinControls::SparseMatrix_s0097_4c60*)this)->GetMinMaxUsedColForRow(row, pMin, pMax); }      // 0x975350, ret 0xc
    __forceinline bool IsCellUsed(int col, int row) { return ((::SparseMatrix*)this)->IsCellUsed(col, row); }                               // 0x973a40, ret 8
    __forceinline int GetMaxUsedColAndRow(int* out) { return ((::SparseMatrix*)this)->GetMaxUsedColAndRow(out); }                              // 0x973980, ret 4
    __forceinline int CountCellsInRange(int r1, int r2, int c1, int c2) { return ((::SparseMatrix*)this)->CountCellsInRange(r1, r2, c1, c2); }          // 0x973b00, ret 0x10
    __forceinline int GetCellsInRange(int r1, int r2, int c1, int c2, int* buf) { return ((::SparseMatrix*)this)->GetCellsInRange(r1, r2, c1, c2, buf); }  // 0x973b90, ret 0x14
    __forceinline int GetCountForKey(int key) { return ((::SparseMatrix*)this)->GetCountForKey(key); }                                    // 0x9739e0, ret 4
    __forceinline void RemoveCol(int col, int count) { ((::CellsMatrix*)this)->RemoveCol(col, count); }                              // 0x976a40, ret 8
    __forceinline void RemoveRow(int row, int count) { ((::CellsMatrix*)this)->RemoveRow(row, count); }                              // 0x976980, ret 8
    void InsertCell(int col, int row, void** cell, int flag);        // 0x976f90, ret 0x10
};
}
namespace Gr {
__forceinline void* EAAllocate(unsigned size, const char* name, int a, int b, int c, int d) { return operator new[](size, name, a, b, (const char*)c, d); }  // 0xf473a0
}
namespace Gr {
__forceinline void EAFree(void* p) { operator delete[](p); }   // 0xf47380
}
namespace Gr {
struct WindowStub    { bool  Initialize();                                             // 0xb1fbf0
                     };
}
struct WStr {  // defined in SPGonzago/SPCinematicManager.cpp
    wchar_t* mBegin;
    wchar_t* mEnd;
    wchar_t* mCap;
    int      mAllocator;
    WStr(const wchar_t* s, int unused);   // 0x0041df50
};
namespace eastl {
class allocator_s0093_e5f0;
struct wstring {  // defined in UTFSpore_Win32/_at_00930000.cpp
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    char     mAllocator;
    wstring(const wchar_t* p, unsigned int n, const allocator_s0093_e5f0& a);   // 0x0093d6f0
};
}
namespace Gr {
inline const int& MaxInt(const int& a, const int& b) { return a < b ? b : a; }
struct WinGrid_s0097_bfb0 {
    char     pad0[0x004];
    void*    mWindowVtbl;             // +0x004 (Window subobject vtable)
    char     pad8[0x20c - 0x008];
    void*    mIfaceVtbl;              // +0x20c (IWinGrid subobject vtable)
    unsigned mGridFlags;              // +0x210
    bool     mbDirty;                 // +0x214
    char     pad215[0x264 - 0x215];
    int      mnColumnLimit;           // +0x264
    int      mnRowLimit;              // +0x268
    char     pad26c[0x320 - 0x26c];
    SparseMatrixCells_s0097_bfb0 mCells;         // +0x320

    __forceinline float GetColumnWidthInternal(int col) { return ((::WinGrid_s0097_9bc0*)this)->GetColumnWidthInternal(col); }                              // 0x979db0
    __forceinline float GetRowHeightInternal(int row) { return ((::WinGrid_s0097_9bc0*)this)->GetRowHeightInternal(row); }                                // 0x979f10
    __forceinline void SetSizeCachedActualForRow(int row, int count, float h) { ((::WinGrid_s0097_7e50*)this)->SetSizeCachedActualForRow(row, count, h); }       // 0x9789a0
    __forceinline void SetSizeCachedActualForColumn(int col, int count, float w) { ((::WinGrid_s0097_7e50*)this)->SetSizeCachedActualForColumn(col, count, w); }    // 0x978b50
    __forceinline void DisposeOfCellData(int col, int row, void* cell, int deep) { ((::EA::UTFWinControls::WinGrid_s0097_4c60*)this)->DisposeOfCellData(col, row, (EA::UTFWinControls::CellData_s0097_4c60*)cell, *(bool*)&deep); }    // 0x975c50
    __forceinline bool RecalculateAll() { return ((::EA::UTFWinControls::WinGrid*)this)->RecalculateAll(); }  // 0x97bc80

    __forceinline void CopyCell(int srcCol, int srcRow, int dstCol, int dstRow) { ((::WinGrid_s0097_9bc0*)this)->CopyCellData(srcCol, srcRow, dstCol, dstRow, false); }

    bool  MakeRoom(int col, int row, int amount, int dir);
    bool  MakeRoomForRow(int row, int amount, int dir);  // 0x0097c4f0 (Gr::WinGrid::MakeRoomForRow)
    bool  MakeRoomForColumn(int col, int amount, int dir);  // 0x0097c580 (Gr::WinGrid::MakeRoomForColumn)
    bool  Init();  // 0x0097c6d0 (Gr::WinGrid::Init)
    bool  OnTick();  // 0x0097c6f0 (Gr::WinGrid::OnTick)
};
}
namespace Gr {
struct WinGridIface_s0097_bfb0 {
    void*    vtbl;                // +0x000
    unsigned mGridFlags;          // +0x004
    bool     mbDirty;             // +0x008
    char     pad9[0x00c - 0x009];
    int      mPauseCount;         // +0x00c
    char     pad10[0x040 - 0x010];
    float    mfVisibleCellWidth;  // +0x040
    float    mfVisibleCellHeight; // +0x044
    int      mnFirstVisibleCol;   // +0x048
    int      mnFirstVisibleRow;   // +0x04c
    char     pad50[0x058 - 0x050];
    int      mnColLimit;          // +0x058
    int      mnRowLimit;          // +0x05c
    char     pad60[0x07c - 0x060];
    int      mLastCellCol;        // +0x07c
    int      mLastCellRow;        // +0x080
    char     pad84[0x0b4 - 0x084];
    FmtMatrix_s0097_bfb0 mColFormat;         // +0x0b4
    char     padFmt[0x114 - 0x0b4 - sizeof(FmtMatrix_s0097_bfb0)];
    SparseMatrixCells_s0097_bfb0 mCells;     // +0x114
    char     padCells[0x230 - 0x114 - sizeof(SparseMatrixCells_s0097_bfb0)];

    float GetColumnWidth(int start, int count);
    float GetRowHeight(int start, int count);
    bool  DeleteColumns(int start, int count, int dir);
    bool  DeleteRows(int start, int count, int dir);
    bool  MakeCellVisible(int col, int row);
    bool  SetCellTextValue(int col, int row, const wchar_t* text, unsigned int length, int dir, bool onlyCheck);
    bool  SetCellImage(int col, int row, void* image, int dir);
};
}
namespace Gr {
inline WinGrid_s0097_bfb0* Base_s0097_bfb0(WinGridIface_s0097_bfb0* p) { return (WinGrid_s0097_bfb0*)((char*)p - 0x20c); }
}
namespace Gr {
static void MarkDirtyIface(WinGridIface_s0097_bfb0* ig)
{
    void* w = (char*)ig - 0x208;
    ig->mbDirty = true;
    ((void(__thiscall*)(void*, int, int))GVT(w, 0x7c / 4))(w, 8, 1);
}
}
// ---- items of slice s0097bfb0 end

// ---- EA::UTFWinControls::IWinGrid::CellFormat (slice s0096f3f0) ----
extern "C" char g_13eb1bc[];   // 0x013eb1bc: the float constant -1.0f
struct CellFormat_s0096_f3f0 {
    unsigned int nTextStyle;        // +0x00
    unsigned int nColor[8];         // +0x04
    unsigned char nWrapping;        // +0x24
    unsigned char nHAlignment;      // +0x25
    unsigned char nVAlignment;      // +0x26
    char field27;                   // +0x27
    unsigned int nBorder;           // +0x28
    unsigned int nBorderColor;      // +0x2c
    float nSizeDefault;             // +0x30
    float nSizeCachedActual;        // +0x34

    CellFormat_s0096_f3f0();                                   // 0x00970190
    CellFormat_s0096_f3f0* InitInvalid();                      // 0x009701c0
    CellFormat_s0096_f3f0* InitFrom(const void* src);          // 0x00970210
};

// @ 0x00970190
CellFormat_s0096_f3f0::CellFormat_s0096_f3f0()
{
    nTextStyle = 0;
    nWrapping = 0xff;
    nHAlignment = 0;
    nVAlignment = 0;
    nBorder = 0;
    nBorderColor = 0;
    nColor[0] = 0;
    nColor[1] = 0;
    nColor[2] = 0;
    nColor[3] = 0;
    nColor[6] = 0;
    nColor[7] = 0;
    nColor[4] = 0;
    nColor[5] = 0;
}

// @ 0x009701c0
CellFormat_s0096_f3f0*
CellFormat_s0096_f3f0::InitInvalid()
{
    const float fNegOne = *(const float*)g_13eb1bc;
    nTextStyle = 0;
    nWrapping = 0xff;
    nHAlignment = 0;
    nVAlignment = 0;
    nBorder = 0;
    nBorderColor = 0;
    nColor[0] = 0;
    nColor[1] = 0;
    nColor[2] = 0;
    nColor[3] = 0;
    nColor[6] = 0;
    nColor[7] = 0;
    nColor[4] = 0;
    nColor[5] = 0;
    nSizeDefault = fNegOne;
    nSizeCachedActual = fNegOne;
    return this;
}

// @ 0x00970210
CellFormat_s0096_f3f0*
CellFormat_s0096_f3f0::InitFrom(const void* src)
{
    const float fNegOne = *(const float*)g_13eb1bc;
    nTextStyle = 0;
    nHAlignment = 0;
    nVAlignment = 0;
    nBorder = 0;
    nBorderColor = 0;
    nColor[0] = 0;
    nColor[1] = 0;
    nColor[2] = 0;
    nColor[3] = 0;
    nColor[6] = 0;
    nColor[7] = 0;
    nColor[4] = 0;
    nColor[5] = 0;
    nWrapping = 0xff;
    nSizeDefault = fNegOne;
    nSizeCachedActual = fNegOne;
    memcpy(this, src, 0x30);
    return this;
}

// @ 0x009702b0
void EA::UTFWinControls::WinGrid::SetDefaultFormatting()
{
    unsigned zero = 0;
    const unsigned opaqueBlack = 0xff000000u;
    const unsigned white = 0xffffffffu;

    if (mDefaultFormatting.nColor[0] == zero) mDefaultFormatting.nColor[0] = opaqueBlack;
    if (mDefaultFormatting.nColor[1] == zero) mDefaultFormatting.nColor[1] = white;
    if (mDefaultFormatting.nColor[4] == zero) mDefaultFormatting.nColor[4] = white;
    if (mDefaultFormatting.nColor[5] == zero) mDefaultFormatting.nColor[5] = opaqueBlack;
    if (mDefaultFormatting.nColor[6] == zero) mDefaultFormatting.nColor[6] = white;
    if (mDefaultFormatting.nColor[7] == zero) mDefaultFormatting.nColor[7] = opaqueBlack;
    if (mDefaultFormatting.nColor[2] == zero) mDefaultFormatting.nColor[2] = 0xffc0c0c0u;
    if (mDefaultFormatting.nColor[3] == zero) mDefaultFormatting.nColor[3] = white;
    if (mDefaultFormatting.nWrapping == 0xff) mDefaultFormatting.nWrapping = 1;
    if (mDefaultFormatting.nHAlignment == (unsigned char)zero) mDefaultFormatting.nHAlignment = 2;
    if (mDefaultFormatting.nVAlignment == (unsigned char)zero) mDefaultFormatting.nVAlignment = 6;
    if (mDefaultFormatting.nBorder == zero) mDefaultFormatting.nBorder = zero;
    if (mDefaultFormatting.nBorderColor == zero) mDefaultFormatting.nBorderColor = opaqueBlack;
    if (mDefaultHeadingFormatting.nColor[0] == zero) mDefaultHeadingFormatting.nColor[0] = opaqueBlack;
    if (mDefaultHeadingFormatting.nColor[1] == zero) mDefaultHeadingFormatting.nColor[1] = white;
    if (mDefaultHeadingFormatting.nColor[4] == zero) mDefaultHeadingFormatting.nColor[4] = opaqueBlack;
    const unsigned headingLavender = 0xffdcdcffu;
    if (mDefaultHeadingFormatting.nColor[5] == zero) mDefaultHeadingFormatting.nColor[5] = headingLavender;
    if (mDefaultHeadingFormatting.nColor[6] == zero) mDefaultHeadingFormatting.nColor[6] = opaqueBlack;
    if (mDefaultHeadingFormatting.nColor[7] == zero) mDefaultHeadingFormatting.nColor[7] = headingLavender;
    if (mDefaultHeadingFormatting.nColor[2] == zero) mDefaultHeadingFormatting.nColor[2] = 0xff808080u;
    if (mDefaultHeadingFormatting.nColor[3] == zero) mDefaultHeadingFormatting.nColor[3] = 0xffdcdcdcu;
    if (mDefaultHeadingFormatting.nWrapping == 0xff) mDefaultHeadingFormatting.nWrapping = 1;
    if (mDefaultHeadingFormatting.nHAlignment == (unsigned char)zero) mDefaultHeadingFormatting.nHAlignment = 2;
    if (mDefaultHeadingFormatting.nVAlignment == (unsigned char)zero) mDefaultHeadingFormatting.nVAlignment = 6;
    if (mDefaultHeadingFormatting.nBorder == zero) mDefaultHeadingFormatting.nBorder = zero;
    if (mDefaultHeadingFormatting.nBorderColor == zero) mDefaultHeadingFormatting.nBorderColor = opaqueBlack;
    mnOutlineColor = opaqueBlack;
    mnColumnGridColor = opaqueBlack;
    mnRowGridColor = opaqueBlack;
}

// @ 0x00970460
bool EA::UTFWinControls::WinGrid::OnMouseMove(float x, float y, unsigned int param)
{
    char* base = (char*)this;

    // 0x30-byte scratch frame: first the hit-test output, then the row-extra-data
    // key / node passed to the inlined hashtable insert.
    struct Row {
        unsigned k0, k1;             // +0x00 .. +0x04  (hit-test output)
        unsigned key0, key1, key2;   // +0x08 .. +0x10  (map key)
        unsigned it0, it1;           // +0x14 .. +0x18  (insert iterator result)
        unsigned hash;               // +0x1c
        void*    value;              // +0x20
        unsigned pad0, pad1;         // +0x24 .. +0x28
        void*    keyPtr;             // +0x2c
    } row;

    WinGridSub* sub = (WinGridSub*)(base + 0x20c);
    if (!sub->OnHitTest(x, y, &y, &row))
        return false;

    unsigned a = *(unsigned*)&y;
    unsigned b = row.k0;
    unsigned c = row.k1;
    if (a == mLastMouseOverCell.cursorHitTestResult &&
        b == mLastMouseOverCell.nColumn &&
        c == mLastMouseOverCell.nRow)
        return true;

    row.key0 = a;
    mLastMouseOverCell.cursorHitTestResult = (EA::UTFWinControls::IWinGrid::CursorHitTestResult)a;
    row.key1 = b;
    row.key2 = c;
    mLastMouseOverCell.nColumn = b;
    mLastMouseOverCell.nRow = c;
    row.hash = 0x9a1552d6;
    void* v = *(void**)(base + 0x84);
    row.value = v ? v : *(void**)(base + 0x80);
    row.keyPtr = &row.key0;

    WinGridVt* vt = (WinGridVt*)(base + 4);
    vt->OnInsert(&row.it0);
    vt->OnSelChanged();
    return true;
}

// @ 0x00970540
namespace EA { namespace UTFWinControls {
void WinGrid_s0096_f3f0::OnMouseWheel(int, int, int, int delta)
{
    ((WinGridSub*)((char*)this + 0x20c))->OnWheel(delta / -100);
}
}}  // namespace EA::UTFWinControls

// @ 0x00970570
bool EA::UTFWinControls::WinGrid_s0097_0570::OnFocusChange(int iReason, EA::UTFWinControls::IWindow_s0097_0570* pWindow)
{
    if (iReason == 0) {
        if (mGrid.mGridFlags & 1) {
            ((EA::UTFWinControls::IWindow_s0097_0570*)((char*)this + 4))->Invalidate();
            return true;
        }
    }
    else if (iReason == 1) {
        if (pWindow != static_cast<EA::UTFWinControls::IWindow_s0097_0570*>(this)) {
            mGrid.mUnknown19c = 0;
            ((EA::UTFWinControls::IWindow_s0097_0570*)((char*)this + 4))->Invalidate();
        }
    }
    return true;
}

// @ 0x00970610
bool EA::UTFWinControls::IWinGrid_s0097_0570::GetDefaultTextStyle(int* pOut)
{
    *pOut = mDefaultTextStyle;
    return true;
}

// @ 0x00970630
bool EA::UTFWinControls::IWinGrid_s0097_0570::SetDefaultTextColor(int color, unsigned index)
{
    if (index < 8) {
        mDefaultTextColor[index] = color;
        return true;
    }
    return false;
}

// @ 0x00970650
bool EA::UTFWinControls::IWinGrid_s0097_0570::GetDefaultTextColor(int* pOut, unsigned index)
{
    if (index < 8) {
        *pOut = mDefaultTextColor[index];
        return true;
    }
    return false;
}

// @ 0x00970680
bool EA::UTFWinControls::IWinGrid_s0097_0570::GetGutters(float* a, float* b, float* c, float* d)
{
    *a = mGutter.left;
    *b = mGutter.top;
    *c = mGutter.right;
    *d = mGutter.bottom;
    return true;
}

// @ 0x009706b0
bool EA::UTFWinControls::IWinGrid_s0097_0570::GetCellGutters(float* a, float* b, float* c, float* d)
{
    *a = mCellGutter.left;
    *b = mCellGutter.top;
    *c = mCellGutter.right;
    *d = mCellGutter.bottom;
    return true;
}

// @ 0x009706e0
void EA::UTFWinControls::IWinGrid_s0097_0570::SetOutlineUse(int iUse, int iColor)
{
    SetGridFlag(0x200, iUse);
    mOutlineColor = iColor;
}

// @ 0x00970720
int EA::UTFWinControls::IWinGrid_s0097_0570::PauseRecalculations(bool bPause)
{
    if (bPause) {
        mnRecalculationPauseCount = mnRecalculationPauseCount + 1;
        return mnRecalculationPauseCount;
    }
    mnRecalculationPauseCount = mnRecalculationPauseCount - 1;
    return mnRecalculationPauseCount;
}

// @ 0x00970740
bool EA::UTFWinControls::IWinGrid_s0097_0570::ScrollPagesVertically(int nPages)
{
    return ScrollCellsVertically(nPages * 4);
}

// @ 0x00970760
bool EA::UTFWinControls::IWinGrid_s0097_0570::ScrollPagesHorizontally(int nPages)
{
    return ScrollCellsHorizontally(nPages * 4);
}

// @ 0x00970780
void EA::UTFWinControls::IWinGrid_s0097_0570::ScrollToCell(int col, int row)
{
    ScrollToColumn(col);
    ScrollToRow(row);
}

// @ 0x009707b0
bool EA::UTFWinControls::IWinGrid_s0097_0570::GetSelectionRules(int* pRule, int* pMaxCount)
{
    *pRule = mnSelectionRule;
    *pMaxCount = mnMaxSelectionCount;
    return true;
}

// @ 0x009707d0
bool EA::UTFWinControls::IWinGrid_s0097_0570::SetSelectionRules(int rule, int maxCount)
{
    mnSelectionRule = rule;
    mnMaxSelectionCount = maxCount;
    ClearSelection();
    return true;
}

// @ 0x00970800
void EA::UTFWinControls::IWinGrid_s0097_0570::EnableFixedRanges(bool bColumns, bool bRows)
{
    if (bColumns) {
        SetGridFlag(0x2000, 1);
    }
    else {
        SetGridFlag(0x2000, 0);
        mnColumnCount = -1;
    }
    if (bRows) {
        SetGridFlag(0x4000, 1);
        return;
    }
    SetGridFlag(0x4000, 0);
    mnRowCount = -1;
}

// @ 0x00970860
bool EA::UTFWinControls::IWinGrid_s0097_0570::GetCellLimits(int* pCol, int* pRow)
{
    *pCol = mnColumnCount;
    *pRow = mnRowCount;
    return *pCol != -1 && *pRow != -1;
}

// @ 0x00970890
bool EA::UTFWinControls::IWinGrid_s0097_0570::GetCellVisibleRange(int* pOut)
{
    pOut[0] = mnFirstVisibleColumn;
    pOut[1] = mnFirstVisibleRow;
    pOut[2] = mnFirstVisibleColumn + (int)mVisibleColumnCount;
    pOut[3] = mnFirstVisibleRow + (int)mVisibleRowCount;
    return true;
}

// @ 0x009708c0
bool EA::UTFWinControls::IWinGrid_s0097_0570::IsColumnWithinBounds(int col)
{
    return mnColumnCount == 0 || mnColumnCount == -1
        || (col >= 0 && col < mnColumnCount);
}

// @ 0x009708f0
bool EA::UTFWinControls::IWinGrid_s0097_0570::IsRowWithinBounds(int row)
{
    return mnRowCount == 0 || mnRowCount == -1
        || (row >= 0 && row < mnRowCount);
}

// @ 0x00970920
bool EA::UTFWinControls::IWinGrid_s0097_0570::IsCellWithinBounds(int col, int row)
{
    return IsColumnWithinBounds(col) && IsRowWithinBounds(row);
}

// @ 0x00970960
bool EA::UTFWinControls::IWinGrid_s0097_0570::GetMostRecentlyAddedCell(int* pCol, int* pRow)
{
    *pCol = mnMostRecentlyAddedColumn;
    *pRow = mnMostRecentlyAddedRow;
    return *pCol != -1;
}

// @ 0x00970990
bool EA::UTFWinControls::IWinGrid_s0097_0570::SetGridColors(int colColor, int rowColor)
{
    mColumnGridColor = colColor;
    mRowGridColor = rowColor;
    return true;
}

// @ 0x009709b0
void EA::UTFWinControls::IWinGrid_s0097_0570::GetGridColors(int* pCol, int* pRow)
{
    *pCol = mColumnGridColor;
    *pRow = mRowGridColor;
}

// @ 0x009709e0
bool EA::UTFWinControls::IWinGrid_s0097_0570::EnableHeadings(int bColumnHeadings, int bRowHeadings)
{
    SetGridFlag(8, bColumnHeadings);
    SetGridFlag(0x10, bRowHeadings);
    return false;
}

// @ 0x00970a10
bool EA::UTFWinControls::IWinGrid_s0097_0570::GetHeadingSizes(float* pColHeight, float* pRowWidth)
{
    *pColHeight = mColumnHeadingHeight;
    *pRowWidth = mRowHeadingWidth;
    return true;
}

// @ 0x00970a30
bool EA::UTFWinControls::IWinGrid_s0097_0570::IsCellVisible(int col, int row)
{
    return col >= mnFirstVisibleColumn
        && (float)col < (float)mnFirstVisibleColumn + mVisibleColumnCount
        && row >= mnFirstVisibleRow
        && (float)row < (float)mnFirstVisibleRow + mVisibleRowCount;
}

// @ 0x00970a80
bool EA::UTFWinControls::IWinGrid_s0097_0570::GetFirstVisibleCell(int* pCol, int* pRow)
{
    *pCol = mnFirstVisibleColumn;
    *pRow = mnFirstVisibleRow;
    return true;
}

// @ 0x00970aa0
bool EA::UTFWinControls::IWinGrid_s0097_0570::GetVisibleColumnAndRowCount(float* pCols, float* pRows)
{
    *pCols = mVisibleColumnCount;
    *pRows = mVisibleRowCount;
    return true;
}

// @ 0x00970ac0
bool EA::UTFWinControls::IWinGrid_s0097_0570::GetColRowCellFormatExtra(int col, int row, void* pOut)
{
    if (GetColCellFormatExtra(col, pOut))
        return true;
    return GetRowCellFormatExtra(row, pOut);
}

// @ 0x00970b10
bool EA::UTFWinControls::IWinGrid_s0097_0570::SetExtraData(void* pData)
{
    mExtraDataType = 1;
    mpExtraData = pData;
    return true;
}

// @ 0x00970b40
void* EA::UTFWinControls::IWinGrid_s0097_0570::GetCellExtraDataObject(int col, int row, int id)
{
    mExtraDataType = 1;
    EA::UTFWinControls::ICellData* pData = (EA::UTFWinControls::ICellData*)GetCellExtraData(col, row);
    mExtraDataType = 2;
    if (pData)
        return pData->GetValue(id);
    return 0;
}

// @ 0x00970b90
bool EA::UTFWinControls::IWinGrid_s0097_0570::SetCellExtraDataObject(int col, int row, void* pData)
{
    mExtraDataType = 2;
    if (IsCellWithinBounds(col, row)) {
        mExtraDataType = 1;
        SetCellExtraData(col, row, pData);
        mExtraDataType = 2;
        return true;
    }
    return false;
}

// @ 0x00970bf0
void* EA::UTFWinControls::IWinGrid_s0097_0570::GetExtraDataObject(int id)
{
    EA::UTFWinControls::IUserData* pData = (EA::UTFWinControls::IUserData*)mpExtraData;
    if (pData)
        return pData->GetValue(id);
    return 0;
}

// @ 0x00970c10
bool EA::UTFWinControls::IWinGrid_s0097_0570::SetExtraDataObject(void* pData)
{
    mpExtraData = pData;
    mExtraDataType = 2;
    return true;
}

// @ 0x00970c30
bool EA::UTFWinControls::IWinGrid_s0097_0570::SetSoundID(int index, int soundID)
{
    if (index < 3) {
        mSoundIDs[index] = soundID;
        return true;
    }
    return false;
}

// @ 0x00970c50
__declspec(noinline) void EA::UTFWinControls::WinGrid_s0097_0570::FUN_970c50(int value)
{
    mGrid.mbRecalculateAllNeeded = value;
    ((EA::UTFWinControls::IWindow_s0097_0570*)((char*)this + 4))->SetFlag(8, value);
}

// @ 0x00970c70
void EA::UTFWinControls::CRect::NormalizeRect()
{
    if (left > right) {
        int l = left;
        left = right;
        right = l;
    }
    if (top > bottom) {
        int t = top;
        top = bottom;
        bottom = t;
    }
}

// @ 0x00970ce0
const char* __stdcall FUN_00970ce0(int) { return "WinGrid"; }

// @ 0x00970d20
void EA::UTFWinControls::WinGrid_s0097_0570::SerUpdate()
{
    mGrid.mbRecalculateAllNeeded = 1;
    ((EA::UTFWinControls::IWindow_s0097_0570*)((char*)this + 4))->SetFlag(8, 1);
    mDropShadow.SetMode1(mDropShadow.mMode1);
    mDropShadow.SetMode2(mDropShadow.mMode2);
    EA::UTFWinControls::Win_s0097_0570::SerUpdate();
}

// @ 0x00970d70
bool EA::UTFWinControls::WinGrid_s0097_0570::DoMessage(int* pMsg)
{
    if (pMsg[2] == (int)0x8ef0c8dd) {
        switch (pMsg[3]) {
        case 0x1a7c4510:
            if (pMsg[5] == mGrid.mnFirstVisibleColumn)
                return true;
            mGrid.mnFirstVisibleColumn = pMsg[5];
            break;
        case 0x1a7c4511:
            if (pMsg[5] == mGrid.mnFirstVisibleRow)
                return true;
            mGrid.mnFirstVisibleRow = pMsg[5];
            break;
        default:
            return true;
        }
        mGrid.mbRecalculateAllNeeded = 1;
        ((EA::UTFWinControls::IWindow_s0097_0570*)((char*)this + 4))->SetFlag(8, 1);
        return true;
    }
    return EA::UTFWinControls::Win_s0097_0570::DoMessage(pMsg);
}

// @ 0x00970de0
bool EA::UTFWinControls::IWinGrid_s0097_0570::GetGridArea(EA::UTFWinControls::RectF* pOut)
{
    EA::UTFWinControls::WinGrid_s0097_0570* pGrid = (EA::UTFWinControls::WinGrid_s0097_0570*)((char*)this - 0x20c);
    pOut->left = mGutter.left;
    pOut->top = mGutter.top;
    pOut->right = pGrid->mArea.right - pGrid->mArea.left - mGutter.right;
    pOut->bottom = pGrid->mArea.bottom - pGrid->mArea.top - mGutter.bottom;
    return pOut->right - pOut->left > 1.1920929e-07f
        && pOut->bottom - pOut->top > 1.1920929e-07f;
}

// @ 0x00970e50
bool EA::UTFWinControls::IWinGrid_s0097_0570::GetCellArea(EA::UTFWinControls::RectF* pOut)
{
    GetGridArea(pOut);
    if (mGridFlags & 8)
        pOut->top += mColumnHeadingHeight;
    if (mGridFlags & 0x10)
        pOut->left += mRowHeadingWidth;
    EA::UTFWinControls::IScrollBar* pBarVert = mpScrollBarVertical;
    if (pBarVert) {
        EA::UTFWinControls::IDrawableRect* pDrawable = pBarVert->GetContent();
        EA::UTFWinControls::RectF* pArea = pDrawable->GetArea();
        pOut->right -= (pArea->right - pArea->left);
    }
    EA::UTFWinControls::IScrollBar* pBarHorz = mpScrollBarHorizontal;
    if (pBarHorz) {
        EA::UTFWinControls::IDrawableRect* pDrawable = pBarHorz->GetContent();
        EA::UTFWinControls::RectF* pArea = pDrawable->GetArea();
        pOut->bottom -= (pArea->bottom - pArea->top);
    }
    return pOut->right - pOut->left > 1.1920929e-07f
        && pOut->bottom - pOut->top > 1.1920929e-07f;
}

// @ 0x00970f30
void EA::UTFWinControls::WinGrid_s0097_0f30::FUN_00970f30()
{
    mGrid.ScrollCellsVertically((int)-mGrid.mVisibleRowCount);
}

// @ 0x00970f60
void EA::UTFWinControls::WinGrid_s0097_0f30::FUN_00970f60()
{
    mGrid.ScrollCellsVertically((int)mGrid.mVisibleRowCount);
}

// @ 0x00970f80
void EA::UTFWinControls::WinGrid_s0097_0f30::FUN_00970f80()
{
    mGrid.ScrollCellsHorizontally((int)-mGrid.mVisibleColumnCount);
}

// @ 0x00970fb0
void EA::UTFWinControls::WinGrid_s0097_0f30::FUN_00970fb0()
{
    mGrid.ScrollCellsHorizontally((int)mGrid.mVisibleColumnCount);
}

// @ 0x00970fd0
bool EA::UTFWinControls::IWinGrid_s0097_0f30::DoCursorHitTest(float x, float y, int& result, EA::UTFWinControls::CRect_s0097_0f30& coords)
{
    result = 0;
    coords.left = 0;
    coords.top = 0;

    RectF gridArea;
    GetGridArea(gridArea);
    if (x >= gridArea.left && y >= gridArea.top && x <= gridArea.right && y <= gridArea.bottom) {
        RectF cellArea;
        GetCellArea(cellArea);
        if (x >= cellArea.left && y >= cellArea.top && x <= cellArea.right && y <= cellArea.bottom) {
            result = 5;
        } else if ((mGridFlags & 8) && (mGridFlags & 0x10)) {
            bool bInColumnHeading = y >= mGutter.top && y < mColumnHeadingHeight;
            bool bInRowHeading = x >= mGutter.left && x < mRowHeadingWidth;
            if (bInColumnHeading && !bInRowHeading)
                result = 3;
            else if (bInRowHeading && !bInColumnHeading)
                result = 2;
            else if (bInColumnHeading && bInRowHeading)
                result = 4;
        }
    } else {
        result = 0;
    }

    if (result == 5 || result == 3 || result == 2) {
        coords.left = mnFirstVisibleColumn + (int)ceilf(mVisibleColumnCount);
        coords.top = mnFirstVisibleRow + (int)ceilf(mVisibleRowCount);

        RectF cell;
        for (int i = mnFirstVisibleColumn, end = mnFirstVisibleColumn + (int)ceilf(mVisibleColumnCount); i < end; ++i) {
            GetCellRect(i, 0, cell);
            if (cell.right > x) {
                coords.left = i;
                break;
            }
        }
        for (int j = mnFirstVisibleRow, end = mnFirstVisibleRow + (int)ceilf(mVisibleRowCount); j < end; ++j) {
            GetCellRect(0, j, cell);
            if (cell.bottom > y) {
                coords.top = j;
                break;
            }
        }

        if (result == 3)
            coords.top = 0;
        else if (result == 2)
            coords.left = 0;
    }
    return result != 0;
}

namespace EA { namespace Text { struct TextStyle; class TextStyleManager { public: const TextStyle* GetStyle(unsigned int, TextStyle*) const; }; } }   // 0x00894670
namespace ns0089d3b0 { struct TextStyle_lift; struct LineLayoutBase_lift; struct Typesetter_lift { Typesetter_lift(void* allocator); int LayoutParagraph(const wchar_t* text, unsigned int len, float x, float y, float x1, float y1, const TextStyle_lift* style, LineLayoutBase_lift* out, void* arg9); }; }   // 0x0089d820, 0x0089dc00
struct Batch2D;
struct IRenderMode;
struct RenderCtx { Batch2D* Begin2D(IRenderMode* m); };                                             // 0x0095bc10
struct Str89cbc0 { void Append(unsigned int n); };                                                  // 0x0089cbc0
struct DropShadowText { void draw(int* sink, void* a, void* glyphs, unsigned count, unsigned color, short flag, unsigned char mode); };  // 0x0096e740
struct S1_00971250;
struct S2_00971250;
struct S3_00971250;
struct S4_00971250;
struct il2c_vc4_s00971250 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual int s35();
};


struct S1_00971250 {
    char pad_0[548];
    int f_224;
    int f_228;
    char pad_22c[24];
    int f_244;
    int f_248;
    char pad_24c[4];
    int f_250;
};
struct S2_00971250 {
};
struct S3_00971250 {
    virtual void v0();
    virtual void v1(int);
    virtual void v2();
    virtual int v3(int);
    virtual void v4(int, int);
    virtual void v5(int);
};
struct S4_00971250 {
    float f_0;
    float f_4;
    float f_8;
    float f_c;
};
struct S5_00971250 {
    char pad_0[16];
    int f_10;
    char pad_14[4];
    S1_00971250* f_18;
    int f_1c;
    char pad_20[4];
    unsigned char f_24;
    unsigned char f_25;
    unsigned char f_26;
};
struct S6_00971250 {
    int f_0;
    int f_4;
};
struct S11_00971250 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual int v5();
};
struct S7_00971250 {
    char pad_0[4];
    S11_00971250 f_4;
    char pad_8[2476];
    S2_00971250 f_9b4;
    char pad_9b5[43];
    int f_9e0;
    char pad_9e4[36];
    int f_a08;
};
struct S8_00971250 {
    int f_0;
};
struct S9_00971250 {
    char pad_0[36];
    unsigned char f_24;
};
struct S10_00971250 {
    char pad_0[4];
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    int f_18;
    int f_1c;
    int f_20;
};
struct S12_00971250 {
    unsigned short f_0;
};
// @ 0x00971250
void EA::UTFWinControls::WinGrid_s0097_0f30::DrawText(EA::UTFWinControls::TextBuffer* pText, EA::UTFWinControls::RectF* pRect, EA::UTFWinControls::OwnerDrawInfo_s0097_0f30* pInfo)
{
    S7_00971250* self = (S7_00971250*)this;
    S6_00971250* arg1 = (S6_00971250*)pText;
    S5_00971250* arg3 = (S5_00971250*)pInfo;
    int n1;
    int n2;
    int n3;
    int buf1[4];
    S8_00971250* obj1 = (S8_00971250*)arg3->f_1c;
    if (obj1 != 0) {
        int n4 = obj1->f_0;
        int n5 = 1;
        S1_00971250* obj2 = (S1_00971250*)((EA::Text::TextStyleManager*)EA::UTFWinControls::Text::GetStyleManager(true))->GetStyle(n4, 0);
        S1_00971250* obj3 = 0;
        if (obj2 != obj3) {
            S9_00971250* obj4 = (S9_00971250*)*(volatile int*)&arg3->f_1c;
            int n6 = obj2->f_250;
            if (obj4->f_24 == (unsigned char)(int)obj3) {
                obj2->f_250 = (int)obj3;
            }
            int n7 = obj2->f_228;
            int n8 = obj2->f_224;
            S10_00971250* obj5 = (S10_00971250*)arg3->f_1c;
            int n9 = n8;
            if (arg3->f_24 != (unsigned char)(int)obj3) {
                n2 = obj5->f_1c;
                n3 = obj5->f_20;
            } else if (arg3->f_25 != (unsigned char)(int)obj3) {
                n2 = obj5->f_14;
                n3 = obj5->f_18;
            } else if (arg3->f_26 != (unsigned char)(int)obj3) {
                n2 = obj5->f_4;
                n3 = obj5->f_8;
            } else {
                n2 = obj5->f_c;
                n3 = obj5->f_10;
            }
            obj2->f_228 = n3;
            int n10 = obj2->f_248;
            obj2->f_224 = n2;
            int n11 = *((char*)(int)*(volatile int*)&arg3->f_1c + 0x25);
            int n12 = obj2->f_244;
            int n13 = 2;
            switch ((unsigned int)n11) {
              case 4:
                obj2->f_244 = n13;
                break;
              case 3:
                obj2->f_244 = n5;
                break;
              case 2:
                obj2->f_244 = (int)obj3;
            }
            switch ((unsigned int)*((char*)(int)*(volatile int*)&arg3->f_1c + 0x26)) {
              case 7:
                obj2->f_248 = n13;
                break;
              case 6:
                obj2->f_248 = n5;
                break;
              case 5:
                obj2->f_248 = (int)obj3;
            }
            S1_00971250* obj6 = arg3->f_18;
            if (obj6 != obj3) {
                S3_00971250* obj7 = (S3_00971250*)((RenderCtx*)obj6)->Begin2D((IRenderMode*)obj3);
                obj7->v1(n2);
                int r1 = obj7->v3((int)&buf1);
                int n14 = arg3->f_10;
                *(unsigned char*)&n1 = r1;
                obj7->v5(n14);
                S2_00971250* obj8 = &self->f_9b4;
                ((Str89cbc0*)obj8)->Append(1);
                S4_00971250* obj9 = (S4_00971250*)pRect;
                int n15 = (arg1->f_4 - arg1->f_0) >> 1;
                int r2 = ((ns0089d3b0::Typesetter_lift*)((int)self + 1156))->LayoutParagraph((const wchar_t*)arg1->f_0, n15, obj9->f_0, obj9->f_4, obj9->f_8, obj9->f_c, (const ns0089d3b0::TextStyle_lift*)obj2, (ns0089d3b0::LineLayoutBase_lift*)obj8, (void*)20);
                S11_00971250* obj10 = &self->f_4;
                int n16 = r2;
                unsigned char mode = ((il2c_vc4_s00971250*)obj10->v5())->s35();
                ((DropShadowText*)((int)self + 2660))->draw((int*)obj7, (void*)self->f_9e0, (void*)self->f_a08, n16, n2, ((S12_00971250*)arg1->f_0)->f_0, mode);
                obj7->v4(n1, (int)&buf1);
            }
            obj2->f_224 = n9;
            obj2->f_228 = n7;
            obj2->f_244 = n12;
            obj2->f_248 = n10;
            obj2->f_250 = n6;
        }
    }
}

// @ 0x00971490
void EA::UTFWinControls::WinGrid_s0097_0f30::DrawCellBackground(EA::UTFWinControls::OwnerDrawInfo_s0097_0f30* pInfo)
{
    const EA::UTFWinControls::RectF& cell = *pInfo->pRectCell;
    float l = cell.left;
    float t = cell.top;
    float r = cell.right;
    float b = cell.bottom;

    if ((mGrid.mGridFlags & 0x20) && mGrid.mColumnGridColor != 0)
        l += mGrid.mColumnGridOffset;
    if ((mGrid.mGridFlags & 0x40) && mGrid.mRowGridColor != 0)
        t += mGrid.mRowGridOffset;

    EA::UTFWinControls::RectF rect;
    rect.left = l;
    rect.top = t;
    rect.right = r;
    rect.bottom = b;
    if (pInfo->pRectCellClip) {
        const EA::UTFWinControls::RectF& clip = *pInfo->pRectCellClip;
        if (!(clip.left >= rect.right || rect.left >= clip.right || clip.top >= rect.bottom || rect.top >= clip.bottom)) {
            if (!(rect.left > clip.left)) rect.left = clip.left;
            if (!(rect.top > clip.top)) rect.top = clip.top;
            if (!(clip.right > rect.right)) rect.right = clip.right;
            if (!(clip.bottom > rect.bottom)) rect.bottom = clip.bottom;
        } else {
            rect.left = rect.right = rect.top = rect.bottom = 0.0f;
        }
    }

    if (pInfo->pRenderContext) {
        EA::UTFWinControls::Batch2D* pBatch = pInfo->pRenderContext->Begin2D(0);
        if (pInfo->bCellSelected) {
            if (pInfo->pCellFormat->nColor[7] != 0 && !(mGrid.mGridFlags & 0x80000))
                pBatch->SetColor(pInfo->pCellFormat->nColor[7]);
        } else if (pInfo->bCellHighlighted) {
            if (pInfo->pCellFormat->nColor[5] != 0 && !(mGrid.mGridFlags & 0x80000))
                pBatch->SetColor(pInfo->pCellFormat->nColor[5]);
        } else if (pInfo->pCellFormat->nColor[1] != 0) {
            pBatch->SetColor(pInfo->pCellFormat->nColor[1]);
        }
        pBatch->DrawRect(rect.left, rect.top, rect.right, rect.bottom);
    }
}

// @ 0x00971600
void EA::UTFWinControls::WinGrid_s0097_0f30::DrawCell(EA::UTFWinControls::OwnerDrawInfo_s0097_0f30* pInfo)
{
    EA::UTFWinControls::RectF rectCell;
    rectCell.left = pInfo->pRectCell->left;
    rectCell.top = pInfo->pRectCell->top;
    rectCell.right = pInfo->pRectCell->right;
    rectCell.bottom = pInfo->pRectCell->bottom;

    if ((mGrid.mGridFlags & 0x20) && mGrid.mColumnGridColor != 0)
        rectCell.left += mGrid.mColumnGridOffset;
    if ((mGrid.mGridFlags & 0x40) && mGrid.mRowGridColor != 0)
        rectCell.top += mGrid.mRowGridOffset;

    EA::UTFWinControls::RectF rect;
    rect.left = rectCell.left;
    rect.top = rectCell.top;
    rect.right = rectCell.right;
    rect.bottom = rectCell.bottom;
    if (pInfo->pRectCellClip) {
        const EA::UTFWinControls::RectF& clip = *pInfo->pRectCellClip;
        if (!(clip.left >= rect.right || rect.left >= clip.right || clip.top >= rect.bottom || rect.top >= clip.bottom)) {
            if (!(rect.left > clip.left)) rect.left = clip.left;
            if (!(rect.top > clip.top)) rect.top = clip.top;
            if (!(clip.right > rect.right)) rect.right = clip.right;
            if (!(clip.bottom > rect.bottom)) rect.bottom = clip.bottom;
        } else {
            rect.left = rect.right = rect.top = rect.bottom = 0.0f;
        }
    }

    if (pInfo->pRenderContext) {
        EA::UTFWinControls::Batch2D* pBatch = pInfo->pRenderContext->Begin2D(0);
        if (!(mGrid.mGridFlags & 0x20000)) {
            if (pInfo->bCellSelected) {
                if (pInfo->pCellFormat->nColor[7] != 0 && !(mGrid.mGridFlags & 0x80000))
                    pBatch->SetColor(pInfo->pCellFormat->nColor[7]);
            } else if (pInfo->bCellHighlighted) {
                if (pInfo->pCellFormat->nColor[5] != 0 && !(mGrid.mGridFlags & 0x80000))
                    pBatch->SetColor(pInfo->pCellFormat->nColor[5]);
            } else if (pInfo->pCellFormat->nColor[1] != 0) {
                pBatch->SetColor(pInfo->pCellFormat->nColor[1]);
            }
            pBatch->DrawRect(rect.left, rect.top, rect.right, rect.bottom);
        }
    }

    rectCell.left += mGrid.mCellGutter.left;
    rectCell.top += mGrid.mCellGutter.top;
    rectCell.right -= mGrid.mCellGutter.right;
    rectCell.bottom -= mGrid.mCellGutter.bottom;

    EA::UTFWinControls::CellData_s0097_0f30* pData = pInfo->pCellData;
    if (!pData)
        return;

    switch (pData->nCellType) {
        case EA::UTFWinControls::IWinGrid::kCellTypeText:
            if (pData->pCellData)
                DrawText(pData->pText, &rectCell, pInfo);
            break;

        case EA::UTFWinControls::IWinGrid::kCellTypeBitmap: {
            EA::UTFWinControls::Bitmap* pBmp = pData->pBitmap;
            if (pBmp) {
                EA::UTFWinControls::RectF dest;
                dest.left = rectCell.left;
                dest.top = rectCell.top;
                dest.right = rectCell.right;
                dest.bottom = rectCell.bottom;
                EA::UTFWinControls::RectF src;
                src.left = 0.0f;
                src.top = 0.0f;
                src.right = 1.0f;
                src.bottom = 1.0f;

                if (!(mGrid.mGridFlags & 0x200000)) {
                    dest.right = dest.left + pBmp->mnWidth;
                    dest.bottom = dest.top + pBmp->mnHeight;

                    EA::UTFWinControls::CellFormat_s0097_0f30* pFmt = pInfo->pCellFormat;
                    if (pFmt->nHAlignment == 3) {
                        dest.left = rectCell.left + ((rectCell.right - rectCell.left) * 0.5f - (pBmp->mnWidth / 2));
                        dest.right = dest.left + pBmp->mnWidth;
                    } else if (pFmt->nHAlignment == 4) {
                        dest.right = rectCell.right;
                        dest.left = dest.right - pBmp->mnWidth;
                    }

                    if (pFmt->nVAlignment == 6) {
                        dest.top = rectCell.top + ((rectCell.bottom - rectCell.top) * 0.5f - (pBmp->mnHeight / 2));
                        dest.bottom = dest.top + pBmp->mnHeight;
                    } else if (pFmt->nVAlignment == 7) {
                        dest.bottom = rectCell.bottom;
                        dest.top = dest.bottom - pBmp->mnHeight;
                    }
                }

                if (pInfo->pRenderContext) {
                    EA::UTFWinControls::Batch2D* pBatch = pInfo->pRenderContext->Begin2D(0);
                    pBatch->DrawBitmap(&dest, pBmp, &src);
                }
            }
            break;
        }
    }
}

// @ 0x009719a0
void EA::UTFWinControls::Window::InvalidateLayout()
{
    struct WindowGridView : EA::UTFWinControls::IWindow {
        char _pad004[0x204];
        EA::UTFWinControls::IWinGrid_s0097_0f30 mGrid;
    };

    EA::UTFWinControls::IWindow::InvalidateLayout();

    WindowGridView* pSelf = (WindowGridView*)this;
    EA::UTFWinControls::IWinGrid_s0097_0f30* pGrid = &pSelf->mGrid;

    EA::UTFWinControls::RectF gridArea;
    pGrid->GetGridArea(gridArea);
    EA::UTFWinControls::RectF cellArea;
    pGrid->GetCellArea(cellArea);

    pSelf->mGrid.mVisibleGridAreaWidth = gridArea.right - gridArea.left;
    pSelf->mGrid.mVisibleGridAreaHeight = gridArea.bottom - gridArea.top;
    pSelf->mGrid.mVisibleCellAreaWidth = cellArea.right - cellArea.left;
    pSelf->mGrid.mVisibleCellAreaHeight = cellArea.bottom - cellArea.top;
    EA::UTFWinControls::WinGrid_s0097_0f30* pWin = (EA::UTFWinControls::WinGrid_s0097_0f30*)((char*)this - 4);
    pWin->mGrid.mbRecalculateAllNeeded = 1;
    ((EA::UTFWinControls::IWindow*)((char*)pWin + 4))->SetFlag(8, 1);
}

// @ 0x00971a40
bool EA::UTFWinControls::IWinGrid_s0097_0f30::SetDefaultTextStyle(unsigned style)
{
    int* pStyle = &mDefaultTextStyle;
    *pStyle = style;
    mbRecalculateAllNeeded = 1;
    ((EA::UTFWinControls::IWindow*)((char*)this - 0x208))->SetFlag(8, 1);
    return true;
}

// @ 0x00971a70
bool EA::UTFWinControls::IWinGrid_s0097_0f30::SetDefaultTextWrapping(bool bWrap)
{
    if (bWrap != GetGridFlag(0x800)) {
        SetGridFlag(0x800, bWrap);
        mbRecalculateAllNeeded = 1;
        ((EA::UTFWinControls::IWindow*)((char*)this - 0x208))->SetFlag(8, 1);
    }
    return true;
}

// @ 0x00971ac0
bool EA::UTFWinControls::IWinGrid_s0097_0f30::SetGutters(float a, float b, float c, float d)
{
    float* p = &mGutter.left;
    p[0] = a;
    p[1] = b;
    p[2] = c;
    p[3] = d;
    mbRecalculateAllNeeded = 1;
    ((EA::UTFWinControls::IWindow*)((char*)this - 0x208))->SetFlag(8, 1);
    return true;
}

// @ 0x00971b10
bool EA::UTFWinControls::IWinGrid_s0097_0f30::SetCellGutters(float a, float b, float c, float d)
{
    float* p = &mCellGutter.left;
    p[0] = a;
    p[1] = b;
    p[2] = c;
    p[3] = d;
    mbRecalculateAllNeeded = 1;
    ((EA::UTFWinControls::IWindow*)((char*)this - 0x208))->SetFlag(8, 1);
    return true;
}

// 0x00971b60: not byte-exact; the byte-exact version is the lifted one in match/slices/s00971b60/s00971b60.cpp
void EA::UTFWinControls::IWinGrid_s0097_0f30::ScrollToColumn(int col)
{
    if (col == mnFirstVisibleColumn)
        return;
    if (mnColumnCount > 0 && mnColumnCount != -1 && (mGridFlags & 0x8000)) {
        if (col >= mnColumnCount)
            col = mnColumnCount - 1;
    }
    else if (!(mGridFlags & 0x8000)) {
        EA::UTFWinControls::CRect_s0097_0f30 r = { 0, 0, 0, 0 };
        GetCellUsedRange(r);
        if (col >= r.right + 1)
            col = r.right;
    }
    mnFirstVisibleColumn = col;
    ((EA::UTFWinControls::IWindow*)((char*)this - 0x208))->Invalidate();
}

// 0x00971be0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00971be0/s00971be0.cpp
void EA::UTFWinControls::IWinGrid_s0097_0f30::ScrollToRow(int row)
{
    if (row == mnFirstVisibleRow)
        return;
    if (mnRowCount > 0 && mnRowCount != -1 && (mGridFlags & 0x10000)) {
        if (row >= mnRowCount)
            row = mnRowCount - 1;
    }
    else if (!(mGridFlags & 0x10000)) {
        EA::UTFWinControls::CRect_s0097_0f30 r = { 0, 0, 0, 0 };
        GetCellUsedRange(r);
        if (row >= r.right + 1)
            row = r.right;
    }
    mnFirstVisibleRow = (row > 0) ? row : 0;
    ((EA::UTFWinControls::IWindow*)((char*)this - 0x208))->Invalidate();
}

// stand-ins for the two vtable-shaped arguments of 0x00971b60 / 0x00971be0 (slices s00971b60 / s00971be0)
struct IL2CVc0_s00971_b60 {
    virtual void s0(), s1(), s2(), s3(), s4(), s5(), s6(), s7(), s8(), s9();
    virtual void s10(), s11(), s12(), s13(), s14(), s15(), s16(), s17(), s18(), s19();
    virtual void s20(), s21(), s22(), s23(), s24(), s25(), s26(), s27(), s28(), s29();
    virtual void s30(), s31(), s32(), s33(), s34(), s35(), s36(), s37(), s38(), s39();
    virtual void s40(), s41(), s42(), s43(), s44(), s45(), s46(), s47(), s48();
    virtual void s49(int);
};
struct IL2CVc1_s00971_b60 {
    virtual void s0(), s1(), s2(), s3(), s4(), s5(), s6(), s7(), s8(), s9();
    virtual void s10(), s11(), s12(), s13(), s14(), s15(), s16(), s17(), s18(), s19();
    virtual void s20(), s21(), s22(), s23(), s24(), s25(), s26(), s27(), s28(), s29();
    virtual void s30(), s31(), s32(), s33(), s34(), s35();
    virtual int s36();
};

// @ 0x00971b60
extern "C" void __fastcall FUN_00971b60(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t4;
    int t6;
    int v_l16[4];
    int t1010;
    int t1011;
    int t1015;
    t1002 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    if (t1002 != (int)*(int*)((char*)(t1004) + 72)) {
        t1005 = (int)(*(int*)((char*)(t1004) + 88));
        t1006 = (int)((int)0);
        t1007 = (int)((int)32768);
        if (!(t1005 <= t1006 || t1005 == (int)(-1)) || (t4 = (int)((int)*(int*)((char*)(t1004) + 4) & t1007), t4 == (int)0)) {
            t6 = (int)((int)*(int*)((char*)(t1004) + 4) & t1007);
            if (t6 == (int)0) {
                (*(int*)&v_l16[0]) = (int)(t1006);
                (*(int*)&v_l16[1]) = (int)(t1006);
                (*(int*)&v_l16[2]) = (int)(t1006);
                (*(int*)&v_l16[3]) = (int)(t1006);
                t1010 = (int)((int)&v_l16);
                t1011 = (int)(t1004);
                ((IL2CVc0_s00971_b60*)(t1011))->s49((int)(t1010));
                t1015 = (int)((*(int*)&v_l16[2]));
                t1005 = (int)(t1015 + (int)1);
            }
            if (t1002 >= t1005) {
                t1002 = (int)(t1005 + (int)(-1));
            }
        }
        *(int*)((char*)(t1004) + 72) = (int)(t1002);
        ((IL2CVc1_s00971_b60*)((t1004 + (int)(-520))))->s36();
    }
    return;
}

// @ 0x00971be0
extern "C" void __fastcall FUN_00971be0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t4;
    int t6;
    int t1011;
    int v_l16[4];
    int t1012;
    int t1016;
    unsigned char t1019;
    int t1021;
    int t1022;
    t1002 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    if (t1002 != (int)*(int*)((char*)(t1004) + 76)) {
        t1005 = (int)(*(int*)((char*)(t1004) + 92));
        t1007 = (int)((int)0);
        t1008 = (int)((int)65536);
        if (!(t1005 <= t1007 || t1005 == (int)(-1)) || (t4 = (int)((int)*(int*)((char*)(t1004) + 4) & t1008), t4 == (int)0)) {
            t6 = (int)((int)*(int*)((char*)(t1004) + 4) & t1008);
            if (t6 == (int)0) {
                t1011 = (int)((int)&v_l16);
                t1012 = (int)(t1004);
                (*(int*)&v_l16[0]) = (int)(t1007);
                (*(int*)&v_l16[1]) = (int)(t1007);
                (*(int*)&v_l16[2]) = (int)(t1007);
                (*(int*)&v_l16[3]) = (int)(t1007);
                ((IL2CVc0_s00971_b60*)(t1012))->s49((int)(t1011));
                t1016 = (int)((*(int*)&v_l16[3]));
                t1005 = (int)(t1016 + (int)1);
            }
            if (t1002 >= t1005) {
                t1002 = (int)(t1005 + (int)(-1));
            }
        }
        t1019 = (unsigned char)((int)(t1002) <= (int)(t1007));
        t1021 = (int)((int)(t1019) - (int)1);
        t1022 = (int)(t1021 & t1002);
        *(int*)((char*)(t1004) + 76) = (int)(t1022);
        ((IL2CVc1_s00971_b60*)((t1004 + (int)(-520))))->s36();
    }
    return;
}

// @ 0x00971c70
bool EA::UTFWinControls::IWinGrid_s0097_0f30::GetSelection(int& col, int& row)
{
    if (mSelectionList.mpNext != &mSelectionList) {
        col = mSelectionList.mpNext->mnColumn;
        row = mSelectionList.mpNext->mnRow;
        return true;
    }
    return false;
}

// @ 0x00971ca0
void EA::UTFWinControls::IWinGrid_s0097_0f30::SetCellLimits(int col, int row)
{
    if (col == mnColumnCount && row == mnRowCount)
        return;
    mnRowCount = row;
    mnColumnCount = col;
    mbRecalculateAllNeeded = 1;
    ((EA::UTFWinControls::IWindow*)((char*)this - 0x208))->SetFlag(8, 1);
}

// @ 0x00971ce0
bool EA::UTFWinControls::IWinGrid_s0097_0f30::SetDefaultAlignment(int hAlign, int vAlign)
{
    if (mAlign16a != 0 || mAlign169 != 0) {
        char b = *(volatile char*)&vAlign;
        char a = (char)hAlign;
        mAlign169 = a;
        mAlign16a = b;
        mbRecalculateAllNeeded = 1;
        ((EA::UTFWinControls::IWindow*)((char*)this - 0x208))->SetFlag(8, 1);
    }
    return true;
}

// @ 0x00971d30
bool EA::UTFWinControls::IWinGrid_s0097_0f30::GetColumnHeadingArea(int col, EA::UTFWinControls::RectF& out)
{
    bool bResult = false;
    if (mGridFlags & 8) {
        if (col == -1) {
            EA::UTFWinControls::WinGrid_s0097_0f30* pWin = (EA::UTFWinControls::WinGrid_s0097_0f30*)((char*)this - 0x20c);
            out.left = mGutter.left;
            out.top = mGutter.top;
            out.right = pWin->mArea.right - pWin->mArea.left - mGutter.right;
            out.bottom = mColumnHeadingHeight + mGutter.top;
            bResult = true;
        }
        else if (GetCellRect(col, 0, out)) {
            out.top = mGutter.top;
            out.bottom = mColumnHeadingHeight + mGutter.top;
            bResult = true;
        }
    }
    return bResult;
}

// @ 0x00971dd0
bool EA::UTFWinControls::IWinGrid_s0097_0f30::GetRowHeadingArea(int row, EA::UTFWinControls::RectF& out)
{
    bool bResult = false;
    if (mGridFlags & 0x10) {
        if (row == -1) {
            EA::UTFWinControls::WinGrid_s0097_0f30* pWin = (EA::UTFWinControls::WinGrid_s0097_0f30*)((char*)this - 0x20c);
            out.left = mGutter.left;
            out.top = mGutter.top;
            out.right = mColumnHeadingHeight + mGutter.left;
            out.bottom = pWin->mArea.bottom - pWin->mArea.top - mGutter.bottom;
            bResult = true;
        }
        else if (GetCellRect(0, row, out)) {
            float g = mGutter.left;
            out.left = g;
            out.right = mRowHeadingWidth + g;
            bResult = true;
        }
    }
    return bResult;
}

// @ 0x00971e70
bool EA::UTFWinControls::IWinGrid_s0097_0f30::SetHeadingSizes(float colHeight, float rowWidth)
{
    float* p = &mColumnHeadingHeight;
    p[0] = colHeight;
    p[1] = rowWidth;
    mbRecalculateAllNeeded = 1;
    ((EA::UTFWinControls::IWindow*)((char*)this - 0x208))->SetFlag(8, 1);
    return true;
}

// 0x00971eb0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00971eb0/s00971eb0_lifted.cpp
void EA::UTFWinControls::IWinGrid_s0097_1eb0::SetHeadingFormat(const void* pFormat)
{
    unsigned long* pDst = (unsigned long*)&mVisibleColumnCount;
    const unsigned long* pSrc = (const unsigned long*)pFormat;
    for (unsigned i = 0; i < 12; ++i)
        *pDst++ = *pSrc++;
    mbRecalculateAllNeeded = 1;
    ((EA::UTFWinControls::WindowBase*)((char*)this - 0x208))->SetFlag(8, 1);
}

// stand-in for the vtable-shaped argument of 0x00971eb0 (slice s00971eb0_lifted)
struct IL2CVc0_s00971_eb0 {
    virtual void s0(), s1(), s2(), s3(), s4(), s5(), s6(), s7(), s8(), s9();
    virtual void s10(), s11(), s12(), s13(), s14(), s15(), s16(), s17(), s18(), s19();
    virtual void s20(), s21(), s22(), s23(), s24(), s25(), s26(), s27(), s28(), s29();
    virtual void s30();
    virtual int s31(int, int);
};

// @ 0x00971eb0
extern "C" bool __fastcall FUN_00971eb0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1003;
    int t1005;
    int t1010;
    bool t1017;
    t1001 = (int)((int)(a4));
    t1003 = (int)((int)(self));
    t1005 = (int)(t1003 + (int)584);
    memcpy((void*)(t1005), (const void*)(t1001), (unsigned int)((int)48));
    t1010 = (int)(t1003 + (int)(-520));
    *(unsigned char*)((char*)(t1003) + 8) = (unsigned char)((int)1);
    ((IL2CVc0_s00971_eb0*)(t1010))->s31((int)((int)8), (int)((int)1));
    t1017 = true;
    return (bool)(t1017);
}

// @ 0x00971ef0
bool EA::UTFWinControls::IWinGrid_s0097_1eb0::ClearCellRect(int col, int row, int width, int height)
{
    if (width > 0 && height > 0) {
        EA::UTFWinControls::CRect_s0097_1eb0 used;
        GetCellUsedRange(used);

        if (col < used.left)
            col = used.left;
        if (col + width > used.right + 1)
            width = used.right - col + 1;
        if (width <= 0)
            return false;

        if (row < used.top)
            row = used.top;
        if (row + height > used.bottom + 1)
            height = used.bottom - row + 1;
        if (height <= 0)
            return false;

        for (int c = col; c < col + width; ++c)
            for (int r = row; r < row + height; ++r)
                ClearCellData(c, r);
        ((EA::UTFWinControls::WindowBase*)((char*)this - 0x208))->Invalidate();
    }
    return true;
}

// @ 0x00971fe0
bool EA::UTFWinControls::IWinGrid_s0097_1eb0::ClearAllCells()
{
    EA::UTFWinControls::CRect_s0097_1eb0 used = { 0, 0, 0, 0 };
    if (GetCellUsedRange(used)) {
        ClearCellRect(used.left, used.top, used.right - used.left + 1,
                      used.bottom - used.top + 1);
        InvalidateGrid45();
        ((EA::UTFWinControls::WindowBase*)((char*)this - 0x208))->Invalidate();
    }
    return true;
}

// @ 0x00972060
bool EA::UTFWinControls::IWinGrid_s0097_1eb0::SetFirstVisibleCell(int col, int row)
{
    if (mnFirstVisibleColumn != col || mnFirstVisibleRow != row) {
        mnFirstVisibleRow = row;
        mnFirstVisibleColumn = col;
        mbRecalculateAllNeeded = 1;
        ((EA::UTFWinControls::WindowBase*)((char*)this - 0x208))->SetFlag(8, 1);
    }
    return true;
}

struct il2c_vc1_s009720a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75(); virtual void s76();
    virtual void s77(int, int, int);
};
struct il2c_vc3_s009720a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc5_s009720a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int);
};

struct S1_009720a0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual int v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(int);
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual int v31(int, int);
};
struct S3_009720a0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(int);
    virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98();
    virtual void v99(int, int, int);
};
struct S2_009720a0 {
    char pad_0[524];
    S3_009720a0 f_20c;
    char pad_210[28];
    float f_22c;
    float f_230;
    float f_234;
    float f_238;
};
struct S4_009720a0 {
    float f_0;
    char pad_4[4];
    float f_8;
};
struct S5_009720a0 {
    char pad_0[4];
    float f_4;
    char pad_8[4];
    float f_c;
};
// @ 0x009720a0
void EA::UTFWinControls::WinGrid_s0097_1eb0::PlaceCellWindow(int col, int row, EA::UTFWinControls::ICellWindow* pCellWindow, bool b1, bool b2)
{
    S2_009720a0* self = (S2_009720a0*)this;
    int arg1 = col;
    int arg2 = row;
    S1_009720a0* arg3 = (S1_009720a0*)pCellWindow;
    float f1;
    S1_009720a0* obj1 = 0;
    if (arg3 != obj1) {
        int buf1[4];
        S3_009720a0* obj2 = &self->f_20c;
        obj2->v50((int)&buf1);
        if (arg1 >= *&buf1[0]) {
            if (arg2 >= *&buf1[1]) {
                if (arg1 < *&buf1[2]) {
                    if (arg2 < *&buf1[3]) {
                        float buf2[4];
                        float buf3[4];
                        int buf4[12];
                        S3_009720a0* obj3 = obj2;
                        *&buf4[0] = (int)obj1;
                        *(unsigned char*)&buf4[9] = 255;
                        *(unsigned char*)((char*)&buf4[0] + 0x25) = (int)obj1;
                        *(unsigned char*)((char*)&buf4[0] + 0x26) = (int)obj1;
                        *&buf4[10] = (int)obj1;
                        *&buf4[11] = (int)obj1;
                        *&buf4[1] = (int)obj1;
                        *&buf4[2] = (int)obj1;
                        il2c_vc1_s009720a0* __restrict rq1 = (il2c_vc1_s009720a0*)obj3;
                        *&buf4[3] = (int)obj1;
                        *&buf4[4] = (int)obj1;
                        *&buf4[7] = (int)obj1;
                        *&buf4[8] = (int)obj1;
                        *&buf4[5] = (int)obj1;
                        *&buf4[6] = (int)obj1;
                        rq1->s77(arg1, arg2, (int)&buf4);
                        obj2->v99(arg1, arg2, (int)&buf3);
                        buf3[0] = self->f_22c + buf3[0];
                        buf3[1] = self->f_230 + buf3[1];
                        buf3[2] = buf3[2] - self->f_234;
                        buf3[3] = buf3[3] - self->f_238;
                        S4_009720a0* obj4 = (S4_009720a0*)((il2c_vc3_s009720a0*)arg3)->s14();
                        float f2 = obj4->f_8 - obj4->f_0;
                        S5_009720a0* obj5 = (S5_009720a0*)arg3->v14();
                        float f3 = obj5->f_c - obj5->f_4;
                        float f4 = buf3[0];
                        float f5 = f2;
                        float f6 = buf3[1];
                        float f7 = f5;
                        float f8 = f3;
                        buf2[0] = f4;
                        buf2[2] = f7 + f4;
                        buf2[1] = f6;
                        buf2[3] = f8 + f6;
                        do {
                            int il2c_f1d = 0;
                            if ((unsigned char)b1 == (unsigned char)(int)obj1) {
                                if ((unsigned char)b2 == (unsigned char)(int)obj1) {
                                    unsigned char n1 = *(unsigned char*)((char*)&buf4[0] + 0x25);
                                    float f9 = 0.5f;
                                    if (n1 == 3) {
                                        float f10 = (buf3[2] - f4 - f5) * f9 + f4;
                                        buf2[0] = f10;
                                        buf2[2] = f10 + f5;
                                    } else if (n1 == 4) {
                                        float f11 = buf3[2];
                                        buf2[2] = f11;
                                        buf2[0] = f11 - f5;
                                    }
                                    unsigned char n2 = *(unsigned char*)((char*)&buf4[0] + 0x26);
                                    if (n2 == 6) {
                                        float f12 = (buf3[3] - f6 - f3) * f9 + f6;
                                        buf2[1] = f12;
                                        f1 = f12 + f3;
                                        il2c_f1d = 1;
                                    }
                                    if (il2c_f1d == 0) {
                                        if (n2 != 7) {
                                            break;
                                        }
                                        float f13 = buf3[3];
                                        int n3 = (int)&buf2;
                                        buf2[3] = f13;
                                        buf2[1] = f13 - f3;
                                        ((il2c_vc5_s009720a0*)arg3)->s24(n3);
                                        arg3->v31(1, 1);
                                        return;
                                    }
                                }
                            } else {
                                buf2[2] = buf3[2];
                                if ((unsigned char)b2 == (unsigned char)(int)obj1) {
                                    break;
                                }
                            }
                            if (il2c_f1d == 0) {
                                f1 = buf3[3];
                            }
                            buf2[3] = f1;
                        } while (0);
                        arg3->v24((int)&buf2);
                        arg3->v31(1, 1);
                        return;
                    }
                }
            }
        }
        arg3->v31(1, (int)obj1);
    }
}

// The distance between two cell indices; both ends are in use, so the count is one more.
static inline int CellSpan(int first, int last)
{
    return last - first;
}

// @ 0x00972330
void EA::UTFWinControls::IWinGrid_s0097_1eb0::AutoSize(unsigned int maxColumns, unsigned int maxRows, float minWidth, float minHeight)
{
    if (!IsReady())
        return;

    EA::UTFWinControls::CRect_s0097_1eb0 used;
    if (!GetCellUsedRange(used))
        return;

    float width;
    if ((unsigned int)(CellSpan(used.left, used.right) + 1) > maxColumns)
        width = GetColumnWidth(used.left, maxColumns) + mGutter.left + mGutter.right;
    else
        width = GetColumnWidth(used.left, CellSpan(used.left, used.right) + 1) + mGutter.left + mGutter.right;

    float height;
    if ((unsigned int)(CellSpan(used.top, used.bottom) + 1) > maxRows)
        height = GetRowHeight(used.top, maxRows) + mGutter.top + mGutter.bottom;
    else
        height = GetRowHeight(used.top, CellSpan(used.top, used.bottom) + 1) + mGutter.top + mGutter.bottom;

    WindowBase* window = (WindowBase*)((char*)this - 0x208);
    window->SetSize(width, height);
    IsReady();

    // The scroll bars that this size asks for take their own room.
    ScrollBarBase* horizontalBar = mpScrollBarB;
    if (horizontalBar) {
        const RectF* area = static_cast<ICellWindow*>(horizontalBar->GetWindow())->GetArea();
        height += area->bottom - area->top;
    }
    ScrollBarBase* verticalBar = mpScrollBarA;
    if (verticalBar) {
        const RectF* area = static_cast<ICellWindow*>(verticalBar->GetWindow())->GetArea();
        width += area->right - area->left;
    }

    // Up to the minimum size, the last visible column and row are stretched.
    if (minWidth > width) {
        int column = mnFirstVisibleColumn + (unsigned int)ceilf(mVisibleColumnCount) - 1;
        SetColumnWidth(column, 1, GetColumnWidth(column, 1) + (minWidth - width));
        width = minWidth;
    }
    if (minHeight > height) {
        int row = mnFirstVisibleRow + (unsigned int)ceilf(mVisibleRowCount) - 1;
        SetRowHeight(row, 1, GetRowHeight(row, 1) + (minHeight - height));
        height = minHeight;
    }
    window->SetSize(width, height);
}

// @ 0x009725a0
EA::UTFWinControls::IScrollbarDrawable_s0097_1eb0* EA::UTFWinControls::IWinGrid_s0097_1eb0::GetScrollBarDrawableVertical()
{
    EA::UTFWinControls::IScrollbarDrawable_s0097_1eb0* pResult;
    EA::UTFWinControls::ScrollBarBase* pBar = mpScrollBarA;
    if (pBar != 0) {
        EA::UTFWinControls::IScrollbarDrawable_s0097_1eb0* pDrawable = pBar->GetDrawable();
        if (pDrawable != 0)
            pResult = pDrawable->GetDrawableByType(0xeef3af8c);
        else
            pResult = 0;
    }
    else
        pResult = mpScrollBarFallback;
    return pResult;
}

// @ 0x009725d0
EA::UTFWinControls::IScrollbarDrawable_s0097_1eb0* EA::UTFWinControls::IWinGrid_s0097_1eb0::GetScrollBarDrawableHorizontal()
{
    EA::UTFWinControls::IScrollbarDrawable_s0097_1eb0* pResult;
    EA::UTFWinControls::ScrollBarBase* pBar = mpScrollBarB;
    if (pBar != 0) {
        EA::UTFWinControls::IScrollbarDrawable_s0097_1eb0* pDrawable = pBar->GetDrawable();
        if (pDrawable != 0)
            pResult = pDrawable->GetDrawableByType(0xeef3af8c);
        else
            pResult = 0;
    }
    else
        pResult = mpScrollBarFallbackH;
    return pResult;
}

// @ 0x00972600
__declspec(noinline) bool EA::UTFWinControls::WinGrid_s0097_1eb0::RemoveScrollBar(bool bHorizontal, bool bVertical)
{
    bool bChanged = false;

    if (bHorizontal && mpScrollBarA) {
        EA::UTFWinControls::WindowBase* pWin = Window();
        bChanged = true;
        pWin->RemoveChild((EA::UTFWinControls::ICellWindow*)mpScrollBarA->GetWindow());
        if (mpScrollBarA) {
            EA::UTFWinControls::ScrollBarBase* pBar = mpScrollBarA;
            mpScrollBarA = 0;
            pBar->Release();
        }
    }

    if (bVertical && mpScrollBarB) {
        EA::UTFWinControls::WindowBase* pWin = Window();
        pWin->RemoveChild((EA::UTFWinControls::ICellWindow*)mpScrollBarB->GetWindow());
        if (mpScrollBarB) {
            EA::UTFWinControls::ScrollBarBase* pBar = mpScrollBarB;
            mpScrollBarB = 0;
            pBar->Release();
        }
    }
    else if (!bChanged) {
        return true;
    }

    mbPendingUpdate = 1;
    mWindow.SetFlag(8, 1);
    return true;
}
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base * RBTreeDecrement(eastl::rbtree_node_base const *); }
namespace eastl { void RBTreeErase(eastl::rbtree_node_base *, eastl::rbtree_node_base *); }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct il2c_vc0_s009726c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
    virtual void s49(int);
};
struct il2c_vc1_s009726c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int);
};
struct il2c_vc2_s009726c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(int, int);
};
struct il2c_vc3_s009726c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int, int);
};
struct il2c_vc4_s009726c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
struct il2c_vc5_s009726c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int);
};
struct il2c_vc6_s009726c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(int, int);
};
struct il2c_vc7_s009726c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int, int);
};
struct il2c_vc8_s009726c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
struct il2c_vc9_s009726c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
    virtual void s49(int);
};
struct il2c_vc10_s009726c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int);
};
struct il2c_vc11_s009726c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(int, int);
};
struct il2c_vc12_s009726c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int, int);
};
struct il2c_vc13_s009726c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
struct il2c_vc14_s009726c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int);
};
struct il2c_vc15_s009726c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(int, int);
};
struct il2c_vc16_s009726c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int, int);
};
struct il2c_vc17_s009726c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
// @ 0x009726c0
bool EA::UTFWinControls::WinGrid_s0097_1eb0::SetScrollBarValues()
{
    int v_l16[4];
    int t5;
    int t39;
    int t1002 = (-1);
    int t1004 = (int)this;
    int t1005 = *(int*)&mpScrollBarA;
    (v_l16[0]) = t1002;
    (v_l16[1]) = t1002;
    (v_l16[2]) = t1002;
    (v_l16[3]) = t1002;
    if (t1005 != 0) {
        if (*(float*)((char*)t1004 + 608) > (float)(0.0f)) {
            int t1008 = *(int*)((char*)t1004 + 616);
            if (!(t1008 == t1002 || t1008 == 0) || (t5 = (int)(*(int*)((char*)t1004 + 528) & 65536), t5 == 0)) {
                if ((*(int*)((char*)t1004 + 528) & 65536) == 0) {
                    ((il2c_vc0_s009726c0*)((t1004 + 524)))->s49(((int)&v_l16));
                    t1008 = (v_l16[3]) + 1;
                }
                ((il2c_vc1_s009726c0*)(*(int*)&mpScrollBarA))->s11(0, 0);
                ((il2c_vc2_s009726c0*)(*(int*)&mpScrollBarA))->s13(t1008, 0);
                ((il2c_vc3_s009726c0*)(*(int*)&mpScrollBarA))->s15(*(float*)((char*)t1004 + 608), 0);
                ((il2c_vc4_s009726c0*)(*(int*)&mpScrollBarA))->s9(*(int*)((char*)t1004 + 600), 0);
            } else {
                ((il2c_vc5_s009726c0*)t1005)->s11(0, 0);
                ((il2c_vc6_s009726c0*)(*(int*)&mpScrollBarA))->s13(*(float*)((char*)t1004 + 608), 0);
                ((il2c_vc7_s009726c0*)(*(int*)&mpScrollBarA))->s15(*(float*)((char*)t1004 + 608), 0);
                ((il2c_vc8_s009726c0*)(*(int*)&mpScrollBarA))->s9(*(int*)((char*)t1004 + 600), 0);
            }
        }
    }
    int t1070 = *(int*)&mpScrollBarB;
    if (t1070 != 0) {
        if (!(*(float*)((char*)t1004 + 604) == (float)(0.0f))) {
            int t1073 = *(int*)((char*)t1004 + 612);
            if (!(t1073 == t1002 || t1073 == 0) || (t39 = (int)(*(int*)((char*)t1004 + 528) & 32768), t39 == 0)) {
                if ((*(int*)((char*)t1004 + 528) & 32768) == 0) {
                    if ((v_l16[0]) == t1002) {
                        ((il2c_vc9_s009726c0*)((t1004 + 524)))->s49(((int)&v_l16));
                    }
                    t1073 = (v_l16[2]) + 1;
                }
                ((il2c_vc10_s009726c0*)(*(int*)&mpScrollBarB))->s11(0, 0);
                ((il2c_vc11_s009726c0*)(*(int*)&mpScrollBarB))->s13(t1073, 0);
                ((il2c_vc12_s009726c0*)(*(int*)&mpScrollBarB))->s15(*(float*)((char*)t1004 + 604), 0);
                ((il2c_vc13_s009726c0*)(*(int*)&mpScrollBarB))->s9(*(int*)((char*)t1004 + 596), 0);
                return true;
            }
            ((il2c_vc14_s009726c0*)t1070)->s11(0, 0);
            ((il2c_vc15_s009726c0*)(*(int*)&mpScrollBarB))->s13(*(float*)((char*)t1004 + 604), 0);
            ((il2c_vc16_s009726c0*)(*(int*)&mpScrollBarB))->s15(*(float*)((char*)t1004 + 604), 0);
            ((il2c_vc17_s009726c0*)(*(int*)&mpScrollBarB))->s9(*(int*)((char*)t1004 + 596), 0);
        }
    }
    return true;
}

// The size of a scroll bar's place, along the bar and across it.
struct BarExtent {
    float mLength;
    float mThickness;
};
// Tells a scroll bar window's manager about its new area.
static __forceinline void SendBarArea(EA::UTFWin::IWindow* window, EA::RectT<float>* area)
{
    EA::UTFWin::Message message(0x16);
    *(int*)&message.mArgs[0] = 0;
    *(EA::RectT<float>**)&message.mArgs[0xc] = area;
    if (window->GetManager())
        window->GetManager()->SendMsg(window, window, message, false);
}

// Places both scroll bars along the grid's right and bottom edges, clear of the headings and of each other.
// @ 0x00972910
bool EA::UTFWinControls::WinGrid_s0097_1eb0::SetScrollBarPositions()
{
    if (VerticalScrollBar()) {
        {
            EA::UTFWin::IWindow* const window = VerticalScrollBar()->AsIWindow();
            EA::RectT<float> size;
            size.mLeft = 0.0f; size.mTop = 0.0f; size.mRight = 16.0f; size.mBottom = 0.0f;
            window->SetArea(size);
            if (VerticalScrollBar()) {
                EA::UTFWin::IWindow* const bar = (EA::UTFWin::IWindow*)VerticalScrollBar()->AsInterface((EA::COM::InterfaceId)0xeeee8218);
                if (bar)
                    SendBarArea(bar, &size);
            }
        }
        BarExtent extent;
        extent.mLength = mArea.mBottom - mArea.mTop;
        const float width = mArea.mRight - mArea.mLeft;
        const EA::RectT<float>& bounds = VerticalScrollBar()->AsIWindow()->GetPhysicalArea();
        const float barWidth = bounds.mRight - bounds.mLeft;
        EA::RectT<float> area;
        area.mLeft = (mArea.mRight - mArea.mLeft) - barWidth;
        area.mTop = 0.0f;
        area.mRight = width;
        area.mBottom = extent.mLength;
        if (mGridFlags & 8) {
            area.mTop = mColumnHeadingHeight + mGutter.mTop;
            if (mGridFlags & 0x200)
                area.mTop += 1.0f;
        }
        if (HorizontalScrollBar()) {
            const EA::RectT<float>& other = HorizontalScrollBar()->AsIWindow()->GetPhysicalArea();
            area.mBottom -= other.mBottom - other.mTop;
        }
        if (mGridFlags & 0x200) {
            area.mLeft -= 1.0f;
            area.mTop += 1.0f;
            area.mRight -= 1.0f;
            area.mBottom -= 1.0f;
        }
        VerticalScrollBar()->AsIWindow()->SetArea(area);
    }
    if (HorizontalScrollBar()) {
        {
            EA::UTFWin::IWindow* const window = HorizontalScrollBar()->AsIWindow();
            EA::RectT<float> size;
            size.mLeft = 0.0f; size.mTop = 0.0f; size.mRight = 0.0f; size.mBottom = 16.0f;
            window->SetArea(size);
            if (HorizontalScrollBar()) {
                EA::UTFWin::IWindow* const bar = (EA::UTFWin::IWindow*)HorizontalScrollBar()->AsInterface((EA::COM::InterfaceId)0xeeee8218);
                if (bar)
                    SendBarArea(bar, &size);
            }
        }
        const float height = mArea.mBottom - mArea.mTop;
        BarExtent extent;
        extent.mLength = mArea.mRight - mArea.mLeft;
        const EA::RectT<float>& bounds = HorizontalScrollBar()->AsIWindow()->GetPhysicalArea();
        const float barHeight = bounds.mBottom - bounds.mTop;
        EA::RectT<float> area;
        const float top = (mArea.mBottom - mArea.mTop) - barHeight;
        area.mLeft = 0.0f;
        area.mTop = top;
        area.mRight = extent.mLength;
        area.mBottom = height;
        if (mGridFlags & 0x10) {
            area.mLeft = mRowHeadingWidth + mGutter.mLeft + 1.0f;
            if (mGridFlags & 0x200)
                area.mLeft += 1.0f;
        }
        if (VerticalScrollBar()) {
            const EA::RectT<float>& other = VerticalScrollBar()->AsIWindow()->GetPhysicalArea();
            area.mRight -= other.mRight - other.mLeft;
        }
        if (mGridFlags & 0x200) {
            area.mLeft += 1.0f;
            area.mTop -= 1.0f;
            area.mRight -= 1.0f;
            area.mBottom -= 1.0f;
        }
        HorizontalScrollBar()->AsIWindow()->SetArea(area);
    }
    return true;
}

// @ 0x00972d30
__declspec(noinline) void EA::UTFWinControls::CellList::clear()
{
    EA::UTFWinControls::CellNode* pFirst = mpHead;
    while (pFirst != (EA::UTFWinControls::CellNode*)this) {
        EA::UTFWinControls::CellNode* pNode = pFirst;
        pFirst = pFirst->mpLeft;
        operator delete[](pNode);
    }
    mpHead = (EA::UTFWinControls::CellNode*)this;
    mpTail = (EA::UTFWinControls::CellNode*)this;
}

// @ 0x00972d60
__declspec(noinline) EA::UTFWinControls::CellNode** EA::UTFWinControls::CellRbtree::find(EA::UTFWinControls::CellNode** pOut, const EA::UTFWinControls::CellData_s0097_1eb0* pKey)
{
    char* self = (char*)this;
    int a4 = (int)pOut;
    int a8 = (int)pKey;
    int t1001;
    int t1004;
    int t1005;
    int t1007;
    int t1009;
    int t1010;
    int t1012;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 12));
    t1004 = (int)((int)(a8));
    t1005 = (int)(((int)((int)(self) + (int)4)));
    if (t1001 != (int)0) {
        t1007 = (int)(*(int*)((char*)(t1004) + 12));
        do {
            if ((unsigned int)*(int*)((char*)(t1001) + 28) >= (unsigned int)(t1007)) {
                t1005 = (int)(t1001);
                t1001 = (int)(*(int*)((char*)(t1001) + 4));
            } else {
                t1001 = (int)(*(int*)((char*)(t1001)));
            }
        } while (t1001 != (int)0);
    }
    if (t1005 != ((int)((int)(self) + (int)4))) {
        t1009 = (int)(*(int*)((char*)(t1004) + 12));
        if ((unsigned int)(t1009) >= (unsigned int)*(int*)((char*)(t1005) + 28)) {
            t1010 = (int)((int)(a4));
            *(int*)((char*)(t1010)) = (int)(t1005);
            return (EA::UTFWinControls::CellNode**)t1010;
        }
    }
    t1012 = (int)((int)(a4));
    *(int*)((char*)(t1012)) = (int)(((int)((int)(self) + (int)4)));
    return (EA::UTFWinControls::CellNode**)t1012;
}

// @ 0x00972dd0
EA::UTFWinControls::CellNode* EA::UTFWinControls::CellRbtree::AllocateNode(const EA::UTFWinControls::CellData_s0097_1eb0* pData, void* pArg)
{
    EA::UTFWinControls::CellNode* pNode = (EA::UTFWinControls::CellNode*)EA::UTFWinControls::EAAllocate(0x50, "EASTL", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    char* pDst = (char*)pNode + 0x10;
    if (pDst) {
        memcpy(pDst, (const char*)pData + 0x10, 0x40);
    }
    pNode->mpLeft = 0;
    pNode->mpRight = 0;
    pNode->mUnknown08 = (int)pArg;
    pNode->mbColor = *(char*)((const char*)pData + 0xc);
    return pNode;
}

// @ 0x00972e30
RBNode* RBTree_s0097_3dd0::CreateNodeCopy(const RBNode* src, RBNode* parent)
{
    RBNode* n = (RBNode*)operator new[](0x1c, "EASTL", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    int* dst = &n->color + 1;                 // the value, right after the node header
    if (dst) {
        dst[0] = FLD(int, src, 0x10);
        dst[1] = FLD(int, src, 0x14);
        dst[2] = FLD(int, src, 0x18);
    }
    n->right = 0;
    n->left = 0;
    n->parent = parent;
    *(char*)&n->color = FLD(char, src, 0xc);
    return n;
}

namespace EA {
namespace UTFWinControls {
struct GridWindowState {  // the members of retail's EA::UTFWin::Window this file reads
    char pad000[0x34];
    EA::UTFWin::IWindowMgr* mpWindowMgr;   // +0x034
    char pad038[0x80 - 0x38];
    unsigned int mControlID;               // +0x080
    unsigned int mCommandID;               // +0x084
    unsigned int GetNotifyID() const { return mCommandID ? mCommandID : mControlID; }
};
struct GridMessage {  // EA::UTFWin::Message as the grid fills it
    EA::UTFWin::IWindow* mSrc;             // +0x00
    EA::UTFWin::IWindow* mDst;             // +0x04
    unsigned int mType;                    // +0x08
    unsigned int mWindowID;                // +0x0c
    unsigned int mUnused[2];               // +0x10
    const void* mpData;                    // +0x18
    operator const EA::UTFWin::Message&() const { return *(const EA::UTFWin::Message*)this; }
};
}  // namespace UTFWinControls
}  // namespace EA

// Virtual key codes of the arrow keys.
enum ArrowKey { kArrowKeyLeft = 0x25, kArrowKeyUp, kArrowKeyRight, kArrowKeyDown };

// Moves the selection by one cell and scrolls that cell into view. With Shift the old selection stays.
// @ 0x00972e90
void EA::UTFWinControls::WinGrid::DoArrowKey(unsigned int key, unsigned int modifiers)
{
    const bool isShiftDown = (modifiers & 1) != 0;
    CellCoordinates cell = { 0, 0 };
    EA::RectT<int> used = { 0, 0, 0, 0 };
    GetCellUsedRange(used);
    if (mCurrentSelection.mNode.mpNext != &mCurrentSelection.mNode) {
        // the list stores the last selected cell behind its last node
        cell.nColumn = ((const CellCoordinates*)(mCurrentSelection.mNode.mpPrev + 1))->nColumn;
        cell.nRow = ((const CellCoordinates*)(mCurrentSelection.mNode.mpPrev + 1))->nRow;
    }

    switch (key) {
    case kArrowKeyLeft:
        if (cell.nColumn <= 0)
            return;
        cell.nColumn--;
        break;
    case kArrowKeyUp:
        if (cell.nRow <= 0)
            return;
        cell.nRow--;
        break;
    case kArrowKeyRight:
        if ((mnColumnCount != kCountUnused && mnColumnCount != 0) || !(mGridFlags & kFlagsDrawPastLastColumn)) {
            int lastColumn = mnColumnCount;
            if (!(mGridFlags & kFlagsDrawPastLastColumn))
                lastColumn = used.mRight + 1;
            --lastColumn;
            if (cell.nColumn < lastColumn)
                cell.nColumn++;
            else if (mGridFlags & kFlagsDrawPastLastColumn)
                return;
            break;
        }
        cell.nColumn++;
        break;
    case kArrowKeyDown:
        if ((mnRowCount != kCountUnused && mnRowCount != 0) || !(mGridFlags & kFlagsDrawPastLastRow)) {
            int lastRow = mnRowCount;
            if (!(mGridFlags & kFlagsDrawPastLastRow))
                lastRow = used.mBottom + 1;
            --lastRow;
            if (cell.nRow < lastRow)
                cell.nRow++;
            else if (mGridFlags & kFlagsDrawPastLastRow)
                return;
            break;
        }
        cell.nRow++;
        break;
    default:
        return;
    }

    if (mCurrentSelection.mNode.mpNext != &mCurrentSelection.mNode && !isShiftDown)
        ((CellList*)&mCurrentSelection)->clear();
    AddCellToSelection(cell.nColumn, cell.nRow, true);

    GridMessage message;
    message.mType = kMessageSelectionChanged;
    message.mWindowID = ((const GridWindowState*)this)->GetNotifyID();
    message.mpData = &cell;
    Notify(message);

    switch (key) {
    case kArrowKeyLeft:
        if (cell.nColumn < mnFirstVisibleColumn)
            ScrollToColumn(cell.nColumn);
        break;
    case kArrowKeyUp:
        if (cell.nRow < mnFirstVisibleRow)
            ScrollToRow(cell.nRow);
        break;
    case kArrowKeyRight:
        if (cell.nColumn >= mnFirstVisibleColumn + mfVisibleColumnCount)
            ScrollToColumn(cell.nColumn - (int)mfVisibleColumnCount + 1);
        break;
    case kArrowKeyDown:
        if (cell.nRow >= mnFirstVisibleRow + mfVisibleRowCount)
            ScrollToRow(cell.nRow - (int)mfVisibleRowCount + 1);
        break;
    }

    ((WinGrid_s0097_1eb0*)this)->SetScrollBarValues();
    mbRecalculateAllNeeded = true;
    SetFlag(8, true);
}

// @ 0x00973100
void WinGridView::SetGridFlags(unsigned flags)
{
    if (flags != FLD(unsigned, this, 4)) {
        unsigned diff = FLD(unsigned, this, 4) ^ flags;
        FLD(unsigned, this, 4) = flags;
        if (diff & 6) {
            WinGrid* g = (WinGrid*)((char*)this - 0x20c);
            g->RemoveScrollBar(!((flags >> 2) & 1), !((flags >> 1) & 1));
            ((VObj*)((char*)g + 4))->s0x7c(8, FLD(char, g, 0x214) = 1);
        }
    }
}

// @ 0x00973160
bool WinGridView::GetCellIsSelected(int col, int row)
{
    switch (mnSelectionRule) {
    case 0:
        for (SelectionNode* n = mSelectionList.begin(); n != mSelectionList.end(); n = n->mpNext)
            if (col == n->mnColumn) return true;
        break;
    case 1:
        for (SelectionNode* n = mSelectionList.begin(); n != mSelectionList.end(); n = n->mpNext)
            if (row == n->mnRow) return true;
        break;
    case 2:
        for (SelectionNode* n = mSelectionList.begin(); n != mSelectionList.end(); n = n->mpNext)
            if (col == n->mnColumn && row == n->mnRow) return true;
        break;
    }
    return false;
}

struct il2c_vc0_s00973270 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
extern "C" int __cdecl FUN_00921580(...);
// @ 0x00973270
bool WinGridView::IsWindowACellWindow(int id, int ptr, int* o1, int* o2)
{
    int t1027;
    bool t1035;
    if ((int)id != 0) {
        int t1005 = *(int*)((char*)this + 380);
        int t1006 = (int)this + 376;
        if (t1005 != t1006) {
            do {
                if ((int)id != *(int*)((char*)t1005 + 28)) {
                    t1005 = (int)RBTreeIncrement((RBNode *)t1005);
                } else {
                    if ((int)o1 != 0) {
                        *(int*)(char*)o1 = (int)(((int)(*(int*)((char*)t1005 + 20))));
                    }
                    if ((int)o2 != 0) {
                        *(int*)(char*)o2 = (int)(((int)(*(int*)((char*)t1005 + 24))));
                    }
                    return true;
                }
            } while (t1005 != t1006);
        }
    } else {
        int t1021 = *(int*)((char*)this + 380);
        int t1022 = (int)this + 376;
        if (t1021 != t1022) {
            do {
                int t1024 = *(int*)((char*)t1021 + 28);
                if (!(t1024 != 0 && (t1027 = (int)((il2c_vc0_s00973270*)t1024)->s7(), t1027 == (int)ptr))) {
                    t1021 = (int)RBTreeIncrement((RBNode *)t1021);
                } else {
                    if ((int)o1 != 0) {
                        *(int*)(char*)o1 = (int)(((int)(*(int*)((char*)t1021 + 20))));
                    }
                    if ((int)o2 != 0) {
                        *(int*)(char*)o2 = (int)(((int)(*(int*)((char*)t1021 + 24))));
                    }
                    return true;
                }
            } while (t1021 != t1022);
        }
    }
    return false;
}

// @ 0x00973200
void EA::UTFWinControls::WinGrid::ClearSelection()
{    char* self = (char*)this + 0x20c;
    RBNode* head = (RBNode*)&mCurrentSelection;
    if (head->right != head) {
        _ReadWriteBarrier();
        RBNode* n = head->right;
        while (n != head) {
            RBNode* cur = n;
            n = n->right;
            operator delete[](cur);
        }
        VObj* win = (VObj*)(self - 0x208);
        head->right = head;
        head->left = head;
        win->s0x90();
        if (FLD(__int64, self, 0x84) == 0) {
            struct HitReset { int type, col, row; };
            HitReset h;
            h.type = 0;
            h.col = -1;
            h.row = -1;
            *(HitReset*)(self + 0x190) = h;
        }
    }}

// @ 0x00973330
void WinGrid::DoCellWindowMove(int* msg)
{
    if (msg[0] == 1) {
        int w = msg[3];
        if (w != 0) {
            RBNode* end = (RBNode*)((char*)this + 0x384);
            for (RBNode* n = end->left; n != end; n = RBTreeIncrement(n)) {
                if (FLD(int, n, 0x10) == 1 && FLD(int, n, 0x1c) == w) {
                    FLD(int, n, 0x14) = msg[1];
                    FLD(int, n, 0x18) = msg[2];
                    return;
                }
            }
        }
    }
}

// @ 0x00973390
bool WinGrid::SetScrollBarDrawableVertical(void* p)
{
    void* old = FLD(void*, this, 0x1f4);
    if (p != old) {
        if (p) VCALL0(void, p, 0x0);
        FLD(void*, this, 0x1f4) = p;
        if (old) VCALL0(void, old, 0x4);
    }
    void* sb = FLD(void*, this, 0x1ec);
    if (sb) VCALL1(void, sb, 0x5c, AsDrawable(FLD(void*, this, 0x1f4)));
    return true;
}

// @ 0x00973410
bool WinGrid::SetScrollBarDrawableHorizontal(void* p)
{
    void* old = FLD(void*, this, 0x1f8);
    if (p != old) {
        if (p) VCALL0(void, p, 0x0);
        FLD(void*, this, 0x1f8) = p;
        if (old) VCALL0(void, old, 0x4);
    }
    void* sb = FLD(void*, this, 0x1f0);
    if (sb) VCALL1(void, sb, 0x5c, AsDrawable(FLD(void*, this, 0x1f8)));
    return true;
}

struct il2c_vc0_s00973490 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc1_s00973490 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20(int);
};
struct il2c_vc2_s00973490 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc3_s00973490 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_gm4_s00973490 { void m(unsigned int); };
typedef void (il2c_gm4_s00973490::*il2c_gp4_s00973490)(unsigned int);
struct il2c_vc5_s00973490 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc6_s00973490 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual int s54(int);
};
struct il2c_vc7_s00973490 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc8_s00973490 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20(int);
};
struct il2c_vc9_s00973490 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc10_s00973490 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_gm11_s00973490 { void m(unsigned int); };
typedef void (il2c_gm11_s00973490::*il2c_gp11_s00973490)(unsigned int);
struct il2c_vc12_s00973490 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc13_s00973490 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual int s54(int);
};
struct il2c_vc14_s00973490 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct C_00b5f950_s00973490 { void FUN_00b5f950(unsigned int); };
// @ 0x00973490
bool WinGrid::AddScrollBar(bool vert, bool horz)
{
    int t1008;
    int t1018;
    int t1030;
    int t1057;
    int t1062;
    int t1066;
    int t1076;
    int t1088;
    int t1115;
    int t1120;
    bool t1133;
    unsigned char t1003 = 0;
    if (vert != t1003) {
        if ((unsigned char)(*(unsigned char*)((char*)this + 528) & 4) != 0) {
            int t1007 = (int)this + 1016;
            if (*(int*)((char*)this + 1016) == 0) {
                ((C_00b5f950_s00973490*)t1007)->FUN_00b5f950((unsigned int)((int(__cdecl*)(...))&FUN_009839b0)(2, 0, 10, 10));
                if (*(int*)(char*)t1007 != 0) {
                    ((il2c_vc1_s00973490*)(int)((il2c_vc0_s00973490*)*(int*)(char*)t1007)->s4())->s20(444351761);
                    ((il2c_vc3_s00973490*)(int)((il2c_vc2_s00973490*)*(int*)(char*)t1007)->s4())->s31(512, 1);
                    if (*(int*)((char*)this + 1024) != 0) {
                        int t1040 = *(int*)(char*)t1007;
                        int t1042 = *(int*)(char*)t1040 + 92;
                        int t1043 = (int)((int(__cdecl*)(...))&FUN_00972db0)((unsigned int)((int)this + 1024));
                        (((il2c_gm4_s00973490*)(((int)(t1040))))->*(*(il2c_gp4_s00973490*)&(*(int*)((char*)(t1042)))))((unsigned int)(t1043));
                    }
                    t1003 = (unsigned char)(unsigned char)(int)((il2c_vc6_s00973490*)((int)this + 4))->s54((int)((il2c_vc5_s00973490*)*(int*)(char*)t1007)->s4());
                }
            }
        }
    }
    if (horz != 0) {
        if ((unsigned char)(*(unsigned char*)((char*)this + 528) & 2) != 0) {
            int t1065 = (int)this + 1020;
            if (*(int*)((char*)this + 1020) == 0) {
                ((C_00b5f950_s00973490*)t1065)->FUN_00b5f950((unsigned int)((int(__cdecl*)(...))&FUN_009839b0)(1, 0, 10, 10));
                if (*(int*)(char*)t1065 != 0) {
                    ((il2c_vc8_s00973490*)(int)((il2c_vc7_s00973490*)*(int*)(char*)t1065)->s4())->s20(444351760);
                    ((il2c_vc10_s00973490*)(int)((il2c_vc9_s00973490*)*(int*)(char*)t1065)->s4())->s31(512, 1);
                    if (*(int*)((char*)this + 1028) != 0) {
                        int t1098 = *(int*)(char*)t1065;
                        int t1100 = *(int*)(char*)t1098 + 92;
                        int t1101 = (int)((int(__cdecl*)(...))&FUN_00972db0)((unsigned int)((int)this + 1028));
                        (((il2c_gm11_s00973490*)(((int)(t1098))))->*(*(il2c_gp11_s00973490*)&(*(int*)((char*)(t1100)))))((unsigned int)(t1101));
                    }
                    t1003 = (unsigned char)(unsigned char)(int)((il2c_vc13_s00973490*)((int)this + 4))->s54((int)((il2c_vc12_s00973490*)*(int*)(char*)t1065)->s4());
                }
            }
        }
    }
    if (t1003 != 0) {
        *(unsigned char*)((char*)this + 532) = 1;
        ((il2c_vc14_s00973490*)((int)this + 4))->s31(8, 1);
    }
    return true;
}

// @ 0x00973640
ColIterA& ColIterA::operator++()
{
    for (out.Inc(); out.mpNode != (RBNode*)mat->End(); out.Inc()) {
        OutValue& v = *(OutValue*)&((OutNode*)out.mpNode)->f14;
        for (InNode* in = (InNode*)v.inner.anchor.left; in != (InNode*)&v.inner.anchor; in = (InNode*)RBTreeIncrement(&in->b)) {
            int* p = &in->f14;
            if (*p == *cur) { cur = p; return *this; }
        }
    }
    cur = 0;
    return *this;
}

// @ 0x009736c0
ColIterB& ColIterB::operator++()
{
    in.Inc();
    if (in.mpNode == &((OutNode*)out.mpNode)->inner.anchor) {
        in.mpNode = 0;
        for (out.Inc(); out.mpNode != (RBNode*)mat->End(); out.Inc()) {
            OutValue& v = *(OutValue*)&((OutNode*)out.mpNode)->f14;
            if (v.inner.size != 0) {
                in.mpNode = v.inner.anchor.left;
                break;
            }
        }
    }
    return *this;
}

// @ 0x00973740
__declspec(noinline) void SparseMatrix::RowBegin(Iter* ret, int key)
{
    int k = key;
    RBNode* it;
    t.Find(&it, &k);
    if (it != &t.anchor) {
        OutNode* n = (OutNode*)it;
        *ret = Iter(this, (OutNode*)&n->f14, (int*)n->inner.anchor.left);
    } else {
        ret->mat = this;
        ret->node = 0;
        ret->cur = 0;
    }
}

// @ 0x009737a0
__declspec(noinline) Iter* SparseMatrix::RowEnd(Iter* ret, int key)
{
    char* self = (char*)this;
    int a4 = (int)ret;
    int a8 = key;
    int x8;
    int t1001;
    int t1003;
    int v_l4;
    int t1006;
    int t1010;
    int t1012;
    int t1014;
    int t1018;
    t1001 = (int)((int)(a8));
    t1003 = (int)((int)(self));
    t1006 = (int)(t1003);
    *(int*)&(x8) = (int)(t1001);
    ((RBTree*)t1006)->Find((RBNode**)&v_l4, &x8);
    t1010 = (int)(v_l4);
    if (t1010 != ((int)(t1003 + (int)4))) {
        t1012 = (int)(t1010 + (int)20);
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1012);
        t1014 = (int)(t1012 + (int)8);
        *(int*)((char*)((int)(a4))) = (int)(t1003);
        *(int*)((char*)((int)(a4)) + 8) = (int)(t1014);
    } else {
        t1018 = (int)((int)0);
        *(int*)((char*)((int)(a4))) = (int)(t1003);
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1018);
        *(int*)((char*)((int)(a4)) + 8) = (int)(t1018);
    }
    return (Iter*)a4;
}

// @ 0x00973800
__declspec(noinline) bool SparseMatrix::GetMinMaxUsedRowForCol(int col, int* pMin, int* pMax)
{
    struct RowIter {
        OutNode* mpNode;
        RowIter() {}
        RowIter(OutNode* n) : mpNode(n) {}
        RowIter& operator++() { mpNode = (OutNode*)RBTreeIncrement(&mpNode->b); return *this; }
        RowIter& operator--() { mpNode = (OutNode*)RBTreeDecrement(&mpNode->b); return *this; }
        OutValue* operator->() const { return mpNode->Value(); }
        OutValue& operator*() const { return *mpNode->Value(); }
        bool operator!=(const RowIter& o) const { return mpNode != o.mpNode; }
    };
    struct RevIter {
        RowIter mIterator;
        RevIter() {}
        explicit RevIter(RowIter i) : mIterator(i) {}
        OutValue& operator*() const { RowIter i(mIterator); --i; return *i; }
        RevIter& operator++() { --mIterator; return *this; }
        bool operator!=(const RevIter& o) const { return mIterator != o.mIterator; }
    };
    bool bFound = false;
    *pMin = 0x7fffffff;
    *pMax = 0x80000000;
    for (RowIter it(Begin()); it != RowIter(End()); ++it) {
        if (InnerFind(&it->inner, col) != (InNode*)&it->inner.anchor) {
            *pMin = it->f14;
            *pMax = it->f14;
            bFound = true;
            break;
        }
    }
    if (bFound) {
        for (RevIter rit = RevIter(RowIter(End())); rit != RevIter(RowIter(Begin())); ++rit) {
            OutValue& v = *rit;
            if (InnerFind(&v.inner, col) != (InNode*)&v.inner.anchor) {
                *pMax = v.f14;
                break;
            }
        }
    }
    return bFound;
}

// @ 0x00973930
int SparseMatrix::GetMinUsedColAndRow(int* pRow)
{    int r = 0x80000000;
    *pRow = 0x80000000;
    for (OutNode* n = Begin(); n != End(); n = (OutNode*)RBTreeIncrement(&n->b)) {
        int* p = &((InNode*)n->inner.anchor.left)->f14;
        if (*p < r || r == 0x80000000) {
            r = *p;
            *pRow = n->f14;
        }
    }
    return r;}

extern "C" int __cdecl FUN_00921580(...);
extern "C" int __cdecl FUN_009215c0(...);
template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x00973980
int SparseMatrix::GetMaxUsedColAndRow(int* pRow)
{
    int t1005 = (-2147483648);
    *(int*)(char*)pRow = t1005;
    int t1007 = *(int*)((char*)this + 8);
    int t1008 = (int)this + 4;
    if (t1007 != t1008) {
        do {
            int t1009 = t1007 + 28;
            int t1013 = (int)eastl::RBTreeDecrement((eastl::rbtree_node_base const *)(hs_bind(t1009))) + 20;
            int t1014 = *(int*)t1013;
            if (t1014 > t1005 || t1005 == (-2147483648)) {
                t1005 = t1014;
                *(int*)(char*)pRow = *(int*)((char*)t1007 + 20);
            }
            t1007 = (int)RBTreeIncrement((RBNode *)t1007);
        } while (t1007 != t1008);
    }
    return t1005;
}

// @ 0x009739e0
int SparseMatrix::GetCountForKey(int key)
{
    int count = 0;
    for (OutNode* n = Begin(); n != End(); n = (OutNode*)RBTreeIncrement(&n->b)) {
        if (InnerFind(&n->inner, key) != (InNode*)&n->inner.anchor) count++;
    }
    return count;
}

// @ 0x00973a40
__declspec(noinline) bool SparseMatrix::IsCellUsed(int col, int row)
{
    RBNode* it;
    t.Find(&it, &row);
    if (it != &t.anchor) {
        OutNode* n = (OutNode*)it;
        RBNode* in;
        n->inner.Find(&in, &col);
        if (in != &n->inner.anchor) return true;
    }
    return false;
}

// @ 0x00973a90
bool SparseMatrix::GetCellPtr(int col, int row, void*** out)
{
    RBNode* it;
    int key = row;
    t.Find(&it, &key);
    if (it != &t.anchor) {
        OutNode* n = (OutNode*)it;
        RBNode* in;
        key = col;
        n->inner.Find(&in, &key);
        if (in != &n->inner.anchor) {
            if (out) *out = (void**)&((InNode*)in)->f18;
            return true;
        }
    }
    return false;
}

// @ 0x00973b00
int SparseMatrix::CountCellsInRange(int a, int b, int c, int d)
{
    int count = 0;
    for (OutNode* n = Begin(); n != End(); n = (OutNode*)RBTreeIncrement(&n->b)) {
        if (n->f14 < c) continue;
        if (n->f14 > d) break;
        InNode* end = (InNode*)&n->inner.anchor;
        for (InNode* in = (InNode*)n->inner.anchor.left; in != end; in = (InNode*)RBTreeIncrement(&in->b)) {
            if (in->f14 < a) continue;
            if (in->f14 > b) break;
            count++;
        }
    }
    return count;
}

// @ 0x00973b90
int SparseMatrix::GetCellsInRange(int a, int b, int c, int d, int* out)
{
    int count = 0;
    for (OutNode* n = Begin(); n != End(); n = (OutNode*)RBTreeIncrement(&n->b)) {
        if (n->f14 < c) continue;
        if (n->f14 > d) break;
        InNode* end = (InNode*)&n->inner.anchor;
        for (InNode* in = (InNode*)n->inner.anchor.left; in != end; in = (InNode*)RBTreeIncrement(&in->b)) {
            if (in->f14 < a) continue;
            if (in->f14 > b) break;
            if (out) {
                out[count * 3 + 0] = in->f14;
                out[count * 3 + 1] = n->f14;
                out[count * 3 + 2] = in->f18;
            }
            count++;
        }
    }
    return count;
}

// @ 0x00973c30
Iter* SparseMatrix::FindByValue(Iter* ret, int value)
{
    OutNode* itRow = Begin();
    OutNode* itRowEnd = End();
    for (; itRow != itRowEnd; itRow = (OutNode*)RBTreeIncrement(&itRow->b)) {
        RBTree& cells = itRow->inner;
        for (InNode* it = (InNode*)cells.anchor.left, *itEnd = (InNode*)&cells.anchor; it != itEnd; it = (InNode*)RBTreeIncrement(&it->b)) {
            int& cell = it->f14;
            if (cell == value) {
                ret->mat = this;
                ret->node = itRow;
                ret->cur = &cell;
                return ret;
            }
        }
    }
    ret->mat = this;
    ret->node = itRowEnd;
    ret->cur = 0;
    return ret;
}

// @ 0x00973cc0
Iter* SparseMatrix::FirstUsed(Iter* ret)
{
    for (OutNode* n = Begin(); n != End(); n = (OutNode*)RBTreeIncrement(&n->b)) {
        if (n->inner.size != 0) {
            *ret = Iter(this, n, (int*)n->inner.anchor.left);
            return ret;
        }
    }
    ret->mat = this;
    _ReadWriteBarrier();
    ret->node = End();
    _ReadWriteBarrier();
    ret->cur = 0;
    return ret;
}

// @ 0x00973d10
__declspec(noinline) ListIter* __stdcall ListErase(ListIter* ret, ListIter first, ListIter last)
{
    while (first != last) first = ListErase1(first);
    *ret = last;
    return ret;
}

// @ 0x00973d60
void __stdcall ListInsertRange(ListNode* pos, ListIter first, ListIter last, int tag)
{
    for (; first != last; ++first)
        DoInsertValue(pos, first.mpNode->value);
}

// @ 0x00973dd0
void RBTree_s0097_3dd0::DoInsertValueImpl_1c(RBNode** __restrict out, RBNode* parent, const V28* value, char force)
{
    int side;
    if (force || parent == &anchor || (unsigned)value->f[3] < *(unsigned*)((char*)parent + 0x1c))
        side = 0;
    else
        side = 1;
    RBNode* n = (RBNode*)EA_ALLOC(0x2c);
    V28* dst = (V28*)((char*)n + 0x10);
    if (dst) memcpy(dst, value, sizeof(V28));
    RBNode** o = out;
    RBTreeInsert_009216a0(n, parent, &anchor, side);
    size++;
    *o = n;
}

// @ 0x00973e60
void RBTree_s0097_3dd0::DoInsertValueImpl_40(RBNode** __restrict out, RBNode* parent, const V40* value, char force)
{
    int side;
    if (force || parent == &anchor || value->f[0] < *(int*)((char*)parent + 0x10))
        side = 0;
    else
        side = 1;
    RBNode* n = (RBNode*)EA_ALLOC(0x50);
    V40* dst = (V40*)((char*)n + 0x10);
    if (dst) memcpy(dst, value, sizeof(V40));
    RBTreeInsert_009216a0(n, parent, &anchor, side);
    RBNode** o = out;
    size++;
    *o = n;
}

// @ 0x00973ef0
void RBTree_s0097_3dd0::DoInsertValueImpl_0c(RBNode** __restrict out, RBNode* parent, const V0c* value, char force)
{
    int side;
    if (force || parent == &anchor || value->f[0] < *(int*)((char*)parent + 0x10))
        side = 0;
    else
        side = 1;
    RBNode* n = (RBNode*)EA_ALLOC(0x1c);
    V0c* dst = (V0c*)((char*)n + 0x10);
    if (dst) memcpy(dst, value, sizeof(V0c));
    RBTreeInsert_009216a0(n, parent, &anchor, side);
    RBNode** o = out;
    size++;
    *o = n;
}

// @ 0x00973f80
RBNode* RBTree_s0097_3dd0::DoCopySubtree_40(const RBNode* src, RBNode* parent)
{    RBNode* newRoot = AllocateNode40(src, parent);
    if (src->right)
        newRoot->right = DoCopySubtree_40(src->right, newRoot);
    RBNode* dest = newRoot;
    const RBNode* s = src->left;
    while (s) {
        RBNode* n = (RBNode*)EA_ALLOC(0x50);
        V40* d = (V40*)((char*)n + 0x10);
        if (d) memcpy(d, (const char*)s + 0x10, sizeof(V40));
        n->right = 0;
        n->left = 0;
        n->parent = dest;
        FLD(char, n, 0xc) = FLD(char, s, 0xc);
        dest->left = n;
        if (s->right)
            n->right = DoCopySubtree_40(s->right, n);
        dest = n;
        s = s->left;
    }
    return newRoot;}

// @ 0x00974050
RBNode* RBTree_s0097_3dd0::DoCopySubtree_0c(const RBNode* src, RBNode* parent)
{
    RBNode* newRoot = CreateNodeCopy(src, parent);
    if (src->right)
        newRoot->right = DoCopySubtree_0c(src->right, newRoot);
    RBNode* dest = newRoot;
    const RBNode* s = src->left;
    if (s) {
        do {
            RBNode* n = (RBNode*)EA_ALLOC(0x1c);
            V0c* d = (V0c*)((char*)n + 0x10);
            if (d) memcpy(d, (const char*)s + 0x10, sizeof(V0c));
            n->right = 0;
            n->left = 0;
            n->parent = dest;
            FLD(char, n, 0xc) = FLD(char, s, 0xc);
            dest->left = n;
            if (s->right)
                n->right = DoCopySubtree_0c(s->right, n);
            dest = n;
            s = s->left;
        } while (s);
    }
    return newRoot;
}

struct SerHashNode { int mKey; int mValue; };
struct SerHashIter { SerHashNode* mpNode; SerHashNode** mpBucket;
    bool operator==(const SerHashIter& o) const { return mpNode == o.mpNode; }
    bool operator!=(const SerHashIter& o) const { return mpNode != o.mpNode; } };
struct SerHashTable { int mFunctors; SerHashNode** mpBuckets; unsigned mnBucketCount; unsigned mnElementCount;
    SerHashIter end() const { SerHashIter it; it.mpBucket = mpBuckets + mnBucketCount; it.mpNode = *it.mpBucket; return it; } };
struct SerArray { void* mpType; int* mpData; unsigned mnCount; };
struct PropHashNode { unsigned mKey; int mValue; PropHashNode* mpNext; };
struct PropHashIter { PropHashNode* mpNode; PropHashNode** mpBucket;
    PropHashIter(PropHashNode* n, PropHashNode** b) : mpNode(n), mpBucket(b) {}
    bool operator!=(const PropHashIter& o) const { return mpNode != o.mpNode; } };
struct PropHashTable { int mFunctors; PropHashNode** mpBuckets; unsigned mnBucketCount; unsigned mnElementCount;
    PropHashIter end() { return PropHashIter(mpBuckets[mnBucketCount], mpBuckets + mnBucketCount); }
    __declspec(noinline) PropHashIter find(const unsigned& key)                  // 0x00a3b2c0
    {
        PropHashNode** bucket = mpBuckets + key % mnBucketCount;
        for (PropHashNode* node = *bucket; node; node = node->mpNext)
            if (node->mKey == key)
                return PropHashIter(node, bucket);
        return PropHashIter(mpBuckets[mnBucketCount], mpBuckets + mnBucketCount);
    }
};
struct PropArray { void* mpType; int* mpData; unsigned mnCount; };
// @ 0x00974110
bool __cdecl SerializeProp(void** out, int a2, int a3, void** allocator)
{
    PropArray* arr = (PropArray*)out;
    arr->mpType = g_serTypeTable[*(unsigned short*)((char*)a3 + 0xc) & 0xfff];
    PropHashTable* table = (PropHashTable*)(*(int*)((char*)a2 + 4) + *(int*)((char*)a3 + 0x10));
    arr->mnCount = table->mnElementCount;
    if (arr->mnCount != 0) {
        int* dest = arr->mpData = (int*)((Alloc*)allocator)->allocate(arr->mnCount * 4, 4); PropHashIter end = table->end();
        for (unsigned i = 0; i < arr->mnCount; i++, dest++) {
            PropHashNode* node = table->find(i).mpNode; if (node != end.mpNode) *dest = node->mValue; else *dest = 0;
        }
    }
    return true;
}

// @ 0x009741c0
bool WinGrid_s0097_3dd0::OnKeyDown(int a1, unsigned key, unsigned flags)
{
    if (a1 == 0) {
        bool sh = (flags >> 2) & 1;
        if (key - 0x21 <= 0xc) {
        switch (key) {
        case 0x21:
            if (sh) ((EA::UTFWinControls::WinGrid_s0097_0f30*)this)->FUN_00970f80();
            else    ((EA::UTFWinControls::WinGrid_s0097_0f30*)this)->FUN_00970f30();
            return true;
        case 0x22:
            if (sh) ((EA::UTFWinControls::WinGrid_s0097_0f30*)this)->FUN_00970fb0();
            else    ((EA::UTFWinControls::WinGrid_s0097_0f30*)this)->FUN_00970f60();
            return true;
        case 0x25: case 0x26: case 0x27: case 0x28:
            DoArrowKey(key, flags);
            return true;
        case 0x24:
            ((VGrid*)((char*)this + 0x20c))->s0x90(0, 0);
            return true;
        case 0x23: {
            int vis[4] = {0, 0, 0, 0};
            if ((mGridFlags & 0x10000) == 0 || (mGridFlags & 0x8000) == 0)
                ((VGrid*)((char*)this + 0x20c))->s0xc4(vis);
            if ((mGridFlags & 0x8000) == 0) {
                ((VGrid*)((char*)this + 0x20c))->s0x88(vis[2]);
            } else {
                int t = mnColumnCount;
                if (t != -1 && t != 0) ((VGrid*)((char*)this + 0x20c))->s0x88(t - 1);
            }
            if ((mGridFlags & 0x10000) == 0) {
                ((VGrid*)((char*)this + 0x20c))->s0x8c(vis[3]);
                return true;
            }
            int t = mnRowCount;
            if (t != -1 && t != 0) ((VGrid*)((char*)this + 0x20c))->s0x8c(t - 1);
            return true;
        }
        case 0x2d: {
            unsigned f = mGridFlags;
            if (f & 0x80u) mGridFlags = f & ~0x80u;
            else           mGridFlags = f | 0x80u;
            return true;
        }
        }
        }
    }
    return false;
}

// @ 0x009743e0
int IWinGrid::GetSelectionCount()
{
    RBNode* head = (RBNode*)&mCurrentSelection;
    int n = 0;
    for (RBNode* p = head->right; p != head; p = p->right)
        n++;
    return n;
}

// @ 0x00974400
bool IWinGrid::GetSelection(CellCoordinates* out, int* count)
{
    const eastl::ListNodeBase* const head = &mCurrentSelection.mNode;
    int n = 0;
    for (const eastl::ListNodeBase* p = head->mpNext; p != head; p = p->mpNext)
        ++n;
    if (*count > n)
        *count = n;
    if (out) {
        int i = 0;
        for (const eastl::ListNodeBase* p = head->mpNext; i < *count; p = p->mpNext, ++i)
            out[i] = static_cast<const eastl::ListNode<CellCoordinates>*>(p)->mValue;
    }
    return true;
}

// @ 0x00974460
bool IWinGrid::SetSelection(int col, int row)
{
    if (mnMaxSelectionCount > 0) {
        bool skip = false;
        if (((VSelf*)this)->s0xb0(col, row)) {
            RBNode* head = (RBNode*)&mCurrentSelection;
            int n = 0;
            if (head->right != head) {
                RBNode* p = head->right;
                do { p = p->right; n++; } while (p != head);
                if (n == 1) skip = true;
            }
        }
        if (!skip) {
            ((VSelf*)this)->s0xb4();
            ((VSelf*)this)->s0xac(col, row, 1);
            ((VWin*)((char*)this - 0x208))->s0x90();
            struct HitReset { int type, col, row; };
            HitReset h;
            h.type = 0;
            h.col = -1;
            h.row = -1;
            FLD(HitReset, this, 0x190) = h;
            return true;
        }
    }
    return false;
}

extern "C" int __cdecl FUN_009215c0(...);
// @ 0x00974510
bool IWinGrid::GetCellUsedRange(Rect_s0097_3dd0* rect)
{
    int jv;
    int v_l4;
    int t1010;
    int t1022;
    bool t1028;
    int t1002 = (int)this + 276;
    int t1005 = (int)((SparseMatrix*)t1002)->GetMinUsedColAndRow((int *)(((int)((int)&v_l4))));
    if (t1005 != (-2147483648)) {
        *(int*)(char*)rect = t1005;
        if (*(int*)((char*)t1002 + 20) == 0) {
            t1010 = (-2147483648);
        } else {
            t1010 = *(int*)((char*)(((int)(*(int*)((char*)t1002 + 8)))) + 20);
        }
        *(int*)((char*)rect + 4) = t1010;
        *(int*)((char*)rect + 8) = ((int)((SparseMatrix*)t1002)->GetMaxUsedColAndRow((int *)(((int)((int)&v_l4)))));
        if (*(int*)((char*)t1002 + 20) == 0) {
            bool t1019 = true;
            jv = (-2147483648);
        } else {
            void* __restrict tp1 = (void*)(t1002 + 4);
            t1028 = true;
            jv = *(int*)((char*)(int)eastl::RBTreeDecrement((eastl::rbtree_node_base const *)tp1) + 20);
        }
        *(int*)((char*)rect + 12) = jv;
        t1028 = true;
        return t1028;
    }
    *(int*)(char*)rect = 0;
    *(int*)((char*)rect + 4) = 0;
    *(int*)((char*)rect + 8) = 0;
    *(int*)((char*)rect + 12) = 0;
    return false;
}

// @ 0x009745b0
bool IWinGrid::GetCellType(int col, int row, int* out)
{
    SparseMatrix_s0097_3dd0* m = &mCells;
    void** p = 0;
    if (m->GetCellPtr(col, row, &p))
        *out = ((CellData_s0097_3dd0*)*p)->nCellType;
    return p != 0;
}

// @ 0x009745f0
bool IWinGrid::GetCellFormat(int col, int row, CellFormat_s0097_3dd0* out)
{
    IWinGrid* pThis = this;
    void** cell = 0;
    CellFormatExtra_s0097_3dd0* ex = 0;
    memcpy(out, (char*)pThis + 0x144, sizeof(CellFormat_s0097_3dd0));
    if (((VGridCf*)pThis)->s0x144(row, &ex) && ex)
        MergeFormat(out, ex);
    if (((VGridCf*)pThis)->s0x140(col, &ex) && ex)
        MergeFormat(out, ex);
    if (((SparseMatrix_s0097_3dd0*)((char*)pThis + 0x114))->GetCellPtr(col, row, &cell) && cell) {
        CellFormat_s0097_3dd0* f = ((CellData_s0097_3dd0*)*cell)->pCellFormat;
        if (f) MergeFormat(out, f);
    }
    return true;
}

// @ 0x00974860
bool IWinGrid::GetColCellFormatExtra(int col, CellFormatExtra_s0097_3dd0** out)
{
    SparseMatrix_s0097_3dd0* m = (SparseMatrix_s0097_3dd0*)((char*)this + 0xb4);
    if (!m->GetCellPtr(col, 0, (void***)out)) return false;
    CellFormatExtra_s0097_3dd0* e = *out;
    bool any = e->nBorder == 0 || e->nHAlignment == 0
            || e->nSizeCachedActual == -1.0f || e->nSizeDefault == -1.0f
            || e->nTextStyle == 0 || e->nWrapping == -1 || e->nVAlignment == 0;
    return !any;
}

// @ 0x009748f0
bool IWinGrid::GetRowCellFormatExtra(int row, CellFormatExtra_s0097_3dd0** out)
{
    SparseMatrix_s0097_3dd0* m = (SparseMatrix_s0097_3dd0*)((char*)this + 0xe4);
    if (!m->GetCellPtr(0, row, (void***)out)) return false;
    CellFormatExtra_s0097_3dd0* e = *out;
    bool any = e->nBorder == 0 || e->nHAlignment == 0
            || e->nSizeCachedActual == -1.0f || e->nSizeDefault == -1.0f
            || e->nTextStyle == 0 || e->nWrapping == -1 || e->nVAlignment == 0;
    return !any;
}

// @ 0x00974980
bool IWinGrid::GetCellTextValue(int col, int row, void** out)
{
    SparseMatrix_s0097_3dd0* m = &mCells;
    void** p;
    if (m->GetCellPtr(col, row, &p) && ((CellData_s0097_3dd0*)*p)->nCellType == 2
        && ((CellData_s0097_3dd0*)*p)->pCellData) {
        *out = *(void**)((CellData_s0097_3dd0*)*p)->pCellData;
        return true;
    }
    return false;
}

// @ 0x009749d0
bool IWinGrid::GetCellImage(int col, int row, void** out)
{
    SparseMatrix_s0097_3dd0* m = &mCells;
    void** p;
    if (m->GetCellPtr(col, row, &p) && ((CellData_s0097_3dd0*)*p)->nCellType == 4) {
        void* img = ((CellData_s0097_3dd0*)*p)->pCellData;
        *out = img;
        if (img) ((VImg*)img)->s0();
        return true;
    }
    return false;
}

// @ 0x00974a20
bool IWinGrid::GetCellWindow(int col, int row, void** out)
{
    SparseMatrix_s0097_3dd0* m = &mCells;
    void** p;
    if (m->GetCellPtr(col, row, &p) && ((CellData_s0097_3dd0*)*p)->nCellType == 1) {
        *out = ((CellData_s0097_3dd0*)*p)->pCellData;
        return true;
    }
    return false;
}

// @ 0x00974a60
void EA::UTFWinControls::WinGrid::DoWindowRemoval(int nRow, int nCol, EA::UTFWin::IWindow * pWindow)
{    if (!pWindow) return;
    CellData_s0097_3dd0 key;
    key.nCellType = 1;
    key.nColumn = nCol;
    key.nRow = nRow;
    key.pCellData = pWindow;
    key.pCellFormat = 0;
    key.pExtraData = 0;
    key.nCellFlags = 0;
    RBTree_s0097_3dd0* tree = (RBTree_s0097_3dd0*)&mCellWindowList;
    RBNode* node;
    tree->Find(&node, &key);
    RBNode* n = *(RBNode* volatile*)&node;
    if (n != (RBNode*)((char*)&mCellWindowList + 4)) {
        tree->size--;
        RBTreeIncrement(n);
        RBTreeErase(n, (RBNode*)((char*)tree + 4));
        operator delete[](n);
        ((VWin*)((char*)this + 4))->s0xe0(pWindow);
    }}

// @ 0x00974b00
void EA::UTFWinControls::WinGrid::PlaceAllCellWindows()
{    struct Find {
        static __forceinline RBNode* LowerBound(RBTree_s0097_3dd0* t, int key)
        {
            RBNode* cur = t->anchor.parent;
            RBNode* end = &t->anchor;
            while (cur) {
                if (!(FLD(int, cur, 0x10) < key)) { end = cur; cur = cur->left; }
                else cur = cur->right;
            }
            return end;
        }
        static __forceinline RBNode* Int(RBTree_s0097_3dd0* t, int key)
        {
            RBNode* r = LowerBound(t, key);
            if (r == &t->anchor || key < FLD(int, r, 0x10)) return &t->anchor;
            return r;
        }
    };
    RBTree_s0097_3dd0* list = (RBTree_s0097_3dd0*)&mCellWindowList;
    for (RBNode* n = list->anchor.left; n != &list->anchor; n = RBTreeIncrement(n)) {
        if (FLD(int, n, 0x10) != 1) continue;
        int nCol = FLD(int, n, 0x14);
        int nRow = FLD(int, n, 0x18);
        RBTree_s0097_3dd0* outer = (RBTree_s0097_3dd0*)&mMatrixCellData;
        RBNode* on = Find::Int(outer, nRow);
        if (on == &outer->anchor) continue;
        RBTree_s0097_3dd0* inner = (RBTree_s0097_3dd0*)((char*)on + 0x18);
        RBNode* in = Find::Int(inner, nCol);
        if (in == (RBNode*)((char*)on + 0x1c)) continue;
        void* cell = FLD(void*, in, 0x18);
        if (!cell) continue;
        void* w = FLD(void*, cell, 0xc);
        if (!w) continue;
        ((::EA::UTFWinControls::WinGrid_s0097_1eb0*)this)->PlaceCellWindow(FLD(int, cell, 4), FLD(int, cell, 8), (EA::UTFWinControls::ICellWindow*)w, FLD(unsigned char, cell, 0x18) & 1, (FLD(unsigned, cell, 0x18) >> 1) & 1);
    }
}

// @ 0x00974bf0
int IWinGrid::GetCellExtraData(int col, int row)
{
    SparseMatrix_s0097_3dd0* m = &mCells;
    void** p;
    if (m->GetCellPtr(col, row, &p) && *p)
        return (int)((CellData_s0097_3dd0*)*p)->pExtraData;
    return 0;
}

// @ 0x00974c30
int __cdecl Comparator(CellData_s0097_3dd0* a, CellData_s0097_3dd0* b)
{
    int t = a->nCellType;
    if (t == b->nCellType && a->pCellData != 0 && b->pCellData != 0 && t == 2)
        return ((ComparatorStr*)a->pCellData)->fn(*(const wchar_t**)b->pCellData);
    return 0;
}

struct GridString_00974c60 {
    const unsigned short* mpBegin;   // +0x00
    const unsigned short* mpEnd;   // +0x04
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    unsigned int find(const unsigned short* text, unsigned int position, unsigned int length) const;   // 0x005e9170
};
struct GridCell_00974c60 {
    int mnType;   // +0x00
    int mnColumn;   // +0x04
    int mnRow;   // +0x08
    GridString_00974c60* mpText;   // +0x0c
};
struct GridCellNode_00974c60 {
    char mPad00[0x18];
    GridCell_00974c60* mpCell;   // +0x18
};
struct GridIterator_00974c60 {
    void* mpMatrix;   // +0x00
    void* mpRow;   // +0x04
    GridCellNode_00974c60* mpNode;   // +0x08
    GridIterator_00974c60() {}
    GridIterator_00974c60(void* row, GridCellNode_00974c60* node) : mpRow(row), mpNode(node) {}
    bool operator!=(const GridIterator_00974c60& other) const { return mpRow != other.mpRow || mpNode != other.mpNode; }
    __forceinline GridIterator_00974c60& operator++() { return *(GridIterator_00974c60*)&((::ColIterB*)this)->operator++(); }   // 0x009736c0
};
struct GridMatrix_00974c60 {
    void* mpCompare;   // +0x00
    void* mAnchor[4];   // +0x04
    GridIterator_00974c60 begin();   // 0x00973cc0
    GridIterator_00974c60 end() { return GridIterator_00974c60(mAnchor, 0); }
};
struct GridOwner_00974c60 {
    char mPad00[0x114];
    GridMatrix_00974c60 mCells;   // +0x114
};
// @ 0x00974c60
bool EA::UTFWinControls::WinGrid_s0097_4c60::SearchCellsForText(const unsigned short* pText, int textLen, int colStart, int colSpan, int rowStart, int rowSpan, int* pOutCol, int* pOutRow, bool bExactLength)
{
    if (pText) {
        if (textLen == -1 || textLen == 0)
            textLen = (int)wcslen((const wchar_t*)pText);
        for (GridIterator_00974c60 it(((GridOwner_00974c60*)this)->mCells.begin()); it != ((GridOwner_00974c60*)this)->mCells.end(); ++it) {
            GridCell_00974c60* const cell = it.mpNode->mpCell;
            if (cell && cell->mnColumn >= colStart && (colSpan == 0x7fffffff || cell->mnColumn < colStart + colSpan)
                && cell->mnRow >= rowStart && (rowSpan == 0x7fffffff || cell->mnRow < rowStart + rowSpan) && cell->mnType == 2) {
                const GridString_00974c60* const text = cell->mpText;
                if (text && (!bExactLength || (int)text->size() == textLen)) {
                    const unsigned int index = text->find(pText, 0, textLen);
                    if (index < text->size()) {
                        *pOutCol = cell->mnColumn;
                        *pOutRow = cell->mnRow;
                        return true;
                    }
                }
            }
        }
    }
    return false;
}

struct il2c_vc0_s00974d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
    virtual void s49(int);
};
struct il2c_vc2_s00974d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
    virtual void s56(int);
};
struct il2c_gm3_s00974d80 { void m(unsigned int); };
typedef void (il2c_gm3_s00974d80::*il2c_gp3_s00974d80)(unsigned int);
struct il2c_vc5_s00974d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc6_s00974d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
    virtual void s49(int);
};
struct il2c_vc8_s00974d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
    virtual void s56(int);
};
struct il2c_gm9_s00974d80 { void m(unsigned int); };
typedef void (il2c_gm9_s00974d80::*il2c_gp9_s00974d80)(unsigned int);
struct il2c_vc11_s00974d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc13_s00974d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
    virtual void s56(int);
};
struct il2c_gm14_s00974d80 { void m(unsigned int); };
typedef void (il2c_gm14_s00974d80::*il2c_gp14_s00974d80)(unsigned int);
struct il2c_vc16_s00974d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, int);
};


struct S1_00974d80 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int v4();
};
struct S2_00974d80 {
    virtual void v0();
    virtual void v1();
};
static __forceinline bool TestScrollBars_s00974d80(char* self)
{
    int t1006;
    int t1008;
    int t5;
    int buf1[4];
    int t33;
    int n1 = *(int*)(self + 0x210);
    t1006 = 0;
    unsigned char n2 = (unsigned char)n1 & 4;
    do {
        if (n2 != 0) {
            t1008 = *(int*)(self + 0x268);
            int il2c_f2d = 0;
            if (!(t1008 == (int)(-1) || t1008 == t1006) || (t5 = (int)((int)*(int*)((char*)((int)(self)) + 44) & (int)65536), t5 == (int)0)) {
                if ((n1 & 65536) == 0) {
                    *&buf1[0] = t1006;
                    *&buf1[1] = t1006;
                    *&buf1[2] = t1006;
                    *&buf1[3] = t1006;
                    ((il2c_vc0_s00974d80*)((int)self + 524))->s49((int)&buf1);
                    t1008 = *&buf1[3] + 1;
                }
                if (!((float)t1008 > *(float*)(self + 0x260))) {
                    il2c_f2d = 1;
                }
            }
            if (il2c_f2d == 0) {
                if (*(int*)(self + 0x3f8) != t1006) {
                    continue;
                }
                ((EA::UTFWinControls::WinGrid_s0097_4c60*)self)->AddScrollBar(true, false);
                break;
            }
            if (*(int*)(self + 0x3f8) != t1006) {
                ((EA::UTFWinControls::WinGrid_s0097_4c60*)self)->RemoveScrollBar(true, false);
            }
        } else {
            S1_00974d80* obj1 = (S1_00974d80*)*(int*)(self + 0x3f8);
            if ((int)obj1 != t1006) {
                ((il2c_vc2_s00974d80*)((int)self + 4))->s56(obj1->v4());
                S2_00974d80* obj2 = (S2_00974d80*)*(int*)(self + 0x3f8);
                if ((int)obj2 != t1006) {
                    *(int*)(self + 0x3f8) = t1006;
                    obj2->v1();
                }
                *(unsigned char*)(self + 0x214) = 1;
                ((il2c_vc5_s00974d80*)((int)self + 4))->s31(8, 1);
            }
        }
    } while (0);
    int n3 = *(int*)(self + 0x210);
    unsigned char n4 = (unsigned char)n3 & 2;
    do {
        if (n4 != 0) {
            int il2c_f1c = 0;
            if (!(((int)(*(int*)((char*)((int)(self)) + 616))) == (int)(-1) || ((int)(*(int*)((char*)((int)(self)) + 616))) == t1006) || (t33 = (int)((int)*(int*)((char*)((int)(self)) + 44) & (int)65536), t33 == (int)0)) {
                int n5 = *(int*)(self + 0x264);
                if ((n3 & 65536) == 0) {
                    *&buf1[0] = t1006;
                    *&buf1[1] = t1006;
                    *&buf1[2] = t1006;
                    *&buf1[3] = t1006;
                    ((il2c_vc6_s00974d80*)((int)self + 524))->s49((int)&buf1);
                    n5 = *&buf1[2] + 1;
                }
                if (!((float)n5 > *(float*)(self + 0x25c))) {
                    il2c_f1c = 1;
                }
            }
            if (il2c_f1c == 0) {
                if (*(int*)(self + 0x3fc) != t1006) {
                    continue;
                }
                ((EA::UTFWinControls::WinGrid_s0097_4c60*)self)->AddScrollBar(false, true);
                break;
            }
            S1_00974d80* obj3 = (S1_00974d80*)*(int*)(self + 0x3fc);
            if ((int)obj3 != t1006) {
                ((il2c_vc8_s00974d80*)((int)self + 4))->s56(obj3->v4());
                S2_00974d80* obj4 = (S2_00974d80*)*(int*)(self + 0x3fc);
                if ((int)obj4 != t1006) {
                    *(int*)(self + 0x3fc) = t1006;
                    obj4->v1();
                }
                *(unsigned char*)(self + 0x214) = 1;
                ((il2c_vc11_s00974d80*)((int)self + 4))->s31(8, 1);
            }
        } else {
            S1_00974d80* obj5 = (S1_00974d80*)*(int*)(self + 0x3fc);
            if ((int)obj5 != t1006) {
                ((il2c_vc13_s00974d80*)((int)self + 4))->s56(obj5->v4());
                S2_00974d80* obj6 = (S2_00974d80*)*(int*)(self + 0x3fc);
                if ((int)obj6 != t1006) {
                    *(int*)(self + 0x3fc) = t1006;
                    obj6->v1();
                }
                *(unsigned char*)(self + 0x214) = 1;
                ((il2c_vc16_s00974d80*)((int)self + 4))->s31(8, 1);
            }
        }
    } while (0);
    if (*(int*)(self + 0x3f8) != t1006 || *(int*)(self + 0x3fc) != t1006) {
        ((EA::UTFWinControls::WinGrid_s0097_4c60*)self)->SetScrollBarValues();
        ((EA::UTFWinControls::WinGrid_s0097_4c60*)self)->SetScrollBarPositions();
    }
    return true;
}
// @ 0x00974d80
bool EA::UTFWinControls::WinGrid_s0097_4c60::TestForPossibleScrollBarAdditionOrRemoval()
{
    return TestScrollBars_s00974d80((char*)this);
}

// @ 0x00974fc0
float EA::UTFWinControls::WinGrid_s0097_4c60::CalculateCellHeight(int col, int row, EA::UTFWinControls::CellData_s0097_4c60* pData)
{
    float result = mRowGridThickness;

    if (pData == 0) {
        void** ppData;
        if (EA::UTFWinControls::CellMatrix(this)->GetCellPtr(col, row, &ppData))
            pData = (EA::UTFWinControls::CellData_s0097_4c60*)*ppData;
    }

    if (pData) {
        switch (pData->mType) {
        case 1:
            if (EA::UTFWin::IWindow* pWindow = (EA::UTFWin::IWindow*)pData->mpText) {
                const EA::RectT<float>& area = pWindow->GetPhysicalArea();
                result = area.mBottom - area.mTop;
            }
            break;
        case 2: {
            EA::UTFWinControls::CellString_s0097_4c60* pText = (EA::UTFWinControls::CellString_s0097_4c60*)pData->mpText;
            if (pText && pText->mpEnd - pText->mpBegin != 0) {
                EA::UTFWinControls::IWinGrid::CellFormat format;
                EA::UTFWinControls::IWinGrid* pGrid = (EA::UTFWinControls::IWinGrid*)Grid();
                if (pGrid->GetCellFormat(col, row, format)) {
                    ::EA::Text::StyleManager* pMgr = ::EA::Text::GetStyleManager(true);
                    if (pMgr) {
                        ::EA::Text::TextStyle* pStyle = (::EA::Text::TextStyle*)pMgr->GetStyle(format.nTextStyle, 0);
                        if (pStyle) {
                            ::EA::Text::TextWrap nSaved = pStyle->mTextWrap;
                            if (!format.nWrapping)
                                pStyle->mTextWrap = (::EA::Text::TextWrap)0;
                            ::EA::Text::LineLayout& lineLayout = *(::EA::Text::LineLayout*)mLineLayout;
                            lineLayout.Clear(true);
                            ((::EA::Text::Typesetter*)mTypesetter)->LayoutParagraph(
                                pText->mpBegin, pText->mpEnd - pText->mpBegin, 0.0f, 0.0f, 10000.0f, 10000.0f,
                                pStyle, lineLayout, 0);
                            result = (((::EA::Text::LineLayout*)mLineLayout)->mLineMetrics.mfBaseline - ((::EA::Text::LineLayout*)mLineLayout)->mLineMetrics.mfDescent) * ((::EA::Text::LineLayout*)mLineLayout)->mLineCount;
                            pStyle->mTextWrap = nSaved;
                        }
                    }
                }
            }
            break;
        }
        case 4:
            if (pData->mpText)
                result = (float)((EA::UTFWinControls::Bitmap*)pData->mpText)->mnHeight;
            break;
        }
    }

    return mCellGutterBottom + mCellGutterTop + result;
}

// @ 0x00975180
float EA::UTFWinControls::WinGrid_s0097_4c60::CalculateCellWidth(int col, int row, EA::UTFWinControls::CellData_s0097_4c60* pData)
{
    float result = mColumnGridThickness;

    if (pData == 0) {
        void** ppData;
        if (EA::UTFWinControls::CellMatrix(this)->GetCellPtr(col, row, &ppData))
            pData = (EA::UTFWinControls::CellData_s0097_4c60*)*ppData;
    }

    if (pData) {
        switch (pData->mType) {
        case 1:
            if (EA::UTFWin::IWindow* pWindow = (EA::UTFWin::IWindow*)pData->mpText) {
                const EA::RectT<float>& area = pWindow->GetPhysicalArea();
                result = area.mRight - area.mLeft;
            }
            break;
        case 2: {
            EA::UTFWinControls::CellString_s0097_4c60* pText = (EA::UTFWinControls::CellString_s0097_4c60*)pData->mpText;
            if (pText && pText->mpEnd - pText->mpBegin != 0) {
                EA::UTFWinControls::IWinGrid::CellFormat format;
                EA::UTFWinControls::IWinGrid* pGrid = (EA::UTFWinControls::IWinGrid*)Grid();
                if (pGrid->GetCellFormat(col, row, format)) {
                    ::EA::Text::StyleManager* pMgr = ::EA::Text::GetStyleManager(true);
                    if (pMgr) {
                        const ::EA::Text::TextStyle* pStyle = pMgr->GetStyle(format.nTextStyle, 0);
                        if (pStyle) {
                            ::EA::Text::LineLayout& lineLayout = *(::EA::Text::LineLayout*)mLineLayout;
                            lineLayout.Clear(true);
                            ((::EA::Text::Typesetter*)mTypesetter)->LayoutParagraph(
                                pText->mpBegin, pText->mpEnd - pText->mpBegin, 0.0f, 0.0f, mColumnGridThickness, mRowGridThickness,
                                pStyle, lineLayout, 0);
                            result = ((::EA::Text::LineLayout*)mLineLayout)->mLineMetrics.mfSpace;
                        }
                    }
                }
            }
            break;
        }
        case 4:
            if (pData->mpText)
                result = (float)((EA::UTFWinControls::Bitmap*)pData->mpText)->mnWidth;
            break;
        }
    }

    return mCellGutterRight + mCellGutterLeft + result;
}

// @ 0x00975300
void EA::UTFWinControls::CellList_s0097_4c60::push_back(const int* pValue)
{
    EA::UTFWinControls::CellListNode* pNode = (EA::UTFWinControls::CellListNode*)EA::UTFWinControls::EAAllocate(0x10, "EASTL", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    if (&pNode->mValueA) {
        pValue += 0;
        *(long long*)&pNode->mValueA = *(const long long*)pValue;
    }
    pNode->mpPrev = (EA::UTFWinControls::CellListNode*)this;
    pNode->mpNext = mpTail;
    mpTail->mpPrev = pNode;
    mpTail = pNode;
}

// @ 0x00975350
__declspec(noinline) bool EA::UTFWinControls::SparseMatrix_s0097_4c60::GetMinMaxUsedColForRow(int row, int* pMin, int* pMax)
{
    bool bFound = false;
    *pMin = 0x7fffffff;
    *pMax = 0x80000000;

    EA::UTFWinControls::RBN* pNode;
    ((EA::UTFWinControls::TreeHdr*)this)->Find(&pNode, &row);
    if (pNode != (EA::UTFWinControls::RBN*)((char*)this + 4)) {
        EA::UTFWinControls::CellRecord* pRec = *(EA::UTFWinControls::CellRecord**)((char*)pNode + 0x20);
        EA::UTFWinControls::CellRbtNode* pLast = ::RBTreeDecrement(
            (EA::UTFWinControls::CellRbtNode*)((char*)pNode + 0x1c));
        *pMin = pRec->mUnknown14;
        *pMax = *(int*)((char*)pLast + 0x14);
        bFound = true;
    }
    return bFound;
}

// @ 0x009753c0
EColIterB* EColIterB::Init(int row)
{
    EColIterB* self = this;
    self->mRow = row;
    _ReadWriteBarrier();
    void** pSentinel = &self->mpListHead;
    pSentinel[1] = 0;
    pSentinel[2] = 0;
    pSentinel[3] = 0;
    self->mpListHead = pSentinel;
    self->mpListTail = pSentinel;
    self->mpListSentinel2 = 0;
    self->mbFlag = 0;
    self->mUnknown18 = 0;
    return self;
}

// @ 0x009753f0
void* EA::UTFWinControls::CellRbtree_s0097_4c60::DoInsertValue(void** pOut, const EA::UTFWinControls::CellData_s0097_4c60* pValue, bool bTag)
{
    int& a8 = *(int*)&pValue;
    int t1001;
    int t1004;
    int t1005;
    int t1007;
    unsigned char t1008;
    int t1009;
    int t1010;
    int t8;
    int t19;
    int t14;
    int t1015;
    int t1020;
    t1001 = (int)((int)(a8));
    t1004 = (int)((int)(this));
    t1005 = (int)(*(int*)((char*)(t1004) + 12));
    t1007 = (int)(t1004 + (int)4);
    t1008 = (unsigned char)((int)1);
    if (t1005 != (int)0) {
        t1009 = (int)(*(int*)((char*)(t1001) + 12));
        do {
            t1007 = (int)(t1005);
            t1008 = (unsigned char)((unsigned int)(t1009) < (unsigned int)(*(int*)((char*)(t1005) + 28)));
            if (t1008 != (unsigned char)0) {
                t1005 = (int)(*(int*)((char*)(t1005) + 4));
            } else {
                t1005 = (int)(*(int*)((char*)(t1005)));
            }
        } while (t1005 != (int)0);
    }
    t1010 = (int)(t1007);
    if (t1008 != (unsigned char)0) {
        if (t1007 != (int)*(int*)((char*)(t1004) + 8)) {
            t1007 = (int)RBTreeDecrement((const EA::UTFWinControls::CellRbtNode*)t1007);
        } else {
            t8 = (int)(t1007);
            t1015 = (int)(t1004);
            ((RBTree_s0097_3dd0*)t1015)->DoInsertValueImpl_1c((RBNode**)&a8, (RBNode*)t8, (const V28*)t1001, 0);
            t1020 = (int)((int)(a8));
            *pOut = (void*)t1020;
            *((unsigned char*)pOut + 4) = 1;
            return pOut;
        }
    }
    if ((unsigned int)(((int)(*(int*)((char*)(t1007) + 28)))) < (unsigned int)*(int*)((char*)(t1001) + 12)) {
        t8 = (int)(t1010);
        t19 = (int)((int)&a8);
        t14 = (int)(t1004);
        ((RBTree_s0097_3dd0*)t14)->DoInsertValueImpl_1c((RBNode**)t19, (RBNode*)t8, (const V28*)t1001, 0);
        t1020 = (int)((int)(a8));
        *pOut = (void*)t1020;
            *((unsigned char*)pOut + 4) = 1;
            return pOut;
    }
    *pOut = (void*)t1007;
            *((unsigned char*)pOut + 4) = 0;
            return pOut;
}

// Selects cells: a click on a cell selects it, with Ctrl it switches that cell, with Shift it selects the rectangle
// up to the cell selected last; a click on a heading selects its column or row. Tells the owner about the click, the
// double click and the new selection.
// @ 0x00975680
bool EA::UTFWinControls::WinGrid::OnMouseDown(float x, float y, unsigned int, unsigned int modifiers)
{
    if (!(mGridFlags & 0x400000) &&
        (modifiers & ~(EA::UTFWin::Message::kModifierShift | EA::UTFWin::Message::kModifierCtrl)) != EA::UTFWin::Message::kModifierLMB)
        return false;

    const bool isShiftDown = (modifiers & 1) != 0;
    const bool isCtrlDown = ((modifiers >> 1) & 1) != 0;
    bool isDoubleClick = false;
    if (mTimerDoubleClick.mnStartTime == 0) {
        mTimerDoubleClick.Restart();
    } else {
        if (mTimerDoubleClick.GetElapsedTime() < kDoubleClickInterval) {
            isDoubleClick = true;
            mTimerDoubleClick.Stop();
        }
        mTimerDoubleClick.Restart();
    }

    CursorHitTestResult result;
    CellCoordinates cell;
    IWinGrid* const grid = this;
    grid->DoCursorHitTest(x, y, result, cell);

    switch (result) {
    case kCursorHitTestResultCellArea:
        if (isShiftDown) {
            if (!isCtrlDown) {
                eastl::ListNodeBase* const selection = &mCurrentSelection.mNode;
                if (selection->mpNext == selection) {
                    ((CellList_s0097_4c60*)&mCurrentSelection)->push_back(&cell.nColumn);
                } else {
                    const CellCoordinates& last = *(const CellCoordinates*)(mCurrentSelection.mNode.mpPrev + 1);
                    CRect range = { cell.nColumn, cell.nRow, last.nColumn, last.nRow };
                    range.NormalizeRect();
                    for (int column = range.left; column <= range.right; ++column)
                        for (int row = range.top; row <= range.bottom; ++row)
                            grid->AddCellToSelection(column, row, true);
                }
            }
        } else if (isCtrlDown) {
            const bool isSelected = grid->GetCellIsSelected(cell.nColumn, cell.nRow);
            grid->AddCellToSelection(cell.nColumn, cell.nRow, !isSelected);
        } else {
            grid->ClearSelection();
            grid->AddCellToSelection(cell.nColumn, cell.nRow, true);
        }
        break;
    case kCursorHitTestResultColumnHeadingArea: {
        ((CellList*)&mCurrentSelection)->clear();
        EA::RectT<int> used = { 0, 0, 0, 0 };
        grid->GetCellUsedRange(used);
        const unsigned int lastRow = mnRowCount == kCountUnused ? used.mBottom : mnRowCount;
        for (unsigned int row = 0; row <= lastRow; ++row)
            grid->AddCellToSelection(cell.nColumn, row, true);
        break;
    }
    case kCursorHitTestResultRowHeadingArea: {
        ((CellList*)&mCurrentSelection)->clear();
        EA::RectT<int> used = { 0, 0, 0, 0 };
        grid->GetCellUsedRange(used);
        const unsigned int lastColumn = mnColumnCount == kCountUnused ? used.mRight : mnColumnCount;
        for (unsigned int column = 0; column <= lastColumn; ++column)
            grid->AddCellToSelection(column, cell.nRow, true);
        break;
    }
    }

    bool isNewCell;
    if (mLastCursorHitTestResultData.cursorHitTestResult == result && mLastCursorHitTestResultData.nColumn == cell.nColumn &&
        mLastCursorHitTestResultData.nRow == cell.nRow) {
        isNewCell = false;
    } else {
        isDoubleClick = false;
        isNewCell = true;
    }
    mLastCursorHitTestResultData.cursorHitTestResult = result;
    mLastCursorHitTestResultData.nColumn = cell.nColumn;
    mLastCursorHitTestResultData.nRow = cell.nRow;

    const GridWindowState* const state = (const GridWindowState*)this;
    if (state->mpWindowMgr && state->mpWindowMgr->IsModal(this)) {
        if (result == kCursorHitTestResultCellArea || result == kCursorHitTestResultNone)
            state->mpWindowMgr->EndModal(this, 0);
        return true;
    }

    if (isDoubleClick) {
        GridMessage message;
        message.mType = kMessageDoubleClick;
        message.mWindowID = state->GetNotifyID();
        message.mpData = &mLastCursorHitTestResultData;
        Notify(message);
    } else {
        GridMessage message;
        message.mType = kMessageSingleClick;
        message.mWindowID = state->GetNotifyID();
        message.mpData = &mLastCursorHitTestResultData;
        Notify(message);
        if (isNewCell) {
            GridMessage selectionMessage;
            selectionMessage.mType = kMessageSelectionChanged;
            selectionMessage.mWindowID = state->GetNotifyID();
            selectionMessage.mpData = &cell;
            Notify(selectionMessage);
            Invalidate();
        }
    }
    return true;
}

struct il2c_fr0_s00975a80 {
    int v_l8;
    int v_l4;
};
struct il2c_vc0_s00975a80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40();
    virtual int s41(int, int);
};
struct il2c_vc1_s00975a80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45();
};
// @ 0x00975a80
bool EA::UTFWinControls::IWinGrid_s0097_4c60::ActLikeAListbox(int width, int height, bool bMulti)
{
    il2c_fr0_s00975a80 fr0;
    int t1006 = (mGridFlags & (-250970)) | 11174;
    mnColumnCount = (int)width;
    mGridFlags = t1006;
    mnRowCount = (int)((-1));
    mnSelectionRule = 1;
    mnMaxSelectionCount = (int)height;
    if (bMulti != 0) {
        mGridFlags = (t1006 | 4096);
        return true;
    }
    if ((int)height > 0) {
        if ((unsigned char)((int)((il2c_vc0_s00975a80*)(int)this)->s41(((int)&fr0.v_l8), ((int)&fr0.v_l4))) == (unsigned char)0) {
            fr0.v_l8 = 0;
            fr0.v_l4 = 0;
            ((EA::UTFWinControls::CellList_s0097_4c60*)((int)this + 168))->push_back((int const *)((int)&fr0.v_l8));
            return true;
        }
    } else {
        ((il2c_vc1_s00975a80*)this)->s45();
    }
    return true;
}

// @ 0x00975b30
bool EA::UTFWinControls::IWinGrid_s0097_4c60::AddCellToSelection(int col, int row, bool bSelect)
{
    typedef EA::UTFWinControls::CellList_s0097_4c60 SelectionList;
    bool bChanged = false;
    if (IsCellSelected(col, row) != bSelect) {
        const CellCoordinates cell      = { col, row };
        const int             nSelected = mSelectionList.size();
        if (bSelect) {
            if (nSelected < mnMaxSelectionCount) {
                mSelectionList.push_back(&cell.mnColumn);
                bChanged = true;
            }
        } else if (mnSelectionRule == 0) {           // whole columns
            for (SelectionList::iterator it = mSelectionList.begin(); it != mSelectionList.end(); ++it) {
                if (col == it.mpNode->mValueA) {
                    mSelectionList.erase_inline(it);
                    bChanged = true;
                    break;
                }
            }
        } else if (mnSelectionRule == 1) {           // whole rows
            for (SelectionList::iterator it = mSelectionList.begin(); it != mSelectionList.end(); ++it) {
                if (row == it.mpNode->mValueB) {
                    mSelectionList.erase_inline(it);
                    bChanged = true;
                    break;
                }
            }
        } else {
            for (SelectionList::iterator it = mSelectionList.begin(); it != mSelectionList.end(); ++it) {
                if (col == it.mpNode->mValueA && row == it.mpNode->mValueB) {
                    mSelectionList.erase(it);
                    bChanged = true;
                    break;
                }
            }
        }
    }

    ((EA::UTFWinControls::IWindowBase*)((char*)this - 0x208))->Invalidate();
    return bChanged;
}

// @ 0x00975c50
bool EA::UTFWinControls::WinGrid_s0097_4c60::DisposeOfCellData(int col, int row, EA::UTFWinControls::CellData_s0097_4c60* pData, bool bDelete)
{
    if (pData == 0) {
        EA::UTFWinControls::CellData_s0097_4c60** ppFound;
        if (EA::UTFWinControls::CellMatrix(this)->GetCellPtr(col, row, (void***)&ppFound))
            pData = *ppFound;
    }

    if (pData) {
        switch (pData->mType) {
        case 1:
            if (pData->mpText)
                DoWindowRemoval(col, row, pData->mpText);
            pData->mpText = 0;
            break;
        case 2:
            delete (EA::UTFWinControls::CellString_s0097_4c60*)pData->mpText;
            pData->mpText = 0;
            break;
        case 4:
            if (pData->mpText)
                ((EA::UTFWinControls::ICellObject_s0097_4c60*)pData->mpText)->Release();
            pData->mpText = 0;
            break;
        }

        if (pData->_pad10) {
            ::operator delete((void*)pData->_pad10);
            pData->_pad10 = 0;
        }
        if (pData->mUnknown14)
            pData->mUnknown14 = 0;

        if (bDelete)
            ::operator delete(pData);
        return true;
    }
    return false;
}

extern "C" void* __cdecl memmove(void* pDest, const void* pSource, unsigned n);

struct Table_s00975e00 { const void** mpItems; };
struct Compare_s00975e00 {
    int (*mpFunction)(const void*, const void*);
    const Table_s00975e00* mpTable;
    bool mbForward;
    bool operator()(int a, int b) const
    {
        if (mbForward)
            return mpFunction(mpTable->mpItems[a], mpTable->mpItems[b]) < 0;
        return mpFunction(mpTable->mpItems[b], mpTable->mpItems[a]) < 0;
    }
};
static inline int* Copy_s00975e00(const int* pFirst, const int* pLast, int* pDest)
{
    return (int*)memmove(pDest, pFirst, (unsigned)((const char*)pLast - (const char*)pFirst)) + (pLast - pFirst);
}

// @ 0x00975e00
int* __cdecl MergeSelection(int* first1, int* last1, int* first2, int* last2, int* result, const Compare_s00975e00 compare)
{
    while ((first1 != last1) && (first2 != last2)) {
        if (compare(*first2, *first1)) {
            *result = *first2;
            ++first2;
        }
        else {
            *result = *first1;
            ++first1;
        }
        ++result;
    }
    return Copy_s00975e00(first2, last2, Copy_s00975e00(first1, last1, result));
}

// @ 0x00975ea0
void WinGrid_s0097_5ea0::DoWindowAddition(int col, int row, void* pWindow, bool a4, bool a5)
{
    if (pWindow == 0)
        return;
    if (!mWindow.AcceptsWindow(pWindow))
        return;

    EA::UTFWinControls::CellData_s0097_5ea0 cd;
    cd.mType = 1;
    cd.mCol = col;
    cd.mRow = row;
    cd.mpWindow = pWindow;
    cd.pad10 = 0;
    cd.pad14 = 0;
    cd.mFlags = 0;

    void* out[2];
    mIface.mAddedCells.DoInsertValue(out, &cd, InsertTag_00975ea0());
    PlaceCellWindow(col, row, pWindow, a4, a5);
}

// The grid interface's virtual table (slots 0x33/0x34 accept a column/row key).
struct IWinGridVt_5f30 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50();
    virtual bool AcceptColumn(unsigned key);   // +0xcc
    virtual bool AcceptRow(unsigned key);      // +0xd0
};

// @ 0x00975f30
bool IWinGridIface::SetColumnExtraData(unsigned key, void* data)
{
    mExtraDataType = 1;
    if (((IWinGridVt_5f30*)this)->AcceptColumn(key)) {
        unsigned k = key;
        *mColumnExtraData.op_brackets(&k) = data;
        return true;
    }
    return false;
}

// @ 0x00975f80
void* IWinGridIface::GetColumnExtraData(unsigned key)
{
    unsigned k = key;
    return *mColumnExtraData.op_brackets(&k);
}

// @ 0x00975fa0
bool IWinGridIface::SetRowExtraData(unsigned key, void* data)
{
    mExtraDataType = 1;
    if (((IWinGridVt_5f30*)this)->AcceptRow(key)) {
        unsigned k = key;
        *mRowExtraData.op_brackets(&k) = data;
        return true;
    }
    return false;
}

// @ 0x00975ff0
void* IWinGridIface::GetRowExtraData(unsigned key)
{
    unsigned k = key;
    return *mRowExtraData.op_brackets(&k);
}

// What CopyCellData allocates, each with its constructor inline.
struct NewCell_00976010 : EA::UTFWinControls::CellData_s0097_5ea0 {
    NewCell_00976010() { mType = 0; mCol = 0; mRow = 0; mpWindow = 0; pad10 = 0; pad14 = 0; mFlags = 0; }
};
struct NewFormat_00976010 {
    void* mpFont; int f04, f08, f0c, f10, f14, f18, f1c, f20; signed char b24, b25, b26; int f28, f2c;
    NewFormat_00976010() { mpFont = 0; b24 = -1; b25 = 0; b26 = 0; f28 = 0; f2c = 0; f04 = 0; f08 = 0; f0c = 0; f10 = 0; f1c = 0; f20 = 0; f14 = 0; f18 = 0; }
};
namespace eastl {
class allocator_s0056_df80;
template <class T, class Allocator> class basic_string_s0056_df80 {   // instantiated in SPGonzago/SPCastingManager.cpp
public:
    const T *mpBegin, *mpEnd, *mpCapacity;
    int mAllocator;
    basic_string_s0056_df80() : mpBegin(gEmptyWStr), mpEnd(gEmptyWStr), mpCapacity(gEmptyWStr + 1) {}
    basic_string_s0056_df80(const basic_string_s0056_df80& other);   // 0x0056e2d0
};
}
typedef eastl::basic_string_s0056_df80<wchar_t, eastl::allocator_s0056_df80> NewText_00976010;
// @ 0x00976010
bool WinGrid_s0097_5ea0::CopyCellData(int c1, int r1, EA::UTFWinControls::CellData_s0097_5ea0* src, int c2, int r2, EA::UTFWinControls::CellData_s0097_5ea0* dst)
{
    if (dst)
        DisposeOfCellData(c2, r2, dst, false);
    if (src->mType == 1)
        return false;

    if (!dst)
        dst = new ("UTFWin/Grid", 0, 0, 0, 0) NewCell_00976010;
    dst->mType    = src->mType;
    dst->mCol     = c2;
    dst->mRow     = r2;
    dst->mpWindow = 0;
    dst->pad10    = 0;
    dst->pad14    = 0;
    dst->mFlags   = src->mFlags;

    switch (src->mType) {
        case 4: {                        // an image: one more reference to it
            void** const pImage = (void**)src->mpWindow;
            if (pImage)
                ((void(__thiscall*)(void*))((void**)*pImage)[0])(pImage);
            dst->mpWindow = pImage;
            break;
        }
        case 2: {                        // a text: a copy of it
            const wchar_t* const pText = (const wchar_t*)src->mpWindow;
            dst->mpWindow = pText ? new ("UTFWin/Grid", 0, 0, 0, 0) NewText_00976010(*(const NewText_00976010*)pText) : new ("UTFWin/Grid", 0, 0, 0, 0) NewText_00976010;
            break;
        }
    }

    if (src->pad10) {
        CellFormat_s0097_5ea0* const pFormat = (CellFormat_s0097_5ea0*)new ("UTFWin/Grid", 0, 0, 0, 0) NewFormat_00976010;
        dst->pad10 = (int)pFormat;
        *pFormat = *(CellFormat_s0097_5ea0*)src->pad10;
    }
    return true;
}

// @ 0x00976160
void MergeSortWork(int* first, int* last, int* buf, SortPack ctx)
{
    int n = last - first;
    if (n <= 1)
        return;

    int half = n / 2;
    int* mid = first + half;
    if (half > 1) {
        int quarter = half / 2;
        int* q = first + quarter;
        MergeSortWork(first, q, buf, ctx);
        MergeSortWork(q, mid, buf + quarter, ctx);
        MergeSelection(first, q, q, mid, buf, *(Compare_s00975e00*)&ctx);
    } else {
        buf[0] = *first;
    }

    if (n - half > 1) {
        int rest = (half + n) / 2;
        int* r = first + rest;
        MergeSortWork(mid, r, buf + half, ctx);
        MergeSortWork(r, last, buf + rest, ctx);
        MergeSelection(mid, r, r, last, buf + half, *(Compare_s00975e00*)&ctx);
    } else {
        buf[half] = *mid;
    }

    MergeSelection(buf, buf + half, buf + half, buf + n, first, *(Compare_s00975e00*)&ctx);
}

// @ 0x00976310
void MergeSortShell(int* first, int* last, void* alloc, SortPack ctx)
{
    (void)alloc;
    int n = last - first;
    if (n <= 1)
        return;

    int* buf = (int*)operator new[]((unsigned)n * 4, "EASTL", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
        0xd1);
    for (int* p = buf; p != buf + n; ++p)
        *p = 0;

    MergeSortWork(first, last, buf, ctx);
    operator delete[](buf);
}

// @ 0x00976390
PairRowCD::PairRowCD(const int* pk, const int* src)
{
    key = *pk;
    pad = src[0];
    row.CtorFrom(src + 1);
}

// @ 0x009763c0
PairRowCF::PairRowCF(const int* pk, const int* src)
{
    key = *pk;
    pad = src[0];
    row.CtorFrom(src + 1);
}

// @ 0x00976450
void CellsMatrix::DoNukeSubtree(EA::UTFWinControls::RBN* node)
{
    while (node) {
        DoNukeSubtree(node->right);
        EA::UTFWinControls::MatrixRow* row = &((RowNode*)node)->row;
        EA::UTFWinControls::RBN* next = node->left;
        EA::UTFWinControls::RBN* inner = (EA::UTFWinControls::RBN*)row->anchor.parent;
        while (inner) {
            row->f(*(void**)inner);                        // 0x009a9600
            EA::UTFWinControls::RBN* suiv = inner->left;
            operator delete[](inner);
            inner = suiv;
        }
        operator delete[](node);
        node = next;
    }
}

struct T_009755a0 { T_009755a0(const T_009755a0& o); };   // 0x009755a0, MoreSmallFunctions.cpp
// @ 0x009764c0
RowInsertCD RowTreeCD::InsertValue(EA::UTFWinControls::RBN* hint, const PairRowCD* value, bool bHint)
{
    int left;
    do {
        if (!bHint) {
            if ((int)hint != (int)this + 4) {
                if (*(const int*)value >= *(int*)((char*)hint + 16)) {
                    left = 1;
                    break;
                }
            }
        }
        left = 0;
    } while (0);
    int node = (int)operator new[](52, "EASTL", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
        209);
    int payload = node + 16;
    if (payload != 0) {
        *(int*)payload = *(const int*)value;
        int pad = *(const int*)((const char*)value + 4);
        int src = (int)value + 8;
        int row = payload + 8;
        *(int*)(payload + 4) = pad;
        ((T_009755a0*)row)->T_009755a0::T_009755a0(*(const T_009755a0*)src);
    }
    int anchorAt = (int)this + 4;
    RBTreeInsert_009216a0((EA::UTFWinControls::RBN*)node, hint, (EA::UTFWinControls::RBN*)anchorAt, left);
    *(int*)((char*)this + 20) += 1;
    return RowInsertCD((PairRowCD*)node);
}

struct T_00975610 { T_00975610(const T_00975610& o); };   // 0x00975610, MoreSmallFunctions.cpp
// @ 0x00976550
RowInsertCF RowTreeCF::InsertValue(EA::UTFWinControls::RBN* hint, const PairRowCF* value, bool bHint)
{
    int left;
    do {
        if (!bHint) {
            if ((int)hint != (int)this + 4) {
                if (*(const int*)value >= *(int*)((char*)hint + 16)) {
                    left = 1;
                    break;
                }
            }
        }
        left = 0;
    } while (0);
    int node = (int)operator new[](52, "EASTL", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
        209);
    int payload = node + 16;
    if (payload != 0) {
        *(int*)payload = *(const int*)value;
        int pad = *(const int*)((const char*)value + 4);
        int src = (int)value + 8;
        int row = payload + 8;
        *(int*)(payload + 4) = pad;
        ((T_00975610*)row)->T_00975610::T_00975610(*(const T_00975610*)src);
    }
    int anchorAt = (int)this + 4;
    RBTreeInsert_009216a0((EA::UTFWinControls::RBN*)node, hint, (EA::UTFWinControls::RBN*)anchorAt, left);
    *(int*)((char*)this + 20) += 1;
    return RowInsertCF((PairRowCF*)node);
}

struct MapIDToString16 { void* operator[](const unsigned int& key); };      // 0x0068d340, SPString.cpp
void __stdcall HashClearBuckets(void** buckets, unsigned int n);          // 0x0068d420
struct il2c_vc_s009765e0 {};
union il2c_fn_s009765e0 { void (__stdcall* f)(void**, unsigned int); void (il2c_vc_s009765e0::*m)(void**, unsigned int); };
// @ 0x009765e0
bool BulkAssignHeadings(void* p1, const void* p2, const void* p3)
{
    int a4 = (int)p1;
    int a8 = (int)p2;
    int a12 = (int)p3;
    int x4;
    int t1000;
    int t1001;
    int t1005;
    int t1006;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1018;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1026;
    int t10;
    int t1028;
    bool t1035;
    t1000 = (int)((int)(a4));
    t1001 = (int)((int)(a12));
    t1005 = (int)(*(int*)((char*)(t1000) + 4));
    t1006 = (int)(t1005 + (int)*(int*)((char*)(t1001) + 16));
    t1009 = (int)(t1006);
    il2c_fn_s009765e0 clearFn;
    clearFn.f = &HashClearBuckets;
    (((il2c_vc_s009765e0*)t1009)->*clearFn.m)(*(void***)((char*)t1006 + 4), *(unsigned int*)((char*)t1006 + 8));
    t1013 = (int)((int)(a8));
    *(int*)((char*)(t1006) + 12) = (int)((int)0);
    t1015 = (int)(*(int*)((char*)(t1013) + 4));
    t1016 = (int)(*(int*)((char*)(t1013) + 8));
    *(int*)&(a12) = (int)(t1016);
    *(int*)&(x4) = (int)((int)0);
    if ((unsigned int)(t1016) <= (unsigned int)((int)0)) {
        t1035 = true;
        return (bool)(t1035);
    }
    t1014 = (int)((int)0);
    do {
        t1018 = (int)(*(int*)((char*)(t1015)));
        t1015 = (int)(t1015 + (int)4);
        if (t1018 != (int)0) {
            t1020 = (int)(t1006);
            t1021 = (int)(*(MapIDToString16*)t1020)[*(unsigned int*)&x4];
            t1024 = (int)(t1018);
            if ((unsigned short)*(unsigned short*)((char*)(t1018)) != (unsigned short)0) {
                do {
                    t1024 = (int)(t1024 + (int)2);
                } while ((unsigned short)*(unsigned short*)((char*)(t1024)) != (unsigned short)0);
            }
            t1025 = (int)(t1024 - t1018);
            t1026 = (int)(t1025 >> (int)1);
            t10 = (int)(t1026 * (int)2);
            t1028 = (int)(t1021);
            ((::eastl::basic_string<wchar_t>*)t1028)->assign((const wchar_t*)t1018, (const wchar_t*)(t1018 + t10));
            t1016 = (int)((int)(a12));
        }
        t1014 = (int)(t1014 + (int)1);
        *(int*)&(x4) = (int)(t1014);
    } while ((unsigned int)(t1014) < (unsigned int)(t1016));
    t1035 = true;
    return (bool)(t1035);
}

// @ 0x00976670
void IWinGridIface::SetRowHeading(unsigned key, void** pOut)
{
    unsigned k = key;
    void** w = mRowHeadings.op_brackets(&k);
    *pOut = *w;
}

// @ 0x009766a0
void IWinGridIface::SetColumnHeading(unsigned key, const wchar_t* text)
{
    unsigned k = key;
    WStringObj* w = (WStringObj*)mRowHeadings.op_brackets(&k);
    const wchar_t* e = text;
    while (*e)
        ++e;
    w->assign(text, text + (e - text));
}

// @ 0x009766f0
void IWinGridIface::GetColumnHeading(unsigned key, void** pOut)
{
    unsigned k = key;
    void** w = mColumnHeadings.op_brackets(&k);
    *pOut = *w;
}

// @ 0x00976720
void IWinGridIface::SetColumnHeading2(unsigned key, const wchar_t* text)
{
    unsigned k = key;
    WStringObj* w = (WStringObj*)mColumnHeadings.op_brackets(&k);
    const wchar_t* e = text;
    while (*e)
        ++e;
    w->assign(text, text + (e - text));
}

struct il2c_m1_00976770 {
    __forceinline void f() {
        int t1014 = *(int*)((char*)this + 12);
        ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)t1014);
    }
};
// @ 0x00976770
__declspec(noinline) EA::UTFWinControls::RBN** CellsMatrix::EraseRow(EA::UTFWinControls::RBN** out, EA::UTFWinControls::RBN* node)
{
    int t1003;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1022;
    t1003 = (int)node;
    t1005 = (int)this;
    *(int*)((char*)(t1005) + 20) -= (int)1;
    t1006 = ((int (__cdecl*)(...))&EA::UTFWinControls::RBTreeIncrement)(t1003);
    t1009 = (int)(t1005 + (int)4);
    t1010 = (int)(t1006);
    ((void (__cdecl*)(...))&EA::UTFWinControls::RBTreeErase)(t1003, t1009);
    ((il2c_m1_00976770*)((int)(t1003 + (int)24)))->f();
    operator delete[]((void*)t1003);
    t1022 = (int)out;
    *(int*)((char*)(t1022)) = (int)(t1010);
    return (EA::UTFWinControls::RBN**)t1022;
}

struct R_s009768e0 {
    static void __cdecl FUN_00921580(...);
    static void __cdecl FUN_00f47380(...);
};
struct il2c_bi_i_s009768e0 { int m0; __forceinline il2c_bi_i_s009768e0(int p0) { m0 = p0; } il2c_bi_i_s009768e0(const il2c_bi_i_s009768e0&); };
extern "C" void __cdecl FUN_00921880(...);
struct C_00e39fb0_s009768e0 { void FUN_00e39fb0(unsigned int, unsigned int); };
union il2c_fn_s009768e0 {
    EA::UTFWinControls::RBN** (CellsMatrix::*f)(EA::UTFWinControls::RBN**, EA::UTFWinControls::RBN*);
    void (CellsMatrix::*m)(unsigned int, il2c_bi_i_s009768e0);
};
// @ 0x009768e0
bool CellsMatrix::RemoveCell(int col, int row, EA::UTFWinControls::CellData_s0097_5ea0** out)
{
    int v_l4;
    ((C_00e39fb0_s009768e0*)this)->FUN_00e39fb0((unsigned int)&v_l4, (unsigned int)&row);
    int t1012 = v_l4;
    if (t1012 != ((int)this + 4)) {
        int t1016 = t1012 + 24;
        ((C_00e39fb0_s009768e0*)t1016)->FUN_00e39fb0((unsigned int)&row, (unsigned int)&col);
        int t1021 = (int)row;
        if (t1021 != (t1012 + 28)) {
            int t1023 = (int)out;
            if (t1023 != 0) {
                *(int*)t1023 = *(int*)((char*)t1021 + 24);
            }
            *(int*)((char*)t1016 + 20) -= 1;
            RBTreeIncrement((RBNode *)t1021);
            eastl::RBTreeErase((eastl::rbtree_node_base *)t1021, (eastl::rbtree_node_base *)(t1016 + 4));
            operator delete[]((void *)t1021);
            mnTotalCells -= 1;
            if (*(int*)((char*)t1012 + 44) == 0) {
                il2c_fn_s009768e0 erase;
                erase.f = &CellsMatrix::EraseRow;
                (this->*erase.m)((unsigned int)&row, (il2c_bi_i_s009768e0(t1012)));
            }
            return true;
        }
    }
    return false;
}

// SparseMatrix<T> as EASTL builds it: a map of rows, and in each row a map of cells.
namespace Sparse {
struct UniqueKeyTag {};
struct NodeBase { NodeBase* mpNodeRight; NodeBase* mpNodeLeft; NodeBase* mpNodeParent; int mColor; };
template <class T> struct MatrixCell {
    int mnCol;
    T   mValue;
    MatrixCell(int nCol, const T& value) : mnCol(nCol), mValue(value) {}
};
template <class Key, class Value> struct Pair {
    Key   first;
    Value second;
    Pair(const Key& key, const Value& value) : first(key), second(value) {}
};
template <class T> struct MatrixRow;
template <class Row> struct RowPair;
__forceinline void ConstructRow(RowPair<MatrixRow<FmtExtra> >* pPair, const int& key, const MatrixRow<FmtExtra>& row) { ((PairRowCD*)pPair)->PairRowCD::PairRowCD(&key, (const int*)&row); }
__forceinline void ConstructRow(RowPair<MatrixRow<void*> >* pPair, const int& key, const MatrixRow<void*>& row) { ((PairRowCF*)pPair)->PairRowCF::PairRowCF(&key, (const int*)&row); }
template <class Row> struct RowPair {                // the pair of a row, its constructor is out of line
    int first;
    Row second;
    __forceinline RowPair() {}
    __forceinline void Construct(const int& key, const Row& row) { ConstructRow(this, key, row); }
};
template <class Value> struct Node : NodeBase { Value mValue; };
template <class Value> struct Iterator {
    Node<Value>* mpNode;
    bool operator!=(const Iterator& other) const { return mpNode != other.mpNode; }
};
template <class Iterator> struct InsertResult { Iterator first; bool second; };
template <class Value> struct Map {
    typedef Iterator<Value>        iterator;
    typedef InsertResult<iterator> insert_result;

    int      mCompare;                               // +0x00
    NodeBase mAnchor;                                // +0x04
    int      mnSize;                                 // +0x14
    int      mAllocator;                             // +0x18

    iterator end() { iterator it; it.mpNode = (Node<Value>*)&mAnchor; return it; }
    // One body for every map with an int key.  The compiler has to see it: it keeps no pointer to the key.
    __declspec(noinline) iterator find(const int& key)                       // 0x00e39fb0
    {
        Node<Value>* pCurrent  = (Node<Value>*)mAnchor.mpNodeParent;
        Node<Value>* pRangeEnd = (Node<Value>*)&mAnchor;
        while (pCurrent) {
            if (!(pCurrent->mValue.first < key)) {
                pRangeEnd = pCurrent;
                pCurrent  = (Node<Value>*)pCurrent->mpNodeLeft;
            } else {
                pCurrent = (Node<Value>*)pCurrent->mpNodeRight;
            }
        }
        iterator it;
        it.mpNode = (pRangeEnd != (Node<Value>*)&mAnchor && !(key < pRangeEnd->mValue.first)) ? pRangeEnd : (Node<Value>*)&mAnchor;
        return it;
    }
    __declspec(noalias) insert_result DoInsertValue(const Value& value, UniqueKeyTag);   // 0x00975480 (cells), 0x009767c0 (rows)
    __declspec(noinline) insert_result insert(const Value& value)                    // 0x00975da0 (cells), 0x00976b60 (rows)
    {
        return DoInsertValue(value, UniqueKeyTag());
    }
    void DoNukeSubtree(NodeBase* pNode);             // 0x009a9600
};
template <class T> struct MatrixRow {
    typedef Pair<int, MatrixCell<T> > CellPair;
    typedef Map<CellPair>             CellMap;
    int     mnRow;
    CellMap mCells;
    __forceinline MatrixRow() {}
    __forceinline const MatrixRow& Construct(int nRow) { return *(const MatrixRow*)((EColIterB*)this)->Init(nRow); }
    ~MatrixRow() { mCells.DoNukeSubtree(mCells.mAnchor.mpNodeParent); }
};
template <class T> struct Matrix : Map<RowPair<MatrixRow<T> > > {
    typedef RowPair<MatrixRow<T> > RowType;
    int mnCellCount;                                 // +0x1c
    int mnMinRow, mnMaxRow, mnMinCol, mnMaxCol;      // +0x20
};
}

// The same maps where cl inlined every lookup and erase.
namespace SparseInline {
template <class Value> struct Iterator {
    typedef Sparse::Node<Value> node_type;
    node_type* mpNode;
    Iterator() {}
    Iterator(const node_type* pNode) : mpNode((node_type*)pNode) {}
    Iterator(const Iterator& other) : mpNode(other.mpNode) {}
    bool operator==(const Iterator& other) const { return mpNode == other.mpNode; }
    bool operator!=(const Iterator& other) const { return mpNode != other.mpNode; }
    Value* operator->() const { return &mpNode->mValue; }
    Iterator operator++(int) { Iterator previous(*this); ++*this; return previous; }
    Iterator& operator++() { mpNode = (node_type*)EA::UTFWinControls::RBTreeIncrement((EA::UTFWinControls::RBN*)mpNode); return *this; }
};
template <class Value> struct Map {
    typedef Iterator<Value>     iterator;
    typedef Sparse::Node<Value> node_type;
    int              mCompare;                       // +0x00
    Sparse::NodeBase mAnchor;                        // +0x04
    int              mnSize;                         // +0x14
    int              mAllocator;                     // +0x18

    iterator begin() { return iterator((node_type*)mAnchor.mpNodeLeft); }
    iterator end() { return iterator((node_type*)&mAnchor); }
    bool     empty() const { return mnSize == 0; }
    static void DoFreeNode(node_type* pNode)
    {
        pNode->~node_type();
        operator delete[](pNode);
    }
    void DoNukeSubtree(node_type* pNode)
    {
        while (pNode) {
            ((Sparse::Map<Value>*)this)->DoNukeSubtree(pNode->mpNodeRight);                // 0x009a9600
            node_type* const pNodeLeft = (node_type*)pNode->mpNodeLeft;
            DoFreeNode(pNode);
            pNode = pNodeLeft;
        }
    }
    iterator erase(iterator position)
    {
        const iterator iErase(position);
        --mnSize;
        ++position;
        RBTreeErase((EA::UTFWinControls::RBN*)iErase.mpNode, (EA::UTFWinControls::RBN*)&mAnchor);
        DoFreeNode(iErase.mpNode);
        return position;
    }
    iterator find(const int& key)
    {
        node_type* pCurrent  = (node_type*)mAnchor.mpNodeParent;
        node_type* pRangeEnd = (node_type*)&mAnchor;
        while (pCurrent) {
            if (!(pCurrent->mValue.first < key)) {
                pRangeEnd = pCurrent;
                pCurrent  = (node_type*)pCurrent->mpNodeLeft;
            } else {
                pCurrent = (node_type*)pCurrent->mpNodeRight;
            }
        }
        if (pRangeEnd != (node_type*)&mAnchor && !(key < pRangeEnd->mValue.first))
            return iterator(pRangeEnd);
        return iterator((node_type*)&mAnchor);
    }
};
}

// The matrix of the cells' data as RemoveCol walks it.
namespace CellRows {
struct Cell { int mnCol; void* mpData; };
struct CellPair { int first; Cell second; };
typedef SparseInline::Map<CellPair> CellMap;
struct Row {
    int     mnRow;
    CellMap mCells;
    ~Row() { mCells.DoNukeSubtree((CellMap::node_type*)mCells.mAnchor.mpNodeParent); }
};
struct RowPair { int first; Row second; };
typedef SparseInline::Map<RowPair> RowMap;
struct Matrix {
    RowMap mRows;
    int    mnCellCount;                              // +0x1c
};
}

struct R_s00976980 {
    static void __cdecl FUN_00921580(...);
    static void __cdecl FUN_00f47380(...);
};
extern "C" void __cdecl FUN_00921880(...);
struct C_009a9600_s00976980 { void FUN_009a9600(unsigned int); };
struct il2c_m1_00976980 {
    __forceinline void f_s00976980() {
        int t1020;
        int t1027;
        t1020 = (int)(*(int*)((char*)this + 12));
        if (t1020 != (int)0) {
            do {
                ((C_009a9600_s00976980*)((int)this))->FUN_009a9600((unsigned int)(((int)(*(int*)((char*)(t1020))))));
                t1027 = (int)(*(int*)((char*)(t1020) + 4));
                operator delete[]((void *)t1020);
                t1020 = (int)(t1027);
            } while (t1027 != (int)0);
        }
    }
};
// @ 0x00976980
bool CellsMatrix::RemoveRow(int start, int count)
{
    int t18 = (int)start;
    if ((int)start < ((int)((int)count + (int)start))) {
        do {
            int t1010 = *(int*)((char*)this + 12);
            int t1011 = (int)this + 4;
            if (t1010 != 0) {
                do {
                    if (*(int*)((char*)t1010 + 16) >= t18) {
                        t1011 = t1010;
                        t1010 = *(int*)((char*)t1010 + 4);
                    } else {
                        t1010 = *(int*)t1010;
                    }
                } while (t1010 != 0);
                if (t1011 != ((int)((int)this + 4))) {
                    if (t18 >= *(int*)((char*)t1011 + 16)) {
                        mnTotalCells -= ((int)(*(int*)((char*)t1011 + 44)));
                        mnSize -= 1;
                        RBTreeIncrement((RBNode *)t1011);
                        eastl::RBTreeErase((eastl::rbtree_node_base *)t1011, (eastl::rbtree_node_base *)(((int)((int)this + 4))));
                        ((il2c_m1_00976980*)((int)(t1011 + 24)))->f_s00976980();
                        operator delete[]((void *)t1011);
                    }
                }
            }
            t18 = t18 + 1;
        } while (t18 < ((int)((int)count + (int)start)));
    }
    return true;
}

// @ 0x00976a40
bool CellsMatrix::RemoveCol(int start, int count)
{
    CellRows::Matrix* const self = (CellRows::Matrix*)this;

    for (CellRows::RowMap::iterator itRow = self->mRows.begin(); itRow != self->mRows.end(); ) {
        CellRows::Row& row = itRow->second;
        for (int col = start; col < start + count; ++col) {
            CellRows::CellMap::iterator itCell = row.mCells.find(col);
            if (itCell != row.mCells.end()) {
                row.mCells.erase(itCell);
                --self->mnCellCount;
            }
        }
        if (row.mCells.empty())
            self->mRows.erase(itRow++);
        else
            ++itRow;
    }
    return true;
}

// @ 0x00976bc0
bool IWinGridIface::ClearCell(int col, int row)
{
    bool bInvalidate = false;  // redraw even if nothing was removed (slot 0xac said so)
    bool bResult = true;
    if (IVC3(bool, this, 0xac / 4, col, row, 0))
        bInvalidate = true;

    EA::UTFWinControls::CellData_s0097_5ea0* cell;
    if (mCells.RemoveCell(col, row, &cell)) {
        WinGrid_s0097_5ea0* grid = GridOf(this);
        grid->DisposeOfCellData(col, row, cell, true);
        grid->mIface.mbDirty = true;
        grid->mWindow.SetFlag(8, 1);
        bInvalidate = true;
    } else {
        bResult = false;
    }
    if (bInvalidate)
        ((IWindowSub*)((char*)GridOf(this) + 4))->Invalidate();
    return bResult;
}

struct il2c_vc0_s00976c60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc1_s00976c60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36();
};
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00976c60
bool IWinGridIface::ClearCellFormat(int col, int row)
{
    int t1008 = (int)this + 276;
    unsigned char t1010 = 0;
    int v_l4 = 0;
    if ((unsigned char)((int)((SparseMatrix*)t1008)->GetCellPtr((int)col, (int)row, (void ***)((int)&v_l4))) != (unsigned char)0) {
        int t1015 = *(volatile int*)&v_l4;
        if (t1015 != 0) {
            int t1017 = *(int*)((char*)*(int*)t1015 + 16);
            if (t1017 != 0) {
                if (*(int*)t1017 != 0) {
                    t1010 = 1;
                }
                operator delete[]((void *)t1017);
                *(int*)((char*)*(int*)t1015 + 16) = 0;
                do {
                    if (*(int*)((char*)*(int*)t1015 + 12) == 0) {
                        ((CellsMatrix*)t1008)->RemoveCell((int)col, (int)row, (EA::UTFWinControls::CellData_s0097_5ea0 **)0);
                    } else if (t1010 == 0) {
                        break;
                    }
                    mbDirty = 1;
                    ((il2c_vc0_s00976c60*)(((int)this + (-520))))->s31(8, 1);
                } while (0);
            }
        }
    }
    ((il2c_vc1_s00976c60*)(((int)this + (-520))))->s36();
    return true;
}

struct il2c_ns12_s00976d20 { char d[12]; static __forceinline void* operator new[](unsigned int n, int) { return (void*)n; } };
extern "C" unsigned char g_01442bc4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00976d20
bool WinGrid_s0097_5ea0::DisposeOfAllCellData()
{
    int t1020;
    int t1005 = (int)this;
    int t1006 = *(int*)((char*)t1005 + 828);
    int t1007 = 0;
    int t1 = t1006;
    t1006 = (int)new (0) il2c_ns12_s00976d20[(unsigned int)t1];
    t1 = (int)operator new[]((unsigned int)t1006, (char const *)g_01442bc4, (int)t1007, (unsigned int)t1007, (char const *)t1007, (int)t1007);
    t1006 = t1;
    if (t1006 != t1007) {
        t1 = t1005 + 800;
        t1020 = (int)((SparseMatrix*)t1)->GetCellsInRange((int)t1007, 2147483647, (int)t1007, 2147483647, (int *)t1006);
        if (t1020 > t1007) {
            t1 = t1006 + 4;
            t1007 = t1020;
            do {
                t1020 = *(int*)((char*)t1 + 4);
                ((EA::UTFWinControls::WinGrid_s0097_4c60*)t1005)->DisposeOfCellData((int)((unsigned int)*(int*)((char*)t1 - 4)), (int)((unsigned int)*(int*)t1), (EA::UTFWinControls::CellData_s0097_4c60 *)t1020, true);
                t1 = t1 + 12;
                t1007 = t1007 - 1;
            } while (t1007 != 0);
        }
        operator delete[]((void *)t1006);
    }
    t1006 = *(int*)((char*)t1005 + 812);
    t1 = t1005 + 800;
    t1005 = t1;
    ((CellsMatrix*)t1005)->DoNukeSubtree((EA::UTFWinControls::RBN *)t1006);
    t1020 = t1 + 4;
    *(int*)((char*)t1 + 8) = t1020;
    *(int*)((char*)t1 + 12) = t1007;
    *(int*)((char*)t1 + 20) = t1007;
    *(int*)((char*)t1 + 28) = t1007;
    *(unsigned char*)((char*)t1 + 16) = 0;
    *(int*)t1020 = t1020;
    return true;
}

// @ 0x00976dd0
// SparseMatrix<CellFormatExtra>::InsertCell: puts the value in the cell and gives back the one it replaces.
bool FmtTree::InsertCellFmt(int nCol, int nRow, const FmtExtra* pValue, FmtExtra* pPrevious)
{
    typedef Sparse::Matrix<FmtExtra>    Matrix;
    typedef Sparse::MatrixRow<FmtExtra> Row;
    Matrix* const self = (Matrix*)this;

    if (nRow < self->mnMinRow || nCol < self->mnMinCol || nRow > self->mnMaxRow || nCol > self->mnMaxCol)
        return false;

    Matrix::iterator itRow = self->find(nRow);
    if (itRow != self->end()) {
        Row::CellMap::iterator itCell = itRow.mpNode->mValue.second.mCells.find(nCol);
        if (itCell != itRow.mpNode->mValue.second.mCells.end()) {
            if (pPrevious)
                *pPrevious = itCell.mpNode->mValue.second.mValue;
            itCell.mpNode->mValue.second.mValue = *pValue;
        } else {
            itRow.mpNode->mValue.second.mCells.insert(Row::CellPair(nCol, Sparse::MatrixCell<FmtExtra>(nCol, *pValue)));
            ++self->mnCellCount;
        }
    } else {
        Matrix::RowType newRow;
        {
            Row row;
            newRow.Construct(nRow, row.Construct(nRow));
        }
        Matrix::insert_result result = self->insert(newRow);
        result.first.mpNode->mValue.second.mCells.insert(Row::CellPair(nCol, Sparse::MatrixCell<FmtExtra>(nCol, *pValue)));
        ++self->mnCellCount;
    }
    return true;
}

// @ 0x00976f90
// SparseMatrix<CellData*>::InsertCell: the same for the matrix of the cells' data.
bool CellsMatrix_s0097_6f90::InsertCell(int nCol, int nRow, void* value, void** pPrevious)
{
    typedef Sparse::Matrix<void*>    Matrix;
    typedef Sparse::MatrixRow<void*> Row;
    Matrix* const      self   = (Matrix*)this;
    void* const* const pValue = (void* const*)value;

    if (nRow < self->mnMinRow || nCol < self->mnMinCol || nRow > self->mnMaxRow || nCol > self->mnMaxCol)
        return false;

    Matrix::iterator itRow = self->find(nRow);
    if (itRow != self->end()) {
        Row::CellMap::iterator itCell = itRow.mpNode->mValue.second.mCells.find(nCol);
        if (itCell != itRow.mpNode->mValue.second.mCells.end()) {
            if (pPrevious)
                *pPrevious = itCell.mpNode->mValue.second.mValue;
            itCell.mpNode->mValue.second.mValue = *pValue;
        } else {
            itRow.mpNode->mValue.second.mCells.insert(Row::CellPair(nCol, Sparse::MatrixCell<void*>(nCol, *pValue)));
            ++self->mnCellCount;
        }
    } else {
        Matrix::RowType newRow;
        {
            Row row;
            newRow.Construct(nRow, row.Construct(nRow));
        }
        Matrix::insert_result result = self->insert(newRow);
        result.first.mpNode->mValue.second.mCells.insert(Row::CellPair(nCol, Sparse::MatrixCell<void*>(nCol, *pValue)));
        ++self->mnCellCount;
    }
    return true;
}

struct WindowLayout { WindowLayout(); };   // 0x00962a10
extern "C" int __fastcall FUN_00898bd0(char* self, int edx_unused, int a4);   // 0x00898bd0, LineLayout::LineLayout
struct __declspec(novtable) WindowBase_00977600 {
    virtual void Slot0();
};
struct __declspec(novtable) WindowProc_00977600 {
#define PROC_SLOTS(n) virtual void Slot##n##0(); virtual void Slot##n##1(); virtual void Slot##n##2(); virtual void Slot##n##3(); virtual void Slot##n##4(); virtual void Slot##n##5(); virtual void Slot##n##6(); virtual void Slot##n##7(); virtual void Slot##n##8(); virtual void Slot##n##9();
    PROC_SLOTS(0) PROC_SLOTS(1) PROC_SLOTS(2)
#undef PROC_SLOTS
    virtual void Slot30();
    virtual void SetFlag(int flag, bool value);   // +0x7c
};
struct __declspec(novtable) Window_00977600 : WindowBase_00977600, WindowProc_00977600 {
    char mData[0x204];
    __forceinline Window_00977600() { ((WindowLayout*)this)->WindowLayout::WindowLayout(); }
    ~Window_00977600();   // 0x00962740
};
struct GridInterface_00977600 {
    virtual void Slot0();
    ~GridInterface_00977600() {}
};
struct Counted_00977600 {
    virtual void AddRef();
    virtual void Release();
};
struct Ref_00977600 {
    Counted_00977600* mpObject;
    Ref_00977600() : mpObject(0) {}
    ~Ref_00977600()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct Node_00977600 {
    Node_00977600* mpNext;
    Node_00977600* mpPrev;
};
struct List_00977600 {
    Node_00977600 mNode;
    int mAllocator;
    List_00977600() { mNode.mpNext = &mNode; mNode.mpPrev = &mNode; }
    ~List_00977600()
    {
        Node_00977600* node = mNode.mpNext;
        while (node != &mNode) {
            Node_00977600* const old = node;
            node = node->mpNext;
            operator delete[](old);
        }
    }
};
struct Typesetter_00977600 {
    char mData[0x530];
    __forceinline Typesetter_00977600(void* pAllocator) { ((ns0089d3b0::Typesetter_lift*)this)->ns0089d3b0::Typesetter_lift::Typesetter_lift(pAllocator); }
    ~Typesetter_00977600();   // 0x0089c540
};
struct LineLayout_00977600 {
    char mData[0xb0];
    __forceinline LineLayout_00977600(void* pAllocator) { ((void (__thiscall*)(void*, void*))&FUN_00898bd0)(this, pAllocator); }
    ~LineLayout_00977600();   // 0x008323d0
};
namespace eastl { extern void* gpEmptyBucketArray[]; }   // 0x0154df28
struct ShadowDesc { void SetMode2(int); };   // 0x00830150
struct RehashPolicy_00977600 {   // eastl::prime_rehash_policy
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    unsigned int mnNextResize;
    RehashPolicy_00977600() : mfMaxLoadFactor(1.0f), mfGrowthFactor(2.0f), mnNextResize(0) {}
};
struct TextTable_00977600 {
    int mFunctors;
    void** mpBucketArray;
    unsigned int mnBucketCount;
    unsigned int mnElementCount;
    RehashPolicy_00977600 mRehashPolicy;
    int mAllocator;
    TextTable_00977600() { Reset(); }
    void Reset() { mnBucketCount = 1; mpBucketArray = (void**)eastl::gpEmptyBucketArray; mnElementCount = 0; mRehashPolicy.mnNextResize = 0; }
    void FreeNodes(void** buckets, unsigned int count);    // 0x0068d420
    ~TextTable_00977600()
    {
        FreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1)
            operator delete[](mpBucketArray);
    }
};
struct CellTable_00977600 {
    int mFunctors;
    void** mpBucketArray;
    unsigned int mnBucketCount;
    unsigned int mnElementCount;
    RehashPolicy_00977600 mRehashPolicy;
    int mAllocator;
    CellTable_00977600() { Reset(); }
    void Reset() { mnBucketCount = 1; mpBucketArray = (void**)eastl::gpEmptyBucketArray; mnElementCount = 0; mRehashPolicy.mnNextResize = 0; }
    void FreeNodes(void** buckets, unsigned int count);    // 0x00693230
    ~CellTable_00977600()
    {
        FreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1)
            operator delete[](mpBucketArray);
    }
};
struct TreeNode_00977600 {   // eastl::rbtree_node_base
    TreeNode_00977600* mpNodeRight;
    TreeNode_00977600* mpNodeLeft;
    TreeNode_00977600* mpNodeParent;
    char mColor;
};
struct Tree_00977600 {   // eastl::rbtree
    int mCompare;
    TreeNode_00977600 mAnchor;
    int mnSize;
    int mAllocator;
    Tree_00977600() : mAnchor(), mnSize(0) { Reset(); }
    void Reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct RowTree_00977600 : Tree_00977600 {
    int mnCellCount;
    int mnMinRow, mnMaxRow, mnMinColumn, mnMaxColumn;
    RowTree_00977600()
        : mnCellCount(0), mnMinRow(-0x7fffffff), mnMaxRow(0x7fffffff), mnMinColumn(-0x7fffffff), mnMaxColumn(0x7fffffff) {}
    __forceinline void NukeSubtree(void* node) { ((::CellsMatrix*)this)->DoNukeSubtree((EA::UTFWinControls::RBN*)node); }   // 0x00976450
    ~RowTree_00977600() { NukeSubtree(mAnchor.mpNodeParent); }
};
struct CellTree_00977600 : Tree_00977600 {
    void NukeSubtree(void* node);   // 0x009a9600
    ~CellTree_00977600() { NukeSubtree(mAnchor.mpNodeParent); }
};
struct CellFormat_00977600 {
    unsigned int mTextStyle;
    unsigned int mColors[8];
    signed char mWrapping;   // -1: not set
    unsigned char mAlignH, mAlignV;
    unsigned int mBorder;
    unsigned int mBorderColor;
    CellFormat_00977600() : mTextStyle(0), mWrapping(-1), mAlignH(0), mAlignV(0), mBorder(0), mBorderColor(0)
    {
        mColors[0] = 0; mColors[1] = 0; mColors[2] = 0; mColors[3] = 0;
        mColors[6] = 0; mColors[7] = 0; mColors[4] = 0; mColors[5] = 0;
    }
};
struct HitTest_00977600 {
    int mType;
    int mColumn;
    int mRow;
    HitTest_00977600() : mType(0), mColumn(-1), mRow(-1) {}
};
struct Gutter_00977600 {
    float mLeft, mTop, mRight, mBottom;
    Gutter_00977600(float l, float t, float r, float b) : mLeft(l), mTop(t), mRight(r), mBottom(b) {}
};
struct Shadow_00977600 {   // EA::UTFWin::cDropShadowDescriptor
    unsigned int mSize, mStrength, mQuality;
    float mOffsetX, mOffsetY, mSizeX, mSizeY, mSmoothness, mSaturation;
    unsigned int mColor;
    Shadow_00977600() : mSize(0), mStrength(2), mQuality(3)
    {
        mSizeX = 0.0f;
        mSizeY = 0.0f;
        mOffsetX = 0.0f;
        mOffsetY = 0.0f;
        mColor = 0;
        ((::ShadowDesc*)this)->SetMode2(2);
    }
};
struct Grid_00977600 : Window_00977600, GridInterface_00977600 {
    unsigned int mGridFlags;   // +0x210
    bool mbRecalculateAllNeeded;   // +0x214
    int mnRecalculationPauseCount;   // +0x218
    Gutter_00977600 mGutter;   // +0x21c
    Gutter_00977600 mCellGutter;   // +0x22c
    float mColumnHeadingHeight;   // +0x23c
    float mRowHeadingWidth;   // +0x240
    float mVisibleGridAreaWidth;   // +0x244
    float mVisibleGridAreaHeight;   // +0x248
    float mVisibleCellAreaWidth;   // +0x24c
    float mVisibleCellAreaHeight;   // +0x250
    int mnFirstVisibleColumn;   // +0x254
    int mnFirstVisibleRow;   // +0x258
    float mVisibleColumnCount;   // +0x25c
    float mVisibleRowCount;   // +0x260
    int mnColumnCount;   // +0x264
    int mnRowCount;   // +0x268
    float mDefaultColumnWidth;   // +0x26c
    float mDefaultRowHeight;   // +0x270
    unsigned int mOutlineColor;   // +0x274
    unsigned int mColumnGridColor;   // +0x278
    unsigned int mRowGridColor;   // +0x27c
    float mColumnGridThickness;   // +0x280
    float mRowGridThickness;   // +0x284
    int mnMostRecentlyAddedColumn;   // +0x288
    int mnMostRecentlyAddedRow;   // +0x28c
    EA::Stopwatch mTimerDoubleClick;   // +0x290
    int mExtraDataType;   // +0x2a8
    int mnSelectionRule;   // +0x2ac
    int mnMaxSelectionCount;   // +0x2b0
    List_00977600 mSelection;   // +0x2b4
    RowTree_00977600 mColumnFormats;   // +0x2c0
    RowTree_00977600 mRowFormats;   // +0x2f0
    RowTree_00977600 mCells;   // +0x320
    CellFormat_00977600 mDefaultFormat;   // +0x350
    CellTree_00977600 mCellWindows;   // +0x380
    HitTest_00977600 mLastHitTest;   // +0x39c
    HitTest_00977600 mLastMouseOverCell;   // +0x3a8
    CellTable_00977600 mRowExtraData;   // +0x3b4
    CellTable_00977600 mColumnExtraData;   // +0x3d4
    void* mpExtraData;   // +0x3f4
    Ref_00977600 mpScrollBarVertical;   // +0x3f8
    Ref_00977600 mpScrollBarHorizontal;   // +0x3fc
    Ref_00977600 mpScrollBarDrawableVertical;   // +0x400
    Ref_00977600 mpScrollBarDrawableHorizontal;   // +0x404
    unsigned int mSoundIDs[3];   // +0x408
    TextTable_00977600 mColumnHeadings;   // +0x414
    TextTable_00977600 mRowHeadings;   // +0x434
    CellFormat_00977600 mDefaultHeadingFormat;   // +0x454
    Typesetter_00977600 mTypesetter;   // +0x484
    LineLayout_00977600 mLayout;   // +0x9b4
    Shadow_00977600 mDropShadow;   // +0xa64
    virtual void Slot0();
    Grid_00977600();
    ~Grid_00977600();
};

// EA::UTFWinControls::WinGrid::WinGrid
// @ 0x009770e0
Grid_00977600::Grid_00977600()
    : mGridFlags(0x19be6), mbRecalculateAllNeeded(true), mnRecalculationPauseCount(0),
      mGutter(5.0f, 5.0f, 5.0f, 5.0f), mCellGutter(1.0f, 1.0f, 1.0f, 1.0f),
      mColumnHeadingHeight(20.0f), mRowHeadingWidth(80.0f),
      mVisibleGridAreaWidth(1.0f), mVisibleGridAreaHeight(1.0f), mVisibleCellAreaWidth(1.0f), mVisibleCellAreaHeight(1.0f),
      mnFirstVisibleColumn(0), mnFirstVisibleRow(0), mVisibleColumnCount(1.0f), mVisibleRowCount(1.0f),
      mnColumnCount(-1), mnRowCount(-1), mDefaultColumnWidth(100.0f), mDefaultRowHeight(20.0f),
      mOutlineColor(0), mColumnGridColor(0), mRowGridColor(0), mColumnGridThickness(1.0f), mRowGridThickness(1.0f),
      mnMostRecentlyAddedColumn(-1), mnMostRecentlyAddedRow(-1),
      mTimerDoubleClick(4, false), mExtraDataType(0), mnSelectionRule(1), mnMaxSelectionCount(0x7fffffff),
      mpExtraData(0), mTypesetter(0), mLayout(0)
{
    ((EA::UTFWinControls::WinGrid*)this)->SetDefaultFormatting();
    mDefaultFormat.mTextStyle = 1;
    mDefaultHeadingFormat.mTextStyle = 1;
    mbRecalculateAllNeeded = true;
    WindowProc_00977600* __restrict window = this;
    window->SetFlag(8, true);
}

// @ 0x00977600
Grid_00977600::~Grid_00977600()
{
}

// @ 0x009777c0
bool WinGrid_s0097_6f90::Shutdown()
{
    ((WinGrid_s0097_5ea0*)this)->DisposeOfAllCellData();

    if (mSound[0]) {
        ISoundHandle* pSound = mSound[0];
        mSound[0] = 0;
        pSound->Release();
    }
    if (mSound[1]) {
        ISoundHandle* pSound = mSound[1];
        mSound[1] = 0;
        pSound->Release();
    }
    if (mSound[2]) {
        ISoundHandle* pSound = mSound[2];
        mSound[2] = 0;
        pSound->Release();
    }
    if (mSound[3]) {
        ISoundHandle* pSound = mSound[3];
        mSound[3] = 0;
        pSound->Release();
    }

    return WindowShutdown();
}

// Declarations the functions below use (from s00976f90.cpp).
namespace port_00977d10 {
struct RBNode { RBNode* right; RBNode* left; RBNode* parent; int color; };
}

namespace port_00977d10 {
struct RBTree { int alloc; RBNode anchor; int size; };
}

namespace port_00977d10 {
struct KeyNode { RBNode b; int f10; };
}

namespace port_00977d10 {
// ---- cell data ----
struct CellFormat {
    unsigned int nTextStyle;
    unsigned int nColor[8];
    unsigned char  nWrapping, nHAlignment, nVAlignment, pad;
    unsigned int nBorder;
    unsigned int nBorderColor;
    CellFormat()
        : nTextStyle(0), nWrapping(0xff), nHAlignment(0), nVAlignment(0), nBorder(0), nBorderColor(0)
    {
        nColor[0] = 0; nColor[1] = 0; nColor[2] = 0; nColor[3] = 0;
        nColor[6] = 0; nColor[7] = 0; nColor[4] = 0; nColor[5] = 0;
    }
};
}

namespace port_00977d10 {
struct CellFormatExtra : CellFormat {
    float nSizeDefault;
    float nSizeCachedActual;
    CellFormatExtra() : nSizeDefault(-1.0f), nSizeCachedActual(-1.0f) {}
};
}

namespace port_00977d10 {
struct SparseMatrixFmt {          // SparseMatrix<CellFormatExtra>
    int pad[12];
    __forceinline bool Set(int a, int b, const CellFormatExtra* v, int flag) { return ((::FmtTree*)this)->InsertCellFmt(a, b, (const FmtExtra*)v, *(FmtExtra**)&flag); }                 // 0x976dd0
};
}

namespace port_00977d10 {
struct SparseMatrixCells {        // SparseMatrix<CellData*>
    int pad[12];
};
}

namespace port_00977d10 {
static inline KeyNode* LowerBoundKey(RBTree* t, int key)
{
    KeyNode* pRangeEnd = (KeyNode*)&t->anchor;
    KeyNode* pCurrent = (KeyNode*)t->anchor.parent;
    while (pCurrent) {
        if (!(pCurrent->f10 < key)) { pRangeEnd = pCurrent; pCurrent = (KeyNode*)pCurrent->b.left; }
        else                        pCurrent = (KeyNode*)pCurrent->b.right;
    }
    return pRangeEnd;
}
}

namespace port_00977d10 {
static inline KeyNode* FindKey(RBTree* t, int key)
{
    KeyNode* it = LowerBoundKey(t, key);
    return (it == (KeyNode*)&t->anchor || key < it->f10) ? (KeyNode*)&t->anchor : it;
}
}

namespace port_00977d10 {
struct FmtOuter { RBNode b; int f10; int pad14; RBTree inner; };
}

namespace port_00977d10 {
struct FmtInner { RBNode b; int f10; int pad14; CellFormatExtra v; };
}

namespace port_00977d10 {
struct WinGridView {
    void* vptr;                                  // +0
    unsigned int pad04[(0xb4 - 4) / 4];
    SparseMatrixFmt   mColFormats;               // +0xb4
    SparseMatrixFmt   mRowFormats;               // +0xe4
    SparseMatrixCells mCells;                    // +0x114
    CellFormat        mDefaultFormat;            // +0x144

    bool SetColumnWidth(int start, int count, float width);                        // 0x977d10
};
}

namespace port_00977ab0 {
struct RBNode { RBNode* right; RBNode* left; RBNode* parent; int color; };
}

namespace port_00977ab0 {
struct RBTree {
    int alloc; RBNode anchor; int size;
    struct KeyIterator Find(const int& key);   // eastl::rbtree::find (0xe39fb0)
};
}

namespace port_00977ab0 {
struct KeyNode { RBNode b; int f10; };
}

namespace port_00977ab0 {
// eastl::rbtree_iterator
struct KeyIterator {
    KeyNode* mpNode;
    explicit KeyIterator(KeyNode* node) : mpNode(node) {}
};
}

namespace port_00977ab0 {
// ---- cell data ----
struct CellFormat {
    unsigned int nTextStyle;
    unsigned int nColor[8];
    unsigned char  nWrapping, nHAlignment, nVAlignment, pad;
    unsigned int nBorder;
    unsigned int nBorderColor;
    CellFormat()
        : nTextStyle(0), nWrapping(0xff), nHAlignment(0), nVAlignment(0), nBorder(0), nBorderColor(0)
    {
        nColor[0] = 0; nColor[1] = 0; nColor[2] = 0; nColor[3] = 0;
        nColor[6] = 0; nColor[7] = 0; nColor[4] = 0; nColor[5] = 0;
    }
};
}

namespace port_00977ab0 {
struct CellFormatExtra : CellFormat {
    float nSizeDefault;
    float nSizeCachedActual;
    CellFormatExtra() : nSizeDefault(-1.0f), nSizeCachedActual(-1.0f) {}
};
}

namespace port_00977ab0 {
struct SparseMatrixFmt {          // SparseMatrix<CellFormatExtra>
    int pad[12];
    __forceinline bool Set(int a, int b, const CellFormatExtra* v, int flag) { return ((::FmtTree*)this)->InsertCellFmt(a, b, (const FmtExtra*)v, *(FmtExtra**)&flag); }                 // 0x976dd0
};
}

namespace port_00977ab0 {
struct SparseMatrixCells {        // SparseMatrix<CellData*>
    int pad[12];
};
}

namespace port_00977ab0 {
static inline KeyNode* LowerBoundKey(RBTree* t, int key)
{
    KeyNode* pRangeEnd = (KeyNode*)&t->anchor;
    KeyNode* pCurrent = (KeyNode*)t->anchor.parent;
    while (pCurrent) {
        if (!(pCurrent->f10 < key)) { pRangeEnd = pCurrent; pCurrent = (KeyNode*)pCurrent->b.left; }
        else                        pCurrent = (KeyNode*)pCurrent->b.right;
    }
    return pRangeEnd;
}
}

namespace port_00977ab0 {
static inline KeyNode* FindKey(RBTree* t, int key)
{
    KeyNode* it = LowerBoundKey(t, key);
    return (it == (KeyNode*)&t->anchor || key < it->f10) ? (KeyNode*)&t->anchor : it;
}
}

namespace port_00977ab0 {
static inline KeyIterator End(RBTree* t) { return KeyIterator((KeyNode*)&t->anchor); }

// eastl::rbtree::find, inlined
static __forceinline KeyIterator FindInline(RBTree* t, const int& key)
{
    KeyNode* pCurrent = (KeyNode*)t->anchor.parent;
    KeyNode* pRangeEnd = (KeyNode*)&t->anchor;
    while (pCurrent) {
        if (!(pCurrent->f10 < key)) { pRangeEnd = pCurrent; pCurrent = (KeyNode*)pCurrent->b.left; }
        else                        pCurrent = (KeyNode*)pCurrent->b.right;
    }
    if (pRangeEnd != (KeyNode*)&t->anchor && !(key < pRangeEnd->f10))
        return KeyIterator(pRangeEnd);
    return KeyIterator((KeyNode*)&t->anchor);
}
}

namespace port_00977ab0 {
struct FmtOuter { RBNode b; int f10; int pad14; RBTree inner; };
}

namespace port_00977ab0 {
struct FmtInner { RBNode b; int f10; int pad14; CellFormatExtra v; };
}

namespace port_00977ab0 {
// Row lookup of SparseMatrix<CellFormatExtra>; false when the row has no cells.
static __forceinline bool FindRow(RBTree* rows, int row, FmtOuter** ppRow)
{
    KeyIterator it = FindInline(rows, row);
    if (it.mpNode != End(rows).mpNode) {
        *ppRow = (FmtOuter*)it.mpNode;
        return true;
    }
    return false;
}
}

namespace port_00977ab0 {
struct WinGridView {
    void* vptr;                                  // +0
    unsigned int pad04[(0xb4 - 4) / 4];
    SparseMatrixFmt   mColFormats;               // +0xb4
    SparseMatrixFmt   mRowFormats;               // +0xe4
    SparseMatrixCells mCells;                    // +0x114
    CellFormat        mDefaultFormat;            // +0x144

    bool SetDefaultAlignmentByColumns(int start, int count, unsigned char horizontal, unsigned char vertical);
};
}

namespace port_00977be0 {
struct RBNode { RBNode* right; RBNode* left; RBNode* parent; int color; };
}

namespace port_00977be0 {
struct RBTree { int alloc; RBNode anchor; int size; };
}

namespace port_00977be0 {
struct KeyNode { RBNode b; int f10; };
}

namespace port_00977be0 {
// ---- cell data ----
struct CellFormat {
    unsigned int nTextStyle;
    unsigned int nColor[8];
    unsigned char  nWrapping, nHAlignment, nVAlignment, pad;
    unsigned int nBorder;
    unsigned int nBorderColor;
    CellFormat()
        : nTextStyle(0), nWrapping(0xff), nHAlignment(0), nVAlignment(0), nBorder(0), nBorderColor(0)
    {
        nColor[0] = 0; nColor[1] = 0; nColor[2] = 0; nColor[3] = 0;
        nColor[6] = 0; nColor[7] = 0; nColor[4] = 0; nColor[5] = 0;
    }
};
}

namespace port_00977be0 {
struct CellFormatExtra : CellFormat {
    float nSizeDefault;
    float nSizeCachedActual;
    CellFormatExtra() : nSizeDefault(-1.0f), nSizeCachedActual(-1.0f) {}
};
}

namespace port_00977be0 {
struct SparseMatrixFmt {          // SparseMatrix<CellFormatExtra>
    int pad[12];
    __forceinline bool Set(int a, int b, const CellFormatExtra* v, int flag) { return ((::FmtTree*)this)->InsertCellFmt(a, b, (const FmtExtra*)v, *(FmtExtra**)&flag); }                 // 0x976dd0
};
}

namespace port_00977be0 {
struct SparseMatrixCells {        // SparseMatrix<CellData*>
    int pad[12];
};
}

namespace port_00977be0 {
static inline KeyNode* LowerBoundKey(RBTree* t, int key)
{
    KeyNode* pRangeEnd = (KeyNode*)&t->anchor;
    KeyNode* pCurrent = (KeyNode*)t->anchor.parent;
    while (pCurrent) {
        if (!(pCurrent->f10 < key)) { pRangeEnd = pCurrent; pCurrent = (KeyNode*)pCurrent->b.left; }
        else                        pCurrent = (KeyNode*)pCurrent->b.right;
    }
    return pRangeEnd;
}
}

namespace port_00977be0 {
static inline KeyNode* FindKey(RBTree* t, int key)
{
    KeyNode* it = LowerBoundKey(t, key);
    return (it == (KeyNode*)&t->anchor || key < it->f10) ? (KeyNode*)&t->anchor : it;
}
}

namespace port_00977be0 {
struct FmtOuter { RBNode b; int f10; int pad14; RBTree inner; };
}

namespace port_00977be0 {
struct FmtInner { RBNode b; int f10; int pad14; CellFormatExtra v; };
}

namespace port_00977be0 {
struct WinGridView {
    void* vptr;                                  // +0
    unsigned int pad04[(0xb4 - 4) / 4];
    SparseMatrixFmt   mColFormats;               // +0xb4
    SparseMatrixFmt   mRowFormats;               // +0xe4
    SparseMatrixCells mCells;                    // +0x114
    CellFormat        mDefaultFormat;            // +0x144

    bool SetDefaultAlignmentByRows(int start, int count, unsigned char horizontal, unsigned char vertical);
};
}

namespace port_00977ab0 {
// @ 0x00977ab0
bool WinGridView::SetDefaultAlignmentByColumns(int start, int count, unsigned char horizontal, unsigned char vertical)
{
    bool ok = true;
    for (int i = start; i < start + count; i++) {
        RBTree* t = (RBTree*)&mColFormats;
        FmtOuter* outer = (FmtOuter*)FindKey(t, 0);
        if (outer != (FmtOuter*)&t->anchor) {
            FmtInner* in = (FmtInner*)FindKey(&outer->inner, i);
            if (in != (FmtInner*)&outer->inner.anchor) {
                in->v.nHAlignment = horizontal;
                in->v.nVAlignment = vertical;
                continue;
            }
        }
        CellFormatExtra tmp;
        tmp.nHAlignment = horizontal;
        tmp.nVAlignment = vertical;
        if (!mColFormats.Set(i, 0, &tmp, 0))
            ok = false;
    }
    return ok;
}
}

// @ 0x00977830
bool EA::UTFWinControls::WinGrid::SetDefaultTextColorByColumns(unsigned int color, unsigned int index, int start, int count)
{
    using port_00977ab0::RBTree; using port_00977ab0::KeyIterator;
    using port_00977ab0::FmtOuter; using port_00977ab0::FmtInner;
    using port_00977ab0::SparseMatrixFmt; using port_00977ab0::CellFormatExtra;
    if (index < 8) {
        bool ok = true;
        int i = start;
        int last = i + count;
        if (i < last) {
            // Steering: the byte offset of nColor[index], made in two steps so that cl keeps it in a variable
            // of its own (retail's lea eax,[edx*4]) and does not fold the scale into both stores.
            unsigned int next = index * 4 + 4;
            for (; i < last; i++) {
                bool found = false;
                FmtInner* cell;
                FmtOuter* outer;
                if (port_00977ab0::FindRow((RBTree*)mMatrixDefaultColumnFormatting, 0, &outer)) {
                    int key = i;
                    KeyIterator it = outer->inner.Find(key);
                    if (it.mpNode != port_00977ab0::End(&outer->inner).mpNode) {
                        cell = (FmtInner*)it.mpNode;
                        found = true;
                    }
                }
                // After the lookup: this order is what makes cl address the cell as [offset + cell].
                unsigned int offset = next - 4;
                if (found) {
                    *(unsigned int*)((char*)cell->v.nColor + offset) = color;
                    continue;
                }
                CellFormatExtra format;
                *(unsigned int*)((char*)format.nColor + offset) = color;
                if (!((SparseMatrixFmt*)mMatrixDefaultColumnFormatting)->Set(i, 0, &format, 0))
                    ok = false;
            }
        }
        return ok;
    }
    return false;
}

// @ 0x00977970
bool EA::UTFWinControls::WinGrid::SetDefaultTextColorByRows(unsigned int color, unsigned int index, int start, int count)
{
    using port_00977ab0::RBTree; using port_00977ab0::KeyIterator;
    using port_00977ab0::FmtOuter; using port_00977ab0::FmtInner;
    using port_00977ab0::SparseMatrixFmt; using port_00977ab0::CellFormatExtra;
    if (index < 8) {
        bool ok = true;
        int i = start;
        int last = i + count;
        if (i < last) {
            // Steering: the byte offset of nColor[index], made in two steps so that cl keeps it in a variable
            // of its own (retail's lea eax,[edx*4]) and does not fold the scale into both stores.
            unsigned int next = index * 4 + 4;
            for (; i < last; i++) {
                bool found = false;
                FmtInner* cell;
                FmtOuter* outer;
                if (port_00977ab0::FindRow((RBTree*)mMatrixDefaultRowFormatting, i, &outer)) {
                    int key = 0;
                    KeyIterator it = outer->inner.Find(key);
                    if (it.mpNode != port_00977ab0::End(&outer->inner).mpNode) {
                        cell = (FmtInner*)it.mpNode;
                        found = true;
                    }
                }
                // After the lookup: this order is what makes cl address the cell as [offset + cell].
                unsigned int offset = next - 4;
                if (found) {
                    *(unsigned int*)((char*)cell->v.nColor + offset) = color;
                    continue;
                }
                CellFormatExtra format;
                *(unsigned int*)((char*)format.nColor + offset) = color;
                if (!((SparseMatrixFmt*)mMatrixDefaultRowFormatting)->Set(0, i, &format, 0))
                    ok = false;
            }
        }
        return ok;
    }
    return false;
}

namespace port_00977be0 {
// @ 0x00977be0
bool WinGridView::SetDefaultAlignmentByRows(int start, int count, unsigned char horizontal, unsigned char vertical)
{
    bool ok = true;
    for (int i = start; i < start + count; i++) {
        RBTree* t = (RBTree*)&mRowFormats;
        FmtOuter* outer = (FmtOuter*)FindKey(t, i);
        if (outer != (FmtOuter*)&t->anchor) {
            FmtInner* in = (FmtInner*)FindKey(&outer->inner, 0);
            if (in != (FmtInner*)&outer->inner.anchor) {
                in->v.nHAlignment = horizontal;
                in->v.nVAlignment = vertical;
                continue;
            }
        }
        CellFormatExtra tmp;
        tmp.nHAlignment = horizontal;
        tmp.nVAlignment = vertical;
        if (!mRowFormats.Set(0, i, &tmp, 0))
            ok = false;
    }
    return ok;
}
}

namespace port_00977d10 {
// @ 0x00977d10
bool WinGridView::SetColumnWidth(int start, int count, float width)
{
    bool ok = true;
    if (width < 0.0f) width = 0.0f;
    for (int column = start; column < start + count; column++) {
        RBTree* t = (RBTree*)&mColFormats;
        FmtOuter* outer = (FmtOuter*)FindKey(t, 0);
        if (outer != (FmtOuter*)&t->anchor) {
            FmtInner* in = (FmtInner*)FindKey(&outer->inner, column);
            if (in != (FmtInner*)&outer->inner.anchor) {
                in->v.nSizeDefault = width;
                continue;
            }
        }
        CellFormatExtra tmp;
        tmp.nSizeDefault = width;
        if (!mColFormats.Set(column, 0, &tmp, 0)) ok = false;
    }
    return ok;
}
}

// @ 0x00977e50
bool WinGridView::SetRowHeight(int start, int count, float h)
{
    bool ok = true;
    if (h < 0.0f) h = 0.0f;
    for (int row = start; row < start + count; row++) {
        RBTree_s0097_7e50* t = (RBTree_s0097_7e50*)&mRowFormats;
        FmtOuter* outer = (FmtOuter*)FindKey(t, row);
        if (outer != (FmtOuter*)&t->anchor) {
            FmtInner* in = (FmtInner*)FindKey(&outer->inner, 0);
            if (in != (FmtInner*)&outer->inner.anchor) {
                in->v.nSizeDefault = h;
                continue;
            }
        }
        CellFormatExtra tmp;
        tmp.nSizeDefault = h;
        if (!mRowFormats.Set(0, row, &tmp, 0)) ok = false;
    }
    return ok;
}

// @ 0x00977f90
bool WinGridView::SetCellFormat(int col, int row, const CellFormat* fmt)
{
    bool bTextChanged = false;
    CellData** ppCellData = 0;

    if (col == -1 && row == -1) {
        mDefaultFormat = *fmt;
        return true;
    }
    if (col == -1) {
        CellFormatExtra* pFormat = 0;
        if (!mRowFormats.GetCellPtr(0, row, &pFormat)) {
            CellFormatExtra format;
            mRowFormats.Set(0, row, &format, 0);
            mRowFormats.GetCellPtr(0, row, &pFormat);
        }
        if (pFormat) {
            CellFormatExtra newFormat(*fmt);
            *pFormat = newFormat;
            return true;
        } else {
            return false;
        }
    } else if (row == -1) {
        CellFormatExtra* pFormat = 0;
        if (!mColFormats.GetCellPtr(col, 0, &pFormat)) {
            CellFormatExtra format;
            mColFormats.Set(col, 0, &format, 0);
            mColFormats.GetCellPtr(col, 0, &pFormat);
        }
        if (pFormat) {
            CellFormatExtra newFormat(*fmt);
            *pFormat = newFormat;
            return true;
        } else {
            return false;
        }
    } else if (VCALL2_s0097_7e50(bool, this, 0xd4, col, row)) {
        if (mCells.GetCellPtr(col, row, &ppCellData) && ppCellData) {
            if ((*ppCellData)->pCellFormat) {
                if ((*ppCellData)->pCellFormat->nTextStyle != 0)
                    bTextChanged = true;
            } else {
                (*ppCellData)->pCellFormat = NEW_G(CellFormat);
                bTextChanged = true;
            }
            *(*ppCellData)->pCellFormat = *fmt;
        } else {
            CellData* pCellData = NEW_G(CellData);
            pCellData->pCellFormat = NEW_G(CellFormat);
            *pCellData->pCellFormat = *fmt;
            mCells.Set(col, row, &pCellData, 0);
            bTextChanged = true;
        }
        if (fmt->nTextStyle != 0 || bTextChanged)
            ((WinGridReal*)((char*)this - 0x20c))->Recalculate(true);
        InvalidateView();
        return true;
    }
    return false;
}

// @ 0x00978250
bool WinGridView::SetCellTextStyle(int col, int row, unsigned style)
{
    if (VCALL2_s0097_7e50(bool, this, 0xd4, col, row)) {
        bool changed = false;
        CellData** pp = 0;
        {
            CellData** ppFound = 0;
            if (style != 0) changed = true;
            if (mCells.GetCellPtr(col, row, &ppFound)) pp = ppFound;
        }
        if (pp) {
            if ((*pp)->pCellFormat) {
                if ((*pp)->pCellFormat->nTextStyle != 0) changed = true;
            } else
                (*pp)->pCellFormat = NEW_G(CellFormat);
            (*pp)->pCellFormat->nTextStyle = style;
        } else {
            CellData* pCell = NEW_G(CellData);
            CellData* pValue = pCell;
            pCell->pCellFormat = NEW_G(CellFormat);
            pCell->pCellFormat->nTextStyle = style;
            mCells.Set(col, row, &pValue, 0);
        }
        if (changed) {
            mbDirty = true;
            VCALL2_s0097_7e50(void, (char*)this - 0x208, 0x7c, 8, 1);
        }
        return true;
    }
    return false;
}

// @ 0x009783f0
bool WinGridView::SetCellColors(int col, int row, int index, unsigned color)
{
    if (VCALL2_s0097_7e50(bool, this, 0xd4, col, row)) {
        CellData** pp = mCells.FindCell(col, row);
        if (pp) {
            if (!(*pp)->pCellFormat) (*pp)->pCellFormat = NEW_G(CellFormat);
            (*pp)->pCellFormat->nColor[index] = color;
        } else {
            CellData* pCell = NEW_G(CellData);
            CellData* pValue = pCell;
            pCell->pCellFormat = NEW_G(CellFormat);
            pCell->pCellFormat->nColor[index] = color;
            mCells.Set(col, row, &pValue, 0);
        }
        void* win = (char*)this - 0x208;
        VCALL0_s0097_7e50(void, win, 0x90);
        return true;
    }
    return false;
}

// @ 0x00978560
bool WinGridView::SetCellWrapping(int col, int row, char wrapping)
{
    if (VCALL2_s0097_7e50(bool, this, 0xd4, col, row)) {
        CellData** pp = mCells.FindCell(col, row);
        if (pp) {
            if (!(*pp)->pCellFormat) (*pp)->pCellFormat = NEW_G(CellFormat);
            (*pp)->pCellFormat->nWrapping = wrapping;
        } else {
            CellData* pCell = NEW_G(CellData);
            CellData* pValue = pCell;
            pCell->pCellFormat = NEW_G(CellFormat);
            pCell->pCellFormat->nWrapping = wrapping;
            mCells.Set(col, row, &pValue, 0);
        }
        void* win = (char*)this - 0x208;
        VCALL0_s0097_7e50(void, win, 0x90);
        return true;
    }
    return false;
}

// @ 0x009786c0
bool WinGridView::SetCellAlignment(int col, int row, char h, char v)
{
    if (VCALL2_s0097_7e50(bool, this, 0xd4, col, row)) {
        CellData** pp = mCells.FindCell(col, row);
        if (pp) {
            if (!(*pp)->pCellFormat) (*pp)->pCellFormat = NEW_G(CellFormat);
            (*pp)->pCellFormat->nHAlignment = h;
            (*pp)->pCellFormat->nVAlignment = v;
        } else {
            CellData* pCell = NEW_G(CellData);
            CellData* pValue = pCell;
            pCell->pCellFormat = NEW_G(CellFormat);
            pCell->pCellFormat->nHAlignment = h;
            pCell->pCellFormat->nVAlignment = v;
            mCells.Set(col, row, &pValue, 0);
        }
        void* win = (char*)this - 0x208;
        VCALL0_s0097_7e50(void, win, 0x90);
        return true;
    }
    return false;
}

// @ 0x00978830
bool WinGridView::SetCellBorder(int col, int row, unsigned border, unsigned color)
{
    if (VCALL2_s0097_7e50(bool, this, 0xd4, col, row)) {
        CellData** pp = mCells.FindCell(col, row);
        if (pp) {
            if (!(*pp)->pCellFormat) (*pp)->pCellFormat = NEW_G(CellFormat);
            (*pp)->pCellFormat->nBorder = border;
            (*pp)->pCellFormat->nBorderColor = color;
        } else {
            CellData* pCell = NEW_G(CellData);
            CellData* pValue = pCell;
            pCell->pCellFormat = NEW_G(CellFormat);
            pCell->pCellFormat->nBorder = border;
            pCell->pCellFormat->nBorderColor = color;
            mCells.Set(col, row, &pValue, 0);
        }
        void* win = (char*)this - 0x208;
        VCALL0_s0097_7e50(void, win, 0x90);
        return true;
    }
    return false;
}

// The matrix of the rows' formats as the size cache walks it: here every map lookup is inlined.
namespace RowFormats {
using SparseInline::Iterator;
using SparseInline::Map;
struct Cell { int mnCol; CellFormatExtra mValue; };
struct CellPair { int first; Cell second; };
typedef Map<CellPair> CellMap;
struct Row { int mnRow; CellMap mCells; };
struct RowPair { int first; Row second; };
typedef Map<RowPair> RowMap;

struct Matrix;
struct ColIterator {                                 // SparseMatrixColIterator<CellFormatExtra>
    Matrix*          mpMatrix;
    RowMap::iterator mItRow;
    Cell*            mpCell;
    ColIterator() {}
    ColIterator(Matrix* pMatrix, const RowMap::iterator& itRow, Cell* pCell) : mpMatrix(pMatrix), mItRow(itRow), mpCell(pCell) {}
    __forceinline ColIterator& operator++() { ++*(::ColIterA*)this; return *this; }    // 0x00973640
    bool operator==(const ColIterator& other) const
    {
        if (mpCell == 0 && other.mpCell == 0)
            return true;
        return mItRow == other.mItRow && mpCell == other.mpCell;
    }
    bool operator!=(const ColIterator& other) const { return !(*this == other); }
    Cell* operator->() const { return mpCell; }
};
struct RowIterator {                                 // SparseMatrixRowIterator<CellFormatExtra>
    Matrix*           mpMatrix;
    Row*              mpRow;
    CellMap::iterator mItCell;
    RowIterator() {}
    __forceinline RowIterator& operator++() { mItCell.mpNode = (CellMap::node_type*)RBTreeIncrement((RBNode*)mItCell.mpNode); return *this; }
    bool operator==(const RowIterator& other) const
    {
        if (mpRow == 0 && other.mpRow == 0)
            return true;
        return mpRow == other.mpRow && mItCell == other.mItCell;
    }
    bool operator!=(const RowIterator& other) const { return !(*this == other); }
    Cell* operator->() const { return &mItCell->second; }
};
struct Matrix {
    RowMap mRows;
    int    mnCellCount;                              // +0x1c
    int    mnMinRow, mnMaxRow, mnMinCol, mnMaxCol;   // +0x20

    __forceinline void BeginCol(ColIterator* pBegin, int nCol) { ((::SparseMatrix*)this)->FindByValue((Iter*)pBegin, nCol); }   // 0x00973c30
    ColIterator EndCol(int) { return ColIterator(this, mRows.end(), 0); }
    __forceinline void BeginRow(RowIterator* pBegin, int nRow) { ((::SparseMatrix*)this)->RowBegin((Iter*)pBegin, nRow); }      // 0x00973740
    __forceinline void EndRow(RowIterator* pEnd, int nRow) { ((::SparseMatrix*)this)->RowEnd((Iter*)pEnd, nRow); }              // 0x009737a0
    bool GetCellPtr(int nCol, int nRow, CellFormatExtra** ppValue)
    {
        RowMap::iterator itRow = mRows.find(nRow);
        if (itRow != mRows.end()) {
            Row& row = itRow->second;
            CellMap::iterator itCell = row.mCells.find(nCol);
            if (itCell != row.mCells.end()) {
                *ppValue = &itCell->second.mValue;
                return true;
            }
        }
        return false;
    }
};
__forceinline Matrix& Of(WinGrid_s0097_7e50* pGrid) { return *(Matrix*)((char*)pGrid + 0x2f0); }
__forceinline Matrix& ColumnsOf(WinGrid_s0097_7e50* pGrid) { return *(Matrix*)((char*)pGrid + 0x2c0); }
}

// @ 0x009789a0
__declspec(noinline) void WinGrid_s0097_7e50::SetSizeCachedActualForRow(int start, int count, float v)
{
    int limit = 0x7fffffff;
    if (mnRowCount != -1 && mnRowCount != 0) limit = mnRowCount - 1;
    if (count == 0x7fffffff) {
        count = 0x7fffffff - start;
        if (count + start > limit) count = limit - start + 1;
        if (fabs(-1.0f - v) < FLT_EPSILON) {
            RowFormats::ColIterator it;
            RowFormats::Of(this).BeginCol(&it, 0);
            for (RowFormats::ColIterator itEnd = RowFormats::Of(this).EndCol(0); it != itEnd; ++it)
                it->mValue.nSizeCachedActual = -1.0f;
            return;
        }
    }
    while (count--) {
        CellFormatExtra* pFormat;
        if (RowFormats::Of(this).GetCellPtr(0, start, &pFormat)) {
            pFormat->nSizeCachedActual = v;
        } else if (v != -1.0f) {
            CellFormatExtra format;
            format.nSizeCachedActual = v;
            ((::FmtTree*)&RowFormats::Of(this))->InsertCellFmt(0, start, (const FmtExtra*)&format, 0);
        }
        ++start;
    }
}

// @ 0x00978b50
__declspec(noinline) void WinGrid_s0097_7e50::SetSizeCachedActualForColumn(int start, int count, float v)
{
    int limit = 0x7fffffff;
    if (mnColumnCount != -1 && mnColumnCount != 0) limit = mnColumnCount - 1;
    if (count == 0x7fffffff) {
        count = 0x7fffffff - start;
        if (count + start > limit) count = limit - start + 1;
        if (v == -1.0f) {
            RowFormats::RowIterator it, itEnd;
            RowFormats::ColumnsOf(this).BeginRow(&it, 0);
            RowFormats::ColumnsOf(this).EndRow(&itEnd, 0);
            for (; it != itEnd; ++it)
                it->mValue.nSizeCachedActual = -1.0f;
            return;
        }
    }
    while (count--) {
        CellFormatExtra* pFormat;
        if (RowFormats::ColumnsOf(this).GetCellPtr(start, 0, &pFormat)) {
            pFormat->nSizeCachedActual = v;
        } else if (fabs(-1.0f - v) > FLT_EPSILON) {
            CellFormatExtra format;
            format.nSizeCachedActual = v;
            ((::FmtTree*)&RowFormats::ColumnsOf(this))->InsertCellFmt(start, 0, (const FmtExtra*)&format, 0);
        }
        ++start;
    }
}

// @ 0x00978d30
bool WinGridView::SetCellExtraData(int col, int row, void* extra)
{
    mExtraDataType = 1;
    if (VCALL2_s0097_7e50(bool, this, 0xd4, col, row)) {
        {
            CellData** pp;
            if (mCells.GetCellPtr(col, row, &pp) && *pp) {
                (*pp)->pExtraData = extra;
                return true;
            }
        }
        if (extra != 0) {
            CellData* pNew = NEW_G(CellData);
            if (pNew) {
                void* pCell = pNew;
                pNew->pExtraData = extra;
                mCells.InsertCell(col, row, &pCell, 0);
            }
        }
        return true;
    }
    return false;
}

// The helpers of the two sorts below.
struct SortSelection {                               // eastl::list of the selected cells
    ListHead_s0097_8df0 mNode;
    int                 mAllocator;
    SortSelection() : mNode()
    {
        mNode.next = End();
        mNode.prev = End();
    }
    ~SortSelection()
    {
        ListNode_s0097_8df0* pNode = mNode.next;
        while (pNode != End()) {
            ListNode_s0097_8df0* const pDead = pNode;
            pNode = pNode->next;
            operator delete[](pDead);
        }
    }
    ListNode_s0097_8df0* End() { return (ListNode_s0097_8df0*)&mNode; }
};
struct SortListIterator {
    ListNode_s0097_8df0* mpNode;
    SortListIterator(ListNode_s0097_8df0* pNode) : mpNode(pNode) {}
    SortListIterator(const SortListIterator& other) : mpNode(other.mpNode) {}
};
struct SortListTag {};                               // eastl's false_type argument
typedef ListIter* (__stdcall* ListErasePlain)(ListIter*, ListIter, ListIter);
typedef ListIter* (__thiscall* ListEraseMember)(void*, ListIter*, SortListIterator, SortListIterator);
typedef void (__stdcall* ListInsertPlain)(ListNode*, ListIter, ListIter, int);
typedef void (__thiscall* ListInsertMember)(void*, ListNode_s0097_8df0*, ListNode_s0097_8df0*, ListNode_s0097_8df0*, SortListTag);

// eastl::list::operator=
static __forceinline void AssignSelection(ListNode_s0097_8df0* pHead, SortSelection& source)
{
    if (pHead == source.End())
        return;
    ListNode_s0097_8df0* pTo   = pHead->next;
    ListNode_s0097_8df0* pFrom = source.mNode.next;
    for (; pTo != pHead && pFrom != source.End(); pTo = pTo->next, pFrom = pFrom->next)
        pTo->value = pFrom->value;
    if (pFrom == source.End()) {
        ListIter result;
        ((ListEraseMember)(ListErasePlain)ListErase)(pHead, &result, SortListIterator(pTo), SortListIterator(pHead));      // 0x00973d10
    } else {
        SortListTag tag;
        ((ListInsertMember)(ListInsertPlain)ListInsertRange)(pHead, pHead, pFrom, source.End(), tag);                      // 0x00973d60
    }
}

struct SortRange : VisRect { SortRange() { v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0; } };    // the visible columns and rows
struct SortedGrid { char pad000[4]; WinGridWindowVT mWindow; char pad008[0x214 - 8]; bool mbDirty; };

// Everything that was or is visible gets its size measured and drawn again.
static __forceinline void RedrawSorted(WinGridView_s0097_8df0* pView, SortRange& range, SortRange& now)
{
    pView->GetVisibleRange(now.v);
    if (!(range.v[0] < now.v[0])) range.v[0] = now.v[0];
    if (!(range.v[1] < now.v[1])) range.v[1] = now.v[1];
    if (!(range.v[2] > now.v[2])) range.v[2] = now.v[2];
    if (!(range.v[3] > now.v[3])) range.v[3] = now.v[3];
    SortedGrid* const pGrid = (SortedGrid*)((char*)pView - 0x20c);
    ((WinGrid_s0097_8df0*)pGrid)->SetSizeCachedActualForRow(range.v[1], range.v[3] - range.v[1] + 1, -1.0f);
    pGrid->mbDirty = true;
    pGrid->mWindow.Invalidate(8, 1);
}

// Takes one cell out of the matrix, and its row with the row's last cell.
static __forceinline void EraseCell(SparseMatrixCells_s0097_8df0* pCellMatrix, int nCol, int nRow)
{
    CellRows::Matrix* const pMatrix = (CellRows::Matrix*)pCellMatrix;
    CellRows::RowMap::iterator itRow = pMatrix->mRows.find(nRow);
    if (itRow != pMatrix->mRows.end()) {
        CellRows::Row& row = itRow->second;
        CellRows::CellMap::iterator itCell = row.mCells.find(nCol);
        if (itCell != row.mCells.end()) {
            row.mCells.erase(itCell);
            --pMatrix->mnCellCount;
            if (row.mCells.empty()) {
                CellRows::RowMap::node_type* const pNode = itRow.mpNode;
                --pMatrix->mRows.mnSize;
                RBTreeIncrement((RBNode*)pNode);
                RBTreeErase((RBNode*)pNode, (RBNode*)&pMatrix->mRows.mAnchor);
                RBTree_s0097_8df0* const pCells = (RBTree_s0097_8df0*)&pNode->mValue.second.mCells;
                RBNode* pCell = pCells->anchor.parent;
                while (pCell) {
                    pCells->DoNukeSubtree(pCell->right);
                    RBNode* const pLeft = pCell->left;
                    operator delete[](pCell);
                    pCell = pLeft;
                }
                operator delete[](pNode);
            }
        }
    }
}

// Walks the cells of one row (SparseMatrixRowIterator).
namespace CellRows {
struct RowIterator {
    Matrix*           mpMatrix;
    Row*              mpRow;
    CellMap::iterator mItCell;
    RowIterator() {}
    RowIterator(Matrix* pMatrix, Row* pRow, const CellMap::iterator& itCell) : mpMatrix(pMatrix), mpRow(pRow), mItCell(itCell) {}
    RowIterator& operator++() { ++mItCell; return *this; }
    bool operator==(const RowIterator& other) const
    {
        if (mpRow == 0 && other.mpRow == 0)
            return true;
        return mpRow == other.mpRow && mItCell == other.mItCell;
    }
    bool operator!=(const RowIterator& other) const { return !(*this == other); }
    CellData_s0097_8df0* GetData() const { return (CellData_s0097_8df0*)mItCell->second.mpData; }
};
static __forceinline RowIterator RowBegin(Matrix* pMatrix, const RowMap::iterator& itRow)
{
    if (itRow != pMatrix->mRows.end()) {
        Row& row = itRow->second;
        return RowIterator(pMatrix, &row, row.mCells.begin());
    }
    return RowIterator(pMatrix, 0, CellMap::iterator((CellMap::node_type*)0));
}
static __forceinline RowIterator RowEnd(Matrix* pMatrix, const RowMap::iterator& itRow)
{
    if (itRow != pMatrix->mRows.end()) {
        Row& row = itRow->second;
        return RowIterator(pMatrix, &row, row.mCells.end());
    }
    return RowIterator(pMatrix, 0, CellMap::iterator((CellMap::node_type*)0));
}
// The map's find, called or inlined.
static __forceinline RowMap::iterator CallFind(Matrix* pMatrix, int nRow)
{
    RBNode* pNode;
    ((RBTree_s0097_8df0*)&pMatrix->mRows)->Find(&pNode, &nRow);                    // 0x00e39fb0
    return RowMap::iterator((RowMap::node_type*)pNode);
}
static __forceinline RowMap::iterator Find(Matrix* pMatrix, int nRow) { return pMatrix->mRows.find(nRow); }
static __forceinline RowMap::node_type* FindNode(Matrix* pMatrix, int nRow)
{
    RowMap::node_type* pCurrent  = (RowMap::node_type*)pMatrix->mRows.mAnchor.mpNodeParent;
    RowMap::node_type* pRangeEnd = (RowMap::node_type*)&pMatrix->mRows.mAnchor;
    while (pCurrent) {
        if (!(pCurrent->mValue.first < nRow)) {
            pRangeEnd = pCurrent;
            pCurrent  = (RowMap::node_type*)pCurrent->mpNodeLeft;
        } else {
            pCurrent = (RowMap::node_type*)pCurrent->mpNodeRight;
        }
    }
    if (pRangeEnd == (RowMap::node_type*)&pMatrix->mRows.mAnchor || nRow < pRangeEnd->mValue.first)
        pRangeEnd = (RowMap::node_type*)&pMatrix->mRows.mAnchor;
    return pRangeEnd;
}
static __forceinline RowMap::iterator FindAssign(Matrix* pMatrix, int nRow) { return RowMap::iterator(FindNode(pMatrix, nRow)); }
static __forceinline RowIterator BeginRow1(Matrix* pMatrix, int nRow)
{
    RowMap::node_type* const pNode = FindNode(pMatrix, nRow);
    if (pNode != (RowMap::node_type*)&pMatrix->mRows.mAnchor) {
        Row& row = pNode->mValue.second;
        return RowIterator(pMatrix, &row, row.mCells.begin());
    }
    return RowIterator(pMatrix, 0, CellMap::iterator((CellMap::node_type*)0));
}
static __forceinline RowMap::node_type* FindNodeOther(Matrix* pMatrix, int nRow)
{
    RowMap::node_type* pCurrent  = (RowMap::node_type*)pMatrix->mRows.mAnchor.mpNodeParent;
    RowMap::node_type* pRangeEnd = (RowMap::node_type*)&pMatrix->mRows.mAnchor;
    while (pCurrent) {
        if (!(pCurrent->mValue.first < nRow)) {
            pRangeEnd = pCurrent;
            pCurrent  = (RowMap::node_type*)pCurrent->mpNodeLeft;
        } else {
            pCurrent = (RowMap::node_type*)pCurrent->mpNodeRight;
        }
    }
    return (pRangeEnd == (RowMap::node_type*)&pMatrix->mRows.mAnchor || nRow < pRangeEnd->mValue.first) ? (RowMap::node_type*)&pMatrix->mRows.mAnchor : pRangeEnd;
}
static __forceinline RowIterator EndRow1(Matrix* pMatrix, int nRow)
{
    const RowMap::iterator itRow(FindNodeOther(pMatrix, nRow));
    if (itRow != pMatrix->mRows.end()) {
        Row& row = itRow->second;
        return RowIterator(pMatrix, &row, row.mCells.end());
    }
    return RowIterator(pMatrix, 0, CellMap::iterator((CellMap::node_type*)0));
}
}

// The matrix of the cells by columns and by rows.
static __forceinline Gr::SparseMatrixCells_s0097_b110& ColumnsOf(WinGridView_s0097_8df0* pView) { return (Gr::SparseMatrixCells_s0097_b110&)pView->mCells; }
static __forceinline CellRows::Matrix* RowsOf(WinGridView_s0097_8df0* pView) { return (CellRows::Matrix*)&pView->mCells; }

// @ 0x00978df0
void WinGridView_s0097_8df0::SortRowsByColumn(int nColumn, int nDescending, bool bAllColumns, CompareFn pfnCompare)
{
    SP::SimpleVector<unsigned> rows;                 // row index of every cell in the sort column, sorted below
    SP::SimpleVector<CellData_s0097_8df0*> cells;    // those cells
    SortSelection newSelection;
    SortRange range;
    SortRange rangeNow;
    GetVisibleRange(range.v);
    if (!pfnCompare)
        pfnCompare = (CompareFn)Comparator;

    Gr::ColIter_s0097_b110 it;
    ColumnsOf(this).BeginCol(&it, nColumn);
    for (const Gr::ColIter_s0097_b110 itEnd = ColumnsOf(this).EndCol(nColumn); it != itEnd; ++it) {
        CellData_s0097_8df0* const pCell = (CellData_s0097_8df0*)it.mpCell->mpData;
        if (pCell) {
            rows.push_back(*(unsigned*)&pCell->nRow);
            cells.push_back(pCell);
        }
    }
    SortFunctor sorter = { pfnCompare, &cells, nDescending == 0 };
    void* const allocator = (void*)FUN_00921240();
    MergeSortShell((int*)rows.mpBegin, (int*)rows.mpEnd, allocator, *(SortPack*)&sorter);

    SparseMatrixCells_s0097_8df0* const pMatrix = &mCells;
    int first, count;
    if (bAllColumns) {
        first = range.v[0];
        count = range.v[2] - range.v[0] + 1;
    } else {
        first = nColumn;
        count = 1;
    }
    for (int col = first; col < first + count; col++) {
        SP::SimpleVector<CellData_s0097_8df0*> colCells;
        Gr::ColIter_s0097_b110 itCol;
        ColumnsOf(this).BeginCol(&itCol, col);
        for (const Gr::ColIter_s0097_b110 itEnd = ColumnsOf(this).EndCol(col); itCol != itEnd; ++itCol) {
            CellData_s0097_8df0* const pCell = (CellData_s0097_8df0*)itCol.mpCell->mpData;
            if (pCell)
                colCells.push_back(pCell);
        }
        const unsigned n = colCells.size();
        for (unsigned i = 0; i < n; i++)
            EraseCell(pMatrix, colCells.mpBegin[i]->nColumn, colCells.mpBegin[i]->nRow);

        // back in at the rows' new places; cells of rows the sort column does not have go below
        unsigned nextRow = rows.size();
        for (unsigned i = 0; i < n; i++) {
            CellData_s0097_8df0* const pCell = colCells.mpBegin[i];
            const unsigned row = pCell->nRow;
            unsigned j = 0;
            for (; j < rows.size(); j++) {
                if (row == rows.mpBegin[j]) {
                    pCell->nRow = j;
                    break;
                }
            }
            if (j == rows.size())
                colCells.mpBegin[i]->nRow = nextRow++;
            mCells.Set(colCells.mpBegin[i]->nColumn, colCells.mpBegin[i]->nRow, &colCells.mpBegin[i], 0);
        }
    }

    // selected cells follow their rows
    unsigned nextRow = rows.size();
    ListNode_s0097_8df0* const pHead = (ListNode_s0097_8df0*)&mSelection;
    for (ListNode_s0097_8df0* pNode = pHead->next; pNode != pHead; pNode = pNode->next) {
        const int col = pNode->value.col;
        if (col != nColumn && !bAllColumns) {
            ListPushBack(&newSelection.mNode, pNode->value);
        } else {
            unsigned* p = rows.mpBegin;
            while (p != rows.mpEnd && *p != (unsigned)pNode->value.row)
                ++p;
            const unsigned row = p == rows.mpEnd ? nextRow++ : (unsigned)(p - rows.mpBegin);
            CellCoord_s0097_8df0 cell;
            cell.col = col;
            cell.row = row;
            ListPushBack(&newSelection.mNode, cell);
        }
    }
    AssignSelection(pHead, newSelection);
    RedrawSorted(this, range, rangeNow);
}

// @ 0x00979440
void WinGridView_s0097_8df0::SortColumnsByRow(int nRow, int nDescending, bool bAllRows, CompareFn pfnCompare)
{
    SP::SimpleVector<unsigned> cols;                 // column index of every cell in the sort row, sorted below
    SP::SimpleVector<CellData_s0097_8df0*> cells;    // those cells
    SortSelection newSelection;
    SortRange range;
    SortRange rangeNow;
    GetVisibleRange(range.v);
    if (!pfnCompare)
        pfnCompare = (CompareFn)Comparator;

    CellRows::RowIterator it = CellRows::RowBegin(RowsOf(this), CellRows::CallFind(RowsOf(this), nRow));
    for (const CellRows::RowIterator itEnd = CellRows::RowEnd(RowsOf(this), CellRows::CallFind(RowsOf(this), nRow)); it != itEnd; ++it) {
        CellData_s0097_8df0* const pCell = it.GetData();
        if (pCell) {
            cols.push_back(*(unsigned*)&pCell->nColumn);
            cells.push_back(pCell);
        }
    }
    SortFunctor sorter = { pfnCompare, &cells, nDescending == 0 };
    void* const allocator = (void*)FUN_00921240();
    MergeSortShell((int*)cols.mpBegin, (int*)cols.mpEnd, allocator, *(SortPack*)&sorter);

    SparseMatrixCells_s0097_8df0* const pMatrix = &mCells;
    int first, count;
    if (bAllRows) {
        first = range.v[1];
        count = range.v[3] - range.v[1] + 1;
    } else {
        first = nRow;
        count = 1;
    }
    for (int row = first; row < first + count; row++) {
        SP::SimpleVector<CellData_s0097_8df0*> rowCells;
        CellRows::RowIterator itRow = CellRows::BeginRow1(RowsOf(this), row);
        for (const CellRows::RowIterator itEnd = CellRows::EndRow1(RowsOf(this), row); itRow != itEnd; ++itRow) {
            CellData_s0097_8df0* const pCell = itRow.GetData();
            if (pCell)
                rowCells.push_back(pCell);
        }
        const unsigned n = rowCells.size();
        for (unsigned i = 0; i < n; i++)
            EraseCell(pMatrix, rowCells.mpBegin[i]->nColumn, rowCells.mpBegin[i]->nRow);

        // back in at the columns' new places; cells of columns the sort row does not have go to the right
        unsigned nextCol = cols.size();
        for (unsigned i = 0; i < n; i++) {
            CellData_s0097_8df0* const pCell = rowCells.mpBegin[i];
            const unsigned col = pCell->nColumn;
            unsigned j = 0;
            for (; j < cols.size(); j++) {
                if (col == cols.mpBegin[j]) {
                    pCell->nColumn = j;
                    break;
                }
            }
            if (j == cols.size())
                rowCells.mpBegin[i]->nColumn = nextCol++;
            mCells.Set(rowCells.mpBegin[i]->nColumn, rowCells.mpBegin[i]->nRow, &rowCells.mpBegin[i], 0);
        }
    }

    // selected cells follow their columns (retail looks for the cell's row among the columns)
    unsigned nextCol = cols.size();
    ListNode_s0097_8df0* const pHead = (ListNode_s0097_8df0*)&mSelection;
    for (ListNode_s0097_8df0* pNode = pHead->next; pNode != pHead; pNode = pNode->next) {
        const int row = pNode->value.row;
        if (row != nRow && !bAllRows) {
            ListPushBack(&newSelection.mNode, pNode->value);
        } else {
            unsigned* p = cols.mpBegin;
            while (p != cols.mpEnd && *p != (unsigned)row)
                ++p;
            const unsigned col = p == cols.mpEnd ? nextCol++ : (unsigned)(p - cols.mpBegin);
            CellCoord_s0097_8df0 cell;
            cell.col = col;
            cell.row = row;
            ListPushBack(&newSelection.mNode, cell);
        }
    }
    AssignSelection(pHead, newSelection);
    RedrawSorted(this, range, rangeNow);
}

// @ 0x00979bc0
bool WinGrid_s0097_9bc0::CopyCellData(int srcCol, int srcRow, int dstCol, int dstRow, bool deep)
{
    if (IFACE(this)->IsCellUsed(srcCol, srcRow)) {
        if (srcCol != dstCol || srcRow != dstRow) {
            CellData_s0097_9bc0* source = 0;
            if (IFACE(this)->IsCellUsed(dstCol, dstRow)) {
                if (deep) {
                    if (mCells.GetCellPtr(srcCol, srcRow, (void***)&source))
                        source = *(CellData_s0097_9bc0**)source;
                    else
                        source = 0;
                } else {
                    mCells.RemoveCell(srcCol, srcRow, (void**)&source);
                }

                if (source) {
                    CellData_s0097_9bc0*  cell;
                    CellData_s0097_9bc0** cellSlot;
                    if (mCells.GetCellPtr(dstCol, dstRow, (void***)&cellSlot)) {
                        cell = *cellSlot;
                    } else {
                        cell = new ("UTFWin/Grid", 0, 0, 0, 0) CellData_s0097_9bc0;
                        CellData_s0097_9bc0* value = cell;
                        mCells.InsertCell(dstCol, dstRow, (void**)&value, 0);
                    }
                    if (deep) {
                        CopyCellData(srcCol, srcRow, source, dstCol, dstRow, cell);
                    } else {
                        DisposeOfCellData(dstCol, dstRow, cell, false);
                        *cell = *source;
                        CellCoord_s0097_8df0* coordinates = (CellCoord_s0097_8df0*)&cell->mCol;
                        coordinates->col = dstCol;
                        coordinates->row = dstRow;
                        if (cell->mType == 1)
                            DoCellWindowMove((int*)cell);
                        EAOperatorDelete(source);
                    }
                } else {
                    IFACE(this)->EraseCell(dstCol, dstRow);
                }
            } else if (!deep) {
                IFACE(this)->EraseCell(srcCol, srcRow);
            }
        }
        return true;
    }
    return false;
}

// The size a column or row format fixes: the default one, else the cached one; -1 means not set.
static __forceinline bool GetFormatSize(const CellFormatExtra_s0097_9bc0* format, float& size)
{
    if (format->nSizeDefault != -1.0f) {
        size = format->nSizeDefault;
        return true;
    }
    if (format->nSizeCachedActual != -1.0f) {
        size = format->nSizeCachedActual;
        return true;
    }
    return false;
}
// A column or row without cells is as wide as the grid line.
static __forceinline bool GetEmptySize(int cellCount, float gridThickness, float& size)
{
    if (cellCount == 0) {
        size = gridThickness;
        return true;
    }
    return false;
}

// @ 0x00979db0
float WinGrid_s0097_9bc0::GetColumnWidthInternal(int col)
{
    CellFormatExtra_s0097_9bc0* fmt;
    if (mColFormats.GetCellPtr(col, 0, (void***)&fmt)) {
        float size;
        if (GetFormatSize(fmt, size))
            return size;
    } else {
        float size;
        if (GetEmptySize(mCells.GetCountForKey(col), mnColumnGridThickness, size))
            return size;
    }
    float best = mnColumnGridThickness;
    int n = mCells.GetCountForKey(col);
    if (n != 0) {
        CellEntry* cells = new ("UTFWin/Grid", 0, 0, 0, 0) CellEntry[n];
        if (cells) {
            int count = mCells.GetCellsInRange(col, col, 0x80000000, 0x7fffffff, (int*)cells);
            for (int i = 0; i < count; ++i) {
                EA::UTFWinControls::CellData_s0097_4c60* cell = (EA::UTFWinControls::CellData_s0097_4c60*)cells[i].cell;
                int cellCol = cells[i].col;
                float width = ((::EA::UTFWinControls::WinGrid_s0097_4c60*)this)->CalculateCellWidth(cellCol, cells[i].row, cell);
                if (width > best)
                    best = width;
            }
            EAOperatorDelete(cells);
        }
    }
    SetSizeCachedActualForColumn(col, 1, best);
    return best;
}

// The number of cells the row holds.
static __forceinline int GetCellCountForRow(SparseMatrix_s0097_9bc0& cells, int row)
{
    RBNode* it;
    cells.t.Find((void**)&it, &row);
    return it != &cells.t.anchor ? ((OutNode*)it)->inner.size : 0;
}
// @ 0x00979f10
float WinGrid_s0097_9bc0::GetRowHeightInternal(int row)
{
    float best = mnRowGridThickness;
    if (mnRowCount != 0 && mnRowCount != -1)
        best = mfVisibleColumnWidth / (float)mnRowCount;
    CellFormatExtra_s0097_9bc0* fmt;
    if (mRowFormats.GetCellPtr(0, row, (void***)&fmt)) {
        if (GetFormatSize(fmt, best))
            return best;
    } else {
        if (GetEmptySize(GetCellCountForRow(mCells, row), mnRowGridThickness, best))
            return best;
    }
    int n = GetCellCountForRow(mCells, row);
    if (n > 0) {
        CellEntry* cells = new ("UTFWin/Grid", 0, 0, 0, 0) CellEntry[n];
        if (cells) {
            int count = mCells.GetCellsInRange(0x80000000, 0x7fffffff, row, row, (int*)cells);
            for (int i = 0; i < count; ++i) {
                EA::UTFWinControls::CellData_s0097_4c60* cell = (EA::UTFWinControls::CellData_s0097_4c60*)cells[i].cell;
                int cellCol = cells[i].col;
                float height = ((::EA::UTFWinControls::WinGrid_s0097_4c60*)this)->CalculateCellHeight(cellCol, cells[i].row, cell);
                if (height > best)
                    best = height;
            }
            EAOperatorDelete(cells);
        }
    }
    SetSizeCachedActualForRow(row, 1, best);
    return best;
}

// @ 0x0097a130
bool WinGrid_s0097_a130::OnRebuild(RenderContext* rc)
{
    CellFormat_s0097_a130 fmt;
    Rect gridRect;
    GetGridRect(&gridRect);
    int  vis[4] = {0, 0, 0, 0};
    GetVisibleRange(vis);

    int firstCol = mnFirstVisibleColumn;
    int firstRow = mnFirstVisibleRow;
    int colEnd = (uint32_t)ceil(mfVisibleColumnCount) + firstCol;
    int rowEnd = (uint32_t)ceil(mfVisibleRowCount);
    const uint32_t initialFlags = mGridFlags;
    rowEnd += (uint32_t)firstRow;
    if (!(initialFlags & 0x8000) && vis[2] < colEnd) colEnd = vis[2] + 1;
    if (!(initialFlags & 0x10000) && vis[3] < rowEnd) rowEnd = vis[3] + 1;
    Renderer2D* r = rc->Begin2D(0);
    uint32_t flags = mGridFlags;
    Rect cell;
    if (((flags & 0x20) && mnColumnGridColor != 0) || ((flags & 0x40) && mnRowGridColor != 0)) {
        float yLim = gridRect.y2 - 1.0f;
        float xLim = gridRect.x2 - 1.0f;
        if ((flags & 0x20) && mnColumnGridColor != 0) {
            int c = mnRowCount;
            if (c != -1 || !(flags & 0x10000)) {
                if (!(flags & 0x10000)) c = vis[3] + 1;
                const float extent = GetRowsExtent(mnFirstVisibleRow, c - mnFirstVisibleRow);
                const float v = gridRect.y1 + extent;
                if (v < yLim) yLim = v - 1.0f;
            }
        }
        flags = mGridFlags;
        if ((flags & 0x40) && mnRowGridColor != 0) {
            int c = mnColumnCount;
            if (c != -1 || !(flags & 0x8000)) {
                if (!(flags & 0x8000)) c = vis[2] + 1;
                const float extent = GetColumnsExtent(mnFirstVisibleColumn, c - mnFirstVisibleColumn);
                const float v = gridRect.x1 + extent;
                if (v < xLim) xLim = v - 1.0f;
            }
        }
        cell.x1 = gridRect.x1;
        cell.x2 = gridRect.x1 + GetColumnWidthInternal(firstCol);
        int col = firstCol;
        int lastCol = colEnd - 1;
        if (col < lastCol) {
            do {
                if ((mGridFlags & 0x20) && mnColumnGridColor != 0) {
                    r->SetColor(mnColumnGridColor);
                    r->FillRect(cell.x2, gridRect.y1, mnColumnGridThickness + cell.x2, yLim);
                }
                if (col == firstCol) {
                    int row = firstRow;
                    cell.y1 = gridRect.y1;
                    cell.y2 = gridRect.y1 + GetRowHeightInternal(row);
                    int lastRow = rowEnd - 1;
                    if (row < lastRow) {
                        do {
                            if ((mGridFlags & 0x40) && mnRowGridColor != 0) {
                                r->SetColor(mnRowGridColor);
                                r->FillRect(gridRect.x1, cell.y2, xLim, mnRowGridThickness + cell.y2);
                            }
                            cell.y1 = cell.y2;
                            row++;
                            cell.y2 = cell.y2 + GetRowHeightInternal(row);
                        } while (row < lastRow);
                    }
                }
                cell.x1 = cell.x2;
                cell.x2 = cell.x2 + GetColumnWidthInternal(col + 1);
                col++;
            } while (col < lastCol);
        }
    }

    Rect clip;
    int  range[4];
    GetClipRect(&clip);
    GetCellRange(range);

    Rect hdr;
    Rect clipOut;
    CellDrawArgs args;

    // column headings
    if (mGridFlags & 8) {
        for (int col = range[0]; col <= range[2]; col++) {
            if (TestFlag(0x8000)) {
                if (mnColumnCount != -1 && col >= mnColumnCount) break;
            } else {
                if (col > vis[2]) break;
            }
            hdr.x1 = 0.0f;
            hdr.y1 = 0.0f;
            hdr.x2 = 0.0f;
            hdr.y2 = 0.0f;
            GetColumnHeaderRect(col, &hdr);
            IntersectRect(clip, hdr, clipOut);
            if (hdr.x2 > gridRect.x2) clipOut.x2 = gridRect.x2;
            args.grid = this;
            args.col = col;
            args.row = -1;
            args.cellRect = &hdr;
            args.clipRect = &clipOut;
            args.gridRect = &gridRect;
            args.rc = rc;
            args.fmt = &mDefaultHeadingFormatting;
            args.highlighted = false;
            args.mouseOver = false;
            args.flag = true;
            DrawCellBackground(&args);
            const HeadingIterator it = FindHeading(mColumnHeadings, col);
            if (it == HeadingsEnd(mColumnHeadings)) {
                if (mGridFlags & 0x100000) {
                    static WString sColumnName;
                    ((eastl::basic_string<wchar_t, eastl::allocator>*)&sColumnName)->sprintf(L"Column #%d", col);
                    DrawText(&sColumnName, &hdr, &args);
                }
            } else {
                DrawText(&it->value, &hdr, &args);
            }
        }
    }

    // row headings
    if (mGridFlags & 0x10) {
        for (int row = range[1]; row <= range[3]; row++) {
            if (TestFlag(0x10000)) {
                if (mnRowCount != -1 && row >= mnRowCount) break;
            } else {
                if (row > vis[3]) break;
            }
            hdr.x1 = 0.0f;
            hdr.y1 = 0.0f;
            hdr.x2 = 0.0f;
            hdr.y2 = 0.0f;
            GetRowHeaderRect(row, &hdr);
            IntersectRect(clip, hdr, clipOut);
            if (hdr.y2 > gridRect.y2) clipOut.y2 = gridRect.y2;
            args.grid = this;
            args.col = -1;
            args.row = row;
            args.cellRect = &hdr;
            args.clipRect = &clipOut;
            args.gridRect = &gridRect;
            args.rc = rc;
            args.fmt = &mDefaultHeadingFormatting;
            args.highlighted = false;
            args.mouseOver = false;
            args.flag = true;
            DrawCellBackground(&args);
            const HeadingIterator it = FindHeading(mRowHeadings, row);
            if (it == HeadingsEnd(mColumnHeadings)) {      // retail compares with the end of the columns here too
                if (mGridFlags & 0x100000) {
                    static WString sRowName;
                    ((eastl::basic_string<wchar_t, eastl::allocator>*)&sRowName)->sprintf(L"Row #%d", row);
                    DrawText(&sRowName, &hdr, &args);
                }
            } else {
                DrawText(&it->value, &hdr, &args);
            }
        }
    }

    // cell backgrounds
    if (mWinFlags & 0x20000) {
        int col = firstCol;
        cell.x1 = gridRect.x1;
        cell.x2 = gridRect.x1 + GetColumnWidthInternal(col);
        if (col < colEnd) {
            do {
                int row = firstRow;
                cell.y1 = gridRect.y1;
                cell.y2 = gridRect.y1 + GetRowHeightInternal(row);
                if (row < rowEnd) {
                    do {
                        GetCellFormat(col, row, &fmt);
                        IntersectRect(gridRect, cell, clipOut);
                        args.cellRect = &cell;
                        args.clipRect = &clipOut;
                        args.gridRect = &gridRect;
                        args.rc = rc;
                        args.fmt = &fmt;
                        args.grid = this;
                        args.col = col;
                        args.row = row;
                        args.highlighted = IsCellHighlighted(col, row);
                        args.mouseOver = IsMouseOver(col, row);
                        args.flag = true;
                        DrawCellBackground(&args);
                        cell.y1 = cell.y2;
                        row++;
                        cell.y2 = cell.y2 + GetRowHeightInternal(row);
                    } while (row < rowEnd);
                }
                cell.x1 = cell.x2;
                cell.x2 = cell.x2 + GetColumnWidthInternal(col + 1);
                col++;
            } while (col < colEnd);
        }
    }

    // cells
    {
        int col = firstCol;
        cell.x1 = gridRect.x1;
        cell.x2 = gridRect.x1 + GetColumnWidthInternal(col);
        if (col < colEnd) {
            do {
                int row = firstRow;
                cell.y1 = gridRect.y1;
                cell.y2 = gridRect.y1 + GetRowHeightInternal(row);
                if (row < rowEnd) {
                    do {
                        IntersectRect(gridRect, cell, clipOut);
                        GetCellFormat(col, row, &fmt);
                        CellMatrix::Node* const pRow = FindCellRow(mCellDataRows, row);
                        if (pRow) {
                            const IntMap<void*>::iterator itCell = pRow->mValue.find(col);
                            if (itCell != pRow->mValue.end())
                                args.cellData = itCell->mValue;
                            else
                                args.cellData = 0;
                        } else
                            args.cellData = 0;
                        args.grid = this;
                        args.col = col;
                        args.row = row;
                        args.cellRect = &cell;
                        args.clipRect = &clipOut;
                        args.gridRect = &gridRect;
                        args.fmt = &fmt;
                        args.rc = rc;
                        args.highlighted = IsCellHighlighted(col, row);
                        args.mouseOver = IsMouseOver(col, row);
                        args.flag = true;
                        DrawCell(&args);
                        cell.y1 = cell.y2;
                        row++;
                        cell.y2 = cell.y2 + GetRowHeightInternal(row);
                    } while (row < rowEnd);
                }
                cell.x1 = cell.x2;
                cell.x2 = cell.x2 + GetColumnWidthInternal(col + 1);
                col++;
            } while (col < colEnd);
        }
    }

    if (mGridFlags & 0x400) {
        r->SetColor(mnOutlineColor);
        r->DrawRect(gridRect.x1, gridRect.y1, gridRect.x2, gridRect.y2, 1.0f);
    }
    if (mGridFlags & 0x200) {
        r->SetColor(mnOutlineColor);
        r->DrawRect(0.0f, 0.0f, mArea.x2 - mArea.x1, mArea.y2 - mArea.y1, 1.0f);
    }
    return true;
}

// @ 0x0097b110
namespace Gr {
bool WinGridIface_s0097_b110::ScrollCellsVertically(int delta)
{
    int firstRow = mnFirstVisibleRow;
    int limit = mnRowLimit;

    if (!((limit == -1 || limit == 0) && (mGridFlags & 0x10000))) {
        int l = limit;
        if (!(mGridFlags & 0x10000)) {
            EA::UTFWinControls::CRect_s0097_1eb0 r = { 0, 0, 0, 0 };
            ((EA::UTFWinControls::IWinGrid_s0097_1eb0*)this)->GetCellUsedRange(r);
            l = r.bottom + 1;
        }
        mnFirstVisibleRow += delta;
        if (mnFirstVisibleRow >= l)
            mnFirstVisibleRow = l - 1;
        else if (mnFirstVisibleRow < 0)
            mnFirstVisibleRow = 0;

        // Read through a reference: with the member named directly, cl loads it
        // into a register for the > 0 test.
        int& first = mnFirstVisibleRow;
        if (first > 0) {
            float acc = 0.0f;
            do {
                if (!(mfVisibleCellHeight > acc))
                    break;
                acc = 0.0f;
                for (int row = first; row < l; ++row) {
                    acc += Base(this)->GetRowHeightInternal(row);
                    if (acc >= mfVisibleCellHeight)
                        break;
                }
                if (mfVisibleCellHeight > acc)
                    --mnFirstVisibleRow;
            } while (mnFirstVisibleRow >= 0);
        }
    } else {
        mnFirstVisibleRow = firstRow + delta;
    }

    if (mnFirstVisibleRow < 0)
        mnFirstVisibleRow = 0;

    if (firstRow != mnFirstVisibleRow) {
        mbDirty = true;
        ((EA::UTFWin::IWindow*)((char*)this - 0x208))->SetFlag(8, true);
    }
    return true;
}
}  // namespace Gr

// @ 0x0097b230
namespace Gr {
bool WinGridIface_s0097_b110::ScrollCellsHorizontally(int delta)
{
    int firstCol = mnFirstVisibleCol;
    int limit = mnColLimit;

    if (!((limit == -1 || limit == 0) &&
          (*(unsigned*)((char*)this - 0x1e0) & 0x8000))) {
        int l = limit;
        if (!(mGridFlags & 0x10000)) {
            EA::UTFWinControls::CRect_s0097_1eb0 r = { 0, 0, 0, 0 };
            ((EA::UTFWinControls::IWinGrid_s0097_1eb0*)this)->GetCellUsedRange(r);
            l = r.right + 1;
        }
        mnFirstVisibleCol += delta;
        if (mnFirstVisibleCol >= l)
            mnFirstVisibleCol = l - 1;
        if (mnFirstVisibleCol < 0)
            mnFirstVisibleCol = 0;

        // Read through a reference: with the member named directly, cl loads it
        // into a register for the > 0 test.
        int& first = mnFirstVisibleCol;
        if (first > 0) {
            float acc = 0.0f;
            do {
                if (!(mfVisibleCellWidth > acc))
                    break;
                acc = 0.0f;
                for (int col = first; col < l; ++col) {
                    acc += Base(this)->GetColumnWidthInternal(col);
                    if (acc >= mfVisibleCellWidth)
                        break;
                }
                if (mfVisibleCellWidth > acc)
                    --mnFirstVisibleCol;
            } while (mnFirstVisibleCol >= 0);
        }
    } else {
        mnFirstVisibleCol = firstCol + delta;
    }

    if (mnFirstVisibleCol < 0)
        mnFirstVisibleCol = 0;

    if (firstCol != mnFirstVisibleCol) {
        mbDirty = true;
        ((EA::UTFWin::IWindow*)((char*)this - 0x208))->SetFlag(8, true);
    }
    return true;
}
}  // namespace Gr

// WinGrid as CopyColumns, CopyRows and ResizeColumnToFitCellWindows see it: methods of its IWinGrid base (+0x20c)
// that also use the window.
namespace Gr {
struct IGridCopy {
    virtual bool CopyColumns(int srcStart, int dstStart, int count, bool bMove) = 0;
    virtual bool CopyRows(int srcStart, int dstStart, int count, bool bMove) = 0;
    virtual void ResizeColumnToFitCellWindows(int nColumn, int nCount) = 0;
};
struct GridCopy : EA::UTFWin::Window, IGridCopy {
    unsigned mGridFlags;                     // IWinGrid +0x004
    bool     mbDirty;                        // +0x008
    char     pad9[0x0b4 - 0x009];
    RowFormats::Matrix mColumnFormats;       // +0x0b4, the formats of the columns, in row 0
    RowFormats::Matrix mRowFormats;          // +0x0e4
    SparseMatrixCells_s0097_b110 mCells;     // +0x114
    char     padCells[0x1a8 - 0x114 - sizeof(SparseMatrixCells_s0097_b110)];
    ExtraMap_s0097_b110 mRowExtraData;       // +0x1a8
    ExtraMap_s0097_b110 mColumnExtraData;    // +0x1c8
    char     pad1e8[0x208 - 0x1e8];
    HeadingMap_s0097_b110 mColumnHeadings;   // +0x208
    HeadingMap_s0097_b110 mRowHeadings;      // +0x228

    virtual bool CopyColumns(int srcStart, int dstStart, int count, bool bMove);   // 0x0097b350
    virtual bool CopyRows(int srcStart, int dstStart, int count, bool bMove);      // 0x0097b630
    virtual void ResizeColumnToFitCellWindows(int nColumn, int nCount);            // 0x0097ba60
};
}

// @ 0x0097b350
namespace Gr {
bool GridCopy::CopyColumns(int srcStart, int dstStart, int count, bool bMove)
{
    if (srcStart != dstStart) {
        const int srcEnd = srcStart + count - 1;
        const int dstEnd = dstStart + count - 1;
        int src = 0;
        int dst = 0;
        int step = 0;

        // Where the two ranges overlap, the copy runs away from the overlap.
        if (srcEnd >= dstStart && srcStart <= dstEnd) {
            if ((dstEnd >= srcStart) & (dstEnd <= srcEnd)) {
                src = srcStart;
                dst = dstStart;
                step = 1;
            } else if ((srcEnd >= dstStart) & (srcEnd <= dstEnd)) {
                src = srcEnd;
                dst = dstEnd;
                step = -1;
            }
        } else {
            src = srcStart;
            dst = dstStart;
            step = 1;
        }

        const int last = src + (count - 1) * step;
        for (int col = src, out = dst;; col += step, out += step) {
            int first, final;
            if (mCells.GetMinMaxUsedRowForCol(col, &first, &final)) {
                for (int i = first; i <= final; ++i) {
                    ((::WinGrid_s0097_7e50*)this)->SetSizeCachedActualForRow(i, 1, -1.0f);
                    ((::WinGrid_s0097_9bc0*)this)->CopyCellData(col, i, out, i, !bMove);
                }
            }

            const HIterator it = mColumnExtraData.Find(col);
            if (it != mColumnExtraData.End()) {
                mColumnExtraData[out] = it->value;
                if (bMove == true)
                    mColumnExtraData.Erase(col);
            }

            *mColumnHeadings.Index(out) = *mColumnHeadings.Index(col);
            if (bMove == true)
                mColumnHeadings.EraseKey(col);

            if (col == last)
                break;
        }
        mbDirty = true;
        SetFlag(8, true);
    }
    return true;
}
}  // namespace Gr

// @ 0x0097b630
namespace Gr {
bool GridCopy::CopyRows(int srcStart, int dstStart, int count, bool bMove)
{
    if (srcStart != dstStart) {
        const int srcEnd = srcStart + count - 1;
        const int dstEnd = dstStart + count - 1;
        int src = 0;
        int dst = 0;
        int step = 0;

        // Where the two ranges overlap, the copy runs away from the overlap.
        if (srcEnd >= dstStart && srcStart <= dstEnd) {
            if ((dstEnd >= srcStart) & (dstEnd <= srcEnd)) {
                src = srcStart;
                dst = dstStart;
                step = 1;
            } else if ((srcEnd >= dstStart) & (srcEnd <= dstEnd)) {
                src = srcEnd;
                dst = dstEnd;
                step = -1;
            }
        } else {
            src = srcStart;
            dst = dstStart;
            step = 1;
        }

        const int last = src + (count - 1) * step;
        for (int row = src, out = dst;; row += step, out += step) {
            int first, final;
            if (mCells.GetMinMaxUsedColForRow(row, &first, &final)) {
                for (int i = first; i <= final; ++i) {
                    ((::WinGrid_s0097_7e50*)this)->SetSizeCachedActualForColumn(i, 1, -1.0f);
                    ((::WinGrid_s0097_9bc0*)this)->CopyCellData(i, row, i, out, !bMove);
                }
            }

            const HIterator it = mRowExtraData.Find(row);
            if (it != mRowExtraData.End()) {
                mRowExtraData[out] = it->value;
                if (bMove == true)
                    mRowExtraData.Erase(row);
            }

            *mRowHeadings.Index(out) = *mRowHeadings.Index(row);
            if (bMove == true)
                mRowHeadings.EraseKey(row);

            if (row == last)
                break;
        }
        mbDirty = true;
        SetFlag(8, true);
    }
    return true;
}
}  // namespace Gr

// @ 0x0097b910
namespace Gr {
bool WinGridIface_s0097_b110::GetCellRect(int col, int row, RectT<float>* out)
{
    RectT<float> pos;

    out->left  = ((float(__thiscall*)(void*, int, int))GVT(this, 0xfc / 4))(this, 0, col);
    out->right = out->left + Base(this)->GetColumnWidthInternal(col);

    RectT<float> off;   // only left/top are used (offset of the first visible cell)
    if (mnFirstVisibleCol != 0)
        off.left = ((float(__thiscall*)(void*, int, int))GVT(this, 0xfc / 4))(this, 0, mnFirstVisibleCol);
    else
        off.left = 0.0f;

    out->top    = ((float(__thiscall*)(void*, int, int))GVT(this, 0x100 / 4))(this, 0, row);
    out->bottom = out->top + Base(this)->GetRowHeightInternal(row);

    if (mnFirstVisibleRow != 0)
        off.top = ((float(__thiscall*)(void*, int, int))GVT(this, 0x100 / 4))(this, 0, mnFirstVisibleRow);
    else
        off.top = 0.0f;

    float nx = -off.left;              // original negates with xorps + addss
    float ny = -off.top;

    out->left   += nx;
    out->top    += ny;
    out->right  += nx;
    out->bottom += ny;

    ((void(__thiscall*)(void*, RectT<float>*))GVT(this, 0x20 / 4))(this, &pos);
    out->left   += pos.left;
    out->top    += pos.top;
    out->right  += pos.left;
    out->bottom += pos.top;
    return true;
}
}  // namespace Gr

// @ 0x0097ba60
namespace Gr {
void GridCopy::ResizeColumnToFitCellWindows(int nColumn, int nCount)
{
    CellFormatExtra* pFormat  = 0;
    bool             bChanged = false;

    while (nCount--) {
        float maxWidth = -1.0f;

        ColIter_s0097_b110 it;
        mCells.BeginCol(&it, nColumn);
        for (const ColIter_s0097_b110 itEnd = mCells.EndCol(nColumn); it != itEnd; ++it) {
            const CellData_s0097_b110* const pCell = it.mpCell->mpData;
            if (pCell && pCell->mType == 1) {
                EA::UTFWin::IWindow* const pWindow = (EA::UTFWin::IWindow*)pCell->mpWindow;
                if (pWindow) {
                    const RectT<float>& area = (const RectT<float>&)pWindow->GetPhysicalArea();
                    const float width = area.right - area.left;
                    if (maxWidth == -1.0f || width > maxWidth)
                        maxWidth = width;
                }
            }
        }

        if (maxWidth != -1.0f) {
            if (mColumnFormats.GetCellPtr(nColumn, 0, &pFormat)) {
                if (pFormat->nSizeCachedActual == -1.0f || maxWidth > pFormat->nSizeCachedActual) {
                    pFormat->nSizeCachedActual = maxWidth;
                    bChanged = true;
                }
            } else {
                // As in retail: the width goes to the format found last, which is none at first, not to the new one.
                CellFormatExtra format;
                pFormat->nSizeCachedActual = maxWidth;
                bChanged = true;
                ((::FmtTree*)&mColumnFormats)->InsertCellFmt(nColumn, 0, (const FmtExtra*)&format, 0);
            }
        }
        ++nColumn;
    }

    if (bChanged) {
        EA::UTFWin::Window* const window = this;
        ((::WinGrid_s0097_7e50*)window)->SetSizeCachedActualForRow(0, 0x7fffffff, -1.0f);
        static_cast<GridCopy*>(window)->mbDirty = true;
        window->SetFlag(8, true);
    }
}
}  // namespace Gr

// @ 0x0097bc80 ?RecalculateAll@WinGrid@UTFWinControls@EA@@QAE_NXZ
bool EA::UTFWinControls::WinGrid::RecalculateAll()
{
    if (sRecalculateDepth < 2) {
        ++sRecalculateDepth;
        Invalidate();

        if (mnRecalculationPauseCount <= 0) {
            EA::RectT<float> gridArea;
            EA::RectT<float> cellArea;
            GetGridArea(gridArea);
            GetCellArea(cellArea);
            mfVisibleGridAreaWidth  = gridArea.mRight - gridArea.mLeft;
            mfVisibleGridAreaHeight = gridArea.mBottom - gridArea.mTop;
            mfVisibleCellAreaWidth  = cellArea.mRight - cellArea.mLeft;
            mfVisibleCellAreaHeight = cellArea.mBottom - cellArea.mTop;

            mfVisibleColumnCount = 0.0f;
            {
                float position = 0.0f;
                int end = mnColumnCount;
                int i = mnFirstVisibleColumn;
                if (end == -1 || end == 0)
                    end = 0x7fffffff;
                if (!(mGridFlags & 0x8000)) {
                    EA::RectT<int> usedRange;
                    memset(&usedRange, 0, sizeof(usedRange));
                    GetCellUsedRange(usedRange);
                    if (usedRange.mRight <= end)
                        end = usedRange.mRight + 1;
                }
                for (; i < end; ++i) {
                    const float previous = position;
                    position += ((::WinGrid_s0097_9bc0*)this)->GetColumnWidthInternal(i);
                    if (position > mfVisibleCellAreaWidth) {
                        const float fraction = (mfVisibleCellAreaWidth - previous) / (position - previous);
                        if (fabs(fraction) > 0.05f)
                            mfVisibleColumnCount += fraction;
                        break;
                    }
                    mfVisibleColumnCount += 1.0f;
                }
            }

            mfVisibleRowCount = 0.0f;
            {
                float position = 0.0f;
                int end = mnRowCount;
                int i = mnFirstVisibleRow;
                if (end == -1 || end == 0)
                    end = 0x7fffffff;
                if (!(mGridFlags & 0x10000)) {
                    EA::RectT<int> usedRange;
                    memset(&usedRange, 0, sizeof(usedRange));
                    GetCellUsedRange(usedRange);
                    if (usedRange.mBottom <= end)
                        end = usedRange.mBottom + 1;
                }
                for (; i < end; ++i) {
                    const float previous = position;
                    position += ((::WinGrid_s0097_9bc0*)this)->GetRowHeightInternal(i);
                    if (position > mfVisibleCellAreaHeight) {
                        const float fraction = (mfVisibleCellAreaHeight - previous) / (position - previous);
                        if (fabs(fraction) > 0.05f)
                            mfVisibleRowCount += fraction;
                        break;
                    }
                    mfVisibleRowCount += 1.0f;
                }
            }

            // Adding or removing a scroll bar changes the visible area, so start again then.
            const void* const pOldVertical   = mpScrollBarVertical.mpObject;
            const void* const pOldHorizontal = mpScrollBarHorizontal.mpObject;
            ((::EA::UTFWinControls::WinGrid_s0097_4c60*)this)->TestForPossibleScrollBarAdditionOrRemoval();
            // Steering: a reference keeps cl from folding the old mask into the test, which would compute the new one first.
            const int& nOldBars = (pOldHorizontal ? 1 : 0) | (pOldVertical ? 2 : 0);
            if (nOldBars != ((mpScrollBarHorizontal.mpObject ? 1 : 0) | (mpScrollBarVertical.mpObject ? 2 : 0)))
                RecalculateAll();
            if (sRecalculateDepth == 1)
                PlaceAllCellWindows();
        }

        if (--sRecalculateDepth < 1) {
            mbRecalculateAllNeeded = false;
            SetFlag(8, false);
        }
    }
    return true;
}

// Shifts cells to make room at (col, row); a negative amount closes up the room instead.
// @ 0x0097bfb0
namespace Gr {
bool WinGrid_s0097_bfb0::MakeRoom(int col, int row, int amount, int dir)
{
    if (dir == 0)
        dir = 1;

    switch (dir) {
    case 1:                                   // erase a single cell
        if (amount > 0) {
            SetSizeCachedActualForRow(row, 1, -1.0f);
            void** cell;
            if (mCells.GetCellPtr(col, row, &cell)) {
                DisposeOfCellData(col, row, *cell, 1);
                *cell = 0;
            }
        }
        break;

    case 2: {                                 // shift the row's cells left
        int nMin, nMax;
        if (amount > 0) {
            SetSizeCachedActualForRow(row, 1, -1.0f);
            if (mCells.GetMinMaxUsedColForRow(row, &nMin, &nMax)) {
                for (int i = MaxInt(nMin - amount, 0), iEnd = col - 1; i <= iEnd; ++i) {
                    SetSizeCachedActualForColumn(i, 1, -1.0f);
                    CopyCell(i + amount, row, i, row);
                }
            }
        } else if (amount < 0) {
            amount = -amount;
            SetSizeCachedActualForRow(row, 1, -1.0f);
            if (mCells.GetMinMaxUsedColForRow(row, &nMin, &nMax)) {
                for (int i = col + amount; i <= nMax; ++i) {
                    SetSizeCachedActualForColumn(i, 1, -1.0f);
                    CopyCell(i, row, i - amount, row);
                }
            }
        }
        break;
    }

    case 3: {                                 // shift the column's cells up
        int nMin, nMax;
        if (amount > 0) {
            SetSizeCachedActualForRow(row, 1, -1.0f);
            if (mCells.GetMinMaxUsedRowForCol(col, &nMin, &nMax)) {
                for (int i = MaxInt(nMin - amount, 0), iEnd = row - 1; i <= iEnd; ++i) {
                    SetSizeCachedActualForRow(i, 1, -1.0f);
                    CopyCell(col, i + amount, col, i);
                }
            }
        } else if (amount < 0) {
            amount = -amount;
            SetSizeCachedActualForRow(row, 1, -1.0f);
            if (mCells.GetMinMaxUsedRowForCol(col, &nMin, &nMax)) {
                for (int i = row + amount; i <= nMax; ++i) {
                    SetSizeCachedActualForRow(i, 1, -1.0f);
                    CopyCell(col, i, col, i - amount);
                }
            }
        }
        break;
    }

    case 4: {                                 // shift the row's cells right, up to the column limit
        int nMin, nMax;
        if (amount > 0) {
            SetSizeCachedActualForRow(row, 1, -1.0f);
            if (mCells.GetMinMaxUsedColForRow(row, &nMin, &nMax)) {
                int i = nMax + amount;
                if (mnColumnLimit != -1 && i > mnColumnLimit)
                    i = mnColumnLimit;
                for (; i >= col; --i) {
                    SetSizeCachedActualForColumn(i, 1, -1.0f);
                    CopyCell(i - amount, row, i, row);
                }
            }
        } else if (amount < 0) {
            amount = -amount;
            SetSizeCachedActualForRow(row, 1, -1.0f);
            if (mCells.GetMinMaxUsedColForRow(row, &nMin, &nMax)) {
                for (int i = col - 1; i >= nMin; --i) {
                    SetSizeCachedActualForColumn(i, 1, -1.0f);
                    CopyCell(i, row, i + amount, row);
                }
            }
        }
        break;
    }

    case 5: {                                 // shift the column's cells down, up to the row limit
        int nMin, nMax;
        if (amount > 0) {
            SetSizeCachedActualForRow(row, 1, -1.0f);
            if (mCells.GetMinMaxUsedRowForCol(col, &nMin, &nMax)) {
                int i = nMax + amount;
                if (mnRowLimit != -1 && i > mnRowLimit)
                    i = mnRowLimit;
                for (; i >= row; --i) {
                    SetSizeCachedActualForRow(i, 1, -1.0f);
                    CopyCell(col, i - amount, col, i);
                }
            }
        } else if (amount < 0) {
            amount = -amount;
            SetSizeCachedActualForRow(row, 1, -1.0f);
            if (mCells.GetMinMaxUsedRowForCol(col, &nMin, &nMax)) {
                for (int i = row - 1; i >= nMin; --i) {
                    SetSizeCachedActualForRow(i, 1, -1.0f);
                    CopyCell(col, i, col, i + amount);
                }
            }
        }
        break;
    }

    default:
        return false;
    }

    mbDirty = true;
    ((EA::UTFWin::IWindow*)((char*)this + 4))->SetFlag(8, true);
    return true;
}
}  // namespace Gr

// @ 0x0097c4f0
namespace Gr {
bool WinGrid_s0097_bfb0::MakeRoomForRow(int row, int amount, int dir)
{
    if (dir == 0)
        dir = 3;
    else if (dir != 1 && dir != 3 && dir != 5)
        return false;

    RectT<int> r;
    if (!((bool(__thiscall*)(void*, RectT<int>*))GVT((char*)this + 0x20c, 0xc4 / 4))((char*)this + 0x20c, &r))
        return true;

    for (int col = r.left; col <= r.right; ++col) {
        if (mCells.GetCountForKey(col) != 0)
            MakeRoom(col, row, amount, dir);
    }
    return true;
}
}  // namespace Gr

// @ 0x0097c580
namespace Gr {
bool WinGrid_s0097_bfb0::MakeRoomForColumn(int col, int amount, int dir)
{
    if (dir == 0)
        dir = 2;
    else if (dir != 1 && dir != 2 && dir != 4)
        return false;

    RectT<int> r;
    if (!((bool(__thiscall*)(void*, RectT<int>*))GVT((char*)this + 0x20c, 0xc4 / 4))((char*)this + 0x20c, &r))
        return true;

    for (int row = r.top; row <= r.bottom; ++row) {
        RBNode_s0097_bfb0* anchor = (RBNode_s0097_bfb0*)((char*)&mCells + 4);
        RBNode_s0097_bfb0* best = anchor;
        RBNode_s0097_bfb0* n = mCells.mRoot;
        while (n) {
            if (n->key >= row) {
                best = n;
                n = n->left;
            } else {
                n = n->right;
            }
        }
        if (best != anchor && row >= best->key && *(void**)((char*)best + 0x2c) != 0)
            MakeRoom(col, row, amount, dir);
    }
    return true;
}
}  // namespace Gr

// @ 0x0097c630
namespace Gr {
float WinGridIface_s0097_bfb0::GetColumnWidth(int start, int count)
{
    float sum = 0.0f;
    if (count > 0) {
        WinGrid_s0097_bfb0* base = Base_s0097_bfb0(this);
        do {
            --count;
            sum = base->GetColumnWidthInternal(start) + sum;
            ++start;
        } while (count > 0);
    }
    return sum;
}
}  // namespace Gr

// @ 0x0097c680
namespace Gr {
float WinGridIface_s0097_bfb0::GetRowHeight(int start, int count)
{
    float sum = 0.0f;
    if (count > 0) {
        WinGrid_s0097_bfb0* base = Base_s0097_bfb0(this);
        do {
            --count;
            sum = base->GetRowHeightInternal(start) + sum;
            ++start;
        } while (count > 0);
    }
    return sum;
}
}  // namespace Gr

// @ 0x0097c6d0
namespace Gr {
bool WinGrid_s0097_bfb0::Init()
{
    if (((WindowStub*)this)->Initialize())
        return RecalculateAll();
    return false;
}
}  // namespace Gr

// @ 0x0097c6f0
namespace Gr {
bool WinGrid_s0097_bfb0::OnTick()
{
    if (mbDirty)
        RecalculateAll();
    return false;
}
}  // namespace Gr

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_ns12_s0097c710 { char d[12]; static __forceinline void* operator new[](unsigned int n, int) { return (void*)n; } };
struct il2c_vc1_s0097c710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
extern "C" unsigned char g_01442bc4[];
struct C_00973b90_s0097c710 { int FUN_00973b90(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00975c50_s0097c710 { void FUN_00975c50(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x0097c710
namespace Gr {
bool WinGridIface_s0097_bfb0::DeleteColumns(int start, int count, int dir)
{
    char* __restrict rp_self = (char*)this;
    if (dir == 0) {
        dir = 2;
    } else if (dir != 2) {
        if (dir != 4) {
            if (dir != 1) {
                dir = 1;
            }
        }
    }
    if ((int)count >= 0) {
        if ((int)count > 0) {
            int t1008 = ((int)start + (int)count) + (-1);
            int t1009 = (int)this + 276;
            int t13 = ((int)((SparseMatrix*)t1009)->CountCellsInRange((int)start, (int)t1008, 0, 2147483647));
            _ReadWriteBarrier();
            int t1020 = (int)new (0) il2c_ns12_s0097c710[(unsigned int)t13];
            int t1024 = (int)operator new[]((unsigned int)t1020, (char const *)g_01442bc4, 0, 0, (char const *)0, 0);
            if (t1024 != 0) {
                int t1025 = t1009;
                int t63 = (int)((SparseMatrix*)((C_00973b90_s0097c710*)t1025))->GetCellsInRange((int)start, (int)t1008, 0, 2147483647, (int *)t1024);
                if (t63 > 0) {
                    int t1029 = t1024 + 4;
                    for (int i_0 = 0; i_0 < t63; ++i_0) {
                        int t1030 = *(int*)((char*)t1029 + 4);
                        int t1032 = *(int*)((char*)t1029 - 4);
                        int t1034 = (int)this + (-524);
                        ((EA::UTFWinControls::WinGrid_s0097_4c60*)((C_00975c50_s0097c710*)t1034))->DisposeOfCellData((int)t1032, (int)((unsigned int)*(int*)t1029), (EA::UTFWinControls::CellData_s0097_4c60 *)t1030, true);
                        t1029 = t1029 + 12;
                    }
                }
                operator delete[]((void *)t1024);
            }
            ((CellsMatrix*)t1009)->RemoveCol((int)start, (int)count);
            int t1047 = dir;
            int il2c_f1 = 0;
            int il2c_f2 = 0;
            int il2c_f3 = 0;
            switch ((unsigned int)(t1047)) {
              case 4:
                ((WinGrid_s0097_7e50*)((int)this + (-524)))->SetSizeCachedActualForColumn(0, (int)((int)start + 1), -1.0f);
                il2c_f1 = 1;
                break;
              case 2:
                ((WinGrid_s0097_7e50*)((int)this + (-524)))->SetSizeCachedActualForColumn((int)start, 2147483647, -1.0f);
                il2c_f2 = 1;
                break;
              case 1:
                ((WinGrid_s0097_7e50*)((int)this + (-524)))->SetSizeCachedActualForColumn((int)start, 1, -1.0f);
                il2c_f3 = 1;
                break;
            }
            if (il2c_f3 == 0) {
                if (il2c_f2 != 0 || !(il2c_f1 == 0 && (dir != 2 && dir != 4))) {
                    ((Gr::WinGrid_s0097_bfb0*)((int)this + (-524)))->MakeRoomForColumn((int)start, (int)((unsigned int)-(int)count), (int)dir);
                }
            }
            *(unsigned char*)(rp_self + 8) = 1;
            ((il2c_vc1_s0097c710*)(((int)this + (-520))))->s31(8, 1);
        }
        return true;
    }
    return false;
}
}  // namespace Gr

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_ns12_s0097c8c0 { char d[12]; static __forceinline void* operator new[](unsigned int n, int) { return (void*)n; } };
struct il2c_vc1_s0097c8c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
extern "C" unsigned char g_01442bc4[];
struct C_00973b00_s0097c8c0 { int FUN_00973b00(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00973b90_s0097c8c0 { int FUN_00973b90(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00975c50_s0097c8c0 { void FUN_00975c50(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x0097c8c0
namespace Gr {
bool WinGridIface_s0097_bfb0::DeleteRows(int start, int count, int dir)
{
    char* __restrict rp_self = (char*)this;
    if (dir == 0) {
        dir = 3;
    } else if (dir != 3) {
        if (dir != 5) {
            if (dir != 1) {
                dir = 1;
            }
        }
    }
    if ((int)count >= 0) {
        if ((int)count > 0) {
            int t1008 = ((int)start + (int)count) + (-1);
            int t1009 = (int)this + 276;
            int t13 = ((int)((SparseMatrix*)((C_00973b00_s0097c8c0*)t1009))->CountCellsInRange(0, 2147483647, (int)start, (int)t1008));
            _ReadWriteBarrier();
            int t1020 = (int)new (0) il2c_ns12_s0097c8c0[(unsigned int)t13];
            int t1024 = (int)operator new[]((unsigned int)t1020, (char const *)g_01442bc4, 0, 0, (char const *)0, 0);
            if (t1024 != 0) {
                int t1025 = t1009;
                int t63 = (int)((SparseMatrix*)((C_00973b90_s0097c8c0*)t1025))->GetCellsInRange(0, 2147483647, (int)start, (int)t1008, (int *)t1024);
                if (t63 > 0) {
                    int t1029 = t1024 + 4;
                    for (int i_0 = 0; i_0 < t63; ++i_0) {
                        int t1030 = *(int*)((char*)t1029 + 4);
                        int t1032 = *(int*)((char*)t1029 - 4);
                        int t1034 = (int)this + (-524);
                        ((EA::UTFWinControls::WinGrid_s0097_4c60*)((C_00975c50_s0097c8c0*)t1034))->DisposeOfCellData((int)t1032, (int)((unsigned int)*(int*)t1029), (EA::UTFWinControls::CellData_s0097_4c60 *)t1030, true);
                        t1029 = t1029 + 12;
                    }
                }
                operator delete[]((void *)t1024);
            }
            ((CellsMatrix*)t1009)->RemoveRow((int)start, (int)count);
            int t1047 = dir;
            int il2c_f1 = 0;
            int il2c_f2 = 0;
            int il2c_f3 = 0;
            switch ((unsigned int)(t1047)) {
              case 5:
                ((WinGrid_s0097_7e50*)((int)this + (-524)))->SetSizeCachedActualForRow(0, (int)((int)start + 1), -1.0f);
                il2c_f1 = 1;
                break;
              case 3:
                ((WinGrid_s0097_7e50*)((int)this + (-524)))->SetSizeCachedActualForRow((int)start, 2147483647, -1.0f);
                il2c_f2 = 1;
                break;
              case 1:
                ((WinGrid_s0097_7e50*)((int)this + (-524)))->SetSizeCachedActualForRow((int)start, 1, -1.0f);
                il2c_f3 = 1;
                break;
            }
            if (il2c_f3 == 0) {
                if (il2c_f2 != 0 || !(il2c_f1 == 0 && (dir != 3 && dir != 5))) {
                    ((Gr::WinGrid_s0097_bfb0*)((int)this + (-524)))->MakeRoomForRow((int)start, (int)((unsigned int)-(int)count), (int)dir);
                }
            }
            *(unsigned char*)(rp_self + 8) = 1;
            ((il2c_vc1_s0097c8c0*)(((int)this + (-520))))->s31(8, 1);
        }
        return true;
    }
    return false;
}
}  // namespace Gr

// @ 0x0097ca70
namespace Gr {
bool WinGridIface_s0097_bfb0::MakeCellVisible(int col, int row)
{
    if (mbDirty)
        Base_s0097_bfb0(this)->RecalculateAll();

    if (!((bool(__thiscall*)(void*, int, int))GVT(this, 0x184 / 4))(this, col, row)) {
        ((void(__thiscall*)(void*, int))GVT(this, 0x78 / 4))(this, row - mnFirstVisibleRow);
        if (!((bool(__thiscall*)(void*, int, int))GVT(this, 0x184 / 4))(this, col, row))
            ((void(__thiscall*)(void*, int))GVT(this, 0x7c / 4))(this, col - mnFirstVisibleCol);
    }
    return true;
}
}  // namespace Gr

// @ 0x0097cae0
namespace Gr {
bool WinGridIface_s0097_bfb0::SetCellTextValue(int col, int row, const wchar_t* text, unsigned int length, int dir, bool onlyCheck)
{
    ::EA::UTFWinControls::IWinGrid* const grid = (::EA::UTFWinControls::IWinGrid*)this;
    ::EA::UTFWin::IWindow* window = 0;
    const bool hasWindow = col != ::EA::UTFWinControls::IWinGrid::kColumnLastUsed && row != ::EA::UTFWinControls::IWinGrid::kRowLastUsed && grid->GetCellWindow(col, row, window);
    if (dir == 0)
        dir = 1;
    if (!onlyCheck) {
        if (hasWindow && window)
            grid->ClearCell(col, row);
        if (col == ::EA::UTFWinControls::IWinGrid::kColumnLastUsed) {
            if (row == ::EA::UTFWinControls::IWinGrid::kRowLastUsed) {
                int lastRow;
                col = mCells.GetMaxUsedColAndRow(&lastRow);
                if (col == (int)0x80000000)
                    col = 0;
            }
            if (col == ::EA::UTFWinControls::IWinGrid::kColumnLastUsed) {
                int first, last;
                if (!mCells.GetMinMaxUsedColForRow(row, &first, &last))
                    col = 0;
                else
                    col = last + 1;
            }
        }
        if (row == ::EA::UTFWinControls::IWinGrid::kRowLastUsed) {
            int first, last;
            if (!mCells.GetMinMaxUsedRowForCol(col, &first, &last))
                row = 0;
            else
                row = last + 1;
        }
        if (grid->IsCellWithinBounds(col, row)) {
            if (text) {
                void* value;
                if (length) {
                    char allocator;   // an empty class in retail
                    value = NEW_G(::eastl::wstring)(text, length, (const ::eastl::allocator_s0093_e5f0&)allocator);
                } else {
                    char allocator;   // an empty class in retail
                    value = NEW_G(::WStr)(text, (int)&allocator);
                }
                if (value) {
                    ::CellData* cell;
                    ::CellData* const newCell = NEW_G(::CellData)();
                    if (newCell) {
                        newCell->nCellType = ::EA::UTFWinControls::IWinGrid::kCellTypeText;
                        // The zero index keeps these two stores interleaved with the MakeRoom arguments.
                        newCell[this - this].nColumn = col;
                        newCell[this - this].nRow = row;
                        cell = newCell;
                        newCell->pCellData = value;
                        Base_s0097_bfb0(this)->MakeRoom(col, row, 1, dir);
                        ((::CellsMatrix_s0097_6f90*)&mCells)->InsertCell(col, row, &cell, 0);
                    }
                }
                mbDirty = true;
                ((::EA::UTFWin::IWindow*)((char*)this - 0x208))->SetFlag(8, true);
            } else {
                grid->ClearCell(col, row);
            }
            mLastCellCol = col;
            mLastCellRow = row;
            return true;
        }
        grid->ClearCell(col, row);
    }
    return true;
}
}  // namespace Gr

namespace Gr {
struct WindowSlots_0097cd10 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void SetFlag(int flag, bool bSet);       // +0x7c
};
struct ImageCell_0097cd10 : CellData_s0097_bfb0 {
    ImageCell_0097cd10(int col, int row, void* image) { mpText = 0; pad14 = 0; pad18 = 0; mType = 4; mCol = col; mRow = row; mpWindow = image; }
};
}
// @ 0x0097cd10
namespace Gr {
bool WinGridIface_s0097_bfb0::SetCellImage(int col, int row, void* image, int dir)
{
    if (dir == 0)
        dir = 1;

    if (col == 0x7fffffff) {
        if (row == 0x7fffffff) {
            int lastRow;
            col = mCells.GetMaxUsedColAndRow(&lastRow);
            if (col == (int)0x80000000)
                col = 0;
        }
        if (col == 0x7fffffff) {
            int first, last;
            if (!mCells.GetMinMaxUsedColForRow(row, &first, &last))
                col = 0;
            else
                col = last + 1;
        }
    }
    if (row == 0x7fffffff) {
        int first, last;
        if (!mCells.GetMinMaxUsedRowForCol(col, &first, &last))
            row = 0;
        else
            row = last + 1;
    }

    if (((bool(__thiscall*)(void*, int, int))GVT(this, 0xd4 / 4))(this, col, row)) {
    if (mCells.IsCellUsed(col, row))
        ((void(__thiscall*)(void*, int, int))GVT(this, 0x164 / 4))(this, col, row);
    if (image) {
        CellData_s0097_bfb0* const pNew = new ("UTFWin/Grid", 0, 0, 0, 0) ImageCell_0097cd10(col, row, image);
        if (pNew) {
            CellData_s0097_bfb0* cell = pNew;
            ((void(__thiscall*)(void*))GVT(image, 0))(image);
            Base_s0097_bfb0(this)->MakeRoom(col, row, 1, dir);
            mCells.InsertCell(col, row, (void**)&cell, 0);
        }
        mbDirty = true;
        ((WindowSlots_0097cd10*)((char*)this - 0x208))->SetFlag(8, true);
    }
    mLastCellCol = col;
    mLastCellRow = row;
    return true;
    }
    ((void(__thiscall*)(void*, int, int))GVT(this, 0x164 / 4))(this, col, row);
    return false;
}
}  // namespace Gr

// @ 0x0097cea0
namespace Gr {
bool WinGridIface::SetCellWindow(int col, int row, void* w, bool b1, bool b2, int flag)
{
    ::EA::UTFWinControls::IWinGrid* grid = (::EA::UTFWinControls::IWinGrid*)this;
    if (flag == 0) flag = 1;
    if (!grid->IsWindowACellWindow((::EA::UTFWin::IWindow*)w, 0, 0, 0)) {
        if (col == ::EA::UTFWinControls::IWinGrid::kColumnLastUsed) {
            if (row == ::EA::UTFWinControls::IWinGrid::kRowLastUsed) {
                int dummyRow;
                col = mCells.GetMaxUsedColAndRow(&dummyRow);
                if (col == (int)0x80000000)
                    col = 0;
            }
            if (col == ::EA::UTFWinControls::IWinGrid::kColumnLastUsed) {
                int mn, mx;
                if (!mCells.GetMinMaxUsedColForRow(row, &mn, &mx))
                    col = 0;
                else
                    col = mx + 1;
            }
        }
        if (row == ::EA::UTFWinControls::IWinGrid::kRowLastUsed) {
            int mn, mx;
            if (!mCells.GetMinMaxUsedRowForCol(col, &mn, &mx))
                row = 0;
            else
                row = mx + 1;
        }
        if (grid->IsCellWithinBounds(col, row)) {
            if (w) {
                ::CellData* n = NEW_G(::CellData)();
                if (n) {
                    n->nCellType = ::EA::UTFWinControls::IWinGrid::kCellTypeWindow;
                    n->nColumn = col;
                    n->nRow = row;
                    ::CellData* cell = n;
                    n->pCellData = w;
                    if (b1) n->nCellFlags |= ::EA::UTFWinControls::WinGrid::kCellFlagWindowStretchHorizontal;
                    if (b2) n->nCellFlags |= ::EA::UTFWinControls::WinGrid::kCellFlagWindowStretchVertical;
                    WinGridMain* wg = (WinGridMain*)((char*)this - 0x20c);
                    wg->SetupCell(col, row, 1, flag);
                    ((::CellsMatrix_s0097_6f90*)&mCells)->InsertCell(col, row, &cell, 0);
                    wg->InitCellWindow(col, row, w, b1, b2);
                }
                mbDirty = true;
                ((::EA::UTFWin::IWindow*)((char*)this - 0x208))->SetFlag(8, true);
            } else {
                grid->ClearCell(col, row);
            }
            mLastRow = row;
            mLastCol = col;
            return true;
        }
        grid->ClearCell(col, row);
    }
    return false;
}
}  // namespace Gr

// @ 0x0097d080
void WinGridRefreshThunk::Refresh()
{ ((WinGridBase*)((char*)this - 0x20c))->RefreshImpl(); }

// Forwarders from the per-function views above to the definitions in this file.
__forceinline void WinGridReal::Recalculate(bool b)
{ ((::EA::UTFWinControls::WinGrid_s0097_0570*)this)->FUN_970c50(b); }
__forceinline void WinGrid_s0097_a130::DrawText(WString* s, Rect* r, CellDrawArgs* a)
{ ((::EA::UTFWinControls::WinGrid_s0097_0f30*)this)->DrawText((EA::UTFWinControls::TextBuffer*)s, (EA::UTFWinControls::RectF*)r, (EA::UTFWinControls::OwnerDrawInfo_s0097_0f30*)a); }
__forceinline void WinGrid_s0097_a130::DrawCellBackground(CellDrawArgs* a)
{ ((::EA::UTFWinControls::WinGrid_s0097_0f30*)this)->DrawCellBackground((EA::UTFWinControls::OwnerDrawInfo_s0097_0f30*)a); }
__forceinline void WinGrid_s0097_a130::DrawCell(CellDrawArgs* a)
{ ((::EA::UTFWinControls::WinGrid_s0097_0f30*)this)->DrawCell((EA::UTFWinControls::OwnerDrawInfo_s0097_0f30*)a); }
__forceinline void WinGrid::RemoveScrollBar(bool a, bool b)
{ ((::EA::UTFWinControls::WinGrid_s0097_1eb0*)this)->RemoveScrollBar(a, b); }
__forceinline void WinGrid::SetScrollBarValues()
{ ((::EA::UTFWinControls::WinGrid_s0097_1eb0*)this)->SetScrollBarValues(); }
__forceinline void ListHead::Clear()
{ ((::EA::UTFWinControls::CellList*)this)->clear(); }
__forceinline bool Gr::SparseMatrix_s0097_cea0::GetMinMaxUsedColForRow(int row, int* pMin, int* pMax)
{ return ((::EA::UTFWinControls::SparseMatrix_s0097_4c60*)this)->GetMinMaxUsedColForRow(row, pMin, pMax); }
__forceinline void Gr::WinGridMain::InitCellWindow(int col, int row, void* w, bool b1, bool b2)
{ ((::WinGrid_s0097_5ea0*)this)->DoWindowAddition(col, row, w, b1, b2); }
__forceinline bool SparseMatrixFmt::Set(int a, int b, const CellFormatExtra* v, int flag)
{ return ((::FmtTree*)this)->InsertCellFmt(a, b, (const FmtExtra*)v, *(FmtExtra**)&flag); }
__forceinline void SparseMatrixCells::InsertCell(int col, int row, void** cell, int flag)
{ ((::CellsMatrix_s0097_6f90*)this)->InsertCell(col, row, (void*)cell, *(void***)&flag); }
__forceinline void SparseMatrixCells::Set(int col, int row, CellData* const* v, int flag)
{ ((::CellsMatrix_s0097_6f90*)this)->InsertCell(col, row, (void*)v, *(void***)&flag); }
__forceinline float WinGrid_s0097_a130::GetColumnWidthInternal(int col)
{ return ((::WinGrid_s0097_9bc0*)this)->GetColumnWidthInternal(col); }
__forceinline float WinGrid_s0097_a130::GetRowHeightInternal(int row)
{ return ((::WinGrid_s0097_9bc0*)this)->GetRowHeightInternal(row); }
__forceinline void WinGridBase::RefreshImpl()
{ ((EA::UTFWinControls::WinGrid*)this)->RecalculateAll(); }
__forceinline void Gr::WinGridMain::SetupCell(int col, int row, int one, int flag)
{ ((Gr::WinGrid_s0097_bfb0*)this)->MakeRoom(col, row, one, flag); }
__forceinline void WinGrid_s0097_5ea0::PlaceCellWindow(int col, int row, void* pWindow, bool a4, bool a5)
{ ((::EA::UTFWinControls::WinGrid_s0097_1eb0*)this)->PlaceCellWindow(col, row, (EA::UTFWinControls::ICellWindow*)pWindow, a4, a5); }
__forceinline void WinGrid_s0097_3dd0::PlaceCellWindow(int col, int row, void* w, bool b1, bool b2)
{ ((::EA::UTFWinControls::WinGrid_s0097_1eb0*)this)->PlaceCellWindow(col, row, (EA::UTFWinControls::ICellWindow*)w, b1, b2); }

// Same shape as s009515e0's AnimationCurve::GetProperty (0x00951650): fills a
// PropertyRef with the curve descriptor, this, count 1 and the slot-5 vtable call.

struct TypeDesc_00970cf0 { int x; };
extern const TypeDesc_00970cf0 kCurveDesc_00970cf0;   // 0x1442970

struct PropertyRef_00970cf0 {
    const TypeDesc_00970cf0* type;
    void* obj;
    int count;
    int value;
};

struct AnimCurve_00970cf0 {
    virtual void pv0();
    virtual void pv1();
    virtual void pv2();
    virtual int  pv3();
    virtual void pv4();
    virtual int  f5();                                // slot 5, offset 0x14
    void GetProperty(PropertyRef_00970cf0* out);
};

// @ 0x00970cf0
void AnimCurve_00970cf0::GetProperty(PropertyRef_00970cf0* out)
{
    out->type = &kCurveDesc_00970cf0;
    out->obj = this;
    out->count = 1;
    out->value = f5();
}
