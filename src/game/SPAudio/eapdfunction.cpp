// src/game/SPAudio/eapdfunction.cpp -- migrated from slice(s) s00a5fff0 by tools/migrate/rewrite.py
// Object file: SPAudio/eapdfunction.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <new>
#include "EA/Audio/Eapd/EapdClass.h"
namespace EA { namespace Audio { namespace Eapd { struct t_object; }}}
namespace EA { namespace Audio { namespace Eapd { struct t_outlet; }}}
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; }}}
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_outlet * outlet_new(EA::Audio::Eapd::t_object *, EA::Audio::Eapd::t_symbol); }}}
struct S_00a47f30;
extern "C" bool FUN_00a47f30(S_00a47f30*, void*) throw(...);  // 0x00a47f30
namespace EA { namespace Audio { namespace Eapd { struct t_gobj; } } }
namespace EA { namespace Audio { namespace Eapd { extern "C" void pd_free(EA::Audio::Eapd::t_gobj*) throw(...); } } }  // 0x00a493d0
namespace EA { namespace Audio { namespace Eapd { class _outlet; } } }
namespace EA { namespace Audio { namespace Eapd { void outlet_float(EA::Audio::Eapd::_outlet*, float); } } }  // 0x00a49570
namespace EA { namespace Audio { namespace Eapd { struct t_binbuf; } } }
namespace EA { namespace Audio { namespace Eapd { void binbuf_addsemi(EA::Audio::Eapd::t_binbuf*); } } }  // 0x00a47540
namespace EA { namespace Audio { namespace Eapd { struct t_class; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_class* class_new(EA::Audio::Eapd::t_symbol, void*, void*, int, int, int, int); } } }  // 0x00a48ea0
namespace EA { namespace Audio { namespace Eapd { void freebytes(void*, unsigned int); } } }  // 0x00a49650
namespace EA { namespace Audio { namespace Eapd { struct t_glist; } } }
namespace EA { namespace Audio { namespace Eapd { ::EA::Audio::Eapd::t_glist* canvas_getcurrent(); } } }  // 0x00a4a430
namespace EA { namespace Audio { namespace Eapd { struct t_glist; } } }

// ---- items of slice s00a5fff0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Audio {
namespace Eapd {
struct t_class;
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_outlet;
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_outconnect {         // 8
    t_outconnect* oc_next;    // +0
    t_outlet*     oc_to;      // +4
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_outlet {             // 0x1c
    void*         o_owner;        // +0x00
    t_outlet*     o_next;         // +0x04
    t_outconnect* o_connections;  // +0x08
    t_symbol      o_symfrom;      // +0x0c
    t_symbol      o_symto;        // +0x14
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}}} struct IntrusiveList {        // 8
    IntrusiveList* mpNext;    // +0
    IntrusiveList* mpPrev;    // +4
    ~IntrusiveList();
}; namespace EA { namespace Audio { namespace Eapd { using ::IntrusiveList;
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct FuncNode {
    FuncNode* mpNext;   // +0
    FuncNode* mpPrev;   // +4
    float     m8;       // +8
    float     mC;       // +0xc
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" int       gOutletCount;             // 0x167545c
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern t_symbol  gFloatSymbol;             // 0x16758c4
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* spFunctionClass = 0;          // 0x1675804
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_symbol* gensym(t_symbol* out, const char* s);                          // 0xa675f0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
bool class_addmethod(t_class* c, void* fn, t_symbol name,
                      int a1, int a2, int a3);                           // 0xa48ad0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void class_setsavefn(t_class* c, void* fn);                              // 0xa48030
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void* pd_new(t_class* c) throw(...);                                                // 0xa49390
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void* getbytes(int n, const char* tag) throw(...);                                  // 0xa49610
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void  gfxstub_deleteforkey(void* x);                                     // 0xa4c170
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void binbuf_addv(t_binbuf* buf, const char* fmt, ...);                       // 0xa47220
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
// ---- items of slice s00a5fff0 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
namespace EA { namespace Audio { namespace Eapd { void function_inrange(char* x, float a, float b); }}}  // 0x00a604a0 (stays in the slice: not this object's)
namespace EA { namespace Audio { namespace Eapd { void function_outrange(char* x, float a, float b); }}}  // 0x00a604e0 (stays in the slice: not this object's)

// @ 0x00a60520
namespace EA { namespace Audio { namespace Eapd {
void function_save(char* x, void* buf)
{
    if (x == 0 || *(void**)(x + 0x44) == 0)
        return;

    int i1 = *(short*)(x + 0x14);
    int i2 = *(short*)(x + 0x16);
    t_symbol s1;
    t_symbol s2;
    t_symbol s3;
    t_symbol* p1 = gensym(&s1, "function");
    t_symbol* p2 = gensym(&s2, "obj");
    t_symbol* p3 = gensym(&s3, "#X");

    t_binbuf* bb = (t_binbuf*)buf;
    binbuf_addv(bb, "ssiis", *p3, *p2, i1, i2, *p1);
    binbuf_addv(bb, "ii", *(int*)(x + 0x5c), *(int*)(x + 0x60));
    binbuf_addv(bb, "iii", *(int*)(x + 0x64), *(int*)(x + 0x68), *(int*)(x + 0x6c));
    binbuf_addv(bb, "ffff",
                (double)*(float*)(x + 0x2c), (double)*(float*)(x + 0x30),
                (double)*(float*)(x + 0x34), (double)*(float*)(x + 0x38));

    FuncNode* head = (FuncNode*)(x + 0x3c);
    FuncNode* p = head->mpNext;
    while (p != head) {
        FuncNode* q = p;
        p = p->mpNext;
        binbuf_addv(bb, "ff", (double)q->m8, (double)q->mC);
    }
    EA::Audio::Eapd::binbuf_addsemi(bb);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a60650
namespace EA { namespace Audio { namespace Eapd {
void function_float(char* x, float f)
{
    if (x == 0)
        return;
    t_outlet* o = *(t_outlet**)(x + 0x28);
    if (o == 0)
        return;

    float t = (f - *(float*)(x + 0x2c)) / *(float*)(x + 0x30);
    float v = 0.0f;

    FuncNode* head  = (FuncNode*)(x + 0x3c);
    FuncNode* first = head->mpNext;
    if (first != head) {
        v = (*(FuncNode**)(x + 0x40))->mC;
        FuncNode* p = first;
        do {
            if (t <= p->m8) {
                if (p == first || t == p->m8) {
                    v = p->mC;
                } else {
                    float a = p->mpPrev->m8;
                    float b = p->mpPrev->mC;
                    v = ((p->mC - b) * (t - a)) / (p->m8 - a) + b;
                }
                break;
            }
            p = p->mpNext;
        } while (p != head);
    }

    float out = *(float*)(x + 0x38) * v + *(float*)(x + 0x34);
    if (++gOutletCount < 1000) {
        for (t_outconnect* oc = o->o_connections; oc != 0; oc = oc->oc_next)
            EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)oc->oc_to, out);
    }
    gOutletCount--;
}
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
// The function object's list of breakpoints (EASTL-style intrusive list).
struct FuncListNode {
    FuncListNode* mpNext;     // +0
    FuncListNode* mpPrev;     // +4
};
struct FuncListItem : FuncListNode {   // 0x10, same layout as FuncNode
    float m8;                 // +8
    float mC;                 // +0xc

    FuncListItem() { mpNext = mpPrev = 0; }
};
struct FuncListIterator {
    FuncListNode* mpNode;

    FuncListIterator(FuncListNode* pNode) : mpNode(pNode) {}
    FuncListIterator(const FuncListIterator& x) : mpNode(x.mpNode) {}
    FuncListItem& operator*() const { return *static_cast<FuncListItem*>(mpNode); }
    FuncListIterator operator++(int)
    {
        FuncListIterator temp(*this);
        mpNode = mpNode->mpNext;
        return temp;
    }
    bool operator!=(const FuncListIterator& x) const { return mpNode != x.mpNode; }
};
struct FuncList {
    FuncListNode mAnchor;

    FuncList() { mAnchor.mpNext = mAnchor.mpPrev = &mAnchor; }
    ~FuncList() { reinterpret_cast<IntrusiveList*>(this)->~IntrusiveList(); }
    FuncListIterator begin() { return FuncListIterator(mAnchor.mpNext); }
    FuncListIterator end() { return FuncListIterator(&mAnchor); }
    void push_back(FuncListItem& item)
    {
        item.mpPrev = mAnchor.mpPrev;
        item.mpNext = &mAnchor;
        mAnchor.mpPrev = &item;
        item.mpPrev->mpNext = &item;
    }
    void erase(FuncListIterator it)
    {
        FuncListNode* pPrev = it.mpNode->mpPrev;
        FuncListNode* pNext = it.mpNode->mpNext;
        pPrev->mpNext = pNext;
        pNext->mpPrev = pPrev;
        it.mpNode->mpNext = 0;
        it.mpNode->mpPrev = 0;
    }
};
struct FuncObject {
    char      mPad00[0x28];
    t_outlet* mpOutlet;        // +0x28
    float     mInputOffset;    // +0x2c
    float     mInputScale;     // +0x30
    float     mOutputOffset;   // +0x34
    float     mOutputScale;    // +0x38
    FuncList  mItems;          // +0x3c
    t_glist*  mpCanvas;        // +0x44
    char      mPad48[0xc];     // +0x48
    float     mInnerWidth;     // +0x54
    float     mInnerHeight;    // +0x58
    int       mWidth;          // +0x5c
    int       mHeight;         // +0x60
    int       mColor0;         // +0x64
    int       mColor1;         // +0x68
    int       mColor2;         // +0x6c
};
}}}  // namespace EA::Audio::Eapd

// @ 0x00a60740
namespace EA { namespace Audio { namespace Eapd {
void* function_new(void* a, void* b, int argc, t_atom* argv)
{
    FuncObject* x = (FuncObject*)pd_new(spFunctionClass);
    if (x) {
        new (&x->mItems) FuncList;
        x->mpCanvas = canvas_getcurrent();
        x->mpOutlet = outlet_new((t_object*)x, gFloatSymbol);

        bool error = false;
        if (argc == 0) {
            x->mOutputOffset = 0.0f;
            x->mInputOffset = 0.0f;
            x->mWidth = 200;
            x->mHeight = 100;
            x->mColor2 = 0xff0;
            x->mColor1 = 0;
            x->mColor0 = 0xddd;
            x->mOutputScale = 1.0f;
            x->mInputScale = 1.0f;
        } else if (argc >= 9) {
            for (int i = 0; i < 9; i++) {
                if (argv[i].a_type != 1)
                    error = true;
            }
            if (!error) {
                x->mWidth = (int)argv[0].a_w.w_float;
                x->mHeight = (int)argv[1].a_w.w_float;
                x->mColor0 = (int)argv[2].a_w.w_float;
                x->mColor1 = (int)argv[3].a_w.w_float;
                x->mColor2 = (int)argv[4].a_w.w_float;
                x->mInputOffset = argv[5].a_w.w_float;
                x->mInputScale = argv[6].a_w.w_float;
                x->mOutputOffset = argv[7].a_w.w_float;
                x->mOutputScale = argv[8].a_w.w_float;
                argv += 9;

                int count = argc - 10;
                int i = 0;
                if (count > 0) {
                    do {
                        if (argv[i].a_type != 1 || argv[i + 1].a_type != 1) {
                            error = true;
                            break;
                        }
                        float pointX = argv[i].a_w.w_float;
                        float pointY = argv[i + 1].a_w.w_float;
                        FuncListItem* item =
                            new (getbytes(sizeof(FuncListItem), "EAPd/FunctionNode")) FuncListItem;
                        if (!item) {
                            error = true;
                            break;
                        }
                        item->m8 = pointX;
                        item->mC = pointY;
                        x->mItems.push_back(*item);
                        i += 2;
                    } while (i < count);
                }
            }
        } else {
            error = true;
        }

        x->mInnerWidth = (float)(x->mWidth - 10);
        x->mInnerHeight = (float)(x->mHeight - 10);
        if (error || !x->mpCanvas || !x->mpOutlet) {
            pd_free((t_gobj*)x);
            x = 0;
        }
    }
    return x;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a60970
namespace EA { namespace Audio { namespace Eapd {
void function_free(char* pObject)
{
    FuncObject* x = reinterpret_cast<FuncObject*>(pObject);
    if (!x)
        return;
    FuncListIterator it = x->mItems.begin();
    while (it != x->mItems.end()) {
        FuncListItem* p = &*it;
        x->mItems.erase(it++);
        EA::Audio::Eapd::freebytes(p, sizeof(FuncListItem));
    }
    gfxstub_deleteforkey(x);
    x->mItems.~FuncList();
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a609d0
namespace EA {
namespace Audio {
namespace Eapd {
bool g_function_setup()
{
    t_symbol  s;
    t_symbol* sym;

    sym = gensym(&s, "function");
    spFunctionClass = EA::Audio::Eapd::class_new(*sym, (void*)function_new, (void*)function_free, 0x70, 0, 9, 0);
    bool ok = true;
    ok &= spFunctionClass != 0;
    ok &= FUN_00a47f30((S_00a47f30*)spFunctionClass, (void*)function_float);
    sym = gensym(&s, "inrange");
    ok &= class_addmethod(spFunctionClass, (void*)function_inrange, *sym, 1, 1, 0);
    sym = gensym(&s, "outrange");
    ok &= class_addmethod(spFunctionClass, (void*)function_outrange, *sym, 1, 1, 0);
    class_setsavefn(spFunctionClass, (void*)function_save);
    return ok;
}
}
}
}  // namespace EA::Audio::Eapd
