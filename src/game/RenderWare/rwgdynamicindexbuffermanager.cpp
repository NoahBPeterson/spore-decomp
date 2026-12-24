// RenderWare 4 D3D9 graphics: rw::graphics::DynamicIndexBufferManager (the dev build's rwgdynamicindexbuffermanager.obj).
// Flags: /vc71 /O2 /MD /Gy /EHsc /TP  (VC .NET 2003 / cl 13.10).

// dynamic index-buffer record (one of four cached buffers)
struct IBRec {
    void*    pResource;           // +0
    unsigned mSize;               // +4
    unsigned mValid;              // +8
};

extern IBRec     g_rec[4];        // 0x170a80c
extern unsigned  g_cur65;         // 0x170a83c
extern unsigned  g_cur66;         // 0x170a840

// @ 0x011f60c0  rw::graphics::DynamicIndexBufferManager::ForceDiscard
void FUN_011f60c0(void)
{
    g_rec[0].mValid = 0;
    g_rec[1].mValid = 0;
    g_rec[2].mValid = 0;
    g_rec[3].mValid = 0;
    if (++g_cur65 >= 2)
        g_cur65 = 0;
    if (++g_cur66 >= 2)
        g_cur66 = 0;
}

// Globals this file owns
unsigned g_cur65;   // 0x0170a83c
unsigned g_cur66;   // 0x0170a840
