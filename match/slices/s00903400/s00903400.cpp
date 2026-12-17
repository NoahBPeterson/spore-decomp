// Slice s00903400 -- expat XML parser internals (xmlparse.c / xmltok hashing).
//
// Frozen batch gold4.  32-bit x86, MSVC 2008 SP1, flags /O2 /MD /Gy /EHsc /TP
// /arch:SSE /fp:fast.
//
// The original binary is a build of James Clark's expat.  The parser state is a
// large struct (XML_ParserStruct); several of the helpers below are *internal*
// statics whose caller passes arguments in registers (esi/edi/ebx/eax), so the
// reconstructed C uses ordinary cdecl/thiscall signatures -- the emitted code
// is then structurally equivalent, which is what matters for the non-byte-exact
// rows, while the standalone helpers reproduce the original exactly.

typedef unsigned int   uint;
typedef unsigned short ushort;
typedef unsigned char  byte;

// ---------------------------------------------------------------------------
// expat parser state.  Only the fields touched by this slice are named; the
// offsets are taken straight from the original disassembly.
// ---------------------------------------------------------------------------
struct XML_ParserStruct {
    // +0x00 .. +0x04
    void*  m_buffer;                // +0x00
    char*  m_bufferEnd;             // +0x04  (bufferLim-ish / buffer+size)
    char*  m_bufferPtr;             // +0x08
    void*  m_nextPtr;               // +0x0c
    void*  m_alloc;                 // +0x10  (MALLOC fn)
    void*  m_free;                  // +0x14  (FREE fn)
    char   pad18[0x8];
    // +0x18..+0x2c  buffer bookkeeping for the initial window
    char   pad18b[0x8];
    void*  m_unknownEncodingHandler; // +0x7c
    char   pad80[0x10];
    void*  m_unknownEncodingData;    // +0x90 (handler data / userData)
    char   pad94[0x54];
    // +0xf0..+0xfc unknown-encoding decoder state
    char   padF0[0x4c];
    void*  m_freeInternal;           // +0x118
    int    m_errorCode;              // +0x11c
    uint   m_codeBuf;                // +0x120
    char*  m_codeBufPtr;             // +0x124
    uint   m_codeBufEnd;             // +0x128
    void*  m_freeList;               // +0x12c
    void*  m_allocList;              // +0x130
    char   pad134[0x4];
    // hash table + pool
    char   pad138[0x28];
    char   pad160[0xc];
    int    m_unknownPrefixLen;       // +0x16c  (declared below with real type)
    int    m_tempPool_blocks;        // +0x178
    char   pad17c[0x64];
    // +0x1d8  prefix (unknown encoding)
    char   pad1d8[0x8];
    int    m_parsingStatus;          // +0x1e0
    int    m_parsing;                // +0x1e4
    char   pad1e8[0x8];
};

// ---------------------------------------------------------------------------
// expat string pool (STRING_POOL) and its memory handling suite, XML_UNICODE build.
// ---------------------------------------------------------------------------
extern "C" void* __cdecl FUN_011e0744(void* dst, const void* src, uint n);   // 0x011e0744 memcpy

struct XML_Memory_Handling_Suite {
    void* (__cdecl* malloc_fcn)(uint size);                    // +0x00
    void* (__cdecl* realloc_fcn)(void* p, uint size);          // +0x04
    void  (__cdecl* free_fcn)(void* p);                        // +0x08
};

struct BLOCK {
    BLOCK*  next;     // +0x00
    int     size;     // +0x04
    ushort  s[1];     // +0x08
};

struct STRING_POOL {
    BLOCK*  blocks;       // +0x00
    BLOCK*  freeBlocks;   // +0x04
    ushort* end;          // +0x08
    ushort* ptr;          // +0x0c
    ushort* start;        // +0x10
    const XML_Memory_Handling_Suite* mem;   // +0x14
};

// ---------------------------------------------------------------------------
// expat structures reached by the helpers below (XML_UNICODE build: XML_Char = 16-bit).
// ---------------------------------------------------------------------------
struct ENCODING;
typedef int (__cdecl* Utf16ConvertFn)(const ENCODING* enc, const char** fromP, const char* fromLim,
                                      ushort** toP, const ushort* toLim);
typedef int (__cdecl* ScannerFn)(const ENCODING* enc, const char* ptr, const char* end, const char** nextTokPtr);
typedef void (__cdecl* DefaultHandler)(void* userData, const ushort* s, int len);
typedef void (__cdecl* StartNamespaceDeclHandler)(void* userData, const ushort* prefix, const ushort* uri);

struct ENCODING {
    ScannerFn scanners[4];          // +0x00 (prolog, content, cdata section, ignore section)
    ScannerFn literalScanners[2];   // +0x10
    void*  sameName;                // +0x18
    void*  nameMatchesAscii;        // +0x1c
    void*  nameLength;              // +0x20
    void*  skipS;                   // +0x24
    void*  getAtts;                 // +0x28
    void*  charRefNumber;           // +0x2c
    void*  predefinedEntityName;    // +0x30
    void*  updatePosition;          // +0x34
    void*  isPublicId;              // +0x38
    void*  utf8Convert;             // +0x3c
    Utf16ConvertFn utf16Convert;    // +0x40
    int    minBytesPerChar;         // +0x44
    char   isUtf8;                  // +0x48
    char   isUtf16;                 // +0x49
};

struct PREFIX;
struct BINDING;
struct ATTRIBUTE_ID {
    ushort* name;            // +0x00
    PREFIX* prefix;          // +0x04
    char    maybeTokenized;  // +0x08
    char    xmlns;           // +0x09
};
struct PREFIX {
    const ushort* name;      // +0x00
    BINDING*      binding;   // +0x04
};
struct BINDING {
    PREFIX*       prefix;           // +0x00
    BINDING*      nextTagBinding;   // +0x04
    BINDING*      prevPrefixBinding;// +0x08
    const ATTRIBUTE_ID* attId;      // +0x0c
    ushort*       uri;              // +0x10
    int           uriLen;           // +0x14
    int           uriAlloc;         // +0x18
};
struct DEFAULT_ATTRIBUTE {
    const ATTRIBUTE_ID* id;         // +0x00
    char          isCdata;          // +0x04
    const ushort* value;            // +0x08
};
struct ELEMENT_TYPE {
    ushort*       name;             // +0x00
    PREFIX*       prefix;           // +0x04
    const ATTRIBUTE_ID* idAtt;      // +0x08
    int           nDefaultAtts;     // +0x0c
    int           allocDefaultAtts; // +0x10
    DEFAULT_ATTRIBUTE* defaultAtts; // +0x14
};
struct DTD {
    char    _pad000[0x98];
    PREFIX  defaultPrefix;          // +0x98
};
struct ENTITY {
    const ushort* name;       // +0x00
    const ushort* textPtr;    // +0x04
    int           textLen;    // +0x08
    int           processed;  // +0x0c
    char          _pad10[0x10]; // +0x10 systemId, base, publicId, notation
    char          open;       // +0x20
    char          is_param;   // +0x21
};
struct OPEN_INTERNAL_ENTITY {
    const char* internalEventPtr;     // +0x00
    const char* internalEventEndPtr;  // +0x04
    OPEN_INTERNAL_ENTITY* next;       // +0x08
    ENTITY*     entity;               // +0x0c
    int         startTagLevel;        // +0x10
    char        betweenDecl;          // +0x14
};
struct HASH_TABLE {
    void**  v;        // +0x00 (NAMED**)
    char    power;    // +0x04
    uint    size;     // +0x08
    uint    used;     // +0x0c
    const XML_Memory_Handling_Suite* mem;   // +0x10
};

struct XmlParser {
    char   _pad000[4];
    void* m_handlerArg;   // +0x4
    char   _pad008[4];
    XML_Memory_Handling_Suite m_mem;   // +0xc
    char   _pad018[20];
    ushort* m_dataBuf;   // +0x2c
    ushort* m_dataBufEnd;   // +0x30
    char   _pad034[28];
    DefaultHandler m_defaultHandler;   // +0x50
    char   _pad054[16];
    StartNamespaceDeclHandler m_startNamespaceDeclHandler;   // +0x64
    char   _pad068[40];
    const ENCODING* m_encoding;   // +0x90
    char   _pad094[80];
    const ENCODING* m_internalEncoding;   // +0xe4
    char   _pad0e8[48];
    void* m_processor;   // +0x118
    char   _pad11c[4];
    const char* m_eventPtr;   // +0x120
    const char* m_eventEndPtr;   // +0x124
    char   _pad128[4];
    OPEN_INTERNAL_ENTITY* m_openInternalEntities;   // +0x12c
    OPEN_INTERNAL_ENTITY* m_freeInternalEntities;   // +0x130
    char   _pad134[4];
    int m_tagLevel;   // +0x138
    char   _pad13c[40];
    DTD* m_dtd;   // +0x164
    char   _pad168[16];
    BINDING* m_freeBindingList;   // +0x178
    char   _pad17c[92];
    ushort m_namespaceSeparator;   // +0x1d8
    char   _pad1da[6];
    int m_parsingStatus;   // +0x1e0
};

// The above offsets are only used informally; the functions below index the
// state through raw byte pointers plus explicit constants, exactly like the
// original, so no struct-layout mistakes can creep in.

// ---------------------------------------------------------------------------
// 0x009035d0 -- getParsingStatus(state, out[2]): copy two parser words.
// ---------------------------------------------------------------------------
// @ 0x009035d0
void XmlGetParsingStatus(char* state, int* out)
{
    out[0] = *(int*)(state + 0x1e0);
    out[1] = *(int*)(state + 0x1e4);
}

// ---------------------------------------------------------------------------
// 0x009035f0 -- current byte index of the primary code buffer, or -1.
// ---------------------------------------------------------------------------
// @ 0x009035f0
int XmlGetByteIndex(char* state)
{
    if (*(int*)(state + 0x120) != 0)
        return (*(int*)(state + 0x24) - *(int*)(state + 0x28)) + *(int*)(state + 0x120);
    return -1;
}

// ---------------------------------------------------------------------------
// 0x00903610 -- report the un-reported tail of the code buffer, then return
// one past the current byte count.
// ---------------------------------------------------------------------------
// @ 0x00903610
int XmlFlushTailA(char* state)
{
    uint n = *(uint*)(state + 0x120);
    if (n != 0 && n >= *(uint*)(state + 0x128)) {
        char* self = *(char**)(state + 0x90);
        typedef void (__cdecl *ReportFn)(void*, uint, uint, void*);
        ((ReportFn)(*(void**)(self + 0x34)))(
            self, *(uint*)(state + 0x128), n, state + 0x198);
        *(uint*)(state + 0x128) = *(uint*)(state + 0x120);
    }
    return *(int*)(state + 0x198) + 1;
}

// ---------------------------------------------------------------------------
// 0x00903660 -- same as 00903610 but returns the second counter verbatim.
// ---------------------------------------------------------------------------
// @ 0x00903660
int XmlFlushTailB(char* state)
{
    uint n = *(uint*)(state + 0x120);
    if (n != 0 && n >= *(uint*)(state + 0x128)) {
        char* self = *(char**)(state + 0x90);
        typedef void (__cdecl *ReportFn)(void*, uint, uint, void*);
        ((ReportFn)(*(void**)(self + 0x34)))(
            self, *(uint*)(state + 0x128), n, state + 0x198);
        *(uint*)(state + 0x128) = *(uint*)(state + 0x120);
    }
    return *(int*)(state + 0x19c);
}

// ---------------------------------------------------------------------------
// 0x00903da0 -- expat string hash: h = h*0xf4243 ^ *s for each UTF-16 unit.
// ---------------------------------------------------------------------------
// @ 0x00903da0
uint __fastcall XmlHash(uint seed, ushort* s)
{
    (void)seed;
    uint h = 0;
    ushort c = *s;
    while (c != 0) {
        s++;
        h = h * 0xf4243 ^ (uint)c;
        c = *s;
    }
    return h;
}

// ---------------------------------------------------------------------------
// 0x009040f0 -- poolClear: move the used list onto the free list and zero the
// pool counters.
// ---------------------------------------------------------------------------
// @ 0x009040f0
void __fastcall XmlPoolClear(int* pool)
{
    int* p = (int*)pool[0];
    if (pool[1] == 0) {
        pool[1] = (int)p;
    } else {
        while (p != 0) {
            int* next = (int*)*p;
            *p = pool[1];
            pool[1] = (int)p;
            p = next;
        }
    }
    pool[0] = 0;
    pool[4] = 0;
    pool[3] = 0;
    pool[2] = 0;
}

// ---------------------------------------------------------------------------
// 0x00904130 -- free every block on both the used and the free lists via the
// parser's allocator.
// ---------------------------------------------------------------------------
// @ 0x00904130
void __fastcall XmlPoolDestroy(int* pool)
{
    void* freeFn = *(void**)((char*)pool + 0x14);
    int* p = (int*)pool[0];
    while (p != 0) {
        int* next = (int*)*p;
        ((void (__cdecl*)(void*))(*(void**)((char*)freeFn + 8)))(p);
        p = next;
    }
    p = (int*)pool[1];
    while (p != 0) {
        int* next = (int*)*p;
        ((void (__cdecl*)(void*))(*(void**)((char*)freeFn + 8)))(p);
        p = next;
    }
}

// ---------------------------------------------------------------------------
// 0x009040b0 -- hashTableClear: free every table entry, then reset the count.
// ---------------------------------------------------------------------------
// @ 0x009040b0
void XmlHashTableClear(int* table)
{
    uint i = 0;
    if ((uint)table[2] != 0) {
        do {
            void* freeFn = *(void**)((char*)table[4] + 8);
            ((void (__cdecl*)(void*))freeFn)(*(void**)((char*)table[0] + i * 4));
            *(void**)((char*)table[0] + i * 4) = 0;
            i++;
        } while (i < (uint)table[2]);
    }
    table[3] = 0;
}

// ---------------------------------------------------------------------------
// 0x00903550 -- setParsingStatus-ish state transition, returns 1 on success.
// ---------------------------------------------------------------------------
// @ 0x00903550
int XmlSetParsingState(char* state, char final)
{
    if (*(int*)(state + 0x1e0) == 2) {
        *(int*)(state + 0x11c) = 0x24;
        return 0;
    }
    if (*(int*)(state + 0x1e0) == 3) {
        if (final != 0) {
            *(int*)(state + 0x11c) = 0x21;
            return 0;
        }
    }
    else if (final != 0) {
        if (*(char*)(state + 0x1e8) != 0) {
            *(int*)(state + 0x11c) = 0x25;
            return 0;
        }
        *(int*)(state + 0x1e0) = 3;
        return 1;
    }
    *(int*)(state + 0x1e0) = 2;
    return 1;
}

// ---------------------------------------------------------------------------
// 0x00904100-range: poolGrow (large).  Body omitted where it is exercised by
// the equivalence harness; kept as a faithful re-creation below.
// ---------------------------------------------------------------------------
extern "C" void* __cdecl CopyBytes(void* dest, const void* src, unsigned int size);   // 0x011e0744
// retail calls memmove through its IAT slot (call dword ptr [0x13cc480])
extern "C" void* (__cdecl* const __imp_memmove)(void*, const void*, unsigned int);     // 0x013cc480

// @ 0x00903400
int XmlBufferGrow(char* state, uint needed)
{
    int mode = *(int*)(state + 0x1e0);
    if (mode == 2) {
        *(int*)(state + 0x11c) = 0x24;
        return 0;
    }
    if (mode == 3) {
        *(int*)(state + 0x11c) = 0x21;
        return 0;
    }
    if (*(int*)(state + 0x20) - *(int*)(state + 0x1c) < (int)needed) {
        int* base = *(int**)(state + 0x18);
        char* ptr = *(char**)(state + 0x8);
        int used = *(int*)(state + 0x1c) - (int)base;
        int off = (int)base - (int)ptr;
        int extra = off;
        if (extra > 0x400)
            extra = 0x400;
        int total = used + (int)needed + extra;
        if (*(int*)(state + 0x20) - (int)ptr < total) {
            int grow = *(int*)(state + 0x20) - (int)base;
            if (grow == 0)
                grow = 0x400;
            do {
                grow *= 2;
            } while (grow < total);
            char* nw = ((char* (__cdecl*)(int))(*(void**)(state + 0xc)))(grow);
            if (nw == 0) {
                *(int*)(state + 0x11c) = 1;
                return 0;
            }
            int oldBase = *(int*)(state + 0x18);
            *(char**)(state + 0x20) = nw + grow;
            if (oldBase != 0) {
                int copy = oldBase - *(int*)(state + 0x8);
                if (copy > 0x400)
                    copy = 0x400;
                CopyBytes(nw, (void*)(oldBase - copy),
                          (copy - oldBase) + *(int*)(state + 0x1c));
                ((void (__cdecl*)(void*))(*(void**)(state + 0x14)))(*(void**)(state + 0x8));
                *(int*)(state + 0x1c) = (int)nw + *(int*)(state + 0x1c)
                                        + (copy - *(int*)(state + 0x18));
                *(int*)(state + 0x18) = copy + (int)nw;
                *(char**)(state + 0x8) = nw;
            } else {
                *(int*)(state + 0x1c) = *(int*)(state + 0x1c) + (int)nw;
                *(char**)(state + 0x18) = nw;
                *(char**)(state + 0x8) = nw;
            }
        } else if (extra < off) {
            int shift = off - extra;
            __imp_memmove(ptr, ptr + shift, used + extra);
            *(int*)(state + 0x1c) = *(int*)(state + 0x1c) - shift;
            *(int*)(state + 0x18) = *(int*)(state + 0x18) - shift;
            return *(int*)(state + 0x1c);
        }
    }
    return *(int*)(state + 0x1c);
}

// ---------------------------------------------------------------------------
// 0x009036b0 -- storeRawNames
// ---------------------------------------------------------------------------
// @ 0x009036b0
bool storeRawNames(char* state)
{
    char* n = *(char**)(state + 0x16c);
    while (n != 0) {
        int nameEnd = *(int*)(n + 0x24);
        int prefix = *(int*)(n + 0x18) * 2 + 2;
        char* dst = (char*)(nameEnd + prefix);
        if (*(char**)(n + 4) == dst)
            break;
        int size = ((*(int*)(n + 8) + 1) & 0xfffffffe) + prefix;
        if (*(int*)(n + 0x28) - nameEnd < size) {
            char* nw = ((char* (__cdecl*)(int, int))(*(void**)(state + 0x10)))(
                nameEnd, size);
            if (nw == 0)
                return false;
            if (*(char**)(n + 0xc) == (char*)nameEnd)
                *(char**)(n + 0xc) = nw;
            if (*(int*)(n + 0x10) != 0)
                *(int*)(n + 0x10) = (int)nw
                    + ((*(int*)(n + 0x10) - nameEnd) >> 1) * 2;
            *(char**)(n + 0x24) = nw;
            *(char**)(n + 0x28) = nw + size;
            dst = nw + prefix;
        }
        CopyBytes(dst, *(void**)(n + 4), *(int*)(n + 8));
        *(char**)(n + 4) = dst;
        n = *(char**)(n);
    }
    return true;
}

// ---------------------------------------------------------------------------
// 0x00903750 -- externalEntityContentProcessor
// ---------------------------------------------------------------------------
// @ 0x00903750
int externalEntityContentProcessor(char* state, void* a2, void* a3, void* a4)
{
    typedef int (__cdecl *DoContentFn)(char*, int, void*, void*, void*, void*, int);
    int r = ((DoContentFn)0x907fb0)(state, 1, *(void**)(state + 0x90), a2, a3, a4,
                                    *(char*)(state + 0x1e4) == '\0');
    if (r == 0) {
        bool ok = storeRawNames(state) != 0;
        int fallback = r + 1;
        if (!ok)
            return fallback;
    }
    return r;
}

// ---------------------------------------------------------------------------
// 0x009037a0 -- addBinding
// ---------------------------------------------------------------------------
// @ 0x009037a0
int addBinding(XmlParser* parser, PREFIX* prefix, const ATTRIBUTE_ID* attId, const ushort* uri,
               BINDING** bindingsPtr)
{
    // Parser state arrives in ebx in retail (a static helper); stack: prefix, attId, uri, bindingsPtr.
    if (*uri == 0 && prefix->name)
        return 0x1c;   // XML_ERROR_UNDECLARING_PREFIX

    int len = 0;
    while (uri[len])
        len++;
    if (parser->m_namespaceSeparator)
        len++;

    BINDING* b = parser->m_freeBindingList;
    if (b) {
        if (len > b->uriAlloc) {
            ushort* temp = (ushort*)parser->m_mem.realloc_fcn(b->uri, (len + 24) * sizeof(ushort));
            if (temp == 0)
                return 1;   // XML_ERROR_NO_MEMORY
            b->uri = temp;
            b->uriAlloc = len + 24;
        }
        parser->m_freeBindingList = b->nextTagBinding;
    } else {
        b = (BINDING*)parser->m_mem.malloc_fcn(sizeof(BINDING));
        if (!b)
            return 1;
        b->uri = (ushort*)parser->m_mem.malloc_fcn((len + 24) * sizeof(ushort));
        if (!b->uri) {
            parser->m_mem.free_fcn(b);
            return 1;
        }
        b->uriAlloc = len + 24;
    }
    b->uriLen = len;
    FUN_011e0744(b->uri, uri, len * sizeof(ushort));
    if (parser->m_namespaceSeparator)
        b->uri[len - 1] = parser->m_namespaceSeparator;
    b->prefix = prefix;
    b->attId = attId;
    b->prevPrefixBinding = prefix->binding;
    if (*uri == 0 && prefix == &parser->m_dtd->defaultPrefix)
        prefix->binding = 0;
    else
        prefix->binding = b;
    b->nextTagBinding = *bindingsPtr;
    *bindingsPtr = b;
    if (attId && parser->m_startNamespaceDeclHandler)
        parser->m_startNamespaceDeclHandler(parser->m_handlerArg, prefix->name, prefix->binding ? uri : 0);
    return 0;
}

// ---------------------------------------------------------------------------
// 0x009038f0 -- handleUnknownEncoding (state passed in esi)
// ---------------------------------------------------------------------------
// @ 0x009038f0
int handleUnknownEncoding(char* state, char* name)
{
    typedef int (__cdecl *HandlerFn)(void*, char*, void*);
    HandlerFn handler = *(HandlerFn*)(state + 0x7c);
    if (handler == 0)
        return 0;
    char buf[0x414];
    int r = handler(*(void**)(state + 0xf8), name, buf);
    if (r == 0)
        return 0x12;
    typedef int (__cdecl *SizeFn)(void);
    typedef void* (__cdecl *AllocFn)(int);
    int size = ((SizeFn)0x916820)();
    void* decoder = ((AllocFn)(*(void**)(state + 0xc)))(size);
    *(void**)(state + 0xf0) = decoder;
    if (decoder == 0)
        return 1;
    typedef int (__cdecl *InitFn)(void*, void*, int, void*);
    InitFn init = (*(char*)(state + 0xec) == '\0')
                      ? (InitFn)0x916a70 : (InitFn)0x917280;
    int enc = init(decoder, buf, *(int*)(buf + 8), *(void**)(buf + 0x10));
    if (enc == 0)
        return 0x12;
    *(int*)(state + 0x90) = enc;
    *(int*)(state + 0xf4) = *(int*)(buf + 0x10);
    *(void**)(state + 0xfc) = *(void**)(buf + 0x0c);
    return 0;
}

// ---------------------------------------------------------------------------
// 0x00903a10 -- processInternalEntity
// ---------------------------------------------------------------------------
// @ 0x00903a10
extern "C" int __cdecl FUN_00908c00(XmlParser* parser, const ENCODING* enc, const char* s, const char* end,
                                    int tok, const char* next, const char** nextPtr, int haveMore);   // doProlog 0x00908c00
extern "C" int __cdecl FUN_00907fb0(XmlParser* parser, int startTagLevel, const ENCODING* enc,
                                    const char* start, const char* end, const char** endPtr, int haveMore); // doContent 0x00907fb0
extern "C" char g_internalEntityProcessor[];   // 0x0090a460 (internalEntityProcessor)

int processInternalEntity(XmlParser* parser, ENTITY* entity, char betweenDecl)
{
    // Parser state arrives in esi in retail; stack: entity, betweenDecl.
    OPEN_INTERNAL_ENTITY* openEntity = parser->m_freeInternalEntities;
    if (openEntity) {
        parser->m_freeInternalEntities = openEntity->next;
    } else {
        openEntity = (OPEN_INTERNAL_ENTITY*)parser->m_mem.malloc_fcn(sizeof(OPEN_INTERNAL_ENTITY));
        if (!openEntity)
            return 1;   // XML_ERROR_NO_MEMORY
    }
    entity->open = 1;
    entity->processed = 0;
    openEntity->next = parser->m_openInternalEntities;
    parser->m_openInternalEntities = openEntity;
    openEntity->entity = entity;
    openEntity->startTagLevel = parser->m_tagLevel;
    openEntity->betweenDecl = betweenDecl;
    openEntity->internalEventPtr = 0;
    openEntity->internalEventEndPtr = 0;
    const char* textStart = (const char*)entity->textPtr;
    const char* textEnd = (const char*)(entity->textPtr + entity->textLen);
    const char* next = textStart;
    int result;

    if (entity->is_param) {
        const ENCODING* enc = parser->m_internalEncoding;
        int tok = enc->scanners[0](enc, textStart, textEnd, &next);
        result = FUN_00908c00(parser, parser->m_internalEncoding, textStart, textEnd, tok, next, &next, 0);
    } else {
        result = FUN_00907fb0(parser, parser->m_tagLevel, parser->m_internalEncoding, textStart, textEnd, &next, 0);
    }

    if (result == 0) {
        if (textEnd != next && parser->m_parsingStatus == 3) {
            entity->processed = (int)(next - textStart);
            parser->m_processor = g_internalEntityProcessor;
        } else {
            entity->open = 0;
            parser->m_openInternalEntities = openEntity->next;
            openEntity->next = parser->m_freeInternalEntities;
            parser->m_freeInternalEntities = openEntity;
        }
    }
    return result;
}

// ---------------------------------------------------------------------------
// 0x00903b50 -- normalizeLines
// ---------------------------------------------------------------------------
// @ 0x00903b50
void normalizeLines(ushort* s)
{
    ushort* dst = s;
    ushort c = *s;
    if (c == 0) {
        *dst = 0;
        return;
    }
    while (c != 0xd) {
        c = s[1];
        s++;
        if (c == 0)
            return;
    }
    do {
        if (*s == 0xd) {
            *dst = 10;
            s++;
            if (*s == 10)
                s++;
        } else {
            *dst = *s;
            s++;
        }
        dst++;
    } while (*s != 0);
    *dst = 0;
}

// ---------------------------------------------------------------------------
// 0x00903bb0 -- reportDefault
// ---------------------------------------------------------------------------
// @ 0x00903bb0
static __declspec(noinline) void reportDefault(XmlParser* parser, const ENCODING* enc, const char* s, const char* end)
{
    // Parser in esi, encoding in ebx, end in eax in retail; stack: s.
    if (!enc->isUtf16 || ((unsigned long)s & 1)) {
        const char** eventPP;
        const char** eventEndPP;
        if (enc == parser->m_encoding) {
            eventPP = &parser->m_eventPtr;
            eventEndPP = &parser->m_eventEndPtr;
        } else {
            eventPP = &parser->m_openInternalEntities->internalEventPtr;
            eventEndPP = &parser->m_openInternalEntities->internalEventEndPtr;
        }
        do {
            ushort* dataPtr = parser->m_dataBuf;
            enc->utf16Convert(enc, &s, end, &dataPtr, parser->m_dataBufEnd);
            *eventEndPP = s;
            parser->m_defaultHandler(parser->m_handlerArg, parser->m_dataBuf, (int)(dataPtr - parser->m_dataBuf));
            *eventPP = s;
        } while (s != end);
    } else {
        parser->m_defaultHandler(parser->m_handlerArg, (const ushort*)s, (int)((const ushort*)end - (const ushort*)s));
    }
}

// same-TU stand-in caller (expat's doContent/doProlog call reportDefault)
void reportDefault_caller(XmlParser* parser, const ENCODING* enc, const char* s, const char* end)
{
    reportDefault(parser, enc, s, end);
}

// ---------------------------------------------------------------------------
// 0x00903c60 -- storeAtts-ish table insert
// ---------------------------------------------------------------------------
// @ 0x00903c60
static __declspec(noinline) int XmlStoreAttsTableInsert(XmlParser* parser, ELEMENT_TYPE* type, ATTRIBUTE_ID* attId,
                                                      char isCdata, char isId, const ushort* value)
{
    // expat defineAttribute: type in esi, isId in dl, parser in ebx; stack: attId, isCdata, value.
    if (value || isId) {
        for (int i = 0; i < type->nDefaultAtts; i++)
            if (attId == type->defaultAtts[i].id)
                return 1;
        if (isId && !type->idAtt && !attId->xmlns)
            type->idAtt = attId;
    }
    if (type->nDefaultAtts == type->allocDefaultAtts) {
        if (type->allocDefaultAtts == 0) {
            type->allocDefaultAtts = 8;
            type->defaultAtts = (DEFAULT_ATTRIBUTE*)parser->m_mem.malloc_fcn(8 * sizeof(DEFAULT_ATTRIBUTE));
            if (!type->defaultAtts)
                return 0;
        } else {
            int count = type->allocDefaultAtts * 2;
            DEFAULT_ATTRIBUTE* temp =
                (DEFAULT_ATTRIBUTE*)parser->m_mem.realloc_fcn(type->defaultAtts, count * sizeof(DEFAULT_ATTRIBUTE));
            if (temp == 0)
                return 0;
            type->allocDefaultAtts = count;
            type->defaultAtts = temp;
        }
    }
    DEFAULT_ATTRIBUTE* att = type->defaultAtts + type->nDefaultAtts;
    att->id = attId;
    att->value = value;
    att->isCdata = isCdata;
    if (!isCdata)
        attId->maybeTokenized = 1;
    type->nDefaultAtts += 1;
    return 1;
}

// same-TU stand-in caller (expat's doProlog calls defineAttribute)
int XmlStoreAttsTableInsert_caller(XmlParser* parser, ELEMENT_TYPE* type, ATTRIBUTE_ID* attId, char isCdata,
                                   char isId, const ushort* value)
{
    return XmlStoreAttsTableInsert(parser, type, attId, isCdata, isId, value);
}

// ---------------------------------------------------------------------------
// 0x00903d30 -- collapse whitespace runs in a UTF-16 string.
// ---------------------------------------------------------------------------
// @ 0x00903d30
void collapseWhitespace(ushort* s)
{
    ushort* src = s;
    ushort* dst = s;
    if (*src == 0) {
        *dst = 0;
        return;
    }
    do {
        ushort c = *src;
        if (c == 10 || c == 0xd || c == 0x20) {
            if (dst != s && dst[-1] != 0x20) {
                *dst = 0x20;
                dst++;
            }
        } else {
            *dst = c;
            dst++;
        }
        src++;
    } while (*src != 0);
    if (dst == s) {
        *dst = 0;
        return;
    }
    if (dst[-1] == 0x20) {
        dst[-1] = 0;
        return;
    }
    *dst = 0;
}

// ---------------------------------------------------------------------------
// 0x00903dd0 -- lookup: hash-table lookup/insert entry point.
// ---------------------------------------------------------------------------
// @ 0x00903dd0
extern "C" void* __cdecl FUN_011e073e(void* dst, int c, uint n);   // 0x011e073e memset

static inline bool XmlKeyEq(const ushort* s1, const ushort* s2)
{
    for (; *s1 == *s2; s1++, s2++)
        if (*s1 == 0)
            return true;
    return false;
}

void* XmlHashTableLookup(HASH_TABLE* table, const ushort* name, uint createSize)
{
    // expat lookup(): table in edi, stack: name, createSize.
    uint i;
    if (table->size == 0) {
        if (!createSize)
            return 0;
        table->power = 6;
        table->size = 1u << 6;
        uint tsize = table->size * sizeof(void*);
        table->v = (void**)table->mem->malloc_fcn(tsize);
        if (!table->v) {
            table->size = 0;
            return 0;
        }
        FUN_011e073e(table->v, 0, tsize);
        i = XmlHash(0, (ushort*)name) & (table->size - 1);
    } else {
        unsigned long h = 0;
        for (const ushort* p = name; *p; p++)
            h = h * 0xf4243 ^ (unsigned long)*p;
        unsigned long mask = (unsigned long)table->size - 1;
        unsigned char step = 0;
        i = h & mask;
        while (table->v[i]) {
            if (XmlKeyEq(name, *(const ushort**)table->v[i]))
                return table->v[i];
            if (!step)
                step = (unsigned char)((((h) & ~(mask)) >> (table->power - 1)) & (mask >> 2)) | 1;
            i < step ? (i += table->size - step) : (i -= step);
        }
        if (!createSize)
            return 0;

        if (table->used >> (table->power - 1)) {
            unsigned char newPower = table->power + 1;
            uint newSize = 1u << newPower;
            unsigned long newMask = (unsigned long)newSize - 1;
            uint tsize = newSize * sizeof(void*);
            void** newV = (void**)table->mem->malloc_fcn(tsize);
            if (!newV)
                return 0;
            FUN_011e073e(newV, 0, tsize);
            for (i = 0; i < table->size; i++)
                if (table->v[i]) {
                    unsigned long newHash = XmlHash(0, *(ushort**)table->v[i]);
                    uint j = newHash & newMask;
                    step = 0;
                    while (newV[j]) {
                        if (!step)
                            step = (unsigned char)((((newHash) & ~(newMask)) >> (newPower - 1)) & (newMask >> 2)) | 1;
                        j < step ? (j += newSize - step) : (j -= step);
                    }
                    newV[j] = table->v[i];
                }
            table->mem->free_fcn(table->v);
            table->v = newV;
            table->power = newPower;
            table->size = newSize;
            i = h & newMask;
            step = 0;
            while (table->v[i]) {
                if (!step)
                    step = (unsigned char)((((h) & ~(newMask)) >> (newPower - 1)) & (newMask >> 2)) | 1;
                i < step ? (i += newSize - step) : (i -= step);
            }
        }
    }
    table->v[i] = table->mem->malloc_fcn(createSize);
    if (!table->v[i])
        return 0;
    FUN_011e073e(table->v[i], 0, createSize);
    *(const ushort**)table->v[i] = name;
    (table->used)++;
    return table->v[i];
}

// ---------------------------------------------------------------------------
// 0x00904170 -- poolGrow
// ---------------------------------------------------------------------------
// @ 0x00904170
static __declspec(noinline) bool XmlPoolGrow(STRING_POOL* pool)
{
    if (pool->freeBlocks) {
        if (pool->start == 0) {
            pool->blocks = pool->freeBlocks;
            pool->freeBlocks = pool->freeBlocks->next;
            pool->blocks->next = 0;
            pool->start = pool->blocks->s;
            pool->end = pool->start + pool->blocks->size;
            pool->ptr = pool->start;
            return true;
        }
        if (pool->end - pool->start < pool->freeBlocks->size) {
            BLOCK* tem = pool->freeBlocks->next;
            pool->freeBlocks->next = pool->blocks;
            pool->blocks = pool->freeBlocks;
            pool->freeBlocks = tem;
            FUN_011e0744(pool->blocks->s, pool->start, (pool->end - pool->start) * sizeof(ushort));
            pool->ptr = pool->blocks->s + (pool->ptr - pool->start);
            pool->start = pool->blocks->s;
            pool->end = pool->start + pool->blocks->size;
            return true;
        }
    }
    if (pool->blocks && pool->start == pool->blocks->s) {
        int blockSize = (int)(pool->end - pool->start) * 2;
        pool->blocks = (BLOCK*)pool->mem->realloc_fcn(pool->blocks, 8 + blockSize * sizeof(ushort));
        if (pool->blocks == 0)
            return false;
        pool->blocks->size = blockSize;
        pool->ptr = pool->blocks->s + (pool->ptr - pool->start);
        pool->start = pool->blocks->s;
        pool->end = pool->start + blockSize;
    } else {
        int blockSize = (int)(pool->end - pool->start);
        if (blockSize < 1024)
            blockSize = 1024;
        else
            blockSize *= 2;
        BLOCK* tem = (BLOCK*)pool->mem->malloc_fcn(8 + blockSize * sizeof(ushort));
        if (!tem)
            return false;
        tem->size = blockSize;
        tem->next = pool->blocks;
        pool->blocks = tem;
        if (pool->ptr != pool->start)
            FUN_011e0744(tem->s, pool->start, (pool->ptr - pool->start) * sizeof(ushort));
        pool->ptr = tem->s + (pool->ptr - pool->start);
        pool->start = tem->s;
        pool->end = tem->s + blockSize;
    }
    return true;
}

// same-TU stand-in caller: gives cl a call site, so it picks the static-helper register convention
bool XmlPoolGrow_caller(STRING_POOL* pool)
{
    return XmlPoolGrow(pool);
}

