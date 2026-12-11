#include "eastl/sort.h"
// trial
struct PA { float x, y, z; };
struct PB { char pad[16]; float x, y, z; };
struct V3 { float x, y, z; V3(float a, float b, float c) : x(a), y(b), z(c) {} V3(const V3& o) : x(o.x), y(o.y), z(o.z) {} };
struct PAA { float x, y, z; PAA(const PAA& o) : x(o.x), y(o.y), z(o.z) {} float d(const PA* p) const { float dx = x - p->x, dy = y - p->y, dz = z - p->z; return dx * dx + dy * dy + dz * dz; } bool operator()(const PA* a, const PA* b) const { return d(a) < d(b); } };
template void eastl::sort<PA*, PAA>(PA**, PA**, PAA);
struct PAB { float x, y, z; PAB(const PAB& o) : x(o.x), y(o.y), z(o.z) {} float d(const PA* p) const { V3 v(x - p->x, y - p->y, z - p->z); return v.x * v.x + v.y * v.y + v.z * v.z; } bool operator()(const PA* a, const PA* b) const { return d(a) < d(b); } };
template void eastl::sort<PA*, PAB>(PA**, PA**, PAB);
struct PAC { float x, y, z; PAC(const PAC& o) : x(o.x), y(o.y), z(o.z) {} bool operator()(const PA* a, const PA* b) const { float d1 = (x - a->x) * (x - a->x) + (y - a->y) * (y - a->y) + (z - a->z) * (z - a->z); float d2 = (x - b->x) * (x - b->x) + (y - b->y) * (y - b->y) + (z - b->z) * (z - b->z); return d1 < d2; } };
template void eastl::sort<PA*, PAC>(PA**, PA**, PAC);
struct PAD { float x, y, z; PAD(const PAD& o) : x(o.x), y(o.y), z(o.z) {} float d(const PA* p) const { float dx = x - p->x, dy = y - p->y, dz = z - p->z; return dx * dx + dy * dy + dz * dz; } bool operator()(const PA* a, const PA* b) const { return d(b) > d(a); } };
template void eastl::sort<PA*, PAD>(PA**, PA**, PAD);
struct PBA { float x, y, z; PBA(const PBA& o) : x(o.x), y(o.y), z(o.z) {} float d(const PB* p) const { float dx = x - p->x, dy = y - p->y, dz = z - p->z; return dx * dx + dy * dy + dz * dz; } bool operator()(const PB* a, const PB* b) const { return d(a) < d(b); } };
template void eastl::sort<PB*, PBA>(PB**, PB**, PBA);
struct PBB { float x, y, z; PBB(const PBB& o) : x(o.x), y(o.y), z(o.z) {} float d(const PB* p) const { V3 v(x - p->x, y - p->y, z - p->z); return v.x * v.x + v.y * v.y + v.z * v.z; } bool operator()(const PB* a, const PB* b) const { return d(a) < d(b); } };
template void eastl::sort<PB*, PBB>(PB**, PB**, PBB);
struct PBC { float x, y, z; PBC(const PBC& o) : x(o.x), y(o.y), z(o.z) {} bool operator()(const PB* a, const PB* b) const { float d1 = (x - a->x) * (x - a->x) + (y - a->y) * (y - a->y) + (z - a->z) * (z - a->z); float d2 = (x - b->x) * (x - b->x) + (y - b->y) * (y - b->y) + (z - b->z) * (z - b->z); return d1 < d2; } };
template void eastl::sort<PB*, PBC>(PB**, PB**, PBC);
struct PBD { float x, y, z; PBD(const PBD& o) : x(o.x), y(o.y), z(o.z) {} float d(const PB* p) const { float dx = x - p->x, dy = y - p->y, dz = z - p->z; return dx * dx + dy * dy + dz * dz; } bool operator()(const PB* a, const PB* b) const { return d(b) > d(a); } };
template void eastl::sort<PB*, PBD>(PB**, PB**, PBD);
