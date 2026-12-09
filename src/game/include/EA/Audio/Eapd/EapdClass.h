// Hand-written (not generated): EAPd's class / message types and the class API of SPAudio/eapdclass.cpp.
#pragma once

#include "game/types.h"

namespace EA {
namespace Audio {
namespace Eapd {

struct t_symbol {
    uint32_t    mHash;    // +0
    const char* mpName;   // +4
};

inline bool operator==(const t_symbol& a, const t_symbol& b) { return a.mHash == b.mHash; }

struct t_atom {           // 12 bytes
    int a_type;
    union {
        float    w_float;
        int      w_index;
        t_symbol w_symbol;
    } a_w;
};

enum { A_NULL = 0, A_FLOAT = 1, A_SYMBOL = 2, A_SEMI = 3, A_COMMA = 4, A_DEFFLOAT = 5, A_DEFSYM = 6,
       A_DOLLAR = 7, A_DOLLSYM = 8, A_GIMME = 9 };

enum { MAXPDARG = 5 };

struct t_class;
typedef t_class* t_pd;    // an object starts with its class pointer

struct t_methodentry {     // 0x24 bytes
    t_symbol me_name;      // +0
    void*    me_fun;       // +8
    int      me_arg[MAXPDARG + 1];   // +0xc
};

struct t_class {           // 0x50 bytes
    t_symbol       c_name;                                      // +0x00
    t_symbol       c_helpname;                                  // +0x08 ("<name>-help")
    t_symbol       c_externdir;                                 // +0x10
    uint32_t       c_size;                                      // +0x18
    t_methodentry* c_methods;                                   // +0x1c
    int            c_nmethod;                                   // +0x20
    void*          c_freemethod;                                // +0x24
    void (*c_bangmethod)(t_pd* x);                              // +0x28
    void (*c_floatmethod)(t_pd* x, float f);                    // +0x2c
    void (*c_symbolmethod)(t_pd* x, t_symbol s);                // +0x30
    void (*c_listmethod)(t_pd* x, t_symbol s, int argc, t_atom* argv);   // +0x34
    void (*c_anymethod)(t_pd* x, t_symbol s, int argc, t_atom* argv);    // +0x38
    void*          c_wb;                                        // +0x3c widget behavior
    void*          c_savefn;                                    // +0x40
    void*          c_propertiesfn;                              // +0x44
    char           c_gobj;                                      // +0x48
    char           c_patchable;                                 // +0x49
    char           c_firstin;                                   // +0x4a
    char           c_pad4b;
    t_class*       c_next;                                      // +0x4c
};

void  class_setpropertiesfn(t_class* c, void* fn);                          // 0x00a47fb0 (sets c_wb)
bool  class_addmethod(t_class* c, void* fn, t_symbol name, const int* types); // 0x00a47e70
void  pd_typedmess(t_pd* x, t_symbol s, int argc, t_atom* argv);           // 0x00a48100
void  pd_vmess(t_pd* x, t_symbol s, const char* fmt, ...);                  // 0x00a487f0
bool  class_addmethod(t_class* c, void* fn, t_symbol sel, int t0);          // 0x00a48a30
bool  class_addmethod(t_class* c, void* fn, t_symbol sel, int t0, int t1);  // 0x00a48a80
bool  class_addmethod(t_class* c, void* fn, t_symbol sel, int t0, int t1, int t2);  // 0x00a48ad0
void* zgetfn(t_pd* x, t_symbol s);                                          // 0x00a488d0
bool  class_addcreator(void* fn, t_symbol sel, const int* types);           // 0x00a48980
bool  class_addcreator(void* fn, t_symbol sel, int t0);                     // 0x00a48db0
bool  class_addcreator(void* fn, t_symbol sel, int t0, int t1);             // 0x00a48e00
t_class* class_new(t_symbol name, void* newmethod, void* freemethod, int size, int flags,
                   const int* types);                                       // 0x00a48bf0
t_class* class_new(t_symbol name, void* newmethod, void* freemethod, int size, int flags,
                   int t0);                                                 // 0x00a48e50
t_class* class_new(t_symbol name, void* newmethod, void* freemethod, int size, int flags,
                   int t0, int t1);                                         // 0x00a48ea0
t_class* class_new(t_symbol name, void* newmethod, void* freemethod, int size, int flags,
                   int t0, int t1, int t2);                                 // 0x00a48f00

}
}
}
