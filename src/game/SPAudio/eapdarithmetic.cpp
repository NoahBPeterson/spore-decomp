#include "EA/Audio/Eapd/t_symbol.h"
// src/game/SPAudio/eapdarithmetic.cpp -- migrated from slice(s) s00a56460, s00a569c0 by tools/migrate/rewrite.py
// Object file: SPAudio/eapdarithmetic.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Audio/Eapd/SymbolManager.h"
#include <math.h>
struct S_00a47f30;
extern "C" bool FUN_00a47f30(S_00a47f30*, void*) throw(...);  // 0x00a47f30
struct S_00a47f10;
extern "C" bool FUN_00a47f10(S_00a47f10*, void*) throw(...);  // 0x00a47f10
namespace EA { namespace Audio { namespace Eapd { struct t_class; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_class* class_new(EA::Audio::Eapd::t_symbol, void*, void*, int, int, int, int, int); } } }  // 0x00a48f00

// ---- items of slice s00a569c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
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
// gensym returns its symbol by value through a hidden pointer (non-POD).
struct t_symret : t_symbol {
    t_symret() {}
    t_symret(const t_symret& o) { mHash = o.mHash; mpName = o.mpName; }
};
__declspec(noinline) t_symret gensym(const char* name)
{
    t_symret r;
    gensym(&r, name);
    return r;
}
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
enum { A_NULL = 0, A_DEFFLOAT = 5 };
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class*  class_new(t_symbol name, void* newmethod, void* freemethod, int size,
                    int flags, int arg1);                                                // 0xa48e50
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class*  class_new(t_symbol name, void* newmethod, void* freemethod, int size,
                    int flags, int arg1, int arg2);                                      // 0xa48ea0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void      class_sethelpsymbol(t_class* c, t_symbol s);                                   // 0xa47fc0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
bool      clip_setup();                                                                  // 0xa56950
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* binop1_plus_new(float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* binop1_minus_new(float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* binop1_times_new(float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* binop1_div_new(float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* binop1_pow_new(float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* binop1_max_new(float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* binop1_min_new(float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* binop2_ee_new(float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* binop2_ne_new(float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* binop2_gt_new(float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* binop2_lt_new(float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void binop2_lt_bang(void* x);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void binop2_lt_float(void* x, float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* binop2_ge_new(float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void binop2_ge_bang(void* x);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void binop2_ge_float(void* x, float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* binop2_le_new(float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* binop3_ba_new(float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* binop3_la_new(float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void binop3_la_bang(void* x);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void binop3_la_float(void* x, float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* binop3_bo_new(float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* binop3_lo_new(float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void binop3_lo_bang(void* x);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void binop3_lo_float(void* x, float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* binop3_ls_new(float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* binop3_rs_new(float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* binop3_pc_new(float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* binop3_mod_new(float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* binop3_div_new(float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* atan_new();
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void atan_float(void* x, float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* atan2_new();
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void atan2_float(void* x, float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* sqrt_new();
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void sqrt_float(void* x, float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* log_new();
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void log_float(void* x, float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* exp_new();
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void exp_float(void* x, float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* abs_new();
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void abs_float(void* x, float f);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* binop1_plus_class;    // 0x16755ec
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* binop1_minus_class;   // 0x16755f0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* binop1_times_class;   // 0x1675574
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* binop1_div_class;     // 0x1675590
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* binop1_pow_class;     // 0x167558c
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* binop1_max_class;     // 0x16755b8
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* binop1_min_class;     // 0x16755a8
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* binop2_ee_class;      // 0x16755b0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* binop2_ne_class;      // 0x1675584
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* binop2_gt_class;      // 0x16755c8
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* binop2_lt_class;      // 0x1675594
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* binop2_ge_class;      // 0x16755d0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* binop2_le_class;      // 0x1675580
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* binop3_ba_class;      // 0x16755e8
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* binop3_la_class;      // 0x16755e4
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* binop3_bo_class;      // 0x16755c0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* binop3_lo_class;      // 0x1675598
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* binop3_ls_class;      // 0x16755b4
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* binop3_rs_class;      // 0x16755d8
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* binop3_pc_class;      // 0x16755dc
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* binop3_mod_class;     // 0x16755bc
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* binop3_div_class;     // 0x16755a0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* sin_class;            // 0x16755d4
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* cos_class;            // 0x16755a4
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* tan_class;            // 0x16755cc
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* atan_class;           // 0x167559c
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* atan2_class;          // 0x1675588
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* sqrt_class;           // 0x16755e0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* log_class;            // 0x16755c4
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* exp_class;            // 0x16755ac
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* abs_class;            // 0x167557c
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
#define BINOP(cls, name, factory, bang, setter, help)                                                          \
    cls = class_new(gensym(name), (void*)factory, 0, 0x30, 0, A_DEFFLOAT, A_NULL); \
    ok &= (cls != 0);                                                                        \
    ok &= FUN_00a47f10((S_00a47f10*)cls, (void*)bang);                                             \
    ok &= FUN_00a47f30((S_00a47f30*)cls, (void*)setter);                                         \
    class_sethelpsymbol(cls, help);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
#define MATHOP(cls, name, factory, setter, size)                                                          \
    cls = class_new(gensym(name), (void*)factory, 0, size, 0, A_NULL); \
    ok &= (cls != 0);                                                                        \
    ok &= FUN_00a47f30((S_00a47f30*)cls, (void*)setter);                                         \
    class_sethelpsymbol(cls, math_sym);
}
}
}
// ---- items of slice s00a569c0 end

// ---- items of slice s00a56460 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Audio {
namespace Eapd {
t_class* spClipClass = 0;     // 0x1675578
}
}
}
// ---- items of slice s00a56460 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
namespace EA { namespace Audio { namespace Eapd { void* clip_new(float f1, float f2); }}}  // 0x00a56870 (stays in the slice: not this object's)
namespace EA { namespace Audio { namespace Eapd { void clip_float(void* x, float f); }}}  // 0x00a568d0 (stays in the slice: not this object's)

// @ 0x00a56950
namespace EA { namespace Audio { namespace Eapd {
bool clip_setup()
{
    t_symbol  s;
    t_symbol* sym = gensym(&s, "clip");
    bool ok = true;
    ok &= (spClipClass = EA::Audio::Eapd::class_new(*sym, (void*)clip_new, 0, 0x30, 0, 5, 5, 0)) != 0;
    ok &= FUN_00a47f30((S_00a47f30*)spClipClass, (void*)clip_float);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// The float operator and compare/math node methods, defined in _at_00a50000.cpp.
namespace port_00a53f90 {
struct FAtom;
void add_bang(FAtom* x);
void add_float(FAtom* x, float f);
void sub_bang(FAtom* x);
void sub_float(FAtom* x, float f);
void mul_bang(FAtom* x);
void mul_float(FAtom* x, float f);
void div_bang(FAtom* x);
void div_float(FAtom* x, float f);
void pow_bang(FAtom* x);
void pow_float(FAtom* x, float f);
void max_bang(FAtom* x);
void max_float(FAtom* x, float f);
void min_bang(FAtom* x);
void min_float(FAtom* x, float f);
}
namespace port_00a550e0 {
struct tOutNode;
void getEq(tOutNode* n);
void setEq(tOutNode* n, float v);
void getNe(tOutNode* n);
void setNe(tOutNode* n, float v);
void getGt(tOutNode* n);
void setGt(tOutNode* n, float v);
void getLe(tOutNode* n);
void setLe(tOutNode* n, float v);
void getBitAnd(tOutNode* n);
void setBitAnd(tOutNode* n, float v);
void getBitOr(tOutNode* n);
void setBitOr(tOutNode* n, float v);
void getShl(tOutNode* n);
void setShl(tOutNode* n, float v);
void getShr(tOutNode* n);
void setShr(tOutNode* n, float v);
void getMod(tOutNode* n);
void setMod(tOutNode* n, float v);
void getFmod(tOutNode* n);
void setFmod(tOutNode* n, float v);
void getIntDiv(tOutNode* n);
void setIntDiv(tOutNode* n, float v);
int spSinClassFactory();
void spSinPerform(tOutNode* n, float v);
int spCosClassFactory();
void spCosPerform(tOutNode* n, float v);
int spTanClassFactory();
void spTanPerform(tOutNode* n, float v);
}
namespace FloatMathOps = port_00a53f90;
namespace FloatNodeOps = port_00a550e0;

// @ 0x00a569c0
namespace EA {
namespace Audio {
namespace Eapd {
bool x_arithmetic_setup()
{
    // The BINOP/MATHOP macros below name the object's per-class functions, whose definitions live in this
    // object's other source files (_at_00a60000.cpp, _at_00a00000.cpp); the slice declares them at file scope,
    // which the module TU's preamble drops, so they are declared here (rewrite.py items are dropped unless a
    // function qualifies the name).
    void* binop1_plus_new(float f);
    void* binop1_minus_new(float f);
    void* binop1_times_new(float f);
    void* binop1_div_new(float f);
    void* binop1_pow_new(float f);
    void* binop1_max_new(float f);
    void* binop1_min_new(float f);
    void* binop2_ee_new(float f);
    void* binop2_ne_new(float f);
    void* binop2_gt_new(float f);
    void* binop2_lt_new(float f);    void binop2_lt_bang(void* x);    void binop2_lt_float(void* x, float f);
    void* binop2_ge_new(float f);    void binop2_ge_bang(void* x);    void binop2_ge_float(void* x, float f);
    void* binop2_le_new(float f);
    void* binop3_ba_new(float f);
    void* binop3_la_new(float f);    void binop3_la_bang(void* x);    void binop3_la_float(void* x, float f);
    void* binop3_bo_new(float f);
    void* binop3_lo_new(float f);    void binop3_lo_bang(void* x);    void binop3_lo_float(void* x, float f);
    void* binop3_ls_new(float f);
    void* binop3_rs_new(float f);
    void* binop3_pc_new(float f);
    void* binop3_mod_new(float f);
    void* binop3_div_new(float f);



    void* atan_new();   void atan_float(void* x, float f);
    void* atan2_new();  void atan2_float(void* x, float f);
    void* sqrt_new();   void sqrt_float(void* x, float f);
    void* log_new();    void log_float(void* x, float f);
    void* exp_new();    void exp_float(void* x, float f);
    void* abs_new();    void abs_float(void* x, float f);
    t_symret binop1_sym = gensym("operators");
    t_symret binop23_sym = gensym("otherbinops");
    t_symret math_sym = gensym("math");
    bool ok = true;

    BINOP(binop1_plus_class, "+", binop1_plus_new, FloatMathOps::add_bang, FloatMathOps::add_float, binop1_sym)
    BINOP(binop1_minus_class, "-", binop1_minus_new, FloatMathOps::sub_bang, FloatMathOps::sub_float, binop1_sym)
    BINOP(binop1_times_class, "*", binop1_times_new, FloatMathOps::mul_bang, FloatMathOps::mul_float, binop1_sym)
    BINOP(binop1_div_class, "/", binop1_div_new, FloatMathOps::div_bang, FloatMathOps::div_float, binop1_sym)
    BINOP(binop1_pow_class, "pow", binop1_pow_new, FloatMathOps::pow_bang, FloatMathOps::pow_float, binop1_sym)
    BINOP(binop1_max_class, "max", binop1_max_new, FloatMathOps::max_bang, FloatMathOps::max_float, binop1_sym)
    BINOP(binop1_min_class, "min", binop1_min_new, FloatMathOps::min_bang, FloatMathOps::min_float, binop1_sym)

    BINOP(binop2_ee_class, "==", binop2_ee_new, FloatNodeOps::getEq, FloatNodeOps::setEq, binop23_sym)
    BINOP(binop2_ne_class, "!=", binop2_ne_new, FloatNodeOps::getNe, FloatNodeOps::setNe, binop23_sym)
    BINOP(binop2_gt_class, ">", binop2_gt_new, FloatNodeOps::getGt, FloatNodeOps::setGt, binop23_sym)
    BINOP(binop2_lt_class, "<", binop2_lt_new, binop2_lt_bang, binop2_lt_float, binop23_sym)
    BINOP(binop2_ge_class, ">=", binop2_ge_new, binop2_ge_bang, binop2_ge_float, binop23_sym)
    BINOP(binop2_le_class, "<=", binop2_le_new, FloatNodeOps::getLe, FloatNodeOps::setLe, binop23_sym)

    BINOP(binop3_ba_class, "&", binop3_ba_new, FloatNodeOps::getBitAnd, FloatNodeOps::setBitAnd, binop23_sym)
    BINOP(binop3_la_class, "&&", binop3_la_new, binop3_la_bang, binop3_la_float, binop23_sym)
    BINOP(binop3_bo_class, "|", binop3_bo_new, FloatNodeOps::getBitOr, FloatNodeOps::setBitOr, binop23_sym)
    BINOP(binop3_lo_class, "||", binop3_lo_new, binop3_lo_bang, binop3_lo_float, binop23_sym)
    BINOP(binop3_ls_class, "<<", binop3_ls_new, FloatNodeOps::getShl, FloatNodeOps::setShl, binop23_sym)
    BINOP(binop3_rs_class, ">>", binop3_rs_new, FloatNodeOps::getShr, FloatNodeOps::setShr, binop23_sym)
    BINOP(binop3_pc_class, "%", binop3_pc_new, FloatNodeOps::getMod, FloatNodeOps::setMod, binop23_sym)
    BINOP(binop3_mod_class, "mod", binop3_mod_new, FloatNodeOps::getFmod, FloatNodeOps::setFmod, binop23_sym)
    BINOP(binop3_div_class, "div", binop3_div_new, FloatNodeOps::getIntDiv, FloatNodeOps::setIntDiv, binop23_sym)

    MATHOP(sin_class, "sin", FloatNodeOps::spSinClassFactory, FloatNodeOps::spSinPerform, 0x28)
    MATHOP(cos_class, "cos", FloatNodeOps::spCosClassFactory, FloatNodeOps::spCosPerform, 0x28)
    MATHOP(tan_class, "tan", FloatNodeOps::spTanClassFactory, FloatNodeOps::spTanPerform, 0x28)
    MATHOP(atan_class, "atan", atan_new, atan_float, 0x28)
    MATHOP(atan2_class, "atan2", atan2_new, atan2_float, 0x2c)
    MATHOP(sqrt_class, "sqrt", sqrt_new, sqrt_float, 0x28)
    MATHOP(log_class, "log", log_new, log_float, 0x28)
    MATHOP(exp_class, "exp", exp_new, exp_float, 0x28)
    MATHOP(abs_class, "abs", abs_new, abs_float, 0x28)

    ok &= clip_setup();
    return ok;
}
}
}
}  // namespace EA::Audio::Eapd
