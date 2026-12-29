// 0x0088e8f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
namespace ns0088e800 { struct Node_0088e800; }
namespace ns0088e800 { struct HashTable_0088e800 { void FreeNode(ns0088e800::Node_0088e800 *); }; }

// @ 0x0088e8f0
extern "C" int __fastcall FUN_0088e8f0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1001;
    int t1008;
    int t1009;
    int t1011;
    int t1012;
    int t1014;
    int t1019;
    int t1022;
    int t1024;
    int t1029;
    t1001 = (int)(*(int*)((char*)((int)(a8)) + 1228));
    t1008 = (int)((int)(self));
    *(int*)((char*)((int)(a4)) + 4) = (int)((int)(a12));
    *(int*)((char*)((int)(a4))) = (int)(t1001);
    if (t1001 == (int)0) {
        t1009 = (int)((int)4);
        do {
            *(int*)((char*)((int)(a4)) + 4) += t1009;
            int* vq667 = (int*)((char*)((int)(a4)) + 4);
            t1011 = (int)(*(int*)((char*)(((int)(*vq667)))));
            *(int*)((char*)((int)(a4))) = (int)(t1011);
        } while (t1011 == (int)0);
    }
    t1012 = (int)(*(int*)((char*)((int)(a12))));
    if (t1012 == (int)(a8)) {
        *(int*)((char*)((int)(a12))) = (int)(((int)(*(int*)((char*)(t1012) + 1228))));
        t1014 = (int)(t1008);
        ((ns0088e800::HashTable_0088e800*)(t1014))->FreeNode((ns0088e800::Node_0088e800 *)(a8));
    } else {
        t1022 = (int)(*(int*)((char*)(t1012) + 1228));
        if (t1022 != (int)(a8)) {
            do {
                t1012 = (int)(t1022);
                t1022 = (int)(*(int*)((char*)(t1022) + 1228));
            } while (t1022 != (int)(a8));
        }
        *(int*)((char*)(t1012) + 1228) = (int)(((int)(*(int*)((char*)(t1022) + 1228))));
        t1024 = (int)(t1008);
        ((ns0088e800::HashTable_0088e800*)(t1024))->FreeNode((ns0088e800::Node_0088e800 *)(a8));
    }
    *(int*)((char*)(t1008) + 12) -= (int)1;
    t1029 = (int)((int)(a4));
    return (int)(t1029);
}
