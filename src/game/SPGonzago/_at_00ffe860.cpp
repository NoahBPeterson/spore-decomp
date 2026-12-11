// Functions near 0x00ffe860 whose own source file is not known yet.
#include "types.h"

struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
};

struct RefObj {
    virtual void AddRef();              // +0x00
    virtual void Release();             // +0x04
    virtual void v08();                 // +0x08
    virtual void v0c(int);              // +0x0c
};

struct AutoRef {
    RefObj* mpObject;

    AutoRef() : mpObject(0) {}
    AutoRef(RefObj* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRef(const AutoRef& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRef() { if (mpObject) mpObject->Release(); }

    AutoRef& operator=(const AutoRef& o)
    {
        RefObj* pNew = o.mpObject;
        RefObj* old = mpObject;
        if (pNew != old) {
            if (pNew) pNew->AddRef();
            mpObject = pNew;
            if (old) old->Release();
        }
        return *this;
    }
};

struct PosLess {
    bool Less(RefObj* a, RefObj* b) const;
};

static inline bool LessAt(const Vector3& pos, RefObj* a, RefObj* b)
{
    return ((const PosLess*)&pos)->Less(a, b);
}

void PushHeap(AutoRef* base, int top, int hole, AutoRef value, Vector3 pos);

struct cEmpireRef {
    char  pad00[0x84];
    void* mpRecord;                     // +0x84
};

struct StarNode {
    StarNode* mpNext;                   // +0x00
    void*     mpPad04;                  // +0x04
    void*     mpRecord;                 // +0x08
};

struct cSPSimulatorSpaceGame {
    char     pad00[0x70];
    StarNode mStarList;                 // +0x70 (circular list head)
    bool     PlayerHasStarOf(cEmpireRef* pEmpire);
};

// @ 0x00fff270
bool cSPSimulatorSpaceGame::PlayerHasStarOf(cEmpireRef* pEmpire)
{
    void* rec = pEmpire->mpRecord;
    for (StarNode* n = mStarList.mpNext; n != &mStarList; n = n->mpNext) {
        if (n->mpRecord == rec)
            return true;
    }
    return false;
}

void SortInsertion(AutoRef* first, AutoRef* last, Vector3 pos);

