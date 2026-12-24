// src/game/SPAudio/eapdinputobject.cpp -- migrated from slice(s) s00a62ec0 by tools/migrate/rewrite.py
// Object file: SPAudio/eapdinputobject.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Audio/Eapd/EapdClass.h"
#include "EA/Audio/Eapd/t_symbol.h"
namespace EA { namespace Audio { namespace Eapd { struct t_object; }}}
namespace EA { namespace Audio { namespace Eapd { struct t_outlet; }}}
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; }}}
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_outlet * outlet_new(EA::Audio::Eapd::t_object *, EA::Audio::Eapd::t_symbol); }}}
struct EapdInstance_s00ff_5b80 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetInputIface();  // 0x00ff5b80
};
namespace EA { namespace Audio { namespace Eapd { struct t_gobj; } } }
namespace EA { namespace Audio { namespace Eapd { extern "C" void pd_free(EA::Audio::Eapd::t_gobj*) throw(...); } } }  // 0x00a493d0
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_symbol* gensym(EA::Audio::Eapd::t_symbol*, char const*); } } }  // 0x00a675f0
namespace EA { namespace Audio { namespace Eapd { void* canvas_getcurrentinstance(); } } }  // 0x00a4a450

// ---- items of slice s00a62ec0 begin (TODO(rewrite): local stubs, replace by canonical classes)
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
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct XInput {
    uint32_t    mGobj[10];     // +0x00  t_gobj/t_text header
    void*       mpOutlet;      // +0x28  outlet_new result
    EA::Audio::Eapd::t_symbol    mName;         // +0x2c  name of the parameter
    int         mKind;         // +0x34  0 float, 1 symbol, 2 bang
    uint8_t     mbPaused;      // +0x38
    void*       mpIface;       // +0x3c  instance interface (vtbl +0x1c = Notify)
};

// The instance interfaces the creators get back are plain objects: GObj_Attach
// is the first virtual (vtable +0x18), GObj_Notify the second (vtable +0x1c).
struct XInputIface {
    virtual void           v00();
    virtual void           v04();
    virtual void           v08();
    virtual void           v0c();
    virtual void           v10();
    virtual void           v14();
    virtual bool __thiscall attach(XInput* x);       // vtable +0x18
    virtual void __thiscall bang(XInput* x);         // vtable +0x1c
};

typedef void* __stdcall XInputNewReg(void* iface, void* a, void* b);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern t_class* gpInputClass;        // 0x0167585c
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern EA::Audio::Eapd::t_symbol gSymbolSymbol;       // 0x01675894
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern EA::Audio::Eapd::t_symbol gBangSymbol;         // 0x016758b4
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern EA::Audio::Eapd::t_symbol gFloatSymbol;        // 0x016758c4
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern EA::Audio::Eapd::t_symbol gBangSym2;           // 0x016758b8
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern EA::Audio::Eapd::t_symbol gFloatSym2;          // 0x016758c8
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern EA::Audio::Eapd::t_symbol gSymbolSym2;         // 0x01675898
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
extern "C" void*     pd_new(t_class* c) throw(...);                                        // 0x00a49390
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
void*     outlet_new0(void* owner);                                  // 0x00a49d30, both symbols zero
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct EapdInstance {
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void*     FUN_00a67cf0() throw(...);                                             // 0x00a67cf0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void*     InstanceCreate(void* inst, EA::Audio::Eapd::t_symbol sym, EA::Audio::Eapd::t_symbol sym2, int kind,
                         void* a);                                  // 0x00ff5b80
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
static void* x_input_new_reg(void* iface, int kind, EA::Audio::Eapd::t_symbol sym, EA::Audio::Eapd::t_symbol name);      // 0x00a62ec0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void  input_bang(XInput* x);                                         // 0x00a62f30
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* input_new_float_local(EA::Audio::Eapd::t_symbol name);                       // 0x00a62f40
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* input_new_symbol(EA::Audio::Eapd::t_symbol name);                            // 0x00a62f80
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* input_new_bang_local(EA::Audio::Eapd::t_symbol name);                        // 0x00a62fc0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* input_new_globalfloat(EA::Audio::Eapd::t_symbol name);                       // 0x00a63000
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* input_new_globalsymbol(EA::Audio::Eapd::t_symbol name);                      // 0x00a63030
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* input_new_globalevent(EA::Audio::Eapd::t_symbol name);                       // 0x00a63060
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void  pause_float(XInput* x, float f);                               // 0x00a63090
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class*  gpInputClass;         // 0x0167585c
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
EA::Audio::Eapd::t_symbol  gBangSym2;            // 0x016758b8
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
EA::Audio::Eapd::t_symbol  gFloatSym2;           // 0x016758c8
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
EA::Audio::Eapd::t_symbol  gSymbolSym2;          // 0x01675898
}
}
}
// ---- items of slice s00a62ec0 end

// @ 0x00a62ec0
namespace EA { namespace Audio { namespace Eapd {
static void* x_input_new_reg(void* iface, int kind, EA::Audio::Eapd::t_symbol sym, EA::Audio::Eapd::t_symbol name)
{
    XInput* x = (XInput*)pd_new(gpInputClass);

    if (x) {
        x->mpOutlet = EA::Audio::Eapd::outlet_new((EA::Audio::Eapd::t_object *)x, sym);
        x->mName = name;
        x->mKind = kind;
        x->mbPaused = 0;
        x->mpIface = iface;
        if (!((XInputIface*)iface)->attach(x)) {
            EA::Audio::Eapd::pd_free((EA::Audio::Eapd::t_gobj*)x);
            x = 0;
        }
    }
    return x;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a62f30
namespace EA { namespace Audio { namespace Eapd {
void input_bang(XInput* x)
{
    ((void (__thiscall*)(void*, XInput*))(*(void***)x->mpIface)[7])(x->mpIface, x);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a62f40
namespace EA { namespace Audio { namespace Eapd {
void* input_new_float_local(EA::Audio::Eapd::t_symbol name)
{
    EapdInstance* inst = (EapdInstance*)EA::Audio::Eapd::canvas_getcurrentinstance();
    return x_input_new_reg(((EapdInstance_s00ff_5b80*)inst)->GetInputIface(), 0, gFloatSymbol, name);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a62f80
namespace EA { namespace Audio { namespace Eapd {
void* input_new_symbol(EA::Audio::Eapd::t_symbol name)
{
    EapdInstance* inst = (EapdInstance*)EA::Audio::Eapd::canvas_getcurrentinstance();
    return x_input_new_reg(((EapdInstance_s00ff_5b80*)inst)->GetInputIface(), 1, gSymbolSymbol, name);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a62fc0
namespace EA { namespace Audio { namespace Eapd {
void* input_new_bang_local(EA::Audio::Eapd::t_symbol name)
{
    EapdInstance* inst = (EapdInstance*)EA::Audio::Eapd::canvas_getcurrentinstance();
    return x_input_new_reg(((EapdInstance_s00ff_5b80*)inst)->GetInputIface(), 2, gBangSymbol, name);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a63000
namespace EA { namespace Audio { namespace Eapd {
void* input_new_globalfloat(EA::Audio::Eapd::t_symbol name)
{
    return x_input_new_reg(FUN_00a67cf0(), 0, gFloatSymbol, name);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a63030
namespace EA { namespace Audio { namespace Eapd {
void* input_new_globalsymbol(EA::Audio::Eapd::t_symbol name)
{
    return x_input_new_reg(FUN_00a67cf0(), 1, gSymbolSymbol, name);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a63060
namespace EA { namespace Audio { namespace Eapd {
void* input_new_globalevent(EA::Audio::Eapd::t_symbol name)
{
    return x_input_new_reg(FUN_00a67cf0(), 2, gBangSymbol, name);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a63090
namespace EA { namespace Audio { namespace Eapd {
void pause_float(XInput* x, float f)
{
    int b = (f != 0.0f);
    x->mbPaused = (uint8_t)b;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a630c0
namespace EA {
namespace Audio {
namespace Eapd {
bool x_input_setup()
{
    EA::Audio::Eapd::t_symbol s;
    bool ok;

    gpInputClass = class_new(*(t_symbol*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&s, "input"), 0, (void*)input_bang, 0x44, 8, 9, 0);
    ok = true;
    ok &= gpInputClass != 0;
    ok &= class_addcreator((void*)input_new_bang_local,     *(t_symbol*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&s, "event"), 2, 0);
    ok &= class_addcreator((void*)input_new_float_local,    *(t_symbol*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&s, "floatparam"), 2, 0);
    ok &= class_addcreator((void*)input_new_float_local,    *(t_symbol*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&s, "fparam"), 2, 0);
    ok &= class_addcreator((void*)input_new_symbol,         *(t_symbol*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&s, "symbolparam"), 2, 0);
    ok &= class_addcreator((void*)input_new_symbol,         *(t_symbol*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&s, "sparam"), 2, 0);
    ok &= class_addcreator((void*)input_new_globalevent,    *(t_symbol*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&s, "globalevent"), 2, 0);
    ok &= class_addcreator((void*)input_new_globalevent,    *(t_symbol*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&s, "gevent"), 2, 0);
    ok &= class_addcreator((void*)input_new_globalfloat,    *(t_symbol*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&s, "globalfloatparam"), 2, 0);
    ok &= class_addcreator((void*)input_new_globalfloat,    *(t_symbol*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&s, "gfparam"), 2, 0);
    ok &= class_addcreator((void*)input_new_globalsymbol,   *(t_symbol*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&s, "globalsymbolparam"), 2, 0);
    ok &= class_addcreator((void*)input_new_globalsymbol,   *(t_symbol*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&s, "gsparam"), 2, 0);
    ok &= class_addmethod(gpInputClass, (void*)pause_float, *(t_symbol*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&s, "pause"), 1, 0);
    return ok;
}
}
}
}  // namespace EA::Audio::Eapd
