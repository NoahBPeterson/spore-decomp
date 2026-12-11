#include "eastl/sort.h"
// trial
struct PA { float x, y, z; };
struct PB { char pad[16]; float x, y, z; };
struct W { float x, y, z; W() {} W(const W& o) : x(o.x), y(o.y), z(o.z) {} W(float a, float b, float c) : x(a), y(b), z(c) {} W operator-(const W& o) const { return W(x - o.x, y - o.y, z - o.z); } W& operator-=(const W& o) { x -= o.x; y -= o.y; z -= o.z; return *this; } float L() const { return x * x + y * y + z * z; } };
inline W Sub(const W& a, const W& b) { return W(a.x - b.x, a.y - b.y, a.z - b.z); }
template <typename T, typename Compare>
void ins_a(T* first, T* last, Compare compare) { if (first != last) { for (T* c = first + 1; c != last; ++c) { const T value(*c); T* e = c; for (; e != first && compare(value, *(e - 1)); --e) *e = *(e - 1); *e = value; } } }
template <typename T, typename Compare>
void ins_b(T* first, T* last, Compare compare) { if (first != last) { for (T* c = first + 1; c != last; ++c) { T value(*c); T* e = c; while (e != first) { T p = *(e - 1); if (!compare(value, p)) break; *e = p; --e; } *e = value; } } }
template <typename T, typename Compare>
void ins_c(T* first, T* last, Compare compare) { if (first != last) { for (T* c = first + 1; c != last; ++c) { T value(*c); T* e = c; for (T* p = c - 1; e != first && compare(value, *p); --e, --p) *e = *p; *e = value; } } }
template <typename T, typename Compare>
void ins_d(T* first, T* last, Compare compare) { if (first != last) { for (T* c = first + 1; c != last; ++c) { T value = *c; T* e; for (e = c; e != first && compare(value, e[-1]); --e) e[0] = e[-1]; e[0] = value; } } }
template <typename T, typename Compare>
void sim_a(T* first, T* last, Compare compare) { for (T* c = first; c != last; ++c) { const T value(*c); T* e = c; for (T* p = c - 1; compare(value, *p); --e, --p) *e = *p; *e = value; } }
template <typename T, typename Compare>
void sim_b(T* first, T* last, Compare compare) { for (T* c = first; c != last; ++c) { T value(*c); T* e = c; T* p = c; --p; while (compare(value, *p)) { *e = *p; e = p; --p; } *e = value; } }
template <typename T, typename Compare>
void sim_c(T* first, T* last, Compare compare) { for (T* c = first; c != last; ++c) { T value(*c); T* e = c; for (;;) { T p = *(e - 1); if (!compare(value, p)) break; *e = p; --e; } *e = value; } }
template <typename T, typename Compare>
void sim_d(T* first, T* last, Compare compare) { for (T* c = first; c != last; ++c) { T value(*c); T* e = c; T* p = c - 1; while (compare(value, *p)) { *e = *p; --e; --p; } *e = value; } }
struct PAJ { W m; bool operator()(const PA* a, const PA* b) const { return (m - *(const W*)&a->x).L() < (m - *(const W*)&b->x).L(); } };
template void ins_a<PA*, PAJ>(PA**, PA**, PAJ);
template void ins_b<PA*, PAJ>(PA**, PA**, PAJ);
template void ins_c<PA*, PAJ>(PA**, PA**, PAJ);
template void ins_d<PA*, PAJ>(PA**, PA**, PAJ);
template void sim_a<PA*, PAJ>(PA**, PA**, PAJ);
template void sim_b<PA*, PAJ>(PA**, PA**, PAJ);
template void sim_c<PA*, PAJ>(PA**, PA**, PAJ);
template void sim_d<PA*, PAJ>(PA**, PA**, PAJ);
template void eastl::sort<PA*, PAJ>(PA**, PA**, PAJ);
struct PAP { W m; bool operator()(const PA* a, const PA* b) const { W u = m; u -= *(const W*)&a->x; W v = m; v -= *(const W*)&b->x; return u.L() < v.L(); } };
template void ins_a<PA*, PAP>(PA**, PA**, PAP);
template void ins_b<PA*, PAP>(PA**, PA**, PAP);
template void ins_c<PA*, PAP>(PA**, PA**, PAP);
template void ins_d<PA*, PAP>(PA**, PA**, PAP);
template void sim_a<PA*, PAP>(PA**, PA**, PAP);
template void sim_b<PA*, PAP>(PA**, PA**, PAP);
template void sim_c<PA*, PAP>(PA**, PA**, PAP);
template void sim_d<PA*, PAP>(PA**, PA**, PAP);
template void eastl::sort<PA*, PAP>(PA**, PA**, PAP);
struct PAQ { W m; bool operator()(const PA* a, const PA* b) const { return Sub(m, *(const W*)&a->x).L() < Sub(m, *(const W*)&b->x).L(); } };
template void ins_a<PA*, PAQ>(PA**, PA**, PAQ);
template void ins_b<PA*, PAQ>(PA**, PA**, PAQ);
template void ins_c<PA*, PAQ>(PA**, PA**, PAQ);
template void ins_d<PA*, PAQ>(PA**, PA**, PAQ);
template void sim_a<PA*, PAQ>(PA**, PA**, PAQ);
template void sim_b<PA*, PAQ>(PA**, PA**, PAQ);
template void sim_c<PA*, PAQ>(PA**, PA**, PAQ);
template void sim_d<PA*, PAQ>(PA**, PA**, PAQ);
template void eastl::sort<PA*, PAQ>(PA**, PA**, PAQ);
struct PAR { W m; bool operator()(const PA* a, const PA* b) const { float l = (m - *(const W*)&a->x).L(); float r = (m - *(const W*)&b->x).L(); return l < r; } };
template void ins_a<PA*, PAR>(PA**, PA**, PAR);
template void ins_b<PA*, PAR>(PA**, PA**, PAR);
template void ins_c<PA*, PAR>(PA**, PA**, PAR);
template void ins_d<PA*, PAR>(PA**, PA**, PAR);
template void sim_a<PA*, PAR>(PA**, PA**, PAR);
template void sim_b<PA*, PAR>(PA**, PA**, PAR);
template void sim_c<PA*, PAR>(PA**, PA**, PAR);
template void sim_d<PA*, PAR>(PA**, PA**, PAR);
template void eastl::sort<PA*, PAR>(PA**, PA**, PAR);
struct PAS { W m; bool operator()(const PA* a, const PA* b) const { return (m - *(const W*)&b->x).L() > (m - *(const W*)&a->x).L(); } };
template void ins_a<PA*, PAS>(PA**, PA**, PAS);
template void ins_b<PA*, PAS>(PA**, PA**, PAS);
template void ins_c<PA*, PAS>(PA**, PA**, PAS);
template void ins_d<PA*, PAS>(PA**, PA**, PAS);
template void sim_a<PA*, PAS>(PA**, PA**, PAS);
template void sim_b<PA*, PAS>(PA**, PA**, PAS);
template void sim_c<PA*, PAS>(PA**, PA**, PAS);
template void sim_d<PA*, PAS>(PA**, PA**, PAS);
template void eastl::sort<PA*, PAS>(PA**, PA**, PAS);
struct PBJ { W m; bool operator()(const PB* a, const PB* b) const { return (m - *(const W*)&a->x).L() < (m - *(const W*)&b->x).L(); } };
template void ins_a<PB*, PBJ>(PB**, PB**, PBJ);
template void ins_b<PB*, PBJ>(PB**, PB**, PBJ);
template void ins_c<PB*, PBJ>(PB**, PB**, PBJ);
template void ins_d<PB*, PBJ>(PB**, PB**, PBJ);
template void sim_a<PB*, PBJ>(PB**, PB**, PBJ);
template void sim_b<PB*, PBJ>(PB**, PB**, PBJ);
template void sim_c<PB*, PBJ>(PB**, PB**, PBJ);
template void sim_d<PB*, PBJ>(PB**, PB**, PBJ);
template void eastl::sort<PB*, PBJ>(PB**, PB**, PBJ);
struct PBP { W m; bool operator()(const PB* a, const PB* b) const { W u = m; u -= *(const W*)&a->x; W v = m; v -= *(const W*)&b->x; return u.L() < v.L(); } };
template void ins_a<PB*, PBP>(PB**, PB**, PBP);
template void ins_b<PB*, PBP>(PB**, PB**, PBP);
template void ins_c<PB*, PBP>(PB**, PB**, PBP);
template void ins_d<PB*, PBP>(PB**, PB**, PBP);
template void sim_a<PB*, PBP>(PB**, PB**, PBP);
template void sim_b<PB*, PBP>(PB**, PB**, PBP);
template void sim_c<PB*, PBP>(PB**, PB**, PBP);
template void sim_d<PB*, PBP>(PB**, PB**, PBP);
template void eastl::sort<PB*, PBP>(PB**, PB**, PBP);
struct PBQ { W m; bool operator()(const PB* a, const PB* b) const { return Sub(m, *(const W*)&a->x).L() < Sub(m, *(const W*)&b->x).L(); } };
template void ins_a<PB*, PBQ>(PB**, PB**, PBQ);
template void ins_b<PB*, PBQ>(PB**, PB**, PBQ);
template void ins_c<PB*, PBQ>(PB**, PB**, PBQ);
template void ins_d<PB*, PBQ>(PB**, PB**, PBQ);
template void sim_a<PB*, PBQ>(PB**, PB**, PBQ);
template void sim_b<PB*, PBQ>(PB**, PB**, PBQ);
template void sim_c<PB*, PBQ>(PB**, PB**, PBQ);
template void sim_d<PB*, PBQ>(PB**, PB**, PBQ);
template void eastl::sort<PB*, PBQ>(PB**, PB**, PBQ);
struct PBR { W m; bool operator()(const PB* a, const PB* b) const { float l = (m - *(const W*)&a->x).L(); float r = (m - *(const W*)&b->x).L(); return l < r; } };
template void ins_a<PB*, PBR>(PB**, PB**, PBR);
template void ins_b<PB*, PBR>(PB**, PB**, PBR);
template void ins_c<PB*, PBR>(PB**, PB**, PBR);
template void ins_d<PB*, PBR>(PB**, PB**, PBR);
template void sim_a<PB*, PBR>(PB**, PB**, PBR);
template void sim_b<PB*, PBR>(PB**, PB**, PBR);
template void sim_c<PB*, PBR>(PB**, PB**, PBR);
template void sim_d<PB*, PBR>(PB**, PB**, PBR);
template void eastl::sort<PB*, PBR>(PB**, PB**, PBR);
struct PBS { W m; bool operator()(const PB* a, const PB* b) const { return (m - *(const W*)&b->x).L() > (m - *(const W*)&a->x).L(); } };
template void ins_a<PB*, PBS>(PB**, PB**, PBS);
template void ins_b<PB*, PBS>(PB**, PB**, PBS);
template void ins_c<PB*, PBS>(PB**, PB**, PBS);
template void ins_d<PB*, PBS>(PB**, PB**, PBS);
template void sim_a<PB*, PBS>(PB**, PB**, PBS);
template void sim_b<PB*, PBS>(PB**, PB**, PBS);
template void sim_c<PB*, PBS>(PB**, PB**, PBS);
template void sim_d<PB*, PBS>(PB**, PB**, PBS);
template void eastl::sort<PB*, PBS>(PB**, PB**, PBS);
