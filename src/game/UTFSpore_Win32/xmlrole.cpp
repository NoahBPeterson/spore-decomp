// src/game/UTFSpore_Win32/xmlrole.cpp -- migrated from slice(s) s0090b310 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/xmlrole.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "prolog_state.h"
#include "encoding.h"
struct encoding;
struct prolog_state;
int prolog2(prolog_state *, int, char const *, char const *, encoding const *);
struct encoding;
struct prolog_state;
int condSect0(prolog_state *, int, char const *, char const *, encoding const *);
struct encoding;
struct prolog_state;
int entity2(prolog_state *, int, char const *, char const *, encoding const *);
struct encoding;
struct prolog_state;
int entity1(prolog_state *, int, char const *, char const *, encoding const *);
struct encoding;
struct prolog_state;
int attlist6(prolog_state *, int, char const *, char const *, encoding const *);
int notation3(int *, int);
int entity6(int *, int);
int declClose(int *, int);
struct encoding;
struct prolog_state;
int doctype5(prolog_state *, int, char const *, char const *, encoding const *);

// unnamed retail callees and globals (address in the comment)
extern const wchar_t* const g_CDATA_kw[8];      // 0x0154dc1c
extern "C" const wchar_t  kStr_IMPLIED[];           // "IMPLIED" 0x0143adc8
extern "C" const wchar_t  kStr_REQUIRED[];          // "REQUIRED" 0x0143ae10
extern "C" const wchar_t  kStr_FIXED[];             // "FIXED" 0x0143ada4
extern "C" const wchar_t  kStr_SYSTEM[];            // "SYSTEM" 0x0143ae1c
extern "C" const wchar_t  kStr_PUBLIC[];            // "PUBLIC" 0x0143ae08
extern "C" const wchar_t  kStr_PCDATA[];            // "PCDATA" 0x0143ae00
extern "C" const wchar_t  kStr_NOTATION[];          // "NOTATION" 0x0143adf4
extern "C" const wchar_t  kStr_EMPTY[];             // "EMPTY" 0x0143ad88
extern "C" const wchar_t  kStr_ANY[];               // "ANY" 0x0143ad64
extern "C" const wchar_t  kStr_NDATA[];             // "NDATA" 0x0143add8
extern "C" const char     kStr_INCLUDE[];           // "INCLUDE" 0x0143add0
extern "C" const char     kStr_IGNORE[];            // "IGNORE" 0x0143adc0
int __cdecl condSect1(int* p, int tok);                 // 0x0090b0e0
int __cdecl condSect2(int* p, int tok);                 // 0x0090b120
extern void __cdecl S_90b0a0();                 // 0x0090b0a0  attlist9
extern void __cdecl S_90b210();                 // 0x0090b210  entity9
extern void __cdecl S_90b6a0();                 // 0x0090b6a0  entity8
extern void __cdecl S_90b6e0();                 // 0x0090b6e0  notation4
extern "C" int __cdecl element5(int a4, int a8); // 0x0090b400
extern void __cdecl S_90c530();                 // 0x0090c530  doctype3
extern void __cdecl S_90c570();                 // 0x0090c570  doctype2
extern "C" int __cdecl doctype0(int a4, int a8); // 0x0090c6b0
extern void __cdecl S_90e31100();               // 0x00e31100  error (IWinProc::GetPriority)
extern "C" int __cdecl FUN_0090c1a0(int a4, int a8);   // 0x0090c1a0  element0 (outside this file)
extern "C" unsigned char g_0143ad68[] = "ATTLIST"; // 0x0143ad68
extern "C" unsigned char g_0143ad78[] = "DOCTYPE"; // 0x0143ad78
extern "C" unsigned char g_0143ad80[] = "ELEMENT"; // 0x0143ad80
extern "C" unsigned char g_0143ad9c[] = "ENTITY"; // 0x0143ad9c

// ---- expat xmlrole token / role constants used by the prolog state machine ----
enum {
  XML_TOK_NONE = -4, XML_TOK_INVALID = 0, XML_TOK_PI = 11, XML_TOK_XML_DECL = 12,
  XML_TOK_COMMENT = 13, XML_TOK_BOM = 14, XML_TOK_PROLOG_S = 15, XML_TOK_DECL_OPEN = 16,
  XML_TOK_DECL_CLOSE = 17, XML_TOK_NAME = 18, XML_TOK_PERCENT = 22,
  XML_TOK_OPEN_BRACKET = 25, XML_TOK_CLOSE_BRACKET = 26, XML_TOK_LITERAL = 27,
  XML_TOK_PARAM_ENTITY_REF = 28, XML_TOK_INSTANCE_START = 29,
  XML_TOK_COND_SECT_OPEN = 33, XML_TOK_COND_SECT_CLOSE = 34,
};
enum {
  XML_ROLE_ERROR = -1, XML_ROLE_NONE = 0,
  XML_ROLE_XML_DECL, XML_ROLE_INSTANCE_START,
  XML_ROLE_DOCTYPE_NONE, XML_ROLE_DOCTYPE_NAME, XML_ROLE_DOCTYPE_SYSTEM_ID,
  XML_ROLE_DOCTYPE_PUBLIC_ID, XML_ROLE_DOCTYPE_INTERNAL_SUBSET, XML_ROLE_DOCTYPE_CLOSE,
  XML_ROLE_GENERAL_ENTITY_NAME, XML_ROLE_PARAM_ENTITY_NAME,
  XML_ROLE_ENTITY_NONE, XML_ROLE_ENTITY_VALUE, XML_ROLE_ENTITY_SYSTEM_ID,
  XML_ROLE_ENTITY_PUBLIC_ID, XML_ROLE_ENTITY_COMPLETE, XML_ROLE_ENTITY_NOTATION_NAME,
  XML_ROLE_NOTATION_NONE, XML_ROLE_NOTATION_NAME, XML_ROLE_NOTATION_SYSTEM_ID,
  XML_ROLE_NOTATION_NO_SYSTEM_ID, XML_ROLE_NOTATION_PUBLIC_ID,
  XML_ROLE_ATTRIBUTE_NAME, XML_ROLE_ATTRIBUTE_TYPE_CDATA, XML_ROLE_ATTRIBUTE_TYPE_ID,
  XML_ROLE_ATTRIBUTE_TYPE_IDREF, XML_ROLE_ATTRIBUTE_TYPE_IDREFS,
  XML_ROLE_ATTRIBUTE_TYPE_ENTITY, XML_ROLE_ATTRIBUTE_TYPE_ENTITIES,
  XML_ROLE_ATTRIBUTE_TYPE_NMTOKEN, XML_ROLE_ATTRIBUTE_TYPE_NMTOKENS,
  XML_ROLE_ATTRIBUTE_ENUM_VALUE, XML_ROLE_ATTRIBUTE_NOTATION_VALUE,
  XML_ROLE_ATTLIST_NONE, XML_ROLE_ATTLIST_ELEMENT_NAME,
  XML_ROLE_IMPLIED_ATTRIBUTE_VALUE, XML_ROLE_REQUIRED_ATTRIBUTE_VALUE,
  XML_ROLE_DEFAULT_ATTRIBUTE_VALUE, XML_ROLE_FIXED_ATTRIBUTE_VALUE,
  XML_ROLE_ELEMENT_NONE, XML_ROLE_ELEMENT_NAME,
  XML_ROLE_CONTENT_ANY, XML_ROLE_CONTENT_EMPTY, XML_ROLE_CONTENT_PCDATA,
  XML_ROLE_GROUP_OPEN, XML_ROLE_GROUP_CLOSE, XML_ROLE_GROUP_CLOSE_REP,
  XML_ROLE_GROUP_CLOSE_OPT, XML_ROLE_GROUP_CLOSE_PLUS,
  XML_ROLE_GROUP_CHOICE, XML_ROLE_GROUP_SEQUENCE,
  XML_ROLE_CONTENT_ELEMENT, XML_ROLE_CONTENT_ELEMENT_REP,
  XML_ROLE_CONTENT_ELEMENT_OPT, XML_ROLE_CONTENT_ELEMENT_PLUS,
  XML_ROLE_PI, XML_ROLE_COMMENT, XML_ROLE_TEXT_DECL, XML_ROLE_IGNORE_SECT,
  XML_ROLE_INNER_PARAM_ENTITY_REF, XML_ROLE_PARAM_ENTITY_REF,
};

// expat xmlrole handlers defined elsewhere (address in the comment)
extern int __cdecl entity3(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc);        // 0x0090bc50
extern int __cdecl condSect0_real(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc); // 0x0090b570
extern int __cdecl prolog2(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc);        // 0x0090af70
extern int __cdecl internalSubset(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc); // 0x0090c240
extern "C" unsigned char g_00e31100[];  // 0x00e31100

// expat's XmlNameMatchesAscii macro: enc->nameMatchesAscii is at +0x1c and
// enc->minBytesPerChar at +0x44 (see the canonical encoding header).
#define XmlNameMatchesAscii(enc, ptr1, end1, ptr2) \
    (((int (__cdecl*)(int*, const char*, const char*, const char*))((int*)(enc))[7])( \
        (int*)(enc), (ptr1), (end1), (const char*)(ptr2)))
#define MinBytesPerChar(enc)  (((int*)(enc))[17])

// ---- items of slice s0090b310 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const wchar_t* const g_CDATA_kw[8];      // 0x0154dc1c
extern "C" const wchar_t  kStr_IMPLIED[];           // "IMPLIED" 0x0143adc8
extern "C" const wchar_t  kStr_REQUIRED[];          // "REQUIRED" 0x0143ae10
extern "C" const wchar_t  kStr_FIXED[];             // "FIXED" 0x0143ada4
extern "C" const wchar_t  kStr_SYSTEM[];            // "SYSTEM" 0x0143ae1c
extern "C" const wchar_t  kStr_PUBLIC[];            // "PUBLIC" 0x0143ae08
extern "C" const wchar_t  kStr_PCDATA[];            // "PCDATA" 0x0143ae00
extern "C" const wchar_t  kStr_NOTATION[];          // "NOTATION" 0x0143adf4
extern "C" const wchar_t  kStr_EMPTY[];             // "EMPTY" 0x0143ad88
extern "C" const wchar_t  kStr_ANY[];               // "ANY" 0x0143ad64
extern "C" const wchar_t  kStr_NDATA[];             // "NDATA" 0x0143add8
extern "C" const char     kStr_INCLUDE[];           // "INCLUDE" 0x0143add0
extern "C" const char     kStr_IGNORE[];            // "IGNORE" 0x0143adc0
int __cdecl condSect1(int* p, int tok);                 // 0x0090b0e0
int __cdecl condSect2(int* p, int tok);                 // 0x0090b120
extern void __cdecl S_90b0a0();                 // 0x0090b0a0  attlist9
extern void __cdecl S_90b210();                 // 0x0090b210  entity9
extern void __cdecl S_90b6a0();                 // 0x0090b6a0  entity8
extern void __cdecl S_90b6e0();                 // 0x0090b6e0  notation4
extern "C" int __cdecl element5(int a4, int a8); // 0x0090b400
extern void __cdecl S_90e31100();               // 0x00e31100  error (IWinProc::GetPriority)
int __cdecl attlist8(int*, int, int, void*, int*);      // 0x0090b310
int __cdecl element7(int*, int);                        // 0x0090b460
int __cdecl entity5(int*, int, void*, void*, int*);     // 0x0090b610
int __cdecl attlist4(int*, int);                        // 0x0090b720
int __cdecl attlist7(int*, int);                        // 0x0090b780
int __cdecl element4(int*, int);                        // 0x0090b7e0
int __cdecl element6(int*, int);                        // 0x0090b830
int __cdecl entity7(int*, int, void*, void*, int*);     // 0x0090b940
int __cdecl notation1(int*, int, void*, void*, int*);   // 0x0090ba00
int __cdecl attlist3(int*, int);                        // 0x0090baa0
int __cdecl element3(int*, int);                        // 0x0090bb60
int __cdecl notation0(int*, int);                       // 0x0090bc90
int __cdecl attlist5(int*, int);                        // 0x0090bce0
int __cdecl element2(int*, int, int, void*, int*);      // 0x0090bd20
int __cdecl attlist2(int*, int, void*, void*, int*);    // 0x0090bf00
int __cdecl element1(int*, int, void*, void*, int*);    // 0x0090bfd0
int __cdecl attlist1(int*, int);                        // 0x0090c100
int __cdecl entity0(int*, int);                         // 0x0090c0a0
int __cdecl attlist0(int*, int);                        // 0x0090c1f0
#define PARSER_ERR   ((void*)&S_90e31100)
#define ROLLBACK(p)  (((int*)(p))[4] == 0)
static int __cdecl common(int* p, int tok)
{
    if (ROLLBACK(p) && tok == 0x1c)
        return 0x3b;
    *p = (int)PARSER_ERR;
    return -1;
}
// ---- items of slice s0090b310 end

// @ 0x0090b040
int __cdecl entity5(int* p, int tok)
{
    switch (tok) {
    case 0xf:
        return 0xb;
    case 0x11:
        *p = p[4] ? (int)&internalSubset : (int)&condSect0;
        return 0xf;
    }
    return common(p, tok);
}

// @ 0x0090b570
int __cdecl condSect0_real(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc)
{
    int* p = (int*)state;
    switch (tok) {
    case 0xf:
        return 0;
    case 0x12:
        if (XmlNameMatchesAscii(enc, ptr, end, kStr_INCLUDE)) {
            *p = (int)&condSect1;
            return 0;
        }
        if (XmlNameMatchesAscii(enc, ptr, end, kStr_IGNORE)) {
            *p = (int)&condSect2;
            return 0;
        }
    }
    return common(p, tok);
}

// @ 0x0090b0e0
int __cdecl condSect1(int* p, int tok)
{
    switch (tok) {
    case 0xf:
        return 0;
    case 0x19:
        *p = (int)&condSect0;
        p[3] += 1;
        return 0;
    }
    return common(p, tok);
}

// @ 0x0090b120
int __cdecl condSect2(int* p, int tok)
{
    switch (tok) {
    case 0xf:
        return 0;
    case 0x19:
        *p = (int)&condSect0;
        return 0x3a;
    }
    return common(p, tok);
}

// @ 0x0090b160
int __cdecl declClose(int* p, int tok)
{
    switch (tok) {
    case 0xf:
        return p[2];
    case 0x11:
        *p = p[4] ? (int)&internalSubset : (int)&condSect0;
        return p[2];
    }
    return common(p, tok);
}

// @ 0x0090b1c0
int __cdecl entity6(int* p, int tok)
{
    switch (tok) {
    case 0xf:
        return 0xb;
    case 0x12:
        *p = (int)&declClose;
        p[2] = 0xb;
        return 0x10;
    }
    return common(p, tok);
}

// @ 0x0090b250
int __cdecl notation3(int* p, int tok)
{
    switch (tok) {
    case 0xf:
        return 0x11;
    case 0x1b:
        *p = (int)&declClose;
        p[2] = 0x11;
        return 0x13;
    }
    return common(p, tok);
}

// @ 0x0090b2a0
int __cdecl notation4(int* p, int tok)
{
    switch (tok) {
    case 0xf:
        return 0x11;
    case 0x1b:
        *p = (int)&declClose;
        p[2] = 0x11;
        return 0x13;
    case 0x11:
        *p = p[4] ? (int)&internalSubset : (int)&condSect0;
        return 0x14;
    }
    return common(p, tok);
}

// @ 0x0090b310
int __cdecl attlist8(int* p, int tok, int off, void* arg4, int* parser)
{
    switch (tok) {
    case 0xf:
        return 0x21;
    case 0x14:
        if (((int (__cdecl*)(int*, int, void*, const wchar_t*))parser[7])
                (parser, parser[0x11] + off, arg4, kStr_IMPLIED) != 0) {
            *p = (int)&attlist1;
            return 0x23;
        }
        if (((int (__cdecl*)(int*, int, void*, const wchar_t*))parser[7])
                (parser, parser[0x11] + off, arg4, kStr_REQUIRED) != 0) {
            *p = (int)&attlist1;
            return 0x24;
        }
        if (((int (__cdecl*)(int*, int, void*, const wchar_t*))parser[7])
                (parser, parser[0x11] + off, arg4, kStr_FIXED) != 0) {
            *p = (int)&S_90b0a0;
            return 0x21;
        }
        break;
    case 0x1b:
        *p = (int)&attlist1;
        return tok + 0xa;
    }
    if (ROLLBACK(p) && tok == 0x1c)
        return 0x3b;
    *p = (int)PARSER_ERR;
    return -1;
}

// @ 0x0090b400
extern "C" int __cdecl element5(int a4, int a8)
{
    int t1000;
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    t1000 = (int)((int)(a8));
    if (t1000 != (int)15) {
        if (t1000 != (int)21) {
            if (t1000 != (int)36) {
                t1001 = (int)((int)(a4));
                if ((int)*(int*)((char*)(t1001) + 16) == (int)0) {
                    if (t1000 == (int)28) {
                        t1002 = (int)((int)59);
                        return (int)(t1002);
                    }
                }
                *(int*)((char*)(t1001)) = (int)((int)g_00e31100);
                t1003 = (int)(t1000 | (int)(-1));
                return (int)(t1003);
            }
            t1004 = (int)((int)(a4));
            *(int*)((char*)(t1004)) = (int)((int)&declClose);
            *(int*)((char*)(t1004) + 8) = (int)((int)39);
            t1005 = (int)((int)46);
            return (int)(t1005);
        }
        t1006 = (int)((int)(a4));
        *(int*)((char*)(t1006)) = (int)((int)&element4);
    }
    t1007 = (int)((int)39);
    return (int)(t1007);
}

// @ 0x0090b460
int __cdecl element7(int* p, int tok)
{
    switch (tok) {
    case 0xf:
        return 0x27;
    case 0x18:
        p[1] -= 1;
        if (p[1] == 0) {
            *p = (int)&declClose;
            p[2] = 0x27;
        }
        return 0x2d;
    case 0x24:
        p[1] -= 1;
        if (p[1] == 0) {
            *p = (int)&declClose;
            p[2] = 0x27;
        }
        return 0x2e;
    case 0x23:
        p[1] -= 1;
        if (p[1] == 0) {
            *p = (int)&declClose;
            p[2] = 0x27;
        }
        return 0x2f;
    case 0x25:
        p[1] -= 1;
        if (p[1] == 0) {
            *p = (int)&declClose;
            p[2] = 0x27;
        }
        return 0x30;
    case 0x26:
        *p = (int)&element6;
        return 0x32;
    case 0x15:
        *p = (int)&element6;
        return 0x31;
    }
    if (ROLLBACK(p) && tok == 0x1c)
        return 0x3b;
    *p = (int)PARSER_ERR;
    return -1;
}

// @ 0x0090b610
int __cdecl entity5(int* p, int tok, void* arg3, void* arg4, int* parser)
{
    switch (tok) {
    case 0xf:
        return 0xb;
    case 0x11: {
        int v = (int)&internalSubset;
        if (ROLLBACK(p))
            v = (int)&condSect0;
        *p = v;
        return 0xf;
    }
    case 0x12:
        if (((int (__cdecl*)(int*, void*, void*, const wchar_t*))parser[7])
                (parser, arg3, arg4, kStr_NDATA) != 0) {
            *p = (int)&entity6;
            return 0xb;
        }
        break;
    }
    if (ROLLBACK(p) && tok == 0x1c)
        return 0x3b;
    *p = (int)PARSER_ERR;
    return -1;
}

// @ 0x0090b720
int __cdecl attlist4(int* p, int tok)
{
    switch (tok) {
    case 0xf:
        return 0x21;
    case 0x15:
        *p = (int)&attlist3;
        return 0x21;
    case 0x18:
        *p = (int)&attlist8;
        return 0x21;
    }
    if (ROLLBACK(p) && tok == 0x1c)
        return 0x3b;
    *p = (int)PARSER_ERR;
    return -1;
}

// @ 0x0090b780
int __cdecl attlist7(int* p, int tok)
{
    switch (tok) {
    case 0xf:
        return 0x21;
    case 0x15:
        *p = (int)&attlist6;
        return 0x21;
    case 0x18:
        *p = (int)&attlist8;
        return 0x21;
    }
    if (ROLLBACK(p) && tok == 0x1c)
        return 0x3b;
    *p = (int)PARSER_ERR;
    return -1;
}

// @ 0x0090b7e0
int __cdecl element4(int* p, int tok)
{
    switch (tok) {
    case 0xf:
        return 0x27;
    case 0x12:
    case 0x29:
        *p = (int)&element5;
        return 0x33;
    }
    if (ROLLBACK(p) && tok == 0x1c)
        return 0x3b;
    *p = (int)PARSER_ERR;
    return -1;
}

// @ 0x0090b830
int __cdecl element6(int* p, int tok)
{
    switch (tok) {
    case 0xf:
        return 0x27;
    case 0x17:
        p[1] += 1;
        return 0x2c;
    case 0x12:
    case 0x29:
        *p = (int)&element7;
        return 0x33;
    case 0x1e:
        *p = (int)&element7;
        return 0x35;
    case 0x1f:
        *p = (int)&element7;
        return 0x34;
    case 0x20:
        *p = (int)&element7;
        return 0x36;
    }
    if (ROLLBACK(p) && tok == 0x1c)
        return 0x3b;
    *p = (int)PARSER_ERR;
    return -1;
}

// @ 0x0090b900
int __cdecl entity4(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc)
{
    switch (tok) {
    case XML_TOK_PROLOG_S:
        return XML_ROLE_ENTITY_NONE;
    case XML_TOK_LITERAL:
        state->handler = (void(*)())(int (__cdecl*)(int*, int, void*, void*, int*))&entity5;
        return XML_ROLE_ENTITY_SYSTEM_ID;
    }
    return common((int*)state, tok);
}

// @ 0x0090b940
int __cdecl entity7(int* p, int tok, void* arg3, void* arg4, int* parser)
{
    switch (tok) {
    case 0xf:
        return 0xb;
    case 0x12:
        if (((int (__cdecl*)(int*, void*, void*, const wchar_t*))parser[7])
                (parser, arg3, arg4, kStr_SYSTEM) != 0) {
            *p = (int)&S_90b210;
            return 0xb;
        }
        if (((int (__cdecl*)(int*, void*, void*, const wchar_t*))parser[7])
                (parser, arg3, arg4, kStr_PUBLIC) != 0) {
            *p = (int)&S_90b6a0;
            return 0xb;
        }
        break;
    case 0x1b:
        *p = (int)&declClose;
        p[2] = 0xb;
        return tok - 0xf;
    }
    if (ROLLBACK(p) && tok == 0x1c)
        return 0x3b;
    *p = (int)PARSER_ERR;
    return -1;
}

// @ 0x0090ba00
int __cdecl notation1(int* p, int tok, void* arg3, void* arg4, int* parser)
{
    switch (tok) {
    case 0xf:
        return 0x11;
    case 0x12:
        if (((int (__cdecl*)(int*, void*, void*, const wchar_t*))parser[7])
                (parser, arg3, arg4, kStr_SYSTEM) != 0) {
            *p = (int)&notation3;
            return tok - 1;
        }
        if (((int (__cdecl*)(int*, void*, void*, const wchar_t*))parser[7])
                (parser, arg3, arg4, kStr_PUBLIC) != 0) {
            *p = (int)&S_90b6e0;
            return 0x11;
        }
        break;
    }
    if (ROLLBACK(p) && tok == 0x1c)
        return 0x3b;
    *p = (int)PARSER_ERR;
    return -1;
}

// @ 0x0090baa0
int __cdecl attlist3(int* p, int tok)
{
    switch (tok) {
    case 0xf:
        return 0x21;
    case 0x12:
    case 0x13:
    case 0x29:
        *p = (int)&attlist4;
        return 0x1f;
    }
    if (ROLLBACK(p) && tok == 0x1c)
        return 0x3b;
    *p = (int)PARSER_ERR;
    return -1;
}

// @ 0x0090bb20
int __cdecl attlist6(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc)
{
    switch (tok) {
    case XML_TOK_PROLOG_S:
        return XML_ROLE_ATTLIST_NONE;
    case XML_TOK_NAME:
        state->handler = (void(*)())&attlist7;
        return XML_ROLE_ATTRIBUTE_NOTATION_VALUE;
    }
    return common((int*)state, tok);
}

// @ 0x0090bb60
int __cdecl element3(int* p, int tok)
{
    switch (tok) {
    case 0xf:
        return 0x27;
    case 0x18:
        *p = (int)&declClose;
        p[2] = 0x27;
        return 0x2d;
    case 0x24:
        *p = (int)&declClose;
        p[2] = 0x27;
        return 0x2e;
    case 0x15:
        *p = (int)&element4;
        return 0x27;
    }
    if (ROLLBACK(p) && tok == 0x1c)
        return 0x3b;
    *p = (int)PARSER_ERR;
    return -1;
}

// @ 0x0090bc10
int __cdecl entity1(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc)
{
    switch (tok) {
    case XML_TOK_PROLOG_S:
        return XML_ROLE_ENTITY_NONE;
    case XML_TOK_NAME:
        state->handler = (void(*)())&entity7;
        return XML_ROLE_PARAM_ENTITY_NAME;
    }
    return common((int*)state, tok);
}

// @ 0x0090bc90
int __cdecl notation0(int* p, int tok)
{
    switch (tok) {
    case 0xf:
        return 0x11;
    case 0x12:
        *p = (int)&notation1;
        return 0x12;
    }
    if (ROLLBACK(p) && tok == 0x1c)
        return 0x3b;
    *p = (int)PARSER_ERR;
    return -1;
}

// @ 0x0090bce0
int __cdecl attlist5(int* p, int tok)
{
    switch (tok) {
    case 0xf:
        return 0x21;
    case 0x17:
        *p = (int)&attlist6;
        return 0x21;
    }
    return common(p, tok);
}

// @ 0x0090bd20
int __cdecl element2(int* p, int tok, int off, void* arg4, int* parser)
{
    switch (tok) {
    case 0xf:
        return 0x27;
    case 0x14:
        if (((int (__cdecl*)(int*, int, void*, const wchar_t*))parser[7])
                (parser, parser[0x11] + off, arg4, kStr_PCDATA) != 0) {
            *p = (int)&element3;
            return 0x2b;
        }
        break;
    case 0x17:
        p[1] = 2;
        *p = (int)&element6;
        return 0x2c;
    case 0x12:
    case 0x29:
        *p = (int)&element7;
        return 0x33;
    case 0x1e:
        *p = (int)&element7;
        return 0x35;
    case 0x1f:
        *p = (int)&element7;
        return 0x34;
    case 0x20:
        *p = (int)&element7;
        return 0x36;
    }
    if (ROLLBACK(p) && tok == 0x1c)
        return 0x3b;
    *p = (int)PARSER_ERR;
    return -1;
}

// @ 0x0090be40
int __cdecl entity2(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc)
{
    switch (tok) {
    case XML_TOK_PROLOG_S:
        return XML_ROLE_ENTITY_NONE;
    case XML_TOK_NAME:
        if (XmlNameMatchesAscii(enc, ptr, end, "SYSTEM")) {
            state->handler = (void(*)())&entity4;
            return XML_ROLE_ENTITY_NONE;
        }
        if (XmlNameMatchesAscii(enc, ptr, end, "PUBLIC")) {
            state->handler = (void(*)())&entity3;
            return XML_ROLE_ENTITY_NONE;
        }
        break;
    case XML_TOK_LITERAL:
        state->handler = (void(*)())&declClose;
        state->role_none = XML_ROLE_ENTITY_NONE;
        return XML_ROLE_ENTITY_VALUE;
    }
    return common((int*)state, tok);
}

// @ 0x0090bf00
int __cdecl attlist2(int* p, int tok, void* arg3, void* arg4, int* parser)
{
    switch (tok) {
    case 0xf:
        return 0x21;
    case 0x12: {
        int i;
        for (i = 0; i < 8; ++i) {
            if (((int (__cdecl*)(int*, void*, void*, const wchar_t*))parser[7])
                    (parser, arg3, arg4, g_CDATA_kw[i]) != 0) {
                *p = (int)&attlist8;
                return i + 0x17;
            }
        }
        if (((int (__cdecl*)(int*, void*, void*, const wchar_t*))parser[7])
                (parser, arg3, arg4, kStr_NOTATION) != 0) {
            *p = (int)&attlist5;
            return 0x21;
        }
        break;
    }
    case 0x17:
        *p = (int)&attlist3;
        return 0x21;
    }
    return common(p, tok);
}

// @ 0x0090bfd0
int __cdecl element1(int* p, int tok, void* arg3, void* arg4, int* parser)
{
    switch (tok) {
    case 0xf:
        return 0x27;
    case 0x12:
        if (((int (__cdecl*)(int*, void*, void*, const wchar_t*))parser[7])
                (parser, arg3, arg4, kStr_EMPTY) != 0) {
            *p = (int)&declClose;
            p[2] = 0x27;
            return 0x2a;
        }
        if (((int (__cdecl*)(int*, void*, void*, const wchar_t*))parser[7])
                (parser, arg3, arg4, kStr_ANY) != 0) {
            *p = (int)&declClose;
            p[2] = 0x27;
            return 0x29;
        }
        break;
    case 0x17:
        *p = (int)&element2;
        p[1] = 1;
        return tok + 0x15;
    }
    if (ROLLBACK(p) && tok == 0x1c)
        return 0x3b;
    *p = (int)PARSER_ERR;
    return -1;
}

// @ 0x0090c0a0
int __cdecl entity0(int* p, int tok)
{
    switch (tok) {
    case 0xf:
        return 0xb;
    case 0x12:
        *p = (int)&entity2;
        return 9;
    case 0x16:
        *p = (int)&entity1;
        return 0xb;
    }
    if (ROLLBACK(p) && tok == 0x1c)
        return 0x3b;
    *p = (int)PARSER_ERR;
    return -1;
}

// @ 0x0090c100
int __cdecl attlist1(int* p, int tok)
{
    switch (tok) {
    case 0xf:
        return 0x21;
    case 0x11:
        *p = p[4] ? (int)&internalSubset : (int)&condSect0;
        return 0x21;
    case 0x12:
    case 0x29:
        *p = (int)&attlist2;
        return 0x16;
    }
    if (ROLLBACK(p) && tok == 0x1c)
        return 0x3b;
    *p = (int)PARSER_ERR;
    return -1;
}

// @ 0x0090c1a0
extern "C" int __cdecl FUN_0090c1a0(int a4, int a8)
{
    int t1000;
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    t1000 = (int)((int)(a8));
    if (t1000 != (int)15) {
        if (t1000 != (int)18) {
            if (t1000 != (int)41) {
                t1001 = (int)((int)(a4));
                if ((int)*(int*)((char*)(t1001) + 16) == (int)0) {
                    if (t1000 == (int)28) {
                        t1002 = (int)((int)59);
                        return (int)(t1002);
                    }
                }
                *(int*)((char*)(t1001)) = (int)((int)g_00e31100);
                t1003 = (int)(t1000 | (int)(-1));
                return (int)(t1003);
            }
        }
        t1004 = (int)((int)(a4));
        *(int*)((char*)(t1004)) = (int)((int)&element1);
        t1005 = (int)((int)40);
        return (int)(t1005);
    }
    t1006 = (int)((int)39);
    return (int)(t1006);
}

// @ 0x0090c1f0
int __cdecl attlist0(int* p, int tok)
{
    switch (tok) {
    case 0xf:
        return 0x21;
    case 0x12:
    case 0x29:
        *p = (int)&attlist1;
        return 0x22;
    }
    if (ROLLBACK(p) && tok == 0x1c)
        return 0x3b;
    *p = (int)PARSER_ERR;
    return -1;
}

// @ 0x0090c240
int __cdecl internalSubset(prolog_state* a4, int a8, const char* a12, const char* a16, const encoding* a20)
{
    int t1054;
    switch ((unsigned int)(((int)((int)(a8) + (int)4)))) {
      case 0:
      case 19:
        return (int)(((int)((int)0)));
      case 20:
        if (((int)((int (__cdecl*)(int, int, int, int))(((int)(*(int*)((char*)((int)(a20)) + 28)))))((int)((int)(a20)), (int)(((int)((int)(a12) + ((int)(((int)(*(int*)((char*)((int)(a20)) + 68))) * (int)2))))), (int)((int)(a16)), (int)((int)g_0143ad9c))) != (int)0) {
            *(int*)((char*)((int)(a4))) = (int)((int)&entity0);
            return (int)(((int)((int)11)));
        }
        if (((int)((int (__cdecl*)(int, int, int, int))(((int)(*(int*)((char*)((int)(a20)) + 28)))))((int)((int)(a20)), (int)(((int)((int)(a12) + ((int)(((int)(*(int*)((char*)((int)(a20)) + 68))) * (int)2))))), (int)((int)(a16)), (int)((int)g_0143ad68))) != (int)0) {
            *(int*)((char*)((int)(a4))) = (int)((int)&attlist0);
            return (int)(((int)((int)33)));
        }
        if (((int)((int (__cdecl*)(int, int, int, int))(((int)(*(int*)((char*)((int)(a20)) + 28)))))((int)((int)(a20)), (int)(((int)((int)(a12) + ((int)(((int)(*(int*)((char*)((int)(a20)) + 68))) * (int)2))))), (int)((int)(a16)), (int)((int)g_0143ad80))) != (int)0) {
            *(int*)((char*)((int)(a4))) = (int)((int)&FUN_0090c1a0);
            return (int)(((int)((int)39)));
        }
        t1054 = (int)((int (__cdecl*)(int, int, int, int))(((int)(*(int*)((char*)((int)(a20)) + 28)))))((int)((int)(a20)), (int)(((int)((int)(a12) + ((int)(((int)(*(int*)((char*)((int)(a20)) + 68))) * (int)2))))), (int)((int)(a16)), (int)((int)kStr_NOTATION));
        while (t1054 != (int)0) {
            *(int*)((char*)((int)(a4))) = (int)((int)&notation0);
            return (int)(((int)((int)17)));
          case 15:
            return (int)(((int)((int)55)));
          case 17:
            return (int)(((int)((int)56)));
          case 32:
            return (int)(((int)((int)60)));
          case 30:
            *(int*)((char*)((int)(a4))) = (int)((int)&doctype5);
            return (int)(((int)((int)3)));
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
          case 10:
          case 11:
          case 12:
          case 13:
          case 14:
          case 16:
          case 18:
          case 21:
          case 22:
          case 23:
          case 24:
          case 25:
          case 26:
          case 27:
          case 28:
          case 29:
          case 31:
          default:
            break;
        }
        if ((int)*(int*)((char*)((int)(a4)) + 16) == (int)0) {
            if ((int)(a8) == (int)28) {
                return (int)(((int)((int)(a8) + (int)31)));
            }
        }
        *(int*)((char*)((int)(a4))) = (int)((int)&S_90e31100);
        return (int)(((int)((int)(-1))));
    }
}

// @ 0x0090c3d0
int __cdecl condSect0(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc)
{
    switch (tok) {
    case XML_TOK_COND_SECT_OPEN:
        state->handler = (void(*)())&condSect0_real;
        return XML_ROLE_NONE;
    case XML_TOK_COND_SECT_CLOSE:
        if (state->includeLevel == 0)
            break;
        state->includeLevel -= 1;
        return XML_ROLE_NONE;
    case XML_TOK_PROLOG_S:
        return XML_ROLE_NONE;
    case XML_TOK_CLOSE_BRACKET:
        break;
    case XML_TOK_NONE:
        if (state->includeLevel)
            break;
        return XML_ROLE_NONE;
    default:
        return internalSubset(state, tok, ptr, end, enc);
    }
    return common((int*)state, tok);
}

// @ 0x0090c480
int __cdecl doctype4(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc)
{
    switch (tok) {
    case XML_TOK_PROLOG_S:
        return XML_ROLE_DOCTYPE_NONE;
    case XML_TOK_OPEN_BRACKET:
        state->handler = (void(*)())&internalSubset;
        return XML_ROLE_DOCTYPE_INTERNAL_SUBSET;
    case XML_TOK_DECL_CLOSE:
        state->handler = (void(*)())&prolog2;
        return XML_ROLE_DOCTYPE_CLOSE;
    }
    return common((int*)state, tok);
}

// @ 0x0090c4e0
int __cdecl externalSubset(int* state, int tok, const char* ptr, const char* end, int* enc)
{
    *state = (int)&condSect0;
    if (tok == 0xc)
        return 0x39;
    return ((int (__cdecl*)(int*, int, const char*, const char*, int*))condSect0)
        (state, tok, ptr, end, enc);
}

// @ 0x0090c510
void __cdecl XmlPrologStateInitExternalEntity(int* state)
{
    *state = (int)&externalSubset;
    state[4] = 0;
    state[3] = 0;
}

// @ 0x0090c5b0
int __cdecl doctype1(int* state, int tok, const char* ptr, const char* end, int* enc)
{
    switch (tok) {
    case 0xf:
        return 0x3;
    case 0x19:
        *state = (int)&internalSubset;
        return 0x7;
    case 0x11:
        *state = (int)&prolog2;
        return 0x8;
    case 0x12:
        if (XmlNameMatchesAscii(enc, ptr, end, kStr_SYSTEM)) {
            *state = (int)&S_90c530;
            return 0x3;
        }
        if (XmlNameMatchesAscii(enc, ptr, end, kStr_PUBLIC)) {
            *state = (int)&S_90c570;
            return 0x3;
        }
        break;
    }
    return common(state, tok);
}

// @ 0x0090c6b0
extern "C" int __cdecl doctype0(int a4, int a8)
{
    int t1000;
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    t1000 = (int)((int)(a8));
    if (t1000 != (int)15) {
        if (t1000 != (int)18) {
            if (t1000 != (int)41) {
                t1001 = (int)((int)(a4));
                if ((int)*(int*)((char*)(t1001) + 16) == (int)0) {
                    if (t1000 == (int)28) {
                        t1002 = (int)((int)59);
                        return (int)(t1002);
                    }
                }
                *(int*)((char*)(t1001)) = (int)((int)g_00e31100);
                t1003 = (int)(t1000 | (int)(-1));
                return (int)(t1003);
            }
        }
        t1004 = (int)((int)(a4));
        *(int*)((char*)(t1004)) = (int)((int)&doctype1);
        t1005 = (int)((int)4);
        return (int)(t1005);
    }
    t1006 = (int)((int)3);
    return (int)(t1006);
}

// @ 0x0090c700
int __cdecl prolog1(int* state, int tok, const char* ptr, const char* end, int* enc)
{
    switch (tok) {
    case 0xf:
        return 0;
    case 0xb:
        return 0x37;
    case 0xd:
        return 0x38;
    case 0xe:
        return 0;
    case 0x10:
        if (!XmlNameMatchesAscii(enc, ptr + 2 * MinBytesPerChar(enc), end, g_0143ad78))
            break;
        *state = (int)&doctype0;
        return 0x3;
    case 0x1d:
        *state = (int)&S_90e31100;
        return 0x2;
    }
    return common(state, tok);
}
