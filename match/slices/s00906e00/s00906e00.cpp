// slice s00906e00 -- expat 2.0.1 xmlparse.c tokenizer / DTD helpers
// Flags: /O2 /MD /Gy /EHsc /TP

// (parser, encoding, start, end), cdecl, like the definitions in the s00906030 and s00903400 slices.
int reportProcessingInstruction(int parser, const void* enc, const char* start, const char* end);   // 0x009064c0
int reportComment(int parser, const void* enc, const char* start, const char* end);   // 0x009065e0
void reportDefault(int parser, const void* enc, const char* start, const char* end);   // 0x00903bb0
int appendAttributeValue(void* parser, void* enc, int isCdata, const char* ptr, const char* end, int* pool);
int poolGrow(int* pool);

int externalEntityInitProcessor3(int parser, const char* start, const char* end, const char** endPtr);

// @ 0x00906e00
// expat 2.0.1 epilogProcessor: tokens after the document element (comments, PIs, white space).
// Parser fields: +0x50 defaultHandler, +0x90 encoding, +0x118 processor, +0x120 eventPtr,
// +0x124 eventEndPtr, +0x1e0 parsing status (2 finished, 3 suspended), +0x1e4 finalBuffer.
int epilogProcessor(int parser, const char* s, const char* end, const char** nextPtr)
{
    typedef int (__cdecl *PrologTok)(const void* enc, const char* s, const char* end, const char** next);
    char* p = (char*)parser;
    *(void**)(p + 0x118) = (void*)&epilogProcessor;
    *(const char**)(p + 0x120) = s;
    for (;;) {
        const char* next = 0;
        const void* enc = *(const void**)(p + 0x90);
        int tok = (*(PrologTok*)enc)(enc, s, end, &next);
        *(const char**)(p + 0x124) = next;
        switch (tok) {
        case -15:   // -XML_TOK_PROLOG_S
            if (*(int*)(p + 0x50) != 0) {
                reportDefault(parser, enc, s, next);
                if (*(int*)(p + 0x1e0) == 2)
                    return 0x23;
            }
            *nextPtr = next;
            return 0;
        case -4:    // XML_TOK_NONE
            *nextPtr = s;
            return 0;
        case -2:    // XML_TOK_PARTIAL_CHAR
            if (*(char*)(p + 0x1e4) == 0) {
                *nextPtr = s;
                return 0;
            }
            return 6;
        case -1:    // XML_TOK_PARTIAL
            if (*(char*)(p + 0x1e4) == 0) {
                *nextPtr = s;
                return 0;
            }
            return 5;
        case 0:     // XML_TOK_INVALID
            *(const char**)(p + 0x120) = next;
            return 4;
        case 11:    // XML_TOK_PI
            if (!reportProcessingInstruction(parser, enc, s, next))
                return 1;
            break;
        case 13:    // XML_TOK_COMMENT
            if (!reportComment(parser, enc, s, next))
                return 1;
            break;
        case 15:    // XML_TOK_PROLOG_S
            if (*(int*)(p + 0x50) != 0)
                reportDefault(parser, enc, s, next);
            break;
        default:
            return 9;
        }
        s = next;
        *(const char**)(p + 0x120) = s;
        if (*(int*)(p + 0x1e0) == 2)
            return 0x23;
        if (*(int*)(p + 0x1e0) == 3) {
            *nextPtr = next;
            return 0;
        }
    }
}

// @ 0x00907000
int storeAttributeValue(void* parser, void* enc, int isCdata, const char* ptr, const char* end, int* pool)
{
    int iVar2;
    short* psVar3;

    iVar2 = appendAttributeValue(parser, enc, isCdata, ptr, end, pool);
    if (iVar2 == 0) {
        if (isCdata == 0 &&
            (((pool[3] - pool[4]) & 0xfffffffe) != 0) &&
            (psVar3 = (short*)(pool[3] - 2), *psVar3 == 0x20)) {
            pool[3] = (int)psVar3;
        }
        if (pool[3] == pool[2]) {
            if (poolGrow(pool) == 0)
                return 1;
        }
        *(short*)pool[3] = 0;
        pool[3] = pool[3] + 2;
        iVar2 = 0;
    }
    return iVar2;
}

// @ 0x00907420
int externalEntityInitProcessor2(int parser, const char* start, const char* end, const char** endPtr)
{
    const char* next = start;
    void* enc = *(void**)(parser + 0x90);
    int tok = ((int (*)(void*, const char*, const char*, const char**))(*(void***)enc)[1])
                  (enc, start, end, &next);

    if (tok == -2) {
        if (*(char*)(parser + 0x1e4) != 0) {
            *(int*)(parser + 0x120) = (int)start;
            return 6;
        }
        *endPtr = start;
        return 0;
    }
    if (tok == -1) {
        if (*(char*)(parser + 0x1e4) == 0) {
            *endPtr = start;
            return 0;
        }
        *(int*)(parser + 0x120) = (int)start;
        return 5;
    }
    if (tok != 14 || next != end || *(char*)(parser + 0x1e4) != 0) {
        *(void**)(parser + 0x118) = (void*)&externalEntityInitProcessor3;
        return externalEntityInitProcessor3(parser, next, end, endPtr);
    }
    *endPtr = next;
    return 0;
}
