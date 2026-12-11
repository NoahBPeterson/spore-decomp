// Functions near 0x008d4520 whose own source file is not known yet.
#include "types.h"
#include <intrin.h>
typedef unsigned char uint8; typedef signed char int8; 
  typedef unsigned int uint32;
typedef int int32;

struct EaString {
    char* mpBegin;      // +0x00
    char* mpEnd;        // +0x04
    char* mpCapacity;   // +0x08
    char  mBuffer[8];   // +0x0c

    void push_back(char c);   // 0x005306c0 (__thiscall)
};
extern "C" __declspec(dllimport) int  tolower(int c);
extern "C" __declspec(dllimport) int  isprint(int c);
extern "C" __declspec(dllimport) int  iswctype(int c, int type);
extern "C" __declspec(dllimport) unsigned long strtoul(const char* s, char** end, int base);

struct TokenReader {
    char*     scanPos;      // 0x00
    char*     scanEnd;      // 0x04
    char*     lineBegin;    // 0x08
    uint32    currentLine;  // 0x0c
    EaString  matchText;    // 0x10
    uint32    mToken;       // 0x24
    int32     mTokenValue;  // 0x28
    uint32    mTokenLine;   // 0x2c

    uint8 SkipSpace(void* pred);                 // 0x008d4c80
    void  MatchWhileIdent(void* pred);           // 0x008d4df0
    uint8 MatchCStr(const char* lit);            // 0x008d4e40
    void  MatchWhileHex(void* pred);             // 0x008d4ea0
    uint8 Advance();                             // 0x008d4ef0
    uint8 MatchPunc(int8 c);                     // 0x008d5160
    uint8 MatchString();                         // 0x008d52f0
};

// @ 0x008d4b30
extern "C" char* FUN_008d4b30(char* a, char* b, char** key)
{
    int n = ((int)(b - a)) >> 3;
    if (n > 0) {
        do {
            char* queryCursor = *key;
            int half = n >> 1;
            char* entryCursor = *(char**)(a + half * 8);
            while (*queryCursor != 0 && *queryCursor == *entryCursor) {
                ++queryCursor;
                ++entryCursor;
            }
            if (*queryCursor >= *entryCursor) {
                a += 8 + half * 8;
                n = n + (-1 - half);
            } else {
                n = half;
            }
        } while (n > 0);
    }
    return a;
}

extern "C" char** FUN_008d4b90(char** out, char* a, char* b, char** key);

struct Hashtable {
    char        pad00[0x04];
    int*        buckets;   // 0x04 (this+0x20)
    int         bucketCount; // 0x08 (this+0x24)
    void* find(void* local8, char* key);   // 0x007e2ea0 (ecx = this)
};

struct ExprTable {
    char        pad00[0x04];
    ExprTable*  next;       // 0x04
    char        pad08[0x1c - 0x08];
    Hashtable   ht;         // 0x1c

    uint8 lookup(char* key, int* out);   // 0x008d4d70
};

uint8 ExprTable::lookup(char* key, int* out)
{
    char  local[8];
    int*  node = (int*)ht.find(local, key);
    int*  p    = (int*)node[0];
    ExprTable* e = this;
    while (p == (int*)(e->ht.buckets[e->ht.bucketCount])) {
        e = e->next;
        if (e == 0)
            return 0;
        node = (int*)e->ht.find(local, key);
        p = (int*)node[0];
    }
    *out = p[4];
    return 1;
}

extern "C" uint8 FUN_008d5180(TokenReader* t, int8 term);

