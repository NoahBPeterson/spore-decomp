// SPGonzago/SPCellGame.obj: the cell that starts an effect queues a command for it.
// Built with /GL and link /LTCG (ltcg/00e77930.cpp): the cell arrives in esi.
#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cObjectPool.h"

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct Quat { Vector3 v; float w; };
struct cCell;
struct Screen { void setModal(int v); };                 // 0x00ad7e40
namespace SP { void* TribeRelationshipManager(); }       // 0x00b3d4d0

extern char* gCellGame;              // 0x016b3c04  SP::cCellGame*
extern char* gCellUI;                // 0x016b3c0c  SP::cCellUI*
extern Vector3 gCellWorldCenter;     // 0x016b3c28
extern Quat kQuatIdentity;           // 0x015a7c4c

float FUN_00e6d200(cCell* cell, int a, int mode, int field);   // 0x00e6d200
bool  FUN_00e598e0(int id, float time);                        // 0x00e598e0
bool  FUN_00e778b0(int* command);                              // 0x00e778b0

// A command in the command pool.
struct cCellRotation { float x, y, z, w; };
struct cCellVector { float x, y, z; };
struct cCellCommand
{
    int           m_00;
    bool        (*mpOnDone)(int*);   // +0x04
    char          mDone;             // +0x08
    char          pad09[0x13];
    float         mTime;             // +0x1c
    float         mDuration;         // +0x20
    int           mKind;             // +0x24
    int           mSource;           // +0x28
    int           mTarget;           // +0x2c
    int           m_30;
    int           m_34;
    int           m_38;
    int           m_3c;
    float         m_40;
    float         m_44;
    cCellVector   mFrom;             // +0x48
    cCellVector   mTo;               // +0x54
    cCellRotation mRotation;         // +0x60
    int           m_70;
    char          m_74;
    int           m_78;
};

static __forceinline cObjectPool& CellPool() { return *(cObjectPool*)(gCellGame + 0x1c); }
static __forceinline char* CellFromId(int id) { return (char*)CellPool().At(id); }
static __forceinline cObjectPool& CommandPool() { return *(cObjectPool*)(gCellGame + 0x54); }

// Fills in a command that has no target; returns its handle.
static __forceinline int QueueCommand(float duration, int kind, int source)
{
    const int handle = CommandPool().Alloc();
    cCellCommand* const command = (cCellCommand*)CommandPool().At(handle);
    command->mTime = duration;
    command->mDuration = duration;
    command->mKind = kind;
    command->mSource = source;
    command->mTarget = 0;
    command->m_30 = -1;
    command->m_34 = -1;
    command->m_38 = 0;
    command->m_3c = 0;
    command->m_40 = 0.0f;
    command->m_44 = 0.0f;
    command->mFrom = (const cCellVector&)gCellWorldCenter;
    command->mTo = (const cCellVector&)gCellWorldCenter;
    command->mRotation = (const cCellRotation&)kQuatIdentity;
    command->m_70 = 0;
    command->m_74 = 0;
    command->m_78 = 0;
    command->mpOnDone = 0;
    command->mDone = 0;
    return handle;
}

// @ 0x00e77930
void FUN_00e77930(void* self)
{
    char* const cell = (char*)self;
    if (cell[0x180] == 1 || cell[0x113] != 0 || cell[0x112] != 0)
        return;

    ((Screen*)SP::TribeRelationshipManager())->setModal(1);
    gCellUI[0x936] = 1;

    char* const source = CellFromId(*(int*)cell);
    const float time = FUN_00e6d200((cCell*)source, 0, 0x29, *(int*)(source + 0x1b0));
    const int handle = QueueCommand(time + 1.0f, 0x1e, *(int*)cell);
    ((cCellCommand*)CommandPool().At(handle))->mpOnDone = FUN_00e778b0;
    *(int*)(gCellGame + 0x5194) = handle;
    cell[4] = 1;
    FUN_00e598e0(*(int*)cell, time);
}
