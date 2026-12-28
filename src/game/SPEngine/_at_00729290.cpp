// UVJob_s7292f0::Run is in a file of its own: beside the bodies of the functions it calls the compiler uses what it
// knows about their registers.
namespace UV { struct PtrVec; struct MeshXform; }
namespace SP { struct cMeshData; void WeldVertices(cMeshData* meshData); }   // 0x00722d00
void __cdecl FUN_00728c90(UV::PtrVec* meshes, float clusterParam, const float* scales, const UV::MeshXform* info);   // 0x00728c90

struct UVJob_s7292f0 {
    bool Run(int unused);
};

struct il2c_vr_s00729290 { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

// @ 0x00729290
__declspec(noinline) bool UVJob_s7292f0::Run(int)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    bool t1025;
    t1004 = (int)this;
    t1006 = (int)(((il2c_vr_s00729290*)((char*)(t1004) + 12))->d4());
    t1007 = (int)(t1004 + (int)12);
    t1009 = (int)(t1006 >> (int)2);
    t1010 = (int)((int)0);
    if (t1009 > (int)0) {
        do {
            t1011 = (int)(*(int*)((char*)(t1007)));
            t1012 = (int)(*(int*)((char*)(t1011) + (t1010)*4));
            SP::WeldVertices((SP::cMeshData*)t1012);
            t1010 = (int)(t1010 + (int)1);
        } while (t1010 < t1009);
    }
    t1016 = (int)(*(int*)((char*)(t1004) + 56));
    if (((int)(*(int*)((char*)(t1004) + 56))) == (int)*(int*)((char*)(t1004) + 60)) {
        t1017 = (int)((int)0);
    } else {
        t1017 = (int)(((int)(*(int*)((char*)(t1004) + 56))));
    }
    t1018 = (int)(*(int*)((char*)(t1004) + 36));
    if (t1018 == (int)*(int*)((char*)(t1004) + 40)) {
        t1018 = (int)((int)0);
    }
    ((void (__cdecl*)(int, float, int, int, int))&::FUN_00728c90)(t1007, *(float*)((char*)(t1004) + 32), t1018, t1017, 0);
    t1025 = true;
    return (bool)(t1025);
}
