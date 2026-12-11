#include "eastl/sort.h"
// trial
struct PA { float x, y, z; };
struct PB { char pad[16]; float x, y, z; };
struct V3 { float x, y, z; V3(float a, float b, float c) : x(a), y(b), z(c) {} V3(const V3& o) : x(o.x), y(o.y), z(o.z) {} };
inline V3 operator-(const V3& a, const V3& b) { return V3(a.x - b.x, a.y - b.y, a.z - b.z); }
struct WPAA { float x, y, z; WPAA() {} WPAA(const WPAA& o) : x(o.x), y(o.y), z(o.z) {} WPAA(float a, float b, float c) : x(a), y(b), z(c) {} WPAA operator-(const WPAA& o) const { WPAA r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; } };
struct PAA { WPAA m; float d(const PA* p) const { WPAA v = m - *(const WPAA*)&p->x; return v.x * v.x + v.y * v.y + v.z * v.z; } bool operator()(const PA* a, const PA* b) const { return d(a) < d(b); } };
template void eastl::sort<PA*, PAA>(PA**, PA**, PAA);
struct WPAB { float x, y, z; WPAB() {} WPAB(const WPAB& o) : x(o.x), y(o.y), z(o.z) {} WPAB(float a, float b, float c) : x(a), y(b), z(c) {} WPAB operator-(const WPAB& o) const { WPAB r(*this); r.x -= o.x; r.y -= o.y; r.z -= o.z; return r; } };
struct PAB { WPAB m; float d(const PA* p) const { WPAB v = m - *(const WPAB*)&p->x; return v.x * v.x + v.y * v.y + v.z * v.z; } bool operator()(const PA* a, const PA* b) const { return d(a) < d(b); } };
template void eastl::sort<PA*, PAB>(PA**, PA**, PAB);
struct WPAC { float x, y, z; WPAC() {} WPAC(const WPAC& o) : x(o.x), y(o.y), z(o.z) {} WPAC(float a, float b, float c) : x(a), y(b), z(c) {} float L() const { return x * x + y * y + z * z; } WPAC operator-(const WPAC& o) const { return WPAC(x - o.x, y - o.y, z - o.z); } };
struct PAC { WPAC m; float d(const PA* p) const { return (m - *(const WPAC*)&p->x).L(); } bool operator()(const PA* a, const PA* b) const { return d(a) < d(b); } };
template void eastl::sort<PA*, PAC>(PA**, PA**, PAC);
struct WPAD { float x, y, z; WPAD() {} WPAD(const WPAD& o) : x(o.x), y(o.y), z(o.z) {} WPAD(float a, float b, float c) : x(a), y(b), z(c) {} float L() const { return x * x + y * y + z * z; } WPAD operator-(const WPAD& o) const { WPAD r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; } };
struct PAD { WPAD m; float d(const PA* p) const { return (m - *(const WPAD*)&p->x).L(); } bool operator()(const PA* a, const PA* b) const { return d(a) < d(b); } };
template void eastl::sort<PA*, PAD>(PA**, PA**, PAD);
struct WPAE { float x, y, z; WPAE() {} WPAE(const WPAE& o) : x(o.x), y(o.y), z(o.z) {} WPAE(float a, float b, float c) : x(a), y(b), z(c) {} WPAE operator-(const WPAE& o) const { return WPAE(x - o.x, y - o.y, z - o.z); } }; inline float Dot(const WPAE& a, const WPAE& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
struct PAE { WPAE m; float d(const PA* p) const { WPAE v = m - *(const WPAE*)&p->x; return Dot(v, v); } bool operator()(const PA* a, const PA* b) const { return d(a) < d(b); } };
template void eastl::sort<PA*, PAE>(PA**, PA**, PAE);
struct WPAF { float x, y, z; WPAF() {} WPAF(const WPAF& o) : x(o.x), y(o.y), z(o.z) {} WPAF(float a, float b, float c) : x(a), y(b), z(c) {} WPAF operator-(const WPAF& o) const { return WPAF(x - o.x, y - o.y, z - o.z); } }; inline float Dot(const WPAF& a, const WPAF& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
struct PAF { WPAF m; float d(const PA* p) const { return Dot(m - *(const WPAF*)&p->x, m - *(const WPAF*)&p->x); } bool operator()(const PA* a, const PA* b) const { return d(a) < d(b); } };
template void eastl::sort<PA*, PAF>(PA**, PA**, PAF);
struct WPAG { float x, y, z; WPAG() {} WPAG(const WPAG& o) : x(o.x), y(o.y), z(o.z) {} WPAG(float a, float b, float c) : x(a), y(b), z(c) {} float D(const WPAG& o) const { return (x - o.x) * (x - o.x) + (y - o.y) * (y - o.y) + (z - o.z) * (z - o.z); } };
struct PAG { WPAG m; float d(const PA* p) const { return m.D(*(const WPAG*)&p->x); } bool operator()(const PA* a, const PA* b) const { return d(a) < d(b); } };
template void eastl::sort<PA*, PAG>(PA**, PA**, PAG);
struct WPAH { float x, y, z; WPAH() {} WPAH(const WPAH& o) : x(o.x), y(o.y), z(o.z) {} WPAH(float a, float b, float c) : x(a), y(b), z(c) {} WPAH operator-(const WPAH& o) const { return WPAH(x - o.x, y - o.y, z - o.z); } float L() const { return x * x + y * y + z * z; } };
struct PAH { WPAH m; float d(const PA* p) const { return 0; } bool operator()(const PA* a, const PA* b) const { WPAH u = m - *(const WPAH*)&a->x; WPAH v = m - *(const WPAH*)&b->x; return u.L() < v.L(); } };
template void eastl::sort<PA*, PAH>(PA**, PA**, PAH);
struct WPAI { float x, y, z; WPAI() {} WPAI(const WPAI& o) : x(o.x), y(o.y), z(o.z) {} WPAI(float a, float b, float c) : x(a), y(b), z(c) {} WPAI operator-(const WPAI& o) const { WPAI r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; } float L() const { return x * x + y * y + z * z; } };
struct PAI { WPAI m; float d(const PA* p) const { return 0; } bool operator()(const PA* a, const PA* b) const { WPAI u = m - *(const WPAI*)&a->x; WPAI v = m - *(const WPAI*)&b->x; return u.L() < v.L(); } };
template void eastl::sort<PA*, PAI>(PA**, PA**, PAI);
struct WPAJ { float x, y, z; WPAJ() {} WPAJ(const WPAJ& o) : x(o.x), y(o.y), z(o.z) {} WPAJ(float a, float b, float c) : x(a), y(b), z(c) {} WPAJ operator-(const WPAJ& o) const { return WPAJ(x - o.x, y - o.y, z - o.z); } float L() const { return x * x + y * y + z * z; } };
struct PAJ { WPAJ m; float d(const PA* p) const { return 0; } bool operator()(const PA* a, const PA* b) const { WPAJ v = m - *(const WPAJ*)&b->x; WPAJ u = m - *(const WPAJ*)&a->x; return u.L() < v.L(); } };
template void eastl::sort<PA*, PAJ>(PA**, PA**, PAJ);
struct WPAK { float x, y, z; WPAK() {} WPAK(const WPAK& o) : x(o.x), y(o.y), z(o.z) {} WPAK(float a, float b, float c) : x(a), y(b), z(c) {} WPAK operator-(const WPAK& o) const { return WPAK(x - o.x, y - o.y, z - o.z); } float L() const { return x * x + y * y + z * z; } };
struct PAK { WPAK m; float d(const PA* p) const { WPAK q(*(const WPAK*)&p->x); WPAK v(m - q); return v.L(); } bool operator()(const PA* a, const PA* b) const { return d(a) < d(b); } };
template void eastl::sort<PA*, PAK>(PA**, PA**, PAK);
struct WPAL { float x, y, z; WPAL() {} WPAL(const WPAL& o) : x(o.x), y(o.y), z(o.z) {} WPAL(float a, float b, float c) : x(a), y(b), z(c) {} WPAL operator-(const WPAL& o) const { return WPAL(x - o.x, y - o.y, z - o.z); } float L() const { float l = x * x; l += y * y; l += z * z; return l; } };
struct PAL { WPAL m; float d(const PA* p) const { WPAL v(m - *(const WPAL*)&p->x); return v.L(); } bool operator()(const PA* a, const PA* b) const { return d(a) < d(b); } };
template void eastl::sort<PA*, PAL>(PA**, PA**, PAL);
struct WPBA { float x, y, z; WPBA() {} WPBA(const WPBA& o) : x(o.x), y(o.y), z(o.z) {} WPBA(float a, float b, float c) : x(a), y(b), z(c) {} WPBA operator-(const WPBA& o) const { WPBA r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; } };
struct PBA { WPBA m; float d(const PB* p) const { WPBA v = m - *(const WPBA*)&p->x; return v.x * v.x + v.y * v.y + v.z * v.z; } bool operator()(const PB* a, const PB* b) const { return d(a) < d(b); } };
template void eastl::sort<PB*, PBA>(PB**, PB**, PBA);
struct WPBB { float x, y, z; WPBB() {} WPBB(const WPBB& o) : x(o.x), y(o.y), z(o.z) {} WPBB(float a, float b, float c) : x(a), y(b), z(c) {} WPBB operator-(const WPBB& o) const { WPBB r(*this); r.x -= o.x; r.y -= o.y; r.z -= o.z; return r; } };
struct PBB { WPBB m; float d(const PB* p) const { WPBB v = m - *(const WPBB*)&p->x; return v.x * v.x + v.y * v.y + v.z * v.z; } bool operator()(const PB* a, const PB* b) const { return d(a) < d(b); } };
template void eastl::sort<PB*, PBB>(PB**, PB**, PBB);
struct WPBC { float x, y, z; WPBC() {} WPBC(const WPBC& o) : x(o.x), y(o.y), z(o.z) {} WPBC(float a, float b, float c) : x(a), y(b), z(c) {} float L() const { return x * x + y * y + z * z; } WPBC operator-(const WPBC& o) const { return WPBC(x - o.x, y - o.y, z - o.z); } };
struct PBC { WPBC m; float d(const PB* p) const { return (m - *(const WPBC*)&p->x).L(); } bool operator()(const PB* a, const PB* b) const { return d(a) < d(b); } };
template void eastl::sort<PB*, PBC>(PB**, PB**, PBC);
struct WPBD { float x, y, z; WPBD() {} WPBD(const WPBD& o) : x(o.x), y(o.y), z(o.z) {} WPBD(float a, float b, float c) : x(a), y(b), z(c) {} float L() const { return x * x + y * y + z * z; } WPBD operator-(const WPBD& o) const { WPBD r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; } };
struct PBD { WPBD m; float d(const PB* p) const { return (m - *(const WPBD*)&p->x).L(); } bool operator()(const PB* a, const PB* b) const { return d(a) < d(b); } };
template void eastl::sort<PB*, PBD>(PB**, PB**, PBD);
struct WPBE { float x, y, z; WPBE() {} WPBE(const WPBE& o) : x(o.x), y(o.y), z(o.z) {} WPBE(float a, float b, float c) : x(a), y(b), z(c) {} WPBE operator-(const WPBE& o) const { return WPBE(x - o.x, y - o.y, z - o.z); } }; inline float Dot(const WPBE& a, const WPBE& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
struct PBE { WPBE m; float d(const PB* p) const { WPBE v = m - *(const WPBE*)&p->x; return Dot(v, v); } bool operator()(const PB* a, const PB* b) const { return d(a) < d(b); } };
template void eastl::sort<PB*, PBE>(PB**, PB**, PBE);
struct WPBF { float x, y, z; WPBF() {} WPBF(const WPBF& o) : x(o.x), y(o.y), z(o.z) {} WPBF(float a, float b, float c) : x(a), y(b), z(c) {} WPBF operator-(const WPBF& o) const { return WPBF(x - o.x, y - o.y, z - o.z); } }; inline float Dot(const WPBF& a, const WPBF& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
struct PBF { WPBF m; float d(const PB* p) const { return Dot(m - *(const WPBF*)&p->x, m - *(const WPBF*)&p->x); } bool operator()(const PB* a, const PB* b) const { return d(a) < d(b); } };
template void eastl::sort<PB*, PBF>(PB**, PB**, PBF);
struct WPBG { float x, y, z; WPBG() {} WPBG(const WPBG& o) : x(o.x), y(o.y), z(o.z) {} WPBG(float a, float b, float c) : x(a), y(b), z(c) {} float D(const WPBG& o) const { return (x - o.x) * (x - o.x) + (y - o.y) * (y - o.y) + (z - o.z) * (z - o.z); } };
struct PBG { WPBG m; float d(const PB* p) const { return m.D(*(const WPBG*)&p->x); } bool operator()(const PB* a, const PB* b) const { return d(a) < d(b); } };
template void eastl::sort<PB*, PBG>(PB**, PB**, PBG);
struct WPBH { float x, y, z; WPBH() {} WPBH(const WPBH& o) : x(o.x), y(o.y), z(o.z) {} WPBH(float a, float b, float c) : x(a), y(b), z(c) {} WPBH operator-(const WPBH& o) const { return WPBH(x - o.x, y - o.y, z - o.z); } float L() const { return x * x + y * y + z * z; } };
struct PBH { WPBH m; float d(const PB* p) const { return 0; } bool operator()(const PB* a, const PB* b) const { WPBH u = m - *(const WPBH*)&a->x; WPBH v = m - *(const WPBH*)&b->x; return u.L() < v.L(); } };
template void eastl::sort<PB*, PBH>(PB**, PB**, PBH);
struct WPBI { float x, y, z; WPBI() {} WPBI(const WPBI& o) : x(o.x), y(o.y), z(o.z) {} WPBI(float a, float b, float c) : x(a), y(b), z(c) {} WPBI operator-(const WPBI& o) const { WPBI r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; } float L() const { return x * x + y * y + z * z; } };
struct PBI { WPBI m; float d(const PB* p) const { return 0; } bool operator()(const PB* a, const PB* b) const { WPBI u = m - *(const WPBI*)&a->x; WPBI v = m - *(const WPBI*)&b->x; return u.L() < v.L(); } };
template void eastl::sort<PB*, PBI>(PB**, PB**, PBI);
struct WPBJ { float x, y, z; WPBJ() {} WPBJ(const WPBJ& o) : x(o.x), y(o.y), z(o.z) {} WPBJ(float a, float b, float c) : x(a), y(b), z(c) {} WPBJ operator-(const WPBJ& o) const { return WPBJ(x - o.x, y - o.y, z - o.z); } float L() const { return x * x + y * y + z * z; } };
struct PBJ { WPBJ m; float d(const PB* p) const { return 0; } bool operator()(const PB* a, const PB* b) const { WPBJ v = m - *(const WPBJ*)&b->x; WPBJ u = m - *(const WPBJ*)&a->x; return u.L() < v.L(); } };
template void eastl::sort<PB*, PBJ>(PB**, PB**, PBJ);
struct WPBK { float x, y, z; WPBK() {} WPBK(const WPBK& o) : x(o.x), y(o.y), z(o.z) {} WPBK(float a, float b, float c) : x(a), y(b), z(c) {} WPBK operator-(const WPBK& o) const { return WPBK(x - o.x, y - o.y, z - o.z); } float L() const { return x * x + y * y + z * z; } };
struct PBK { WPBK m; float d(const PB* p) const { WPBK q(*(const WPBK*)&p->x); WPBK v(m - q); return v.L(); } bool operator()(const PB* a, const PB* b) const { return d(a) < d(b); } };
template void eastl::sort<PB*, PBK>(PB**, PB**, PBK);
struct WPBL { float x, y, z; WPBL() {} WPBL(const WPBL& o) : x(o.x), y(o.y), z(o.z) {} WPBL(float a, float b, float c) : x(a), y(b), z(c) {} WPBL operator-(const WPBL& o) const { return WPBL(x - o.x, y - o.y, z - o.z); } float L() const { float l = x * x; l += y * y; l += z * z; return l; } };
struct PBL { WPBL m; float d(const PB* p) const { WPBL v(m - *(const WPBL*)&p->x); return v.L(); } bool operator()(const PB* a, const PB* b) const { return d(a) < d(b); } };
template void eastl::sort<PB*, PBL>(PB**, PB**, PBL);
