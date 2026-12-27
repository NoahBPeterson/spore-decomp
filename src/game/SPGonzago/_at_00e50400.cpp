// SPGonzago/SPCellGame.obj 0x00e50400. In the program the object pointer arrives in ESI, which cl does for a static
// function with its caller in the same file; the extern "C" wrapper is that caller.

extern char* gCellGame;   // 0x016b3c04
extern char* gCellUI;     // 0x016b3c0c
namespace SP { void* TribeRelationshipManager(); }   // 0x00b3d4d0
struct Screen { void setModal(int v); };             // 0x00ad7e40

struct cResettable_s00e50400 {
    virtual void s0();
    virtual void Close();          // +0x04
    virtual void s2();
    virtual void Reset(int how);   // +0x0c
};

// Reset the collectables mode.
// @ 0x00e50400
static void FUN_00e50400(cResettable_s00e50400* self, char flag)
{
    ((Screen*)SP::TribeRelationshipManager())->setModal(0);
    gCellUI[0x936] = 0;
    gCellGame[0x51db] = 0;
    if (flag) self->Reset(1);
    self->Close();
}
extern "C" void FUN_00e50400_standin(void* self, char flag) { FUN_00e50400((cResettable_s00e50400*)self, flag); }
