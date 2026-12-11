#include "eastl/sort.h"
// trial
struct PA { float x, y, z; };
struct PB { char pad[16]; float x, y, z; };
struct V3 { float x, y, z; V3(float a, float b, float c) : x(a), y(b), z(c) {} V3(const V3& o) : x(o.x), y(o.y), z(o.z) {} };
inline V3 operator-(const V3& a, const V3& b) { return V3(a.x - b.x, a.y - b.y, a.z - b.z); }
struct PAA { float x, y, z; PAA(const PAA& o) : x(o.x), y(o.y), z(o.z) {} float d(const PA* p) const { float dx = x - p->x, dy = y - p->y, dz = z - p->z; return dx * dx + dy * dy + dz * dz; } bool operator()(const PA* a, const PA* b) const { return d(a) < d(b); } };
template void eastl::sort<PA*, PAA>(PA**, PA**, PAA);
struct PAB { float x, y, z; PAB(const PAB& o) : x(o.x), y(o.y), z(o.z) {} float d(const PA* p) const { V3 v(x - p->x, y - p->y, z - p->z); return v.x * v.x + v.y * v.y + v.z * v.z; } bool operator()(const PA* a, const PA* b) const { return d(a) < d(b); } };
template void eastl::sort<PA*, PAB>(PA**, PA**, PAB);
struct PAE { V3 m; float d(const PA* p) const { V3 v(m - *(const V3*)&p->x); return v.x * v.x + v.y * v.y + v.z * v.z; } bool operator()(const PA* a, const PA* b) const { return d(a) < d(b); } };
template void eastl::sort<PA*, PAE>(PA**, PA**, PAE);
struct PAF { V3 m; bool operator()(const PA* a, const PA* b) const { V3 u = m - *(const V3*)&a->x; V3 v = m - *(const V3*)&b->x; return u.x * u.x + u.y * u.y + u.z * u.z < v.x * v.x + v.y * v.y + v.z * v.z; } };
template void eastl::sort<PA*, PAF>(PA**, PA**, PAF);
struct PAG { float x, y, z; PAG(const PAG& o) : x(o.x), y(o.y), z(o.z) {} float d(const PA* p) const { float dx = p->x - x, dy = p->y - y, dz = p->z - z; return dx * dx + dy * dy + dz * dz; } bool operator()(const PA* a, const PA* b) const { return d(a) < d(b); } };
template void eastl::sort<PA*, PAG>(PA**, PA**, PAG);
struct PAH { float x, y, z; PAH(const PAH& o) : x(o.x), y(o.y), z(o.z) {} float d(const PA* p) const { float dx = x - p->x, dy = y - p->y, dz = z - p->z; return dz * dz + dy * dy + dx * dx; } bool operator()(const PA* a, const PA* b) const { return d(a) < d(b); } };
template void eastl::sort<PA*, PAH>(PA**, PA**, PAH);
struct PAI { float x, y, z; PAI(const PAI& o) : x(o.x), y(o.y), z(o.z) {} static float sq(float a) { return a * a; } float d(const PA* p) const { return sq(x - p->x) + sq(y - p->y) + sq(z - p->z); } bool operator()(const PA* a, const PA* b) const { return d(a) < d(b); } };
template void eastl::sort<PA*, PAI>(PA**, PA**, PAI);
struct PAJ { float x, y, z; PAJ(const PAJ& o) : x(o.x), y(o.y), z(o.z) {} bool operator()(const PA* a, const PA* b) const { float ax = x - a->x, ay = y - a->y, az = z - a->z, bx = x - b->x, by = y - b->y, bz = z - b->z; return ax * ax + ay * ay + az * az < bx * bx + by * by + bz * bz; } };
template void eastl::sort<PA*, PAJ>(PA**, PA**, PAJ);
struct PBA { float x, y, z; PBA(const PBA& o) : x(o.x), y(o.y), z(o.z) {} float d(const PB* p) const { float dx = x - p->x, dy = y - p->y, dz = z - p->z; return dx * dx + dy * dy + dz * dz; } bool operator()(const PB* a, const PB* b) const { return d(a) < d(b); } };
template void eastl::sort<PB*, PBA>(PB**, PB**, PBA);
struct PBB { float x, y, z; PBB(const PBB& o) : x(o.x), y(o.y), z(o.z) {} float d(const PB* p) const { V3 v(x - p->x, y - p->y, z - p->z); return v.x * v.x + v.y * v.y + v.z * v.z; } bool operator()(const PB* a, const PB* b) const { return d(a) < d(b); } };
template void eastl::sort<PB*, PBB>(PB**, PB**, PBB);
struct PBE { V3 m; float d(const PB* p) const { V3 v(m - *(const V3*)&p->x); return v.x * v.x + v.y * v.y + v.z * v.z; } bool operator()(const PB* a, const PB* b) const { return d(a) < d(b); } };
template void eastl::sort<PB*, PBE>(PB**, PB**, PBE);
struct PBF { V3 m; bool operator()(const PB* a, const PB* b) const { V3 u = m - *(const V3*)&a->x; V3 v = m - *(const V3*)&b->x; return u.x * u.x + u.y * u.y + u.z * u.z < v.x * v.x + v.y * v.y + v.z * v.z; } };
template void eastl::sort<PB*, PBF>(PB**, PB**, PBF);
struct PBG { float x, y, z; PBG(const PBG& o) : x(o.x), y(o.y), z(o.z) {} float d(const PB* p) const { float dx = p->x - x, dy = p->y - y, dz = p->z - z; return dx * dx + dy * dy + dz * dz; } bool operator()(const PB* a, const PB* b) const { return d(a) < d(b); } };
template void eastl::sort<PB*, PBG>(PB**, PB**, PBG);
struct PBH { float x, y, z; PBH(const PBH& o) : x(o.x), y(o.y), z(o.z) {} float d(const PB* p) const { float dx = x - p->x, dy = y - p->y, dz = z - p->z; return dz * dz + dy * dy + dx * dx; } bool operator()(const PB* a, const PB* b) const { return d(a) < d(b); } };
template void eastl::sort<PB*, PBH>(PB**, PB**, PBH);
struct PBI { float x, y, z; PBI(const PBI& o) : x(o.x), y(o.y), z(o.z) {} static float sq(float a) { return a * a; } float d(const PB* p) const { return sq(x - p->x) + sq(y - p->y) + sq(z - p->z); } bool operator()(const PB* a, const PB* b) const { return d(a) < d(b); } };
template void eastl::sort<PB*, PBI>(PB**, PB**, PBI);
struct PBJ { float x, y, z; PBJ(const PBJ& o) : x(o.x), y(o.y), z(o.z) {} bool operator()(const PB* a, const PB* b) const { float ax = x - a->x, ay = y - a->y, az = z - a->z, bx = x - b->x, by = y - b->y, bz = z - b->z; return ax * ax + ay * ay + az * az < bx * bx + by * by + bz * bz; } };
template void eastl::sort<PB*, PBJ>(PB**, PB**, PBJ);
