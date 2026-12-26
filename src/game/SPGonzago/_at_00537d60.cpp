// The skin-paint particle effect's vtable reset (from slice s00536d40).
extern "C" char g_13f21d4[];
extern "C" char g_13f2194[];
extern "C" char g_13ef094[];

struct cVtables_s00537d60 {
    void* mVtable;          // +0x00
    void* mRefVtable;       // +0x04
    void ResetVtables();
};

// @ 0x00537d60
void cVtables_s00537d60::ResetVtables()
{
    mVtable = g_13f21d4;
    mRefVtable = g_13f2194;
    mRefVtable = g_13ef094;
}
