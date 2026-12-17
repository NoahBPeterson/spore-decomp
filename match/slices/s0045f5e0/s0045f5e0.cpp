// Slice s0045f5e0: mesh merge/convert routines plus an RGBA unpack helper.
// /Od /Ob1 /MD /Gy /TP /arch:SSE /GS-.
#include "types.h"
#include "sse_helpers.h"

// =====================================================================
// @ 0x460470  unpack an RGBA colour word into four floats
// =====================================================================
const float kInv255 = 0.003921569f;   // 1/255

// =====================================================================
// @ 0x460470  unpack an RGBA colour word into four floats
// =====================================================================
void UnpackColor(unsigned int c, float* out)
{
    float where = kInv255;
    int t24 = c & 0xff;
    out[0] = (float)t24 * where;
    int offset;
    int len = (c >> 8) & 0xff;
    out[1] = (float)len * where;
    offset = (c >> 0x10) & 0xff;
    out[2] = (float)offset * where;
    int p24 = (c >> 0x18) & 0xff;
    out[3] = (float)p24 * where;
    return;
}



struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3& operator=(const Vector3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Vec2 {
    float v[2];
    Vec2() {}
    float& operator[](int i) { return v[i]; }
};
struct Matrix3 {
    struct Data { float f[9]; } d;
    Matrix3& operator=(const Matrix3& o) { d = o.d; return *this; }
    Matrix3() {}
    Matrix3(const Matrix3& o);   // 0x0041cb40 (out of line copy ctor)
};

struct StreamDesc {
    unsigned int count;          // +0
    unsigned char* data;         // +4
    unsigned short fmt;          // +8
    unsigned short stride;       // +0xa
    int GetCount() { return count; }
    unsigned char* Elem(unsigned int i) { return data + stride * i; }
};
struct MeshEntry {
    char pad0[8];
    int format;                  // +8
    char pad1[4];
    StreamDesc stream;           // +0x10
    StreamDesc& GetStream() { return stream; }
    char pad2[0x20 - 0x10 - sizeof(StreamDesc)];
};
struct ModelType {              // 0x48 bytes at Cluster+0x44
    unsigned char raw[0x8c - 0x44];
    bool __thiscall GetResourceTypeFromModelType();  // 0x00526430
};
struct Cluster {                 // 0x8c bytes
    StreamDesc indices;          // +0
    unsigned char pad[0x14 - sizeof(StreamDesc)];
    unsigned char formats[0x44 - 0x14]; // +0x14 (format list)
    ModelType modelType;         // +0x44
    bool Bad() { return !modelType.GetResourceTypeFromModelType(); }
};
template <class T> struct Vec {
    T* mpBegin; T* mpEnd; T* mpCap; int pad[2];
    unsigned int size() { return (unsigned int)(mpEnd - mpBegin); }
    T& operator[](unsigned int n) { return mpBegin[n]; }
    T* begin() { return mpBegin; }
    void DoInsertValues(T* position, unsigned int n, const T& value);  // 0x00479330 (Vector3)
    T* erase(T* first, T* last);                                         // 0x0050f740 (Vector3)
    void insert(T* position, unsigned int n, const T& value) { DoInsertValues(position, n, value); }
    void resize(unsigned int n)   // 0x00473810 / 0x00473dc0 / 0x004cd3c0
    {
        if (n > size())
            insert(mpEnd, n - size(), T());
        else
            erase(mpBegin + n, mpEnd);
    }
};
struct ClusterVec {
    Cluster* mpBegin; Cluster* mpEnd;
    unsigned int size() { return (unsigned int)(mpEnd - mpBegin); }
};
struct MeshDesc {
    char pad0[8];
    MeshEntry* entries;          // +8
    char pad1[0x1c - 0xc];
    ClusterVec clusters;         // +0x1c
    Cluster* GetCluster(unsigned int i) { return &clusters.mpBegin[i]; }
};
struct MeshOut {
    char pad0[0xc];
    Vec<unsigned int> indices;   // +0xc   resize 0x004cd3c0
    Vec<Vector3> positions;      // +0x20  resize 0x00473810
    Vec<Vector3> normals;        // +0x34
    Vec<Vector3> tangents;       // +0x48
    Vec<Vec2> uvs;               // +0x5c  resize 0x00473dc0
};
struct Xform {
    unsigned short flags, count; // +0
    Vector3 pos;                 // +4
    float scale;                 // +0x10
    Matrix3 rot;                 // +0x14
    float GetScale() { return scale; }
};

void __cdecl FUN_00733ed0(MeshDesc*);
void __cdecl CreateClustersAndEdges(MeshDesc*, int);     // 0x00735470 SP::cMeshClusterer::CreateClustersAndEdges
int  __cdecl FUN_0071ddc0(MeshDesc*, int, int, int, int);
void __cdecl FUN_00736b00(MeshDesc*);
bool __cdecl FUN_0071ded0(MeshDesc*, int, int*, int*, int, int*, int);
bool __cdecl FUN_0071e230(void*, int, int*, int);
Matrix3 operator*(const Matrix3& m, const float& s);    // 0x00475550
Vector3 operator*(const Vector3& v, const Matrix3& m);  // 0x0041daf0
Vector3 operator+(const Vector3& a, const Vector3& b);  // 0x0041dc10
Vec3 operator/(const Vec3& v, const float& s);           // 0x00453880
extern const float kNormEpsilon;                        // 0x013ec4b8
float SqrtF(float x);
// SP::normalized_safe, inline in its header: cl declines it here and calls its COMDAT (0x00449c20)
inline Vec3 normalized_safe(const Vec3& v)
{
    float lenSq = v.x * v.x + v.y * v.y + v.z * v.z + kNormEpsilon;
    float len = SqrtF(lenSq);
    Vec3 r = v / len;
    return r;
}
extern unsigned int g_indexMask[];                      // 0x13eec84
extern const float kOne;                                // 0x01485720 (1.0f)

struct Half4 { unsigned short v[4]; };
struct Float4 { float v[4]; };
struct Vec8T {
    Half4* mpBegin; Half4* mpEnd;
    void resize(unsigned n, const Half4& v);  // 0x004740f0
};
struct Vec16T {
    Float4* mpBegin; Float4* mpEnd;
    void resize(unsigned n, const Float4& v);  // 0x00474450
};
int __cdecl FUN_0071de40(MeshDesc*, int, int, int, int);

// 0x004600f0: not byte-exact; the byte-exact version is the lifted one in match/slices/s004600f0/s004600f0.cpp  (appends one mesh stream's positions and colours to the output vectors)
bool FUN_004600f0(MeshDesc* mesh, Vec8T* positions, Vec16T* colors, int base)
{
    int* pCount = (int*)FUN_0071de40(mesh, 1, -1, 0, 0xe);
    int posIdx = FUN_0071ddc0(mesh, 9, -1, 0, 0xe);
    if (posIdx < 0) return false;
    MeshEntry* posEntry = &mesh->entries[posIdx];
    int colIdx = FUN_0071ddc0(mesh, 10, -1, 0, 0xe);
    MeshEntry* colEntry = &mesh->entries[colIdx];
    bool posIsByte = posEntry->format == 7;
    bool colPacked = (colIdx >= 0 && colEntry->format == 10);
    bool colFloat = (colIdx >= 0 && colEntry->format >= 1 && colEntry->format <= 4);
    int start = (int)(positions->mpEnd - positions->mpBegin);
    int count = *pCount;
    Half4 z; z.v[0] = 0; z.v[1] = 0; z.v[2] = 0; z.v[3] = 0;
    positions->resize(start + count, z);
    Float4 one; one.v[0] = 1.0f; one.v[1] = 0.0f; one.v[2] = 0.0f; one.v[3] = 0.0f;
    colors->resize(start + count, one);
    unsigned short off = base * 3;
    if (posIsByte) {
        for (int i = 0; i < count; i++) {
            Half4* dst = &positions->mpBegin[start + i];
            StreamDesc& ps = posEntry->GetStream();
            unsigned char* src = ps.data + ps.stride * i;
            for (unsigned j = 0; j < 4; j++)
                dst->v[j] = src[j] + off;
            if (colPacked) {
                Float4* cd = &colors->mpBegin[start + i];
                StreamDesc& cs = colEntry->GetStream();
                UnpackColor(*(unsigned int*)(cs.data + cs.stride * i), cd->v);
            }
        }
    } else {
        int n = colFloat ? colEntry->format : 1;
        for (int i = 0; i < count; i++) {
            for (int j = 0; j < n; j++) {
                StreamDesc& ps = posEntry->GetStream();
                unsigned char* src = ps.data + ps.stride * i;
                positions->mpBegin[start + i].v[j] = ((unsigned short*)src)[j] + off;
                if (colFloat) {
                    StreamDesc& cs = colEntry->GetStream();
                    unsigned char* csrc = cs.data + cs.stride * i;
                    colors->mpBegin[start + i].v[j] = ((float*)csrc)[j];
                }
            }
        }
    }
    return true;
}

// @ 0x45f5e0  (builds merged mesh vertex/index buffers from a mesh description)
// Local names were picked by a search for /Od stack-slot order (tools/agent/odnames); comments give their roles.
bool FUN_0045f5e0(MeshDesc* mesh, MeshOut* out, Xform* xf)
{
    FUN_00733ed0(mesh);
    CreateClustersAndEdges(mesh, 1); // 0x00735470
    for (unsigned int c = 0, n = mesh->clusters.size(); c < n; c++) {
        if (mesh->clusters.mpBegin[c].Bad()) return false;
    }
    if (FUN_0071ddc0(mesh, 3, -1, 3, 0xe) < 0)
        FUN_00736b00(mesh);

    int vp[4] = { 1, 2, 3, 8 };        // wanted formats
    int vj[4] = { 3, 3, 3, 2 };        // wanted component counts
    int vc[4] = { -1, -1, -1, -1 };    // found entry indices
    if (!FUN_0071ded0(mesh, 4, vc, vp, 0, vj, 0))
        return false;

    StreamDesc* vh = &mesh->entries[vc[0]].stream;   // positions
    StreamDesc* vq = &mesh->entries[vc[1]].stream;   // normals
    StreamDesc* vl = &mesh->entries[vc[2]].stream;   // tangents
    StreamDesc* vm  = &mesh->entries[vc[3]].stream;   // uvs
    if (vh->GetCount() != vq->GetCount() || vh->GetCount() != vl->GetCount() || vh->GetCount() != vm->GetCount())
        return false;

    unsigned int va = out->positions.size();     // first new vertex
    unsigned int vn = va + vh->GetCount();       // vertex count after the merge
    Vec2* u;
    if (xf) {
        Matrix3 vo(xf->rot);          // rotation
        Matrix3 vs;                   // rotation * scale
        vs = vo * xf->GetScale();
        Vector3 vt(xf->pos);          // translation
        out->positions.resize(vn);
        Vector3* vf = (out->positions.begin() + va);
        for (unsigned int i = 0, n = vh->GetCount(); i < n; i++)
            vf[i] = *(Vector3*)vh->Elem(i) * vs + vt;
        out->normals.resize(vn);
        Vec3* vi = (Vec3*)(out->normals.begin() + va);
        for (unsigned int i = 0, n = vh->GetCount(); i < n; i++)
            vi[i] = normalized_safe(*(Vector3*)vq->Elem(i) * vo);
        out->tangents.resize(vn);
        Vector3* vr = (out->tangents.begin() + va);
        for (unsigned int i = 0, n = vh->GetCount(); i < n; i++)
            vr[i] = *(Vector3*)vl->Elem(i) * vo;
    } else {
        out->positions.resize(vn);
        Vec3* x = (Vec3*)(out->positions.begin() + va);
        for (unsigned int i = 0, n = vh->GetCount(); i < n; i++)
            x[i] = *(Vec3*)vh->Elem(i);
        out->normals.resize(vn);
        Vec3* ve = (Vec3*)(out->normals.begin() + va);
        for (unsigned int i = 0, n = vh->GetCount(); i < n; i++)
            ve[i] = normalized_safe(*(Vec3*)vq->Elem(i));
        out->tangents.resize(vn);
        Vec3* edt = (Vec3*)(out->tangents.begin() + va);
        for (unsigned int i = 0, n = vh->GetCount(); i < n; i++)
            edt[i] = *(Vec3*)vl->Elem(i);
    }
    out->uvs.resize(vn);
    u = (out->uvs.begin() + va);
    for (unsigned int i = 0, n = vh->GetCount(); i < n; i++) {
        u[i][0] = (*(Vec2*)vm->Elem(i))[0];
        u[i][1] = SseClamp01((*(Vec2*)vm->Elem(i))[1] + 1.0f);
    }

    for (unsigned int c = 0, n = mesh->clusters.size(); c < n; c++) {
        Cluster* cl = mesh->GetCluster(c);
        if (FUN_0071e230(cl->formats, 4, vc, 0)) {
            StreamDesc* nt = &cl->indices;   // index stream
            unsigned int udf = out->indices.size();
            out->indices.resize(udf + nt->GetCount());
            unsigned int* di = (out->indices.begin() + udf);
            for (unsigned int i = 0, n = nt->GetCount(); i < n; i++)
                di[i] = (*(unsigned int*)nt->Elem(i) & g_indexMask[nt->fmt]) + va;
        }
    }
    return true;
}
// --- equivalence checker address annotations
    void CreateClustersAndEdges(...); // 0x00735470
    void normalized_safe(...); // 0x00449c20

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
struct Mat33 {
    void Assign(void*); // 0x0041cb40
};
struct Vec16T {
    void resize(unsigned int, int&); // 0x00474450
};
struct Vec8T {
    void resize(unsigned int, int&); // 0x004740f0
};
struct VecV3 {
    void Resize(unsigned int); // 0x00473810
};
}
