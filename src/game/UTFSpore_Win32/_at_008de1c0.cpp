// Functions near 0x008de1c0 whose own source file is not known yet.
// @ 0x008de1c0
extern char g_1436abc[];

struct V_008de1c0 {
    virtual void pv0();
    virtual void pv1();
    virtual void F2(int a, void* b, int c);         // slot 2, offset 0x8
};

void FUN_008de1c0(int a, V_008de1c0* p)
{
    p->F2(a, g_1436abc, 1);
}

// Globals this file owns
char g_1436abc[] = "Resource/Mgr";   // 0x01436abc
