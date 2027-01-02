// Link-time stubs for 0x00e7e7a0 (tools/matching/ltcg.py). The original linked these functions together with /LTCG:
// 0x00e7e6c0 takes its interaction in eax, 0x00e7e130 its interaction in edi, 0x00e50400 its object in esi and 0x00e7cbb0 its object in eax. The bodies
// below only repeat those callees' register use: they are stubs, not decompilations.
namespace SP { struct cCellInteraction; }
struct CinematicObject {
    virtual void slot00();
    virtual void Release();              // +0x04
    virtual void slot08();
    virtual void Stop(int how);          // +0x0c
};
struct TriggerMgr { void GoStop(); void SetModal(int modal); };
TriggerMgr* GetTriggerMgr();
extern char* gCellGame;
extern char* gCellUI;
int TutorialMethod();
void TutorialDone();

__declspec(noinline) void FUN_00e50400(void* object, char stop)
{
    CinematicObject* const cinematic = (CinematicObject*)object;
    GetTriggerMgr()->SetModal(0);
    gCellUI[0x936] = 0;
    gCellGame[0x51db] = 0;
    if (stop)
        cinematic->Stop(1);
    cinematic->Release();
}

__declspec(noinline) void FUN_00e7cbb0(char stop, char quiet, CinematicObject* cinematic)
{
    GetTriggerMgr()->GoStop();
    if (stop)
        cinematic->Stop(1);
    cinematic->Release();
    if (quiet == 1)
        return;
    const int method = TutorialMethod();
    TutorialDone();
    if (method == 1 && stop)
        TutorialDone();
}

void sDoEnd(SP::cCellInteraction* self, float dt, char a2, char a3);
void keep_alive_for_00e7e7a0(void** objects, float* dt, char* flags)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    FUN_00e50400(objects[0], flags[0]);
    FUN_00e7cbb0(flags[0], flags[1], (CinematicObject*)objects[0]);
    sDoEnd((SP::cCellInteraction*)objects[1], *dt, flags[0], flags[1]);
}

// Some functions of the original's link have 16-byte aligned locals. With one in the link the compiler passes no
// argument in ebx.
struct __declspec(align(16)) AlignedVector { float v[4]; };
void FillAlignedVector(AlignedVector* out);
float keep_alignment_for_00e7e7a0()
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    AlignedVector vector;
    FillAlignedVector(&vector);
    return vector.v[0];
}

// Callees in the same source file that have the standard calling convention in the original.
#pragma comment(linker, "/EXPORT:?FUN_00e7d800@@YAXHHHDM@Z")
#pragma comment(linker, "/EXPORT:?FUN_00e7dbd0@@YAXHHHHM@Z")
#pragma comment(linker, "/EXPORT:?FUN_00e7dd90@@YAXHHHHM@Z")
#pragma comment(linker, "/EXPORT:?FUN_00e7df40@@YAXHHHM@Z")
#pragma comment(linker, "/EXPORT:?FUN_00e7a770@@YAXHHHHHM@Z")
#pragma comment(linker, "/EXPORT:?FUN_00e7b9b0@@YAXHHM@Z")
#pragma comment(linker, "/EXPORT:?FUN_00e7b240@@YAXHM@Z")
#pragma comment(linker, "/EXPORT:?FUN_00e7d720@@YAXE@Z")
#pragma comment(linker, "/EXPORT:?FUN_00e59ab0@@YAXH@Z")
#pragma comment(linker, "/EXPORT:?FUN_00e57d10@@YAXIMM@Z")
#pragma comment(linker, "/EXPORT:?FUN_00e7e7a0@@YAXM@Z")
#pragma comment(linker, "/EXPORT:?FUN_00e59c10@@YA_NPAUCbRec@@M@Z")
