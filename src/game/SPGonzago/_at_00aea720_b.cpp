// Functions near 0x00aea720 whose own source file is not known yet.
#include "SP/GonzagoSystems.h"
#include "SP/cSPUIEventLog.h"
namespace SP { namespace cStarMap { void* Instance(); } }

struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

namespace EA { template <class T> class AutoRefCount; namespace COM { class IUnknown32; } }
struct CopyImpl {
    static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(const EA::AutoRefCount<EA::COM::IUnknown32>* first,
        const EA::AutoRefCount<EA::COM::IUnknown32>* last, EA::AutoRefCount<EA::COM::IUnknown32>* dest);  // 0x006782c0
};
class VEffect;
typedef struct {
    void RemoveVisual(VEffect*, bool);
} cStarMap;

extern "C" void __fastcall FUN_00aea720(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    int t1004;
    int t1008;
    int t1009;
    int t1020;
    int t1029;
    int t1033;
    int t1034;
    t1002 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1002) + 36));
    if (t1004 != (int)*(int*)((char*)(t1002) + 40)) {
        t1008 = (int)(t1004 + (int)4);
        do {
            t1009 = (int)(*(int*)((char*)(t1004)));
            if (t1009 != (int)0) {
                if ((int)*(int*)((char*)(t1009) + 12) == (int)0) {
                    if ((int)(a4) == (int)(-1) || (int)*(int*)((char*)(t1009) + 24) == (int)(a4)) {
                        if ((int)(a8) == (int)(-1) || (int)*(int*)((char*)(t1009) + 52) == (int)(a8)) {
                            if ((int)(a12) == (int)0 || (int)*(int*)((char*)(t1009) + 64) == (int)(a12)) {
                                if ((int)*(int*)((char*)(t1002) + 32) != t1009) {
                                    if ((unsigned char)*(unsigned char*)((char*)(t1009) + 48) != (unsigned char)0) {
                                        ((SP::cSPUIEventLog*)((int)SP::EventLog()))->RemoveEvent((unsigned int)((int)(*(int*)((char*)(t1009) + 20))), (unsigned int)((int)0));
                                        t1020 = (int)(*(int*)((char*)(t1004)));
                                        ((cStarMap*)((int)((int)::SP::cStarMap::Instance())))->RemoveVisual((VEffect*)((int)(*(int*)((char*)(t1020) + 16))), (bool)((int)1));
                                    }
                                    t1029 = (int)(*(int*)((char*)(t1002) + 40));
                                    if ((unsigned int)(t1008) < (unsigned int)(t1029)) {
                                        CopyImpl::do_copy((const EA::AutoRefCount<EA::COM::IUnknown32>*)(t1008), (const EA::AutoRefCount<EA::COM::IUnknown32>*)(t1029), (EA::AutoRefCount<EA::COM::IUnknown32>*)(t1004));
                                    }
                                    *(int*)((char*)(t1002) + 40) += (int)(-4);
                                    t1033 = (int)(*(volatile int*)((char*)(t1002) + 40));
                                    t1034 = (int)(*(int*)((char*)(t1033)));
                                    if (t1034 == (int)0) {
                                        continue;
                                    }
                                    ((il2c_vc0*)(t1034))->s1();
                                    continue;
                                }
                            }
                        }
                    }
                }
            }
            t1004 = (int)(t1004 + (int)4);
            t1008 = (int)(t1008 + (int)4);
        } while (t1004 != (int)*(int*)((char*)(t1002) + 40));
    }
    return;
}
