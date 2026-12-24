// src/game/RenderWare/rwdocmessage.cpp -- RenderWare DocMessage debug dispatch
// (Native Release/rwdocmessage.obj).  Migrated from slice s0120ae50.

typedef void (__cdecl *DocHandler)(unsigned, unsigned, unsigned, const char *, void *);
extern unsigned int g_docInitFlag;   // 0x171e744
extern DocHandler   g_docHandler;    // 0x171e740
extern DocHandler  *g_docShared;     // 0x171e73c

void f_0120bbf0(unsigned int, unsigned int, unsigned int, const char* fmt, void* args);   // 0x0120bbf0

// @ 0x0120bb70
void __cdecl f_0120bb70(unsigned int *param_1, unsigned int param_2, unsigned int param_3, ...)
{
    DocHandler *slot;
    unsigned int flag = g_docInitFlag;

    if ((flag & 1) == 0)
    {
        flag = flag | 1;
        g_docInitFlag = flag;
        g_docHandler = &f_0120bbf0;
    }
    slot = g_docShared ? (DocHandler *)g_docShared : &g_docHandler;
    if (*slot != 0)
    {
        unsigned int *p = param_1;
        if ((flag & 1) == 0)
        {
            flag = flag | 1;
            g_docInitFlag = flag;
            g_docHandler = &f_0120bbf0;
        }
        slot = g_docShared ? g_docShared : &g_docHandler;
        (*slot)(p[0], p[1], param_2, (const char *)param_3, (void *)(&param_3 + 1));
    }
}

// Globals this file owns
DocHandler * g_docShared;   // 0x0171e73c
DocHandler g_docHandler;   // 0x0171e740
unsigned int g_docInitFlag;   // 0x0171e744
