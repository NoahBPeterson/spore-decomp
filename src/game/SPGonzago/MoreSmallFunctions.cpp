// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
#include <string.h>
namespace SP { struct cGonzagoSystems; }
namespace EA { namespace Allocator { class StackAllocator_s0090_0410; }}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
namespace SP { class cSPCreatureAnimal; }
struct HT68 {  // defined in SPGonzago/_at_00b70000.cpp
    int eraseKey(unsigned int const*);  // 0x00b76620
};
namespace SP {
struct cSPTimer {  // defined in SPGonzago/SPTimer.cpp
    void Restart();  // 0x00bc3130
    void Start();  // 0x00bc30f0
    unsigned __int64 GetElapsedTime() const;  // 0x00bc3190
    void Stop();  // 0x00bc3110
    bool IsRunning() const;  // 0x00feba90
}; }
struct cHashTableB {  // defined in SPGonzago/SPPlayer.cpp
    int Erase(unsigned int const*);  // 0x00c76be0
};
namespace SP {
struct cLocalInputState {  // defined in SPEngine/SPLocalInputState.cpp
    void Reset();  // 0x00697980
}; }
namespace SP {
struct PaletteHolder {  // defined in SPEditors/SPEditorPaletteCategoryUI.cpp
    void Accept(int);  // 0x005c28b0
}; }
namespace SP {
struct cGameNounManager {  // defined in SPGonzago/SPClassGetters.cpp
    SP::cSPCreatureAnimal* GetAvatar();  // 0x00b1fdb0
}; }
struct K521 { int a, b, c; };

struct U521 { char a, b, c, d; };


extern "C" void FUN_00acdff0();

struct VObj; extern "C" bool FUN_00b1e500(VObj*, int);

extern "C" void FUN_00bbf9b0();

extern "C" void FUN_00c5fc70();


extern "C" void Fn_00d3d420() throw(...);

int __stdcall FUN_00b21340(void*, void*, void*, void*, void*);

struct Node { int a; int val; };

struct It { Node* n; Node** b; };

struct VT { int key; int val; };

struct P { It it; bool b; };

struct Z { bool b; };

struct M {
  int pad; Node** buckets; unsigned nb;
  It find(const int& k);
  P insertz(const VT& v, Z b);
};

struct C { bool operator()(unsigned a, unsigned b) const; };

namespace Simulator { struct Attribute { unsigned pad[8]; int* (__cdecl *fn)(Attribute*); }; } using ::Simulator::Attribute;

typedef unsigned int size_t;

struct FixedPool {
    void* mpHead; void* mpReserved; void* mpNext; void* mpCapacity; size_t mnNodeSize;
    void init(unsigned char *pMemory, unsigned int memorySize, unsigned int nodeSize, unsigned int alignment, unsigned int alignmentOffset);
};

struct rest_t { void* prev; size_t a; size_t b; };

struct list_node { void* mpNext; rest_t r; list_node() : mpNext(0), r() {} };

template <size_t kSize, size_t kNode, size_t kAlign>
struct fixed_node_allocator {
    FixedPool mPool;
    fixed_node_allocator() { mPool.mpHead = 0; }
    fixed_node_allocator(const fixed_node_allocator& x) {
        char* p = (char*)x.mPool.mpHead;
        mPool.mpHead = 0;
        mPool.init((unsigned char *)p, kSize, kNode, kAlign, 0);
        mPool.mpNext = p; mPool.mpCapacity = p + kSize; mPool.mnNodeSize = kNode;
    }
};

typedef unsigned int u32;

struct SynthPred { void* p; };

void synth_adjust_heap(u32* first, int hole, int count, int zero, u32 v, SynthPred pr);

struct B { bool b; };

void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);

struct Src {
    virtual void* v0(unsigned int id) = 0;
    virtual void* v1(unsigned int id) = 0;
    virtual void* v2(unsigned int id) = 0;
    virtual void* v3(unsigned int id) = 0;
    virtual void* v4(unsigned int id) = 0;
    virtual void* v5(unsigned int id) = 0;
    virtual void* v6(unsigned int id) = 0;
    virtual void* v7(unsigned int id) = 0;
    virtual void* v8(unsigned int id) = 0;
    virtual void* v9(unsigned int id) = 0;
    virtual void* v10(unsigned int id) = 0;
    virtual void* v11(unsigned int id) = 0;
    virtual void* v12(unsigned int id) = 0;
    virtual void* v13(unsigned int id) = 0;
    virtual void* v14(unsigned int id) = 0;
    virtual void* v15(unsigned int id) = 0;
    virtual void* v16(unsigned int id) = 0;
    virtual void* v17(unsigned int id) = 0;
    virtual void* v18(unsigned int id) = 0;
    virtual void* v19(unsigned int id) = 0;
    virtual void* v20(unsigned int id) = 0;
    virtual void* v21(unsigned int id) = 0;
    virtual void* v22(unsigned int id) = 0;
    virtual void* v23(unsigned int id) = 0;
    virtual void* v24(unsigned int id) = 0;
    virtual void* v25(unsigned int id) = 0;
    virtual void* v26(unsigned int id) = 0;
    virtual void* v27(unsigned int id) = 0;
    virtual void* v28(unsigned int id) = 0;
    virtual void* v29(unsigned int id) = 0;
    virtual void* v30(unsigned int id) = 0;
    virtual void* v31(unsigned int id) = 0;
    virtual void* v32(unsigned int id) = 0;
    virtual void* v33(unsigned int id) = 0;
    virtual void* v34(unsigned int id) = 0;
    virtual void* v35(unsigned int id) = 0;
    virtual void* v36(unsigned int id) = 0;
    virtual void* v37(unsigned int id) = 0;
    virtual void* v38(unsigned int id) = 0;
    virtual void* v39(unsigned int id) = 0;
    virtual void* v40(unsigned int id) = 0;
    virtual void* v41(unsigned int id) = 0;
    virtual void* v42(unsigned int id) = 0;
    virtual void* v43(unsigned int id) = 0;
    virtual void* v44(unsigned int id) = 0;
    virtual void* v45(unsigned int id) = 0;
    virtual void* v46(unsigned int id) = 0;
    virtual void* v47(unsigned int id) = 0;
    virtual void* v48(unsigned int id) = 0;
    virtual void* v49(unsigned int id) = 0;
    virtual void* v50(unsigned int id) = 0;
    virtual void* v51(unsigned int id) = 0;
    virtual void* v52(unsigned int id) = 0;
    virtual void* v53(unsigned int id) = 0;
    virtual void* v54(unsigned int id) = 0;
    virtual void* v55(unsigned int id) = 0;
    virtual void* v56(unsigned int id) = 0;
    virtual void* v57(unsigned int id) = 0;
    virtual void* v58(unsigned int id) = 0;
    virtual void* v59(unsigned int id) = 0;
    virtual void* v60(unsigned int id) = 0;
    virtual void* v61(unsigned int id) = 0;
    virtual void* v62(unsigned int id) = 0;
    virtual void* v63(unsigned int id) = 0;
};

struct RefObj { virtual void AddRef() = 0; virtual void Release() = 0; };

struct Vec { RefObj** b; RefObj** e; RefObj** c; void ins(RefObj** pos, RefObj** v); };

struct Owner { int pad; Vec v; };

struct Nd { Nd* l; Nd* r; };

#include "EA/Variant.h"

struct Rec { char p[0x12]; unsigned short t; };

struct O { virtual void AddRef(); virtual void Release(); };

struct P3 { O* p; P3(const P3& o):p(o.p){ if(p) p->AddRef(); } ~P3(){ if(p) p->Release(); } };

struct C3 { int x; };

void adj(P3* f, int i, int n, int j, P3 v, C3 c);

struct P4 { int v; };

extern "C" {
}

inline void* operator new(unsigned, void* p) throw() { return p; }

struct RefObj3 {
  virtual int v0() throw();
  virtual int v1() throw();
  virtual int v2() throw();
  virtual int v3() throw();
  virtual int v4() throw();
  virtual int v5() throw();
  virtual int v6() throw();
  virtual int v7() throw();
  virtual int v8() throw();
  virtual int v9() throw();
  virtual int v10() throw();
  virtual int v11() throw();
  virtual int v12() throw();
  virtual int v13() throw();
  virtual int v14() throw();
  virtual int v15() throw();
  virtual int v16() throw();
  virtual int v17() throw();
  virtual int v18() throw();
  virtual int v19() throw();
  virtual int v20() throw();
  virtual int v21() throw();
  virtual int v22() throw();
  virtual int v23() throw();
  virtual int v24() throw();
  virtual int v25() throw();
  virtual int v26() throw();
  virtual int v27() throw();
  virtual int v28() throw();
  virtual int v29() throw();
  virtual int v30() throw();
  virtual int v31() throw();
  virtual int v32() throw();
  virtual int v33() throw();
  virtual int v34() throw();
  virtual int v35() throw();
  virtual int v36() throw();
  virtual int v37() throw();
  virtual int v38() throw();
  virtual int v39() throw();
  virtual int v40() throw();
  virtual int v41() throw();
  virtual int v42() throw();
  virtual int v43() throw();
  virtual int v44() throw();
  virtual int v45() throw();
  virtual int v46() throw();
  virtual int v47() throw();
  virtual int v48() throw();
  virtual int v49() throw();
  virtual int v50() throw();
  virtual int v51() throw();
  virtual int v52() throw();
  virtual int v53() throw();
  virtual int v54() throw();
  virtual int v55() throw();
  virtual int v56() throw();
  virtual int v57() throw();
  virtual int v58() throw();
  virtual int v59() throw();
  virtual int v60() throw();
  virtual int v61() throw();
  virtual int v62() throw();
  virtual int v63() throw();
};

struct VObjL {
    virtual void* v0(unsigned int id) = 0;
    virtual void* v1(unsigned int id) = 0;
    virtual void* v2(unsigned int id) = 0;
    virtual void* v3(unsigned int id) = 0;
    virtual void* v4(unsigned int id) = 0;
    virtual void* v5(unsigned int id) = 0;
    virtual void* v6(unsigned int id) = 0;
    virtual void* v7(unsigned int id) = 0;
    virtual void* v8(unsigned int id) = 0;
    virtual void* v9(unsigned int id) = 0;
    virtual void* v10(unsigned int id) = 0;
    virtual void* v11(unsigned int id) = 0;
    virtual void* v12(unsigned int id) = 0;
    virtual void* v13(unsigned int id) = 0;
    virtual void* v14(unsigned int id) = 0;
    virtual void* v15(unsigned int id) = 0;
    virtual void* v16(unsigned int id) = 0;
    virtual void* v17(unsigned int id) = 0;
    virtual void* v18(unsigned int id) = 0;
    virtual void* v19(unsigned int id) = 0;
    virtual void* v20(unsigned int id) = 0;
    virtual void* v21(unsigned int id) = 0;
    virtual void* v22(unsigned int id) = 0;
    virtual void* v23(unsigned int id) = 0;
    virtual void* v24(unsigned int id) = 0;
    virtual void* v25(unsigned int id) = 0;
    virtual void* v26(unsigned int id) = 0;
    virtual void* v27(unsigned int id) = 0;
    virtual void* v28(unsigned int id) = 0;
    virtual void* v29(unsigned int id) = 0;
    virtual void* v30(unsigned int id) = 0;
    virtual void* v31(unsigned int id) = 0;
    virtual void* v32(unsigned int id) = 0;
    virtual void* v33(unsigned int id) = 0;
    virtual void* v34(unsigned int id) = 0;
    virtual void* v35(unsigned int id) = 0;
    virtual void* v36(unsigned int id) = 0;
    virtual void* v37(unsigned int id) = 0;
    virtual void* v38(unsigned int id) = 0;
    virtual void* v39(unsigned int id) = 0;
    virtual void* v40(unsigned int id) = 0;
    virtual void* v41(unsigned int id) = 0;
    virtual void* v42(unsigned int id) = 0;
    virtual void* v43(unsigned int id) = 0;
    virtual void* v44(unsigned int id) = 0;
    virtual void* v45(unsigned int id) = 0;
    virtual void* v46(unsigned int id) = 0;
    virtual void* v47(unsigned int id) = 0;
    virtual void* v48(unsigned int id) = 0;
    virtual void* v49(unsigned int id) = 0;
    virtual void* v50(unsigned int id) = 0;
    virtual void* v51(unsigned int id) = 0;
    virtual void* v52(unsigned int id) = 0;
    virtual void* v53(unsigned int id) = 0;
    virtual void* v54(unsigned int id) = 0;
    virtual void* v55(unsigned int id) = 0;
    virtual void* v56(unsigned int id) = 0;
    virtual void* v57(unsigned int id) = 0;
    virtual void* v58(unsigned int id) = 0;
    virtual void* v59(unsigned int id) = 0;
    virtual void* v60(unsigned int id) = 0;
    virtual void* v61(unsigned int id) = 0;
    virtual void* v62(unsigned int id) = 0;
    virtual void* v63(unsigned int id) = 0;
    virtual void* v64(unsigned int id) = 0;
    virtual void* v65(unsigned int id) = 0;
    virtual void* v66(unsigned int id) = 0;
    virtual void* v67(unsigned int id) = 0;
    virtual void* v68(unsigned int id) = 0;
    virtual void* v69(unsigned int id) = 0;
    virtual void* v70(unsigned int id) = 0;
    virtual void* v71(unsigned int id) = 0;
    virtual void* v72(unsigned int id) = 0;
    virtual void* v73(unsigned int id) = 0;
    virtual void* v74(unsigned int id) = 0;
    virtual void* v75(unsigned int id) = 0;
    virtual void* v76(unsigned int id) = 0;
    virtual void* v77(unsigned int id) = 0;
    virtual void* v78(unsigned int id) = 0;
    virtual void* v79(unsigned int id) = 0;
    virtual void* v80(unsigned int id) = 0;
    virtual void* v81(unsigned int id) = 0;
    virtual void* v82(unsigned int id) = 0;
    virtual void* v83(unsigned int id) = 0;
    virtual void* v84(unsigned int id) = 0;
    virtual void* v85(unsigned int id) = 0;
    virtual void* v86(unsigned int id) = 0;
    virtual void* v87(unsigned int id) = 0;
    virtual void* v88(unsigned int id) = 0;
    virtual void* v89(unsigned int id) = 0;
    virtual void* v90(unsigned int id) = 0;
    virtual void* v91(unsigned int id) = 0;
    virtual void* v92(unsigned int id) = 0;
    virtual void* v93(unsigned int id) = 0;
    virtual void* v94(unsigned int id) = 0;
    virtual void* v95(unsigned int id) = 0;
    virtual void* v96(unsigned int id) = 0;
    virtual void* v97(unsigned int id) = 0;
    virtual void* v98(unsigned int id) = 0;
    virtual void* v99(unsigned int id) = 0;
    virtual void* v100(unsigned int id) = 0;
    virtual void* v101(unsigned int id) = 0;
    virtual void* v102(unsigned int id) = 0;
    virtual void* v103(unsigned int id) = 0;
    virtual void* v104(unsigned int id) = 0;
    virtual void* v105(unsigned int id) = 0;
    virtual void* v106(unsigned int id) = 0;
    virtual void* v107(unsigned int id) = 0;
    virtual void* v108(unsigned int id) = 0;
    virtual void* v109(unsigned int id) = 0;
    virtual void* v110(unsigned int id) = 0;
    virtual void* v111(unsigned int id) = 0;
    virtual void* v112(unsigned int id) = 0;
    virtual void* v113(unsigned int id) = 0;
    virtual void* v114(unsigned int id) = 0;
    virtual void* v115(unsigned int id) = 0;
    virtual void* v116(unsigned int id) = 0;
    virtual void* v117(unsigned int id) = 0;
    virtual void* v118(unsigned int id) = 0;
    virtual void* v119(unsigned int id) = 0;
    virtual void* v120(unsigned int id) = 0;
    virtual void* v121(unsigned int id) = 0;
    virtual void* v122(unsigned int id) = 0;
    virtual void* v123(unsigned int id) = 0;
    virtual void* v124(unsigned int id) = 0;
    virtual void* v125(unsigned int id) = 0;
    virtual void* v126(unsigned int id) = 0;
    virtual void* v127(unsigned int id) = 0;
    virtual void* v128(unsigned int id) = 0;
    virtual void* v129(unsigned int id) = 0;
    virtual void* v130(unsigned int id) = 0;
    virtual void* v131(unsigned int id) = 0;
    virtual void* v132(unsigned int id) = 0;
    virtual void* v133(unsigned int id) = 0;
    virtual void* v134(unsigned int id) = 0;
    virtual void* v135(unsigned int id) = 0;
    virtual void* v136(unsigned int id) = 0;
    virtual void* v137(unsigned int id) = 0;
    virtual void* v138(unsigned int id) = 0;
    virtual void* v139(unsigned int id) = 0;
    virtual void* v140(unsigned int id) = 0;
    virtual void* v141(unsigned int id) = 0;
    virtual void* v142(unsigned int id) = 0;
    virtual void* v143(unsigned int id) = 0;
    virtual void* v144(unsigned int id) = 0;
    virtual void* v145(unsigned int id) = 0;
    virtual void* v146(unsigned int id) = 0;
    virtual void* v147(unsigned int id) = 0;
    virtual void* v148(unsigned int id) = 0;
    virtual void* v149(unsigned int id) = 0;
    virtual void* v150(unsigned int id) = 0;
    virtual void* v151(unsigned int id) = 0;
    virtual void* v152(unsigned int id) = 0;
    virtual void* v153(unsigned int id) = 0;
    virtual void* v154(unsigned int id) = 0;
    virtual void* v155(unsigned int id) = 0;
    virtual void* v156(unsigned int id) = 0;
    virtual void* v157(unsigned int id) = 0;
    virtual void* v158(unsigned int id) = 0;
    virtual void* v159(unsigned int id) = 0;
    virtual void* v160(unsigned int id) = 0;
    virtual void* v161(unsigned int id) = 0;
    virtual void* v162(unsigned int id) = 0;
    virtual void* v163(unsigned int id) = 0;
    virtual void* v164(unsigned int id) = 0;
    virtual void* v165(unsigned int id) = 0;
    virtual void* v166(unsigned int id) = 0;
    virtual void* v167(unsigned int id) = 0;
    virtual void* v168(unsigned int id) = 0;
    virtual void* v169(unsigned int id) = 0;
    virtual void* v170(unsigned int id) = 0;
    virtual void* v171(unsigned int id) = 0;
    virtual void* v172(unsigned int id) = 0;
    virtual void* v173(unsigned int id) = 0;
    virtual void* v174(unsigned int id) = 0;
    virtual void* v175(unsigned int id) = 0;
    virtual void* v176(unsigned int id) = 0;
    virtual void* v177(unsigned int id) = 0;
    virtual void* v178(unsigned int id) = 0;
    virtual void* v179(unsigned int id) = 0;
    virtual void* v180(unsigned int id) = 0;
    virtual void* v181(unsigned int id) = 0;
    virtual void* v182(unsigned int id) = 0;
    virtual void* v183(unsigned int id) = 0;
    virtual void* v184(unsigned int id) = 0;
    virtual void* v185(unsigned int id) = 0;
    virtual void* v186(unsigned int id) = 0;
    virtual void* v187(unsigned int id) = 0;
    virtual void* v188(unsigned int id) = 0;
    virtual void* v189(unsigned int id) = 0;
    virtual void* v190(unsigned int id) = 0;
    virtual void* v191(unsigned int id) = 0;
    virtual void* v192(unsigned int id) = 0;
    virtual void* v193(unsigned int id) = 0;
    virtual void* v194(unsigned int id) = 0;
    virtual void* v195(unsigned int id) = 0;
    virtual void* v196(unsigned int id) = 0;
    virtual void* v197(unsigned int id) = 0;
    virtual void* v198(unsigned int id) = 0;
    virtual void* v199(unsigned int id) = 0;
    virtual void* v200(unsigned int id) = 0;
    virtual void* v201(unsigned int id) = 0;
    virtual void* v202(unsigned int id) = 0;
    virtual void* v203(unsigned int id) = 0;
    virtual void* v204(unsigned int id) = 0;
    virtual void* v205(unsigned int id) = 0;
    virtual void* v206(unsigned int id) = 0;
    virtual void* v207(unsigned int id) = 0;
    virtual void* v208(unsigned int id) = 0;
    virtual void* v209(unsigned int id) = 0;
    virtual void* v210(unsigned int id) = 0;
    virtual void* v211(unsigned int id) = 0;
    virtual void* v212(unsigned int id) = 0;
    virtual void* v213(unsigned int id) = 0;
    virtual void* v214(unsigned int id) = 0;
    virtual void* v215(unsigned int id) = 0;
    virtual void* v216(unsigned int id) = 0;
    virtual void* v217(unsigned int id) = 0;
    virtual void* v218(unsigned int id) = 0;
    virtual void* v219(unsigned int id) = 0;
    virtual void* v220(unsigned int id) = 0;
    virtual void* v221(unsigned int id) = 0;
    virtual void* v222(unsigned int id) = 0;
    virtual void* v223(unsigned int id) = 0;
    virtual void* v224(unsigned int id) = 0;
    virtual void* v225(unsigned int id) = 0;
    virtual void* v226(unsigned int id) = 0;
    virtual void* v227(unsigned int id) = 0;
    virtual void* v228(unsigned int id) = 0;
    virtual void* v229(unsigned int id) = 0;
    virtual void* v230(unsigned int id) = 0;
    virtual void* v231(unsigned int id) = 0;
    virtual void* v232(unsigned int id) = 0;
    virtual void* v233(unsigned int id) = 0;
    virtual void* v234(unsigned int id) = 0;
    virtual void* v235(unsigned int id) = 0;
    virtual void* v236(unsigned int id) = 0;
    virtual void* v237(unsigned int id) = 0;
    virtual void* v238(unsigned int id) = 0;
    virtual void* v239(unsigned int id) = 0;
    virtual void* v240(unsigned int id) = 0;
    virtual void* v241(unsigned int id) = 0;
    virtual void* v242(unsigned int id) = 0;
    virtual void* v243(unsigned int id) = 0;
    virtual void* v244(unsigned int id) = 0;
    virtual void* v245(unsigned int id) = 0;
    virtual void* v246(unsigned int id) = 0;
    virtual void* v247(unsigned int id) = 0;
    virtual void* v248(unsigned int id) = 0;
    virtual void* v249(unsigned int id) = 0;
    virtual void* v250(unsigned int id) = 0;
    virtual void* v251(unsigned int id) = 0;
    virtual void* v252(unsigned int id) = 0;
    virtual void* v253(unsigned int id) = 0;
    virtual void* v254(unsigned int id) = 0;
    virtual void* v255(unsigned int id) = 0;
};

VObjL* __stdcall LookupById(unsigned int id);

struct W3 { float x, y, z; };

struct Rec3 { unsigned short pad[9]; unsigned short type; };

struct QObj {
    virtual bool q0(unsigned int id, Rec3** out) = 0;
    virtual bool q1(unsigned int id, Rec3** out) = 0;
    virtual bool q2(unsigned int id, Rec3** out) = 0;
    virtual bool q3(unsigned int id, Rec3** out) = 0;
    virtual bool q4(unsigned int id, Rec3** out) = 0;
    virtual bool q5(unsigned int id, Rec3** out) = 0;
    virtual bool q6(unsigned int id, Rec3** out) = 0;
    virtual bool q7(unsigned int id, Rec3** out) = 0;
    virtual bool q8(unsigned int id, Rec3** out) = 0;
    virtual bool q9(unsigned int id, Rec3** out) = 0;
    virtual bool q10(unsigned int id, Rec3** out) = 0;
    virtual bool q11(unsigned int id, Rec3** out) = 0;
    virtual bool q12(unsigned int id, Rec3** out) = 0;
    virtual bool q13(unsigned int id, Rec3** out) = 0;
    virtual bool q14(unsigned int id, Rec3** out) = 0;
    virtual bool q15(unsigned int id, Rec3** out) = 0;
    virtual bool q16(unsigned int id, Rec3** out) = 0;
    virtual bool q17(unsigned int id, Rec3** out) = 0;
    virtual bool q18(unsigned int id, Rec3** out) = 0;
    virtual bool q19(unsigned int id, Rec3** out) = 0;
    virtual bool q20(unsigned int id, Rec3** out) = 0;
    virtual bool q21(unsigned int id, Rec3** out) = 0;
    virtual bool q22(unsigned int id, Rec3** out) = 0;
    virtual bool q23(unsigned int id, Rec3** out) = 0;
    virtual bool q24(unsigned int id, Rec3** out) = 0;
    virtual bool q25(unsigned int id, Rec3** out) = 0;
    virtual bool q26(unsigned int id, Rec3** out) = 0;
    virtual bool q27(unsigned int id, Rec3** out) = 0;
    virtual bool q28(unsigned int id, Rec3** out) = 0;
    virtual bool q29(unsigned int id, Rec3** out) = 0;
    virtual bool q30(unsigned int id, Rec3** out) = 0;
    virtual bool q31(unsigned int id, Rec3** out) = 0;
    virtual bool q32(unsigned int id, Rec3** out) = 0;
    virtual bool q33(unsigned int id, Rec3** out) = 0;
    virtual bool q34(unsigned int id, Rec3** out) = 0;
    virtual bool q35(unsigned int id, Rec3** out) = 0;
    virtual bool q36(unsigned int id, Rec3** out) = 0;
    virtual bool q37(unsigned int id, Rec3** out) = 0;
    virtual bool q38(unsigned int id, Rec3** out) = 0;
    virtual bool q39(unsigned int id, Rec3** out) = 0;
    virtual bool q40(unsigned int id, Rec3** out) = 0;
    virtual bool q41(unsigned int id, Rec3** out) = 0;
    virtual bool q42(unsigned int id, Rec3** out) = 0;
    virtual bool q43(unsigned int id, Rec3** out) = 0;
    virtual bool q44(unsigned int id, Rec3** out) = 0;
    virtual bool q45(unsigned int id, Rec3** out) = 0;
    virtual bool q46(unsigned int id, Rec3** out) = 0;
    virtual bool q47(unsigned int id, Rec3** out) = 0;
    virtual bool q48(unsigned int id, Rec3** out) = 0;
    virtual bool q49(unsigned int id, Rec3** out) = 0;
    virtual bool q50(unsigned int id, Rec3** out) = 0;
    virtual bool q51(unsigned int id, Rec3** out) = 0;
    virtual bool q52(unsigned int id, Rec3** out) = 0;
    virtual bool q53(unsigned int id, Rec3** out) = 0;
    virtual bool q54(unsigned int id, Rec3** out) = 0;
    virtual bool q55(unsigned int id, Rec3** out) = 0;
    virtual bool q56(unsigned int id, Rec3** out) = 0;
    virtual bool q57(unsigned int id, Rec3** out) = 0;
    virtual bool q58(unsigned int id, Rec3** out) = 0;
    virtual bool q59(unsigned int id, Rec3** out) = 0;
    virtual bool q60(unsigned int id, Rec3** out) = 0;
    virtual bool q61(unsigned int id, Rec3** out) = 0;
    virtual bool q62(unsigned int id, Rec3** out) = 0;
    virtual bool q63(unsigned int id, Rec3** out) = 0;
};

unsigned int* GetterX();

namespace SP { class cGameInputManager { public:
    virtual void v0(void*, int) = 0;
    virtual void v1(void*, int) = 0;
    virtual void v2(void*, int) = 0;
    virtual void v3(void*, int) = 0;
    virtual void v4(void*, int) = 0;
    virtual void v5(void*, int) = 0;
    virtual void v6(void*, int) = 0;
    virtual void v7(void*, int) = 0;
    virtual void v8(void*, int) = 0;
    virtual void v9(void*, int) = 0;
    virtual void v10(void*, int) = 0;
    virtual void v11(void*, int) = 0;
    virtual void v12(void*, int) = 0;
    virtual void v13(void*, int) = 0;
    virtual void v14(void*, int) = 0;
    virtual void v15(void*, int) = 0;
    virtual void v16(void*, int) = 0;
    virtual void v17(void*, int) = 0;
    virtual void v18(void*, int) = 0;
    virtual void v19(void*, int) = 0;
    virtual void v20(void*, int) = 0;
    virtual void v21(void*, int) = 0;
    virtual void v22(void*, int) = 0;
    virtual void v23(void*, int) = 0;
    virtual void v24(void*, int) = 0;
    virtual void v25(void*, int) = 0;
    virtual void v26(void*, int) = 0;
    virtual void v27(void*, int) = 0;
    virtual void v28(void*, int) = 0;
    virtual void v29(void*, int) = 0;
    virtual void v30(void*, int) = 0;
    virtual void v31(void*, int) = 0;
    virtual void v32(void*, int) = 0;
    virtual void v33(void*, int) = 0;
    virtual void v34(void*, int) = 0;
    virtual void v35(void*, int) = 0;
    virtual void v36(void*, int) = 0;
    virtual void v37(void*, int) = 0;
    virtual void v38(void*, int) = 0;
    virtual void v39(void*, int) = 0;
    virtual void v40(void*, int) = 0;
    virtual void v41(void*, int) = 0;
    virtual void v42(void*, int) = 0;
    virtual void v43(void*, int) = 0;
    virtual void v44(void*, int) = 0;
    virtual void v45(void*, int) = 0;
    virtual void v46(void*, int) = 0;
    virtual void v47(void*, int) = 0;
    virtual void v48(void*, int) = 0;
    virtual void v49(void*, int) = 0;
    virtual void v50(void*, int) = 0;
    virtual void v51(void*, int) = 0;
    virtual void v52(void*, int) = 0;
    virtual void v53(void*, int) = 0;
    virtual void v54(void*, int) = 0;
    virtual void v55(void*, int) = 0;
    virtual void v56(void*, int) = 0;
    virtual void v57(void*, int) = 0;
    virtual void v58(void*, int) = 0;
    virtual void v59(void*, int) = 0;
    virtual void v60(void*, int) = 0;
    virtual void v61(void*, int) = 0;
    virtual void v62(void*, int) = 0;
    virtual void v63(void*, int) = 0;
    virtual void v64(void*, int) = 0;
    virtual void v65(void*, int) = 0;
    virtual void v66(void*, int) = 0;
    virtual void v67(void*, int) = 0;
    virtual void v68(void*, int) = 0;
    virtual void v69(void*, int) = 0;
    virtual void v70(void*, int) = 0;
    virtual void v71(void*, int) = 0;
    virtual void v72(void*, int) = 0;
    virtual void v73(void*, int) = 0;
    virtual void v74(void*, int) = 0;
    virtual void v75(void*, int) = 0;
    virtual void v76(void*, int) = 0;
    virtual void v77(void*, int) = 0;
    virtual void v78(void*, int) = 0;
    virtual void v79(void*, int) = 0;
    virtual void v80(void*, int) = 0;
    virtual void v81(void*, int) = 0;
    virtual void v82(void*, int) = 0;
    virtual void v83(void*, int) = 0;
    virtual void v84(void*, int) = 0;
    virtual void v85(void*, int) = 0;
    virtual void v86(void*, int) = 0;
    virtual void v87(void*, int) = 0;
    virtual void v88(void*, int) = 0;
    virtual void v89(void*, int) = 0;
    virtual void v90(void*, int) = 0;
    virtual void v91(void*, int) = 0;
    virtual void v92(void*, int) = 0;
    virtual void v93(void*, int) = 0;
    virtual void v94(void*, int) = 0;
    virtual void v95(void*, int) = 0;
    virtual void v96(void*, int) = 0;
    virtual void v97(void*, int) = 0;
    virtual void v98(void*, int) = 0;
    virtual void v99(void*, int) = 0;
    virtual void v100(void*, int) = 0;
    virtual void v101(void*, int) = 0;
    virtual void v102(void*, int) = 0;
    virtual void v103(void*, int) = 0;
    virtual void v104(void*, int) = 0;
    virtual void v105(void*, int) = 0;
    virtual void v106(void*, int) = 0;
    virtual void v107(void*, int) = 0;
    virtual void v108(void*, int) = 0;
    virtual void v109(void*, int) = 0;
    virtual void v110(void*, int) = 0;
    virtual void v111(void*, int) = 0;
    virtual void v112(void*, int) = 0;
    virtual void v113(void*, int) = 0;
    virtual void v114(void*, int) = 0;
    virtual void v115(void*, int) = 0;
    virtual void v116(void*, int) = 0;
    virtual void v117(void*, int) = 0;
    virtual void v118(void*, int) = 0;
    virtual void v119(void*, int) = 0;
    virtual void v120(void*, int) = 0;
    virtual void v121(void*, int) = 0;
    virtual void v122(void*, int) = 0;
    virtual void v123(void*, int) = 0;
    virtual void v124(void*, int) = 0;
    virtual void v125(void*, int) = 0;
    virtual void v126(void*, int) = 0;
    virtual void v127(void*, int) = 0;
    virtual void v128(void*, int) = 0;
    virtual void v129(void*, int) = 0;
    virtual void v130(void*, int) = 0;
    virtual void v131(void*, int) = 0;
    virtual void v132(void*, int) = 0;
    virtual void v133(void*, int) = 0;
    virtual void v134(void*, int) = 0;
    virtual void v135(void*, int) = 0;
    virtual void v136(void*, int) = 0;
    virtual void v137(void*, int) = 0;
    virtual void v138(void*, int) = 0;
    virtual void v139(void*, int) = 0;
    virtual void v140(void*, int) = 0;
    virtual void v141(void*, int) = 0;
    virtual void v142(void*, int) = 0;
    virtual void v143(void*, int) = 0;
    virtual void v144(void*, int) = 0;
    virtual void v145(void*, int) = 0;
    virtual void v146(void*, int) = 0;
    virtual void v147(void*, int) = 0;
    virtual void v148(void*, int) = 0;
    virtual void v149(void*, int) = 0;
    virtual void v150(void*, int) = 0;
    virtual void v151(void*, int) = 0;
    virtual void v152(void*, int) = 0;
    virtual void v153(void*, int) = 0;
    virtual void v154(void*, int) = 0;
    virtual void v155(void*, int) = 0;
    virtual void v156(void*, int) = 0;
    virtual void v157(void*, int) = 0;
    virtual void v158(void*, int) = 0;
    virtual void v159(void*, int) = 0;
    virtual void v160(void*, int) = 0;
    virtual void v161(void*, int) = 0;
    virtual void v162(void*, int) = 0;
    virtual void v163(void*, int) = 0;
    virtual void v164(void*, int) = 0;
    virtual void v165(void*, int) = 0;
    virtual void v166(void*, int) = 0;
    virtual void v167(void*, int) = 0;
    virtual void v168(void*, int) = 0;
    virtual void v169(void*, int) = 0;
    virtual void v170(void*, int) = 0;
    virtual void v171(void*, int) = 0;
    virtual void v172(void*, int) = 0;
    virtual void v173(void*, int) = 0;
    virtual void v174(void*, int) = 0;
    virtual void v175(void*, int) = 0;
    virtual void v176(void*, int) = 0;
    virtual void v177(void*, int) = 0;
    virtual void v178(void*, int) = 0;
    virtual void v179(void*, int) = 0;
    virtual void v180(void*, int) = 0;
    virtual void v181(void*, int) = 0;
    virtual void v182(void*, int) = 0;
    virtual void v183(void*, int) = 0;
    virtual void v184(void*, int) = 0;
    virtual void v185(void*, int) = 0;
    virtual void v186(void*, int) = 0;
    virtual void v187(void*, int) = 0;
    virtual void v188(void*, int) = 0;
    virtual void v189(void*, int) = 0;
    virtual void v190(void*, int) = 0;
    virtual void v191(void*, int) = 0;
    virtual void v192(void*, int) = 0;
    virtual void v193(void*, int) = 0;
    virtual void v194(void*, int) = 0;
    virtual void v195(void*, int) = 0;
    virtual void v196(void*, int) = 0;
    virtual void v197(void*, int) = 0;
    virtual void v198(void*, int) = 0;
    virtual void v199(void*, int) = 0;
    virtual void v200(void*, int) = 0;
    virtual void v201(void*, int) = 0;
    virtual void v202(void*, int) = 0;
    virtual void v203(void*, int) = 0;
    virtual void v204(void*, int) = 0;
    virtual void v205(void*, int) = 0;
    virtual void v206(void*, int) = 0;
    virtual void v207(void*, int) = 0;
    virtual void v208(void*, int) = 0;
    virtual void v209(void*, int) = 0;
    virtual void v210(void*, int) = 0;
    virtual void v211(void*, int) = 0;
    virtual void v212(void*, int) = 0;
    virtual void v213(void*, int) = 0;
    virtual void v214(void*, int) = 0;
    virtual void v215(void*, int) = 0;
    virtual void v216(void*, int) = 0;
    virtual void v217(void*, int) = 0;
    virtual void v218(void*, int) = 0;
    virtual void v219(void*, int) = 0;
    virtual void v220(void*, int) = 0;
    virtual void v221(void*, int) = 0;
    virtual void v222(void*, int) = 0;
    virtual void v223(void*, int) = 0;
    virtual void v224(void*, int) = 0;
    virtual void v225(void*, int) = 0;
    virtual void v226(void*, int) = 0;
    virtual void v227(void*, int) = 0;
    virtual void v228(void*, int) = 0;
    virtual void v229(void*, int) = 0;
    virtual void v230(void*, int) = 0;
    virtual void v231(void*, int) = 0;
    virtual void v232(void*, int) = 0;
    virtual void v233(void*, int) = 0;
    virtual void v234(void*, int) = 0;
    virtual void v235(void*, int) = 0;
    virtual void v236(void*, int) = 0;
    virtual void v237(void*, int) = 0;
    virtual void v238(void*, int) = 0;
    virtual void v239(void*, int) = 0;
    virtual void v240(void*, int) = 0;
    virtual void v241(void*, int) = 0;
    virtual void v242(void*, int) = 0;
    virtual void v243(void*, int) = 0;
    virtual void v244(void*, int) = 0;
    virtual void v245(void*, int) = 0;
    virtual void v246(void*, int) = 0;
    virtual void v247(void*, int) = 0;
    virtual void v248(void*, int) = 0;
    virtual void v249(void*, int) = 0;
    virtual void v250(void*, int) = 0;
    virtual void v251(void*, int) = 0;
    virtual void v252(void*, int) = 0;
    virtual void v253(void*, int) = 0;
    virtual void v254(void*, int) = 0;
    virtual void v255(void*, int) = 0;
}; } using ::SP::cGameInputManager;

namespace SP { cGameInputManager* GameInputManager(); } using ::SP::GameInputManager;

struct N { N* l; N* r; };

inline N* Min(N* n) { while (n->l) n = n->l; return n; }

inline N* Max(N* n) { while (n->r) n = n->r; return n; }

struct Anc2 { N* right; N* left; N* parent; int color; };

struct V { u32* b; u32* e; u32* c; void __thiscall ins(u32* pos, u32 n, const u32& v); };

struct Obj { void Reg(void* p, const void* g, const wchar_t* name); };

// @ 0x004748c0
struct R004748c0 { unsigned begin_; unsigned end_; void Fin(); void F(); };
void R004748c0::F() {
  unsigned p;
  unsigned q[3];
  for (p = begin_; p < end_; p += 16) {}
  Fin();
}

// @ 0x00511790
void ext_00511790(int*, int, int, int, char);
extern "C" int FUN_00511790(int a, int b, int c) throw(...) {
  struct P { int v[9]; };
  int p; U521 u; K521 k; P r;
  k.c = c; k.b = b; k.a = a;
  ext_00511790(&p, k.a, k.b, k.c, u.c);
  return p;
}

// @ 0x006bb630
extern char g_01606ae0;
extern "C" void* FUN_006bb630() throw(...) { return &g_01606ae0; }

// @ 0x00900970
void *__cdecl FUN_00900900(short *, EA::Allocator::StackAllocator_s0090_0410 *);
struct S_00900970 { char pad[16]; char sub; void IsOnSurface(void* a); };
void S_00900970::IsOnSurface(void* a) { FUN_00900900((short *)a, (EA::Allocator::StackAllocator_s0090_0410 *)&sub); }

// @ 0x00ac4fe0
void FUN_00ac4f50();
void FUN_00ac4fe0() { FUN_00ac4f50(); }

// @ 0x00ac8ec0
struct E_00ac8ec0 { virtual ~E_00ac8ec0(); int pad[2]; };
struct RegVec { E_00ac8ec0* b; E_00ac8ec0* e; void FUN_00ac8ec0(); };
void RegVec::FUN_00ac8ec0() {
 E_00ac8ec0* last = e;
 for (E_00ac8ec0* i = b; i < last; ++i) i->~E_00ac8ec0();
 if (b && ((int*)b)[-1]) operator delete[](b);
}

// @ 0x00ace2c0
extern "C" int FUN_00ace2c0() throw(...) { return FUN_00b21340((void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)FUN_00acdff0, (void*)FUN_00b1e500, (void*)0x018c43e8u) + 4; }

// @ 0x00ad3da0
int* __fastcall FUN_00ad3da0(M* IsOnSurface, int, const int& k) {
  Node* n;
  { It it = IsOnSurface->find(k); n = it.n; }
  if (n == IsOnSurface->buckets[IsOnSurface->nb]) {
    VT v = { k, 0 };
    Z z; z.b = false;
    P r = IsOnSurface->insertz(v, z);
    return &r.it.n->val;
  }
  return &n->val;
}

// @ 0x00af9e60
extern "C" unsigned* FUN_00af9e60(unsigned* a, unsigned* b, unsigned* c, C cmp) throw(...) {
    if (cmp(*a, *b)) {
        unsigned x = *c, y = *b;
        if (cmp(y, x)) return b;
        else { unsigned p = *c, q = *a; if (cmp(q, p)) return c; else return a; }
    }
    else {
        unsigned x = *c, y = *a;
        if (cmp(y, x)) return a;
        else { unsigned p = *c, q = *b; if (cmp(q, p)) return c; else return b; }
    }
}

// @ 0x00afb090
struct I_00afb090 { virtual void v0();  virtual void Release(); };
struct E_00afb090 { int pad[1]; I_00afb090* p; int pad2[4]; };
struct SlotVector { E_00afb090* b; E_00afb090* e; void Destroy(); };
void SlotVector::Destroy() {
 E_00afb090* last = e;
 for (E_00afb090* i = b; i < last; ++i) { I_00afb090* q = i->p; if (q) q->Release(); }
 if (b && ((int*)b)[-1]) operator delete[](b);
}

// @ 0x00afb7a0
struct V_00afb7a0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void f(); };
struct E_00afb7a0 { V_00afb7a0* p;  };
struct AgentListStub { E_00afb7a0* b; E_00afb7a0* e; void Destroy(); };
void AgentListStub::Destroy() {
 E_00afb7a0* last = e;
 for (E_00afb7a0* i = b; i < last; ++i) if (i->p) i->p->f();
 if (b && ((int*)b)[-1]) operator delete[](b);
}

// @ 0x00aff8d0
extern int g_0167bac0;
void SetDefault_00aff8d0(Attribute* p) { *p->fn(p) = g_0167bac0; }

// @ 0x00aff8f0
extern int g_0167bac4;
void SetDefault_00aff8f0(Attribute* p) { *p->fn(p) = g_0167bac4; }

// @ 0x00aff910
extern int g_0167bac8;
void SetDefault_00aff910(Attribute* p) { *p->fn(p) = g_0167bac8; }

// @ 0x00b002a0
struct E_00b002a0 { virtual ~E_00b002a0(); int pad[8]; };
struct Elem24Vec { E_00b002a0* b; E_00b002a0* e; void DestroyStorage(); };
void Elem24Vec::DestroyStorage() {
 E_00b002a0* last = e;
 for (E_00b002a0* i = b; i < last; ++i) i->~E_00b002a0();
 if (b && ((int*)b)[-1]) operator delete[](b);
}

// @ 0x00b00610
struct flist_00b00610 {
    int mPad; list_node mAnchor; size_t mX;
    fixed_node_allocator<0xe000,0x38,8> mAllocator;
    flist_00b00610(int, const fixed_node_allocator<0xe000,0x38,8>& a);
};
flist_00b00610::flist_00b00610(int, const fixed_node_allocator<0xe000,0x38,8>& a)
  : mAnchor(), mX(0), mAllocator(a)
{ mAnchor.mpNext = (void*)&mAnchor; mAnchor.r.prev = (void*)&mAnchor; mAnchor.r.a = 0; *(char*)&mAnchor.r.b = 0; mX = 0; }

// @ 0x00b03d20
void FUN_00b03d20(u32* first, u32* last, SynthPred pr) {
    for (; 1 < last - first; --last) {
        u32 v = last[-1];
        last[-1] = *first;
        synth_adjust_heap(first, 0, (int)(last - first) - 1, 0, v, pr);
    }
}

// @ 0x00b05c30
struct KeyMap { void* F05c30(void* o, int a); void m2(void* o, int a, B); };
void* KeyMap::F05c30(void* o, int a) { m2(o, a, B()); return o; }

// @ 0x00b0f6f0
struct HashTable { char pad[796]; SP::cLocalInputState mInput; void op0F6F0(); };
void HashTable::op0F6F0() { mInput.Reset(); }

// @ 0x00b19970
struct VariantLocal { short pad[8]; unsigned short a, b; VariantLocal &SetVec31(void const *); VariantLocal* FUN_00b19970(int x); };
VariantLocal* VariantLocal::FUN_00b19970(int x) { a = 0; b = 0; SetVec31((const void *)x); return this; }

struct Mission { void* FUN_00c61bb0(); void* FUN_00c61f20(); void* FUN_00c62370(); };

// @ 0x00b1e550
namespace SP { struct cCheatObject { cCheatObject(); char d[292]; }; }
void* Create_cCheatObject() { return new("Simulator/cCheatObject", 0, 0u, 0, 0) SP::cCheatObject; }

// @ 0x00b1e580
struct Object_s00c5_2fa0 { Object_s00c5_2fa0(); char d[616]; };
void* Create_cMissionFetch() { return new("Simulator/cMissionFetch", 0, 0u, 0, 0) Object_s00c5_2fa0; }

// @ 0x00b1e5b0
namespace SP { class cMissionMakeAlly { public: cMissionMakeAlly* Construct(); char d[504]; }; }
void* Create_cMissionMakeAlly() { SP::cMissionMakeAlly* p = (SP::cMissionMakeAlly*)operator new(504, "Simulator/cMissionMakeAlly", 0, 0u, 0, 0); return p ? p->Construct() : 0; }

// @ 0x00b1e5e0
struct cRaidPlunderEvent* __fastcall FUN_00c5bc30(cRaidPlunderEvent*, void*);
void* Create_cRaidPlunderEvent() { void* p = operator new(552, "Simulator/cRaidPlunderEvent", 0, 0u, 0, 0); return p ? ((void* (__fastcall*)(void*))FUN_00c5bc30)(p) : 0; }

// @ 0x00b1e610
struct cRaidEvent* __fastcall FUN_00c5bd40(cRaidEvent*, void*);
void* Create_cRaidEvent() { void* p = operator new(592, "Simulator/cRaidEvent", 0, 0u, 0, 0); return p ? ((void* (__fastcall*)(void*))FUN_00c5bd40)(p) : 0; }

// @ 0x00b1e640
void* __fastcall FUN_00c4def0(void*, void*);
void* Create_cMissionColonize() { void* p = operator new(504, "Simulator/cMissionColonize", 0, 0u, 0, 0); return p ? ((void* (__fastcall*)(void*))FUN_00c4def0)(p) : 0; }

// @ 0x00b1e670
struct cSPMissionEradicate_s00c4_ef00 { void* Init(); };
void* Create_cMissionEradicate() { cSPMissionEradicate_s00c4_ef00* p = (cSPMissionEradicate_s00c4_ef00*)operator new(568, "Simulator/cMissionEradicate", 0, 0u, 0, 0); return p ? p->Init() : 0; }

// @ 0x00b1e6a0
namespace SP { class cSPMissionExplore { public: cSPMissionExplore* Construct(); char d[552]; }; }
void* Create_cMissionExplore() { SP::cSPMissionExplore* p = (SP::cSPMissionExplore*)operator new(552, "Simulator/cMissionExplore", 0, 0u, 0, 0); return p ? p->Construct() : 0; }

// @ 0x00b1e6d0
void* __fastcall cMissionWar_ctor(void*, int);
void* Create_cMissionWar() { void* p = operator new(512, "Simulator/cMissionWar", 0, 0u, 0, 0); return p ? ((void* (__fastcall*)(void*))cMissionWar_ctor)(p) : 0; }

// @ 0x00b1e700
struct MissionScan { MissionScan(); char d[512]; };
void* Create_cMissionScan() { return new("Simulator/cMissionScan", 0, 0u, 0, 0) MissionScan; }

// @ 0x00b1e730
namespace Simulator { struct cMissionTerraform { cMissionTerraform(); char d[504]; }; } using ::Simulator::cMissionTerraform;
void* Create_cMissionTerraform() { return new("Simulator/cMissionTerraform", 0, 0u, 0, 0) cMissionTerraform; }

// @ 0x00b1e760
void* Create_cMissionTrade() { Mission* p = (Mission*)operator new(512, "Simulator/cMissionTrade", 0, 0u, 0, 0); return p ? p->FUN_00c61f20() : 0; }

// @ 0x00b1e790
void* Create_cMissionTradeRoute() { Mission* p = (Mission*)operator new(504, "Simulator/cMissionTradeRoute", 0, 0u, 0, 0); return p ? p->FUN_00c62370() : 0; }

// @ 0x00b1e7c0
namespace SP { class cSPMissionMultiDelivery_s00c5_62b0; cSPMissionMultiDelivery_s00c5_62b0* __fastcall cMissionMultiDeliveryCtor(cSPMissionMultiDelivery_s00c5_62b0*, int); }
void* Create_cMissionMultiDelivery() { void* p = operator new(592, "Simulator/cMissionMultiDelivery", 0, 0u, 0, 0); return p ? ((void* (__fastcall*)(void*))SP::cMissionMultiDeliveryCtor)(p) : 0; }

// @ 0x00b1e7f0
class cSPMissionBiosphere_s00c4_cb90; namespace SP { cSPMissionBiosphere_s00c4_cb90* __fastcall cMissionBiosphere_ctor(cSPMissionBiosphere_s00c4_cb90*, int); }
void* Create_cMissionBiosphere() { void* p = operator new(608, "Simulator/cMissionBiosphere", 0, 0u, 0, 0); return p ? ((void* (__fastcall*)(void*))SP::cMissionBiosphere_ctor)(p) : 0; }

// @ 0x00b1e870
extern "C" int __fastcall FUN_00c5ad40(char*, int);
void* Create_cMissionMultiStep() { void* p = operator new(560, "Simulator/cMissionMultiStep", 0, 0u, 0, 0); return p ? ((void* (__fastcall*)(void*))FUN_00c5ad40)(p) : 0; }

// @ 0x00b1e8a0
struct T_00b1e8a0 { T_00b1e8a0(); char d[504]; };
void* Create_cMissionBalance() { return new("Simulator/cMissionBalance", 0, 0u, 0, 0) T_00b1e8a0; }

// @ 0x00b1e8d0
struct cMissionFindAliens { cMissionFindAliens(); char d[512]; };
void* Create_cMissionFindAliens() { return new("Simulator/cMissionFindAliens", 0, 0u, 0, 0) cMissionFindAliens; }

// @ 0x00b1e900
struct cSPMissionFlight101 { cSPMissionFlight101(); char d[600]; };
void* Create_cMissionFlight101() { return new("Simulator/cMissionFlight101", 0, 0u, 0, 0) cSPMissionFlight101; }

// @ 0x00b1e930
void* __fastcall cMissionUseTool_ctor(void*, int);
void* Create_cMissionUseTool() { void* p = operator new(544, "Simulator/cMissionUseTool", 0, 0u, 0, 0); return p ? ((void* (__fastcall*)(void*))cMissionUseTool_ctor)(p) : 0; }

// @ 0x00b1e960
struct MissionStory201 { MissionStory201(); char d[512]; };
void* Create_cMissionStory201() { return new("Simulator/cMissionStory201", 0, 0u, 0, 0) MissionStory201; }

// @ 0x00b1e990
void* __fastcall FUN_00c4dbf0(void*, void*);
void* Create_cMissionChangeArchetype() { void* p = operator new(536, "Simulator/cMissionChangeArchetype", 0, 0u, 0, 0); return p ? ((void* (__fastcall*)(void*))FUN_00c4dbf0)(p) : 0; }

// @ 0x00b1e9c0
void* Create_cMissionTrackBadge() { Mission* p = (Mission*)operator new(512, "Simulator/cMissionTrackBadge", 0, 0u, 0, 0); return p ? p->FUN_00c61bb0() : 0; }

// @ 0x00b1e9f0
struct T_00b1e9f0 { T_00b1e9f0(); char d[504]; };
void* Create_cMissionAdventure() { return new("Simulator/cMissionAdventure", 0, 0u, 0, 0) T_00b1e9f0; }

// @ 0x00b1ea20
struct T_00b1ea20 { T_00b1ea20(); char d[4824]; };
void* Create_cPlayer() { return new("Simulator/cPlayer", 0, 0u, 0, 0) T_00b1ea20; }

// @ 0x00b1ea50
struct S_s00b2f870 { void* FUN_00b30240(); };
void* Create_cGameTerrainCursor() { S_s00b2f870* p = (S_s00b2f870*)operator new(364, "Simulator/cGameTerrainCursor", 0, 0u, 0, 0); return p ? p->FUN_00b30240() : 0; }

// @ 0x00b1ea80
struct T_00b1ea80 { T_00b1ea80(); char d[888]; };
void* Create_cBuildingCityHall() { return new("Simulator/cBuildingCityHall", 0, 0u, 0, 0) T_00b1ea80; }

// @ 0x00b1eab0
struct cBuildingIndustry { cBuildingIndustry(); char d[832]; };
void* Create_cBuildingIndustry() { return new("Simulator/cBuildingIndustry", 0, 0u, 0, 0) cBuildingIndustry; }

// @ 0x00b1eae0
struct cBuildingHouse { cBuildingHouse(); char d[832]; };
void* Create_cBuildingHouse() { return new("Simulator/cBuildingHouse", 0, 0u, 0, 0) cBuildingHouse; }

// @ 0x00b1eb10
struct cBuildingEntertainment { cBuildingEntertainment(); char d[832]; };
void* Create_cBuildingEntertainment() { return new("Simulator/cBuildingEntertainment", 0, 0u, 0, 0) cBuildingEntertainment; }

// @ 0x00b1eb40
struct cBuildingScenario { cBuildingScenario(); char d[968]; };
void* Create_cBuildingScenario() { return new("Simulator/cBuildingScenario", 0, 0u, 0, 0) cBuildingScenario; }

// @ 0x00b1eb70
struct T_00b1eb70 { T_00b1eb70(); char d[1744]; };
void* Create_cTurret() { return new("Simulator/cTurret", 0, 0u, 0, 0) T_00b1eb70; }

// @ 0x00b1ebd0
struct T_00b1ebd0 { T_00b1ebd0(); char d[316]; };
void* Create_cGameBundle() { return new("Simulator/cGameBundle", 0, 0u, 0, 0) T_00b1ebd0; }

// @ 0x00b1ec00
namespace Simulator { struct cCulturalTarget_s00bd_a190 { cCulturalTarget_s00bd_a190(); char d[536]; }; } using ::Simulator::cCulturalTarget_s00bd_a190;
void* Create_cCulturalTarget() { return new("Simulator/cCulturalTarget", 0, 0u, 0, 0) cCulturalTarget_s00bd_a190; }

// @ 0x00b1ec30
struct T_00b1ec30 { T_00b1ec30(); char d[2072]; };
void* Create_cCity() { return new("Simulator/cCity", 0, 0u, 0, 0) T_00b1ec30; }

// @ 0x00b1ec60
class cGameBundleGroundContainer { public: cGameBundleGroundContainer* Ctor(); char d[96]; };
void* Create_cGameBundleGroundContainer() { cGameBundleGroundContainer* p = (cGameBundleGroundContainer*)operator new(96, "Simulator/cGameBundleGroundContainer", 0, 0u, 0, 0); return p ? p->Ctor() : 0; }

// @ 0x00b1ec90
struct T_00b1ec90 { T_00b1ec90(); char d[3480]; };
void* Create_cVehicle() { return new("Simulator/cVehicle", 0, 0u, 0, 0) T_00b1ec90; }

// @ 0x00b1ecc0
namespace SP { struct CityWalls { CityWalls* ctor(); }; }
void* Create_cCityWalls() { SP::CityWalls* p = (SP::CityWalls*)operator new(856, "Simulator/cCityWalls", 0, 0u, 0, 0); return p ? p->ctor() : 0; }

// @ 0x00b1ecf0
struct T_00b1ecf0 { T_00b1ecf0(); char d[276]; };
void* Create_cCityTerritory() { return new("Simulator/cCityTerritory", 0, 0u, 0, 0) T_00b1ecf0; }

// @ 0x00b1ed20
struct SimCursorAttachment { SimCursorAttachment(); char d[264]; };
void* Create_cPlaceholderColonyEditorCursorAttachment() { return new("Simulator/cPlaceholderColonyEditorCursorAttachment", 0, 0u, 0, 0) SimCursorAttachment; }

// @ 0x00b1ed50
struct cPlanetaryArtifact { cPlanetaryArtifact(); char d[1640]; };
void* Create_cPlanetaryArtifact() { return new("Simulator/cPlanetaryArtifact", 0, 0u, 0, 0) cPlanetaryArtifact; }

// @ 0x00b1ed80
struct T_00b1ed80 { T_00b1ed80(); char d[1624]; };
void* Create_cToolObject() { return new("Simulator/cToolObject", 0, 0u, 0, 0) T_00b1ed80; }

// @ 0x00b1edb0
struct cCivilization_s00bf_78d0 { cCivilization_s00bf_78d0(); char d[1240]; };
void* Create_cCivilization() { return new("Simulator/cCivilization", 0, 0u, 0, 0) cCivilization_s00bf_78d0; }

// @ 0x00b1ede0
struct T_00b1ede0 { T_00b1ede0(); char d[5792]; };
void* Create_cCreatureAnimal() { return new("Simulator/cCreatureAnimal", 0, 0u, 0, 0) T_00b1ede0; }

// @ 0x00b1ee10
class cCreatureCitizen { public: cCreatureCitizen* Construct(); char d[4152]; };
void* Create_cCreatureCitizen() { cCreatureCitizen* p = (cCreatureCitizen*)operator new(4152, "Simulator/cCreatureCitizen", 0, 0u, 0, 0); return p ? p->Construct() : 0; }

// @ 0x00b1ee40
extern "C" int __fastcall FUN_00b73a30(char*, int);
void* Create_cObstacle() { void* p = operator new(140, "Simulator/cObstacle", 0, 0u, 0, 0); return p ? ((void* (__fastcall*)(void*))FUN_00b73a30)(p) : 0; }

// @ 0x00b1ee70
struct GamePlantObject { GamePlantObject(); char d[1664]; };
void* Create_cGamePlant() { return new("Simulator/cGamePlant", 0, 0u, 0, 0) GamePlantObject; }

// @ 0x00b1eea0
struct Simulator_cFruit { Simulator_cFruit(); char d[368]; };
void* Create_cFruit() { return new("Simulator/cFruit", 0, 0u, 0, 0) Simulator_cFruit; }

// @ 0x00b1eed0
struct cFruitGroup;
void* __fastcall cFruitGroup_Ctor(cFruitGroup*);
void* Create_cFruitGroup() { void* p = operator new(468, "Simulator/cFruitGroup", 0, 0u, 0, 0); return p ? cFruitGroup_Ctor((cFruitGroup*)p) : 0; }

// @ 0x00b1ef00
namespace SP { struct cNest_s00c6_a550 { cNest_s00c6_a550(); char d[304]; }; } using ::SP::cNest_s00c6_a550;
void* Create_cNest() { return new("Simulator/cNest", 0, 0u, 0, 0) cNest_s00c6_a550; }

// @ 0x00b1ef30
struct T_00b1ef30 { T_00b1ef30(); char d[544]; };
void* Create_cHerd() { return new("Simulator/cHerd", 0, 0u, 0, 0) T_00b1ef30; }

// @ 0x00b1ef60
struct Object_s00c6_a270 { Object_s00c6_a270(); char d[552]; };
void* Create_cEgg() { return new("Simulator/cEgg", 0, 0u, 0, 0) Object_s00c6_a270; }

// @ 0x00b1ef90
namespace SP { struct cInteractiveOrnament { cInteractiveOrnament(); char d[608]; }; }
void* Create_cInteractiveOrnament() { return new("Simulator/cInteractiveOrnament", 0, 0u, 0, 0) SP::cInteractiveOrnament; }

// @ 0x00b1efc0
extern "C" int __fastcall FUN_00c3efb0(char*, int);
void* Create_cGameplayMarker() { void* p = operator new(456, "Simulator/cGameplayMarker", 0, 0u, 0, 0); return p ? ((void* (__fastcall*)(void*))FUN_00c3efb0)(p) : 0; }

// @ 0x00b1eff0
struct SimOrnament { SimOrnament(); char d[568]; };
void* Create_cOrnament() { return new("Simulator/cOrnament", 0, 0u, 0, 0) SimOrnament; }

// @ 0x00b1f020
struct cAnimalTrap { cAnimalTrap* __fastcall Construct(); char d[280]; };
void* Create_cAnimalTrap() { cAnimalTrap* p = (cAnimalTrap*)operator new(280, "Simulator/cAnimalTrap", 0, 0u, 0, 0); return p ? p->Construct() : 0; }

// @ 0x00b1f050
struct T_00b1f050 { T_00b1f050(); char d[332]; };
void* Create_cTotemPole() { return new("Simulator/cTotemPole", 0, 0u, 0, 0) T_00b1f050; }

// @ 0x00b1f080
struct cTribeFoodMat { cTribeFoodMat(); char d[272]; };
void* Create_cTribeFoodMat() { return new("Simulator/cTribeFoodMat", 0, 0u, 0, 0) cTribeFoodMat; }

// @ 0x00b1f0b0
struct cRock { cRock(); char d[324]; };
void* Create_cRock() { return new("Simulator/cRock", 0, 0u, 0, 0) cRock; }

// @ 0x00b1f0e0
struct CommodityNode;
CommodityNode* __fastcall FUN_00bff010(CommodityNode*);
void* Create_cCommodityNode() { void* p = operator new(656, "Simulator/cCommodityNode", 0, 0u, 0, 0); return p ? FUN_00bff010((CommodityNode*)p) : 0; }

// @ 0x00b1f110
struct T_00b1f110 { T_00b1f110(); char d[1592]; };
void* Create_cMovableDestructibleOrnament() { return new("Simulator/cMovableDestructibleOrnament", 0, 0u, 0, 0) T_00b1f110; }

// @ 0x00b1f140
struct T_00b1f140 { T_00b1f140(); char d[592]; };
void* Create_cSolarHitSphere() { return new("Simulator/cSolarHitSphere", 0, 0u, 0, 0) T_00b1f140; }

// @ 0x00b1f170
struct T_00b1f170 { T_00b1f170(); char d[592]; };
void* Create_cHitSphere() { return new("Simulator/cHitSphere", 0, 0u, 0, 0) T_00b1f170; }

// @ 0x00b1f1a0
struct T_00b1f1a0 { T_00b1f1a0(); char d[320]; };
void* Create_cInterCityRoad() { return new("Simulator/cInterCityRoad", 0, 0u, 0, 0) T_00b1f1a0; }

// @ 0x00b1f1d0
struct T_00b1f1d0 { T_00b1f1d0(); char d[6624]; };
void* Create_cTribe() { return new("Simulator/cTribe", 0, 0u, 0, 0) T_00b1f1d0; }

// @ 0x00b1f200
struct T_00b1f200 { T_00b1f200(); char d[592]; };
void* Create_cTribeTool() { return new("Simulator/cTribeTool", 0, 0u, 0, 0) T_00b1f200; }

// @ 0x00b1f230
struct ArtilleryProjectile { ArtilleryProjectile* ctor(); };
void* Create_cArtilleryProjectile() { ArtilleryProjectile* p = (ArtilleryProjectile*)operator new(1336, "Simulator/cArtilleryProjectile", 0, 0u, 0, 0); return p ? p->ctor() : 0; }

// @ 0x00b1f260
struct FlakProjectile { FlakProjectile* ctor(); };
void* Create_cFlakProjectile() { FlakProjectile* p = (FlakProjectile*)operator new(1312, "Simulator/cFlakProjectile", 0, 0u, 0, 0); return p ? p->ctor() : 0; }

// @ 0x00b1f290
namespace Ctor_cbc930 { struct cBaseToolProjectile { cBaseToolProjectile(); char d[1520]; }; } using ::Ctor_cbc930::cBaseToolProjectile;
void* Create_cDefaultToolProjectile() { return new("Simulator/cDefaultToolProjectile", 0, 0u, 0, 0) cBaseToolProjectile; }

// @ 0x00b1f2c0
int __fastcall FUN_00cbcb70(int);
void* Create_cDeepSpaceProjectile() { void* p = operator new(1520, "Simulator/cDeepSpaceProjectile", 0, 0u, 0, 0); return p ? (void*)FUN_00cbcb70((int)p) : 0; }

// @ 0x00b1f2f0
namespace Ctor_cb84f0 { struct cSpaceDefenseMissile { cSpaceDefenseMissile(); char d[1552]; }; } using ::Ctor_cb84f0::cSpaceDefenseMissile;
void* Create_cSpaceDefenseMissile() { return new("Simulator/cSpaceDefenseMissile", 0, 0u, 0, 0) cSpaceDefenseMissile; }

// @ 0x00b1f320
struct T_00b1f320 { T_00b1f320(); char d[504]; };
void* Create_cDefaultBeamProjectile() { return new("Simulator/cDefaultBeamProjectile", 0, 0u, 0, 0) T_00b1f320; }

// @ 0x00b1f350
struct T_00b1f350 { T_00b1f350(); char d[368]; };
void* Create_cDefaultAoEArea() { return new("Simulator/cDefaultAoEArea", 0, 0u, 0, 0) T_00b1f350; }

// @ 0x00b1f380
class cCulturalProjectile_s00cb_7e50 { public: void* FUN_00cb8dd0(); };
void* Create_cCulturalProjectile() { cCulturalProjectile_s00cb_7e50* p = (cCulturalProjectile_s00cb_7e50*)operator new(1416, "Simulator/cCulturalProjectile", 0, 0u, 0, 0); return p ? p->FUN_00cb8dd0() : 0; }

// @ 0x00b1f3b0
class cResourceProjectile { public: void* FUN_00cb9010(); };
void* Create_cResourceProjectile() { cResourceProjectile* p = (cResourceProjectile*)operator new(1368, "Simulator/cResourceProjectile", 0, 0u, 0, 0); return p ? p->FUN_00cb9010() : 0; }

// @ 0x00b1f3e0
class TObj { public: TObj* FUN_00cb94b0(); };
void* Create_cICBM() { TObj* p = (TObj*)operator new(1316, "Simulator/cICBM", 0, 0u, 0, 0); return p ? p->FUN_00cb94b0() : 0; }

// @ 0x00b1f410
namespace SP { void* __fastcall cSoundLoopObjectCtor(void*, int); }
void* Create_cSoundLoopObject() { void* p = operator new(280, "Simulator/cSoundLoopObject", 0, 0u, 0, 0); return p ? ((void* (__fastcall*)(void*))SP::cSoundLoopObjectCtor)(p) : 0; }

// @ 0x00b1f440
struct T_00b1f440 { T_00b1f440(); char d[308]; };
void* Create_cRotationRing() { return new("Simulator/cRotationRing", 0, 0u, 0, 0) T_00b1f440; }

// @ 0x00b1f470
struct cRotationBall { cRotationBall* InitBall(); char d[300]; };
void* Create_cRotationBall() { cRotationBall* p = (cRotationBall*)operator new(300, "Simulator/cRotationBall", 0, 0u, 0, 0); return p ? p->InitBall() : 0; }

// @ 0x00b1f4a0
struct cMorphHandle { cMorphHandle(); char d[280]; };
void* Create_cMorphHandle() { return new("Simulator/cMorphHandle", 0, 0u, 0, 0) cMorphHandle; }

// @ 0x00b1f4d0
struct cTargetMorphHandle { cTargetMorphHandle(); char d[312]; };
void* Create_cTargetMorphHandle() { return new("Simulator/cTargetMorphHandle", 0, 0u, 0, 0) cTargetMorphHandle; }

// @ 0x00b1f500
struct Object_s00c6_4bf0 { Object_s00c6_4bf0(); char d[384]; };
void* Create_cArrowMorphHandle() { return new("Simulator/cArrowMorphHandle", 0, 0u, 0, 0) Object_s00c6_4bf0; }

// @ 0x00b1f530
struct cSimpleRotationRing { cSimpleRotationRing(); char d[472]; };
void* Create_cSimpleRotationRing() { return new("Simulator/cSimpleRotationRing", 0, 0u, 0, 0) cSimpleRotationRing; }

// @ 0x00b1f560
struct cSimpleRotationBall { cSimpleRotationBall(); char d[440]; };
void* Create_cSimpleRotationBall() { return new("Simulator/cSimpleRotationBall", 0, 0u, 0, 0) cSimpleRotationBall; }

// @ 0x00b1f610
struct cStar_s00ba_c7d0 { cStar_s00ba_c7d0(); char d[80]; };
void* Create_cStar() { return new("Simulator/cStar", 0, 0u, 0, 0) cStar_s00ba_c7d0; }

// @ 0x00b1f670
struct T_00b1f670 { T_00b1f670(); char d[8384]; };
void* Create_cSimPlanetLowLOD() { return new("Simulator/cSimPlanetLowLOD", 0, 0u, 0, 0) T_00b1f670; }

// @ 0x00b1f6a0
struct Empire_00c34830 { Empire_00c34830(); char d[344]; };
void* Create_cEmpire() { return new("Simulator/cEmpire", 0, 0u, 0, 0) Empire_00c34830; }

// @ 0x00b1f6d0
struct cSpaceInventory { cSpaceInventory(); char d[76]; };
void* Create_cSpaceInventory() { return new("Simulator/cSpaceInventory", 0, 0u, 0, 0) cSpaceInventory; }

// @ 0x00b1f700
struct cSpaceInventory_s00c8_7be0 { cSpaceInventory_s00c8_7be0* ctor(); char d[152]; };
void* Create_cPlayerInventory() { cSpaceInventory_s00c8_7be0* p = (cSpaceInventory_s00c8_7be0*)operator new(152, "Simulator/cPlayerInventory", 0, 0u, 0, 0); return p ? p->ctor() : 0; }

// @ 0x00b1f730
struct T_00b1f730 { T_00b1f730(); char d[2072]; };
void* Create_cGameDataUFO() { return new("Simulator/cGameDataUFO", 0, 0u, 0, 0) T_00b1f730; }

// @ 0x00b1f760
struct T_00b1f760 { T_00b1f760(); char d[608]; };
void* Create_cTribeHut() { return new("Simulator/cTribeHut", 0, 0u, 0, 0) T_00b1f760; }

// @ 0x00b1f7c0
int* __fastcall cCreatureSpeciesMission_ctor(int*);
void* Create_cCreatureSpeciesMission() { void* p = operator new(208, "Simulator/cCreatureSpeciesMission", 0, 0u, 0, 0); return p ? cCreatureSpeciesMission_ctor((int*)p) : 0; }

// @ 0x00b1f7f0
int* __fastcall FUN_00c2f340(int*);
void* Create_cCreatureTutorialMission() { void* p = operator new(144, "Simulator/cCreatureTutorialMission", 0, 0u, 0, 0); return p ? FUN_00c2f340((int*)p) : 0; }

// @ 0x00b1f820
int* __fastcall FUN_00c2f470(int*);
void* Create_cTribeToTribeMission() { void* p = operator new(152, "Simulator/cTribeToTribeMission", 0, 0u, 0, 0); return p ? FUN_00c2f470((int*)p) : 0; }

// @ 0x00b1f850
int* __fastcall cFindMission_ctor(int*);
void* Create_cFindMission() { void* p = operator new(136, "Simulator/cFindMission", 0, 0u, 0, 0); return p ? cFindMission_ctor((int*)p) : 0; }

// @ 0x00b1f880
struct cNanoDrone { cNanoDrone(); char d[472]; };
void* Create_cNanoDrone() { return new("Simulator/cNanoDrone", 0, 0u, 0, 0) cNanoDrone; }

// @ 0x00b1f8b0
namespace Simulator { struct cPlaceableSound { cPlaceableSound(); char d[428]; }; }
void* Create_cPlaceableSound() { return new("Simulator/cPlaceableSound", 0, 0u, 0, 0) Simulator::cPlaceableSound; }

// @ 0x00b1f8e0
struct CPlaceableEffect { CPlaceableEffect(); char d[360]; };
void* Create_cPlaceableEffect() { return new("Simulator/cPlaceableEffect", 0, 0u, 0, 0) CPlaceableEffect; }

// @ 0x00b23180
struct T_00b23180 { T_00b23180(); char d[148]; };
void* Create_cVehicleGroupOrder() { return new("Simulator/cVehicleGroupOrder", 0, 0u, 0, 0) T_00b23180; }

// @ 0x00b23740
struct T_00b23740 { T_00b23740(); char d[196]; };
void* Create_cMilitaryAttackCityOrder() { return new("Simulator/cMilitaryAttackCityOrder", 0, 0u, 0, 0) T_00b23740; }

// @ 0x00b269b0
extern int g_0167e064;
extern "C" void FUN_00b269b0(Attribute* p) throw(...) { *p->fn(p) = g_0167e064; }

// @ 0x00b2d9d0
extern "C" void FUN_00b2d9d0(Owner* o, Src* s) throw(...) {
    RefObj* r = (RefObj*)(s ? s->v3(0xaeb336b4u) : 0);
    RefObj* t = r;
    if (r) r->AddRef();
    Vec* v = &o->v;
    if (v->e < v->c) { RefObj** d = v->e++; if (d) { *d = r; if (r) r->AddRef(); } }
    else { v->ins(v->e, &t); r = t; }
    if (r) r->Release();
}

// @ 0x00b31730
#pragma pack(push, 1)
struct C_00b31730 { char pad[0x40]; float field; float Get(); };
#pragma pack(pop)
float C_00b31730::Get() { return field; }

// @ 0x00b32470
struct B_C_00b32470 { B_C_00b32470(); virtual void fb(); };
struct CommSingletonBase : B_C_00b32470 { char pad[4]; int IsOnSurface; CommSingletonBase(); virtual void fb() = 0; };
CommSingletonBase::CommSingletonBase() : IsOnSurface(0) {}

// @ 0x00b363f0
extern "C" void FUN_00b363f0(u32* first, u32* last, SynthPred pr) throw(...) {
    for (; 1 < last - first; --last) {
        u32 v = last[-1];
        last[-1] = *first;
        synth_adjust_heap(first, 0, (int)(last - first) - 1, 0, v, pr);
    }
}

// @ 0x00b3d220
extern SP::cGonzagoSystems gGonzagoSystems;
extern "C" void* FUN_00b3d220() throw(...) { return &gGonzagoSystems; }

// @ 0x00b3d500
extern unsigned int g_0167eb58;
extern "C" unsigned int FUN_00b3d500() throw(...) { return g_0167eb58; }

// @ 0x00b4b040
struct Loco; void __cdecl FUN_00b4a720(Loco*, unsigned int, char, char);
extern "C" void FUN_00b4b040(void* a, void* b, void* c) throw(...) { FUN_00b4a720((Loco*)a, (unsigned int)b, (char)c, 1); }

// @ 0x00b5e020
struct cGonzagoMode { cGonzagoMode(); char d[112]; };
extern "C" void* FUN_00b5e020() throw(...) { return new("Simulator", 0, 0u, 0, 0) cGonzagoMode; }

// @ 0x00b6e230
extern int g_01687980;
extern "C" void FUN_00b6e230(Attribute* p) throw(...) { *p->fn(p) = g_01687980; }

// @ 0x00b72e30
void __cdecl FUN_00b72480(int, int);
bool FUN_00b72e30(int p0, int p1) { FUN_00b72480(p0, p1); return true; }

// @ 0x00b74a40
void __cdecl FUN_00b73170(int, int);
bool FUN_00b74a40(int p0, int p1) { FUN_00b73170(p0, p1); return true; }

// @ 0x00b76ef0
struct S_00b76ef0 { int b[1]; };
namespace port_00b76620 { struct HashTable { unsigned int EraseKey(const unsigned int&); }; }
struct Mgr { char pad[21736]; HT68 mTable; void Fn(S_00b76ef0); };
void Mgr::Fn(S_00b76ef0 s) { ((port_00b76620::HashTable*)&mTable)->EraseKey((const unsigned int&)s); }

// @ 0x00b7c770
extern void* gPieMenuScreen;
unsigned int GetSelectedObj() { return (unsigned int)gPieMenuScreen; }

// @ 0x00b8f8b0
extern int g_016882ec;
extern "C" void FUN_00b8f8b0(Attribute* p) throw(...) { *p->fn(p) = g_016882ec; }

// @ 0x00b8fd90
struct Obj00b8fd90 { virtual void v0(){}
    virtual void v1(){}
    virtual void rel(){} };
struct Node00b8fd90 { Node00b8fd90* l; Node00b8fd90* r; char pad[20]; Obj00b8fd90* o; };
struct Tree00b8fd90 { void Erase(Node00b8fd90* n); };
void Tree00b8fd90::Erase(Node00b8fd90* n) {
  while (n) { Erase(n->l); Obj00b8fd90* o = n->o; Node00b8fd90* r = n->r; if (o) o->rel();
    operator delete[](n); n = r; }
}

// @ 0x00b962d0
struct T_00b962d0 {
    static void __stdcall nuke(Nd*);
    int cmp; Nd* h_l; Nd* h_r; Nd* root; char color; unsigned n;
    
    Nd* __thiscall copy(Nd*, Nd*);
    T_00b962d0& operator=(const T_00b962d0& x);
};
inline T_00b962d0& T_00b962d0::operator=(const T_00b962d0& x) {
        if (this != &x) {
            nuke(root);
            h_l = (Nd*)&h_l; h_r = (Nd*)&h_l; root = 0; color = 0; n = 0;
            if (x.root) {
                root = copy(x.root, (Nd*)&h_l);
                Nd* a = root; while (a->l) a = a->l; h_l = a;
                Nd* b = root; while (b->r) b = b->r; h_r = b;
                n = x.n;
            }
        }
        return *this;
}

// @ 0x00ba7280
struct O_00ba7280 { virtual void d0();virtual void d1();virtual void d2();virtual void d3();virtual void d4();virtual void d5();virtual void d6();virtual void d7();virtual void d8(); virtual bool vf(unsigned id, Rec** out); };
struct MC_s00ba_7280 { char pad[0x1a4]; O_00ba7280* IsOnSurface; int f_00ba7280(); };
int MC_s00ba_7280::f_00ba7280() { int r = 10; O_00ba7280* o = IsOnSurface; if (o) { Rec* p; if (o->vf(0x079aaff5u, &p) && p->t == 9) r = *((EA::Variant*)p)->GetInt(); } return r; }

// @ 0x00ba84b0
void FUN_00ba84b0(P3* first, P3* last, C3 comp) {
  int len = last - first;
  if (len >= 2) {
    int parent = ((len - 2) >> 1) + 1;
    do {
      --parent;
      adj(first, parent, len, parent, first[parent], comp);
    } while (parent != 0);
  }
}

// @ 0x00ba8500
void ext_00ba8500(char*, char*, P4);
void FUN_00ba8500(char* f, char* l, P4 x) {
  while (((l - f) & -4) > 4) { ext_00ba8500(f, l, x); l -= 4; }
}

// @ 0x00bab900
extern "C" char const kEastlAllocFile[]; extern "C" char g_13f09b4[];
struct IP_00bab900 {
  RefObj3* p;
  IP_00bab900(const IP_00bab900& o) throw() : p(o.p) { if (p) p->v47(); }
  IP_00bab900& operator=(const IP_00bab900& o) throw() { RefObj3* q = o.p; RefObj3* old = p; if (q != old) { if (q) q->v47(); p = q; if (old) old->v48(); } return *this; }
};
struct S_00ad8220; extern "C" S_00ad8220** FUN_00ad8220(S_00ad8220**, S_00ad8220**, S_00ad8220**) throw();
struct V_00bab900 {
  IP_00bab900 *b, *e, *c;
  void f(IP_00bab900* pos, const IP_00bab900& v);
  static unsigned newcap(unsigned n) { return n > 0 ? 2 * n : 1; }
  static IP_00bab900* alloc(unsigned n) { return n ? (IP_00bab900*)operator new[](n * sizeof(IP_00bab900), g_13f09b4, 0, 0, kEastlAllocFile, 0xd1) : 0; }
};
void V_00bab900::f(IP_00bab900* pos, const IP_00bab900& v) {
  if (e != c) {
    const IP_00bab900* pv = &v;
    if (pv >= pos && pv < e) ++pv;
    if (e) ::new((void*)e) IP_00bab900(*(e - 1));
    FUN_00ad8220((S_00ad8220**)pos, (S_00ad8220**)(e - 1), (S_00ad8220**)e);
    *pos = *pv;
    ++e;
  } else {
    unsigned n = newcap(e - b);
    IP_00bab900* nb = alloc(n);
    int d1 = (char*)pos - (char*)b;
    IP_00bab900* np = (IP_00bab900*)memcpy(nb, b, d1);
    np += d1 >> 2;
    if (np) ::new((void*)np) IP_00bab900(v);
    ++np;
    int d2 = (char*)e - (char*)pos;
    np = (IP_00bab900*)memcpy(np, pos, d2);
    np += d2 >> 2;
    if (b && ((int*)b)[-1]) operator delete[](b);
    b = nb; e = np; c = nb + n;
  }
}

// @ 0x00bbb100
void FUN_00bbad50();
void FUN_00bbb100() { FUN_00bbad50(); }

// @ 0x00bbbdd0
void FUN_00bbb120();
extern "C" void FUN_00bbbdd0() throw(...) { FUN_00bbb120(); }

// @ 0x00bbbde0
void FUN_00bbb210();
extern "C" void FUN_00bbbde0() throw(...) { FUN_00bbb210(); }

// @ 0x00bbd160
void* FUN_00bbd160() {
    VObjL* p = LookupById(0x0403df5cu);
    if (p) return p->v3(0x0403df5fu);
    return 0;
}

// @ 0x00bbf9b0
void FUN_00bbf9b0(Owner* o, Src* s) {
    RefObj* r = (RefObj*)(s ? s->v3(0x01b92b27u) : 0);
    RefObj* t = r;
    if (r) r->AddRef();
    Vec* v = &o->v;
    if (v->e < v->c) { RefObj** d = v->e++; if (d) { *d = r; if (r) r->AddRef(); } }
    else { v->ins(v->e, &t); r = t; }
    if (r) r->Release();
}

// @ 0x00bc36d0
struct Object_00bc34c0 { Object_00bc34c0(void*); char d[952]; };
void* FUN_00bc36d0(void* a) { return new("App", 0, 0u, 0, 0) Object_00bc34c0(a); }

// @ 0x00bebe40
#pragma pack(push, 1)
struct C_00bebe40 { char pad[0x260]; float field; float Get(); };
#pragma pack(pop)
float C_00bebe40::Get() { return field; }

// @ 0x00bec830
#pragma pack(push, 1)
struct cCity_s00be_c830 { char pad[0x268]; float x, y, z; W3 GetPosition(); };
#pragma pack(pop)
W3 cCity_s00be_c830::GetPosition() { W3 r = {x, y, z}; return r; }

// @ 0x00bef8c0
struct cCivNoun { char pad[264]; SP::cSPTimer mTimer; void FUN_00bef8c0(); };
void cCivNoun::FUN_00bef8c0() { mTimer.Restart(); }

// @ 0x00befb20
extern int g_0168cb48;
extern "C" void FUN_00befb20(Attribute* p) throw(...) { *p->fn(p) = g_0168cb48; }

// @ 0x00befb40
extern int g_0168cb4c;
extern "C" void FUN_00befb40(Attribute* p) throw(...) { *p->fn(p) = g_0168cb4c; }

// @ 0x00bf1b60
struct E_00bf1b60 { virtual ~E_00bf1b60(); int pad[7]; };
struct C_00bf1b60 { E_00bf1b60* b; E_00bf1b60* e; void clear(); };
void C_00bf1b60::clear() {
 E_00bf1b60* last = e;
 for (E_00bf1b60* i = b; i < last; ++i) i->~E_00bf1b60();
 if (b && ((int*)b)[-1]) operator delete[](b);
}

// @ 0x00bf9780
struct M_00bf9780_00bf9300 { void FUN_00bf9300(); };
struct CivStub_s00bf_9780 { char pad[108]; M_00bf9780_00bf9300 IsOnSurface; void FUN_00bf9780(); };
void CivStub_s00bf_9780::FUN_00bf9780() { IsOnSurface.FUN_00bf9300(); }

// @ 0x00bfe7a0
void* FUN_00bfe7a0() {
    VObjL* p = LookupById(0x05776a2cu);
    if (p) return p->v3(0x05776a28u);
    return 0;
}

// @ 0x00bfeaf0
struct Counted_s0047_8930;
struct RefPtr { RefPtr& operator=(Counted_s0047_8930*); };
typedef void (RefPtr::*RefPtrThunk_t)();
typedef RefPtr& (RefPtr::*RefPtrAssign_t)(Counted_s0047_8930*);
struct Entry_s00bf_eaf0 { char pad[476]; RefPtr mRef; void FUN_00bfeaf0(); };
void Entry_s00bf_eaf0::FUN_00bfeaf0() { (mRef.*(RefPtrThunk_t)(RefPtrAssign_t)&RefPtr::operator=)(); }

// @ 0x00c06160
extern "C" void FUN_00c06160(u32* first, u32* last, SynthPred pr) throw(...) {
    for (; 1 < last - first; --last) {
        u32 v = last[-1];
        last[-1] = *first;
        synth_adjust_heap(first, 0, (int)(last - first) - 1, 0, v, pr);
    }
}

// @ 0x00c06330
#pragma pack(push, 1)
struct cBiosphereValueSource_s00c0_6330 { char pad[0x20]; float field; float FUN_00c06330(); };
#pragma pack(pop)
float cBiosphereValueSource_s00c0_6330::FUN_00c06330() { return field; }

// @ 0x00c0bbc0
extern char g_01571740;
void* FUN_00c0bbc0() { return &g_01571740; }

// @ 0x00c0c070
extern float g_0150c8c0;
float FUN_00c0c070() { return g_0150c8c0; }

// @ 0x00c143c0
extern "C" void __cdecl FUN_00c0fcf0(int, int) throw(...);
extern "C" bool FUN_00c143c0(int p0, int p1) throw(...) { FUN_00c0fcf0(p0, p1); return true; }

// @ 0x00c143e0
extern "C" void __cdecl FUN_00c0fda0(int, int) throw(...);
extern "C" bool FUN_00c143e0(int p0, int p1) throw(...) { FUN_00c0fda0(p0, p1); return true; }

// @ 0x00c2f430
struct H_00c2f430 { unsigned int pad[32]; QObj* p;
    unsigned int f();
};
unsigned int H_00c2f430::f() {
    unsigned int r0 = 0; Rec3* r; QObj* o = p;
    if (o && o->q9(0x1d99aa90u, &r) && r->type == 10) r0 = *GetterX();
    return r0;
}

// @ 0x00c30b30
struct cEmpire_s00c3_0b30 { char pad[296]; SP::cSPTimer mTimer; void FUN_00c30b30(); };
void cEmpire_s00c3_0b30::FUN_00c30b30() { mTimer.IsRunning(); }

// @ 0x00c37260
struct SpaceGame { char pad[1976]; SP::cSPTimer mTimer; void FUN_00c37260(); };
void SpaceGame::FUN_00c37260() { mTimer.GetElapsedTime(); }

// @ 0x00c373d0
#pragma pack(push, 1)
struct PoliticalIDObj_s00c3_73d0 { char pad[0x9c]; float field; float FUN_00c373d0(); };
#pragma pack(pop)
float PoliticalIDObj_s00c3_73d0::FUN_00c373d0() { return field; }

// @ 0x00c373f0
#pragma pack(push, 1)
struct cSmoothCameraController_s00c3_73f0 { char pad[0xa8]; float field; float CurrentDistance(); };
#pragma pack(pop)
float cSmoothCameraController_s00c3_73f0::CurrentDistance() { return field; }

// @ 0x00c37440
#pragma pack(push, 1)
struct cUFOKinestheticsTuning_s00c3_7440 { char pad[0xb0]; float field; float GetBrakeAcceleration(); };
#pragma pack(pop)
float cUFOKinestheticsTuning_s00c3_7440::GetBrakeAcceleration() { return field; }

// @ 0x00c37450
#pragma pack(push, 1)
struct cUFOKinestheticsTuning_s00c3_7450 { char pad[0xbc]; float field; float GetDescendFactor(); };
#pragma pack(pop)
float cUFOKinestheticsTuning_s00c3_7450::GetDescendFactor() { return field; }

// @ 0x00c37460
#pragma pack(push, 1)
struct cUFOKinestheticsTuning_s00c3_7460 { char pad[0xc0]; float field; float GetAscendFactor(); };
#pragma pack(pop)
float cUFOKinestheticsTuning_s00c3_7460::GetAscendFactor() { return field; }

// @ 0x00c37470
#pragma pack(push, 1)
struct cSteerConfig_s00c3_7470 { char pad[0xc8]; float field; float GetBlend(); };
#pragma pack(pop)
float cSteerConfig_s00c3_7470::GetBlend() { return field; }

// @ 0x00c37490
#pragma pack(push, 1)
struct cUFOKinestheticsTuning_s00c3_7490 { char pad[0xd0]; float field; float GetRotationRate(); };
#pragma pack(pop)
float cUFOKinestheticsTuning_s00c3_7490::GetRotationRate() { return field; }

// @ 0x00c374a0
#pragma pack(push, 1)
struct cUFOKinestheticsTuning_s00c3_74a0 { char pad[0xd4]; float field; float GetNoseTiltFactor(); };
#pragma pack(pop)
float cUFOKinestheticsTuning_s00c3_74a0::GetNoseTiltFactor() { return field; }

// @ 0x00c374b0
#pragma pack(push, 1)
struct cUFOKinestheticsTuning_s00c3_74b0 { char pad[0xe4]; float field; float GetMaxVerticalTilt(); };
#pragma pack(pop)
float cUFOKinestheticsTuning_s00c3_74b0::GetMaxVerticalTilt() { return field; }

// @ 0x00c374c0
#pragma pack(push, 1)
struct cUFOKinestheticsTuning_s00c3_74c0 { char pad[0xe0]; float field; float GetVerticalTiltFactor(); };
#pragma pack(pop)
float cUFOKinestheticsTuning_s00c3_74c0::GetVerticalTiltFactor() { return field; }

// @ 0x00c374d0
#pragma pack(push, 1)
struct cUFOKinestheticsTuning_s00c3_74d0 { char pad[0xe8]; float field; float GetBankTiltFactor(); };
#pragma pack(pop)
float cUFOKinestheticsTuning_s00c3_74d0::GetBankTiltFactor() { return field; }

// @ 0x00c374e0
#pragma pack(push, 1)
struct cUFOKinestheticsTuning_s00c3_74e0 { char pad[0xec]; float field; float GetBankTiltRate(); };
#pragma pack(pop)
float cUFOKinestheticsTuning_s00c3_74e0::GetBankTiltRate() { return field; }

// @ 0x00c374f0
#pragma pack(push, 1)
struct cUFOKinestheticsTuning_s00c3_74f0 { char pad[0xf0]; float field; float GetMaxBankTilt(); };
#pragma pack(pop)
float cUFOKinestheticsTuning_s00c3_74f0::GetMaxBankTilt() { return field; }

// @ 0x00c37510
#pragma pack(push, 1)
struct C_00c37510 { char pad[0x100]; float field; float Get(); };
#pragma pack(pop)
float C_00c37510::Get() { return field; }

// @ 0x00c37520
#pragma pack(push, 1)
struct C_00c37520 { char pad[0x104]; float field; float Get(); };
#pragma pack(pop)
float C_00c37520::Get() { return field; }

// @ 0x00c37530
#pragma pack(push, 1)
struct C_00c37530 { char pad[0x108]; float field; float Get(); };
#pragma pack(pop)
float C_00c37530::Get() { return field; }

// @ 0x00c3e240
#pragma pack(push, 1)
struct C_00c3e240 { char pad[0x678]; float field; void SetZoomVelocity(float a0); };
#pragma pack(pop)
void C_00c3e240::SetZoomVelocity(float a0) { field = a0; }

// @ 0x00c3e260
#pragma pack(push, 1)
struct cPlant_e8d1e0_s00c3_e260 { char pad[0x678]; float field; float GetPlantEffectScale(); };
#pragma pack(pop)
float cPlant_e8d1e0_s00c3_e260::GetPlantEffectScale() { return field; }

// @ 0x00c3e270
#pragma pack(push, 1)
struct NewPlant_s00c3_e270 { char pad[0x674]; float field; void FUN_00c3e270(float a0); };
#pragma pack(pop)
void NewPlant_s00c3_e270::FUN_00c3e270(float a0) { field = a0; }

// @ 0x00c3f880
void __stdcall FUN_00b18550(int);
void FUN_00c3f880() { FUN_00b18550(0); }

// @ 0x00c41d20
#pragma pack(push, 1)
struct cLoco { char pad[0x1e0]; float field; void SetProperty(float a0, float a1); };
#pragma pack(pop)
void cLoco::SetProperty(float a0, float a1) { field = a0; }

// @ 0x00c41d40
#pragma pack(push, 1)
struct cSPSpaceToolData_s00c4_1d40 { char pad[0x1e0]; float field; float FUN_00c41d40(); };
#pragma pack(pop)
float cSPSpaceToolData_s00c4_1d40::FUN_00c41d40() { return field; }

// @ 0x00c41f20
#pragma pack(push, 1)
struct C_00c41f20 { char pad[0x1e4]; float field; float Get(); };
#pragma pack(pop)
float C_00c41f20::Get() { return field; }

// @ 0x00c449c0
struct C_00c449c0 { char pad[56]; SP::cSPTimer mTimer; void FUN_00c449c0(); };
void C_00c449c0::FUN_00c449c0() { mTimer.Restart(); }

// @ 0x00c4c2b0
struct H_00c4c2b0 { unsigned int pad[96]; QObj* p;
    unsigned int f();
};
unsigned int H_00c4c2b0::f() {
    unsigned int r0 = 0; Rec3* r; QObj* o = p;
    if (o && o->q9(0x5d6796fdu, &r) && r->type == 10) r0 = *GetterX();
    return r0;
}

// @ 0x00c57ff0
struct H_00c57ff0 { unsigned int pad[96]; QObj* p;
    unsigned int f();
};
unsigned int H_00c57ff0::f() {
    unsigned int r0 = 0; Rec3* r; QObj* o = p;
    if (o && o->q9(0x480e0110u, &r) && r->type == 9) r0 = *GetterX();
    return r0;
}

// @ 0x00c58030
struct H_00c58030 { unsigned int pad[96]; QObj* p;
    unsigned int f();
};
unsigned int H_00c58030::f() {
    unsigned int r0 = 0; Rec3* r; QObj* o = p;
    if (o && o->q9(0x0cbf6b46u, &r) && r->type == 9) r0 = *GetterX();
    return r0;
}

// @ 0x00c580f0
struct V_00c580f0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void f(); };
struct E_00c580f0 { V_00c580f0* p; int pad[2]; };
struct C_00c580f0 { E_00c580f0* b; E_00c580f0* e; void clear(); };
void C_00c580f0::clear() {
 E_00c580f0* last = e;
 for (E_00c580f0* i = b; i < last; ++i) if (i->p) i->p->f();
 if (b && ((int*)b)[-1]) operator delete[](b);
}

// @ 0x00c58130
struct V_00c58130 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void f(); };
struct E_00c58130 { V_00c58130* p; int pad[4]; };
struct C_00c58130 { E_00c58130* b; E_00c58130* e; void clear(); };
void C_00c58130::clear() {
 E_00c58130* last = e;
 for (E_00c58130* i = b; i < last; ++i) if (i->p) i->p->f();
 if (b && ((int*)b)[-1]) operator delete[](b);
}

// @ 0x00c5fc70
void FUN_00c5fc70(Owner* o, Src* s) {
    RefObj* r = (RefObj*)(s ? s->v3(0x0175cdc9u) : 0);
    RefObj* t = r;
    if (r) r->AddRef();
    Vec* v = &o->v;
    if (v->e < v->c) { RefObj** d = v->e++; if (d) { *d = r; if (r) r->AddRef(); } }
    else { v->ins(v->e, &t); r = t; }
    if (r) r->Release();
}

// @ 0x00c70bf0
struct cPlanetModel_s00b8_d190 { void SetGenerated(bool); int FUN_00b8def0(int); void FUN_00b8dfe0(int); };
typedef void (cPlanetModel_s00b8_d190::*PlanetModelThunk_t)();
struct cSelf_fe0160_s00c7_0bf0 { char pad[316]; cPlanetModel_s00b8_d190* p; void FUN_00c70bf0(); };
void cSelf_fe0160_s00c7_0bf0::FUN_00c70bf0() { (p->*(PlanetModelThunk_t)&cPlanetModel_s00b8_d190::SetGenerated)(); }

// @ 0x00c710b0
struct O_00b8eec0 { void push(unsigned int); };
typedef void (O_00b8eec0::*ActivePlanetThunk_t)();
struct cActivePlanet_s00c7_10b0 { char pad[316]; O_00b8eec0* p; void FUN_00c710b0(); };
void cActivePlanet_s00c7_10b0::FUN_00c710b0() { (p->*(ActivePlanetThunk_t)&O_00b8eec0::push)(); }

// @ 0x00c71110
struct cSpawner_s00c7_1110 { char pad[316]; cPlanetModel_s00b8_d190* p; void CreateSpawn(); };
void cSpawner_s00c7_1110::CreateSpawn() { (p->*(PlanetModelThunk_t)&cPlanetModel_s00b8_d190::FUN_00b8def0)(); }

// @ 0x00c71140
struct cSpawner_s00c7_1140 { char pad[316]; cPlanetModel_s00b8_d190* p; void RemoveSpawn(); };
void cSpawner_s00c7_1140::RemoveSpawn() { (p->*(PlanetModelThunk_t)&cPlanetModel_s00b8_d190::FUN_00b8dfe0)(); }

// @ 0x00c75630
struct C_00c75630 { char pad[4696]; SP::cSPTimer mTimer; void FUN_00c75630(); };
void C_00c75630::FUN_00c75630() { mTimer.Restart(); }

// @ 0x00c75640
struct tHost_s00c7_5640 { char pad[4696]; SP::cSPTimer mTimer; void FUN_00c75640(); };
void tHost_s00c7_5640::FUN_00c75640() { mTimer.Stop(); }

// @ 0x00c75a80
extern int g_01694560;
extern "C" void FUN_00c75a80(Attribute* p) throw(...) { *p->fn(p) = g_01694560; }

// @ 0x00c77320
struct Sphere_s00d40cc0 { char pad[1688]; cHashTableB mTable; void ClearFlag(unsigned int id); };
void Sphere_s00d40cc0::ClearFlag(unsigned int id) { mTable.Erase(&id); }

// @ 0x00c88b60
extern "C" void __cdecl FUN_00c88610(int, int) throw(...);
extern "C" bool FUN_00c88b60(int p0, int p1) throw(...) { FUN_00c88610(p0, p1); return true; }

// @ 0x00c88b80
extern "C" void __cdecl FUN_00c885b0(int, int) throw(...);
extern "C" bool FUN_00c88b80(int p0, int p1) throw(...) { FUN_00c885b0(p0, p1); return true; }

// @ 0x00c895f0
struct I_00c895f0 { virtual void v0();  virtual void Release(); };
struct E_00c895f0 { int pad[14]; I_00c895f0* p;  };
struct EffectVecDtor_s00c8_95f0 { E_00c895f0* b; E_00c895f0* e; void Destroy(); };
void EffectVecDtor_s00c8_95f0::Destroy() {
 E_00c895f0* last = e;
 for (E_00c895f0* i = b; i < last; ++i) { I_00c895f0* q = i->p; if (q) q->Release(); }
 if (b && ((int*)b)[-1]) operator delete[](b);
}

// @ 0x00c8b5a0
#include "SP/cSPEditorVerbIcon.h"
struct AnmT_s00fdfbc0 { char pad[72]; SP::cSPEditorVerbIcon* p; void FUN_00c8b5a0(); };
void AnmT_s00fdfbc0::FUN_00c8b5a0() { p->GetState(); }

// @ 0x00c8b5b0
struct C_00c8b5b0 { char pad[72]; SP::cGameNounManager* p; void FUN_00c8b5b0(); };
void C_00c8b5b0::FUN_00c8b5b0() { p->GetAvatar(); }

// @ 0x00c8e6b0
struct Tribe_s00c8_e6b0 { char pad[1296]; SP::cSPTimer mTimer; void Func_c8e6b0(); };
void Tribe_s00c8_e6b0::Func_c8e6b0() { mTimer.Stop(); }

// @ 0x00c8e6c0
struct TribeTail_s00c8_e6c0 { char pad[1296]; SP::cSPTimer mTimer; void Func_c8e6c0(); };
void TribeTail_s00c8_e6c0::Func_c8e6c0() { mTimer.Start(); }

// @ 0x00c8ead0
#pragma pack(push, 1)
struct C_00c8ead0 { char pad[0x2c4]; float field; float Get(); };
#pragma pack(pop)
float C_00c8ead0::Get() { return field; }

// @ 0x00c9d140
struct cTribeTool_s00d1_30d0 { char pad[512]; SP::cSPTimer mTimer; void Prepare(); };
void cTribeTool_s00d1_30d0::Prepare() { mTimer.Restart(); }

// @ 0x00c9d150
struct Citizen { char pad[512]; SP::cSPTimer mTimer; void FUN_00c9d150(); };
void Citizen::FUN_00c9d150() { mTimer.Stop(); }

// @ 0x00c9e940
extern "C" bool TerrainFlagForType(int, int);
struct Creature_s00cb2770 { char pad[2844]; void* f; void IsOnSurface(void* a); };
void Creature_s00cb2770::IsOnSurface(void* a) { TerrainFlagForType((int)f, (int)a); }

// @ 0x00c9ebf0
#pragma pack(push, 1)
struct cVehicle_s00c9_ebf0 { char pad[0xd68]; float field; float GetSoundPitch(); };
#pragma pack(pop)
float cVehicle_s00c9_ebf0::GetSoundPitch() { return field; }

// @ 0x00c9ee70
#pragma pack(push, 1)
struct CmdObj_s00c9_ee70 { char pad[0xd2c]; float field; void SetParam(float a0); };
#pragma pack(pop)
void CmdObj_s00c9_ee70::SetParam(float a0) { field = a0; }

// @ 0x00ca43e0
struct V_00ca43e0 { virtual void v0(); virtual void v1(); virtual void f(); };
struct E_00ca43e0 { V_00ca43e0* p; int pad[3]; };
struct Opaque { E_00ca43e0* b; E_00ca43e0* e; void FUN_00ca43e0();  public: void FUN_00ca75a0();
};
void Opaque::FUN_00ca43e0() {
 E_00ca43e0* last = e;
 for (E_00ca43e0* i = b; i < last; ++i) if (i->p) i->p->f();
 if (b && ((int*)b)[-1]) operator delete[](b);
}

// @ 0x00ca75a0
struct V_00ca75a0 { virtual void v0(); virtual void f(); };
struct E_00ca75a0 { V_00ca75a0* p; int pad[5]; };
void Opaque::FUN_00ca75a0() {
 E_00ca75a0* last = (E_00ca75a0 *)e;
 for (E_00ca75a0* i = (E_00ca75a0 *)b; i < last; ++i) if (i->p) i->p->f();
 if (b && ((int*)b)[-1]) operator delete[](b);
}

// @ 0x00cb41b0
struct cSpatialObject_s00cb_41b0 { char pad[1344]; SP::cSPTimer mTimer; void FUN_00cb41b0(); };
void cSpatialObject_s00cb_41b0::FUN_00cb41b0() { mTimer.GetElapsedTime(); }

// @ 0x00cb4340
struct cSpatialObject_s00cb_4340 { char pad[1328]; SP::cSPTimer mTimer; void FUN_00cb4340(); };
void cSpatialObject_s00cb_4340::FUN_00cb4340() { mTimer.GetElapsedTime(); }

// @ 0x00cb6ea0
void* FUN_00cb6ea0() {
    VObjL* p = LookupById(0x04f76f0du);
    if (p) return p->v3(0x04f76f08u);
    return 0;
}

// @ 0x00cc9630
struct M_00cc9630_00cc9270 { void FUN_00cc9270(); };
struct C9630 { char pad[120]; M_00cc9630_00cc9270* p; void M(); };
void C9630::M() { p->FUN_00cc9270(); }

// @ 0x00cd57d0
struct E_00cd57d0 { virtual ~E_00cd57d0(); int pad[3]; };
struct Obj40 { E_00cd57d0* b; E_00cd57d0* e; void dtor_00cd57d0(); };
void Obj40::dtor_00cd57d0() {
 E_00cd57d0* last = e;
 for (E_00cd57d0* i = b; i < last; ++i) i->~E_00cd57d0();
 if (b && ((int*)b)[-1]) operator delete[](b);
}

// @ 0x00cdb110
void FUN_00cdb110(Owner* o, Src* s) {
    RefObj* r = (RefObj*)(s ? s->v3(0xce9f6639u) : 0);
    RefObj* t = r;
    if (r) r->AddRef();
    Vec* v = &o->v;
    if (v->e < v->c) { RefObj** d = v->e++; if (d) { *d = r; if (r) r->AddRef(); } }
    else { v->ins(v->e, &t); r = t; }
    if (r) r->Release();
}

// @ 0x00cdb620
void FUN_00cdb620(Owner* o, Src* s) {
    RefObj* r = (RefObj*)(s ? s->v3(0x061494bdu) : 0);
    RefObj* t = r;
    if (r) r->AddRef();
    Vec* v = &o->v;
    if (v->e < v->c) { RefObj** d = v->e++; if (d) { *d = r; if (r) r->AddRef(); } }
    else { v->ins(v->e, &t); r = t; }
    if (r) r->Release();
}

// @ 0x00ce8cf0
extern unsigned int g_0169ba4c;
extern "C" unsigned int FUN_00ce8cf0() throw(...) { return g_0169ba4c; }

// @ 0x00ce97b0
extern char vt_00ce97b0[];
struct Obj00ce97b0 { void* vp; Obj00ce97b0* init(); };
Obj00ce97b0* Obj00ce97b0::init() { vp = vt_00ce97b0; return this; }

// @ 0x00cf74d0
extern "C" void FUN_00cf74d0() throw(...) {
    GameInputManager()->v25(((char*)0x0406d0d8), 0);
}

// @ 0x00cf7510
struct M_00cf7510_00cf0eb0 { void FUN_00cf0eb0(); };
struct C_00cf7510 { char pad[232]; M_00cf7510_00cf0eb0* p; void FUN_00cf7510(); };
void C_00cf7510::FUN_00cf7510() { p->FUN_00cf0eb0(); }

// @ 0x00cf8d60
struct M_00cf8d60_00ce9b70 { void FUN_00ce9b70(); };
struct CivMgrStub_s00cf_8d60 { char pad[236]; M_00cf8d60_00ce9b70* p; void FUN_00cf8d60(); };
void CivMgrStub_s00cf_8d60::FUN_00cf8d60() { p->FUN_00ce9b70(); }

// @ 0x00d048a0
struct RelationshipMap {
  int pad; Anc2 a; unsigned size;
  N* Copy(N* n, Anc2* p);
  RelationshipMap(const RelationshipMap& o);
};
RelationshipMap::RelationshipMap(const RelationshipMap& o) : a() {
  a.right = (N*)&a; a.left = (N*)&a; a.parent = 0; *(unsigned char*)&a.color = 0; size = 0;
  if (o.a.parent) {
    a.parent = Copy(o.a.parent, &a);
    a.right = Min(a.parent);
    a.left = Max(a.parent);
    size = o.size; }
}

// @ 0x00d08d70
extern unsigned int g_0169d580;
extern "C" unsigned int FUN_00d08d70() throw(...) { return g_0169d580; }

// @ 0x00d0a610
void* FUN_00d0a610() {
    VObjL* p = LookupById(0x02ee8ce8u);
    if (p) return p->v3(0x02ee8eebu);
    return 0;
}

// @ 0x00d1bef0
extern unsigned int g_0169dca0;
extern "C" void FUN_00d1bef0(unsigned int p0) throw(...) { g_0169dca0 = p0; }

// @ 0x00d2a600
struct IRefObject; class cCreatureCamera_s00d2_8900 { public: cCreatureCamera_s00d2_8900(IRefObject*); char d[820]; };
extern "C" void* FUN_00d2a600(void* a) throw(...) { return new("App", 0, 0u, 0, 0) cCreatureCamera_s00d2_8900((IRefObject*)a); }

// @ 0x00d2bef0
struct node_00d2bef0 { unsigned int pad[5]; node_00d2bef0* mpNext; };
struct NounMap {
    unsigned int p0[7]; void* mpHead; unsigned int p1[1]; char* mpBegin; char* mpEnd; unsigned int p2; void* mpSkip;
    void DoFreeNodes(node_00d2bef0** p, size_t n);
};
void NounMap::DoFreeNodes(node_00d2bef0** p, size_t n) {
    for (size_t i = 0; i < n; ++i) {
        node_00d2bef0* pNode = p[i];
        while (pNode) {
            node_00d2bef0* pCur = pNode; pNode = pNode->mpNext;
            if (pCur != (node_00d2bef0*)mpSkip) {
                if ((char*)pCur >= mpBegin && (char*)pCur < mpEnd) { *(void**)pCur = mpHead; mpHead = pCur; }
                else operator delete[](pCur);
            }
        }
        p[i] = 0;
    }
}

// @ 0x00d5bb30
struct S_00d5bb30 { int a; int b; void FUN_00e25bd0(S_00d5bb30); };
struct AbandonedVisualizer { unsigned pad[1]; S_00d5bb30 s; void FUN_00d5bb30(); };
void AbandonedVisualizer::FUN_00d5bb30() { s.FUN_00e25bd0(s); }

// @ 0x00d7a010
void FUN_00abf640();
void FUN_00d7a010() { FUN_00abf640(); }

// @ 0x00daed70
void* FUN_00daed70() {
    VObjL* p = LookupById(0x061494beu);
    if (p) return p->v3(0x061494bdu);
    return 0;
}

// @ 0x00dc3250
extern "C" void FUN_00dc3250(Owner* o, Src* s) throw(...) {
    RefObj* r = (RefObj*)(s ? s->v3(0x04e3faafu) : 0);
    RefObj* t = r;
    if (r) r->AddRef();
    Vec* v = &o->v;
    if (v->e < v->c) { RefObj** d = v->e++; if (d) { *d = r; if (r) r->AddRef(); } }
    else { v->ins(v->e, &t); r = t; }
    if (r) r->Release();
}

// @ 0x00dd91a0
extern unsigned char g_016a0b04;
unsigned char FUN_00dd91a0() { return g_016a0b04; }

// @ 0x00ddab00
#include "cSPTransform.h"
typedef void (cSPTransform::*TransformThunk_t)();
struct C_00ddab00 { char pad[56]; cSPTransform mTransform; void FUN_00ddab00(); };
void C_00ddab00::FUN_00ddab00() { (mTransform.*(TransformThunk_t)&cSPTransform::operator=)(); }

// @ 0x00e0f160
struct Obj00e0f160 { virtual void v0(){}
    virtual void rel(){} };
struct Node00e0f160 { Node00e0f160* l; Node00e0f160* r; char pad[32]; Obj00e0f160* o; };
struct Tree00e0f160 { void Erase(Node00e0f160* n); };
void Tree00e0f160::Erase(Node00e0f160* n) {
  while (n) { Erase(n->l); Obj00e0f160* o = n->o; Node00e0f160* r = n->r; if (o) o->rel();
    operator delete[](n); n = r; }
}

// @ 0x00e19160
struct Obj00e19160 { virtual void v0(){}
    virtual void v1(){}
    virtual void rel(){} };
struct Node00e19160 { Node00e19160* l; Node00e19160* r; char pad[12]; Obj00e19160* o; };
struct Tree00e19160 { void Erase(Node00e19160* n); };
void Tree00e19160::Erase(Node00e19160* n) {
  while (n) { Erase(n->l); Obj00e19160* o = n->o; Node00e19160* r = n->r; if (o) o->rel();
    operator delete[](n); n = r; }
}

// @ 0x00e1f280
struct I_00e1f280 { virtual void v0(); virtual void v1();  virtual void Release(); };
struct E_00e1f280 { int pad[2]; I_00e1f280* p;  };
struct C_00e1f280 { E_00e1f280* b; E_00e1f280* e; void clear(); };
void C_00e1f280::clear() {
 E_00e1f280* last = e;
 for (E_00e1f280* i = b; i < last; ++i) { I_00e1f280* q = i->p; if (q) q->Release(); }
 if (b && ((int*)b)[-1]) operator delete[](b);
}

// @ 0x00e21850
#pragma pack(push, 1)
struct C_00e21850 { char pad[0x1e8]; float field; float Get(); };
#pragma pack(pop)
float C_00e21850::Get() { return field; }

// @ 0x00e28a00
#pragma pack(push, 1)
struct AtmosphereObj_s00e2_8a00 { char pad[0x28]; float field; float GetAtmosphereDensity(); };
#pragma pack(pop)
float AtmosphereObj_s00e2_8a00::GetAtmosphereDensity() { return field; }

// @ 0x00e2ad50
#pragma pack(push, 1)
class cSPUIRolloverCivCityHall { public: void calculate_layout(); };
struct cSPUIPropertyLayout_s00d0_e170 { char pad[0xa6]; bool field; void FUN_00e2ad50(bool a0); };
#pragma pack(pop)
void cSPUIPropertyLayout_s00d0_e170::FUN_00e2ad50(bool a0) { field = a0; ((cSPUIRolloverCivCityHall*)this)->calculate_layout(); }

// @ 0x00e31a10
#include "cSPUILayout.h"
typedef void (cSPUILayout::*LayoutThunk_t)();
struct SocialGoalRuntime_s00e3_1a10 { char pad[12]; cSPUILayout mLayout; void SetActive(); };
void SocialGoalRuntime_s00e3_1a10::SetActive() { (mLayout.*(LayoutThunk_t)&cSPUILayout::SetVisibility)(); }

// @ 0x00e823e0
struct obj_00e823e0 { virtual void v0(); virtual void v1(); };
struct node_00e823e0 { node_00e823e0* mpNext; node_00e823e0* mpPrev; unsigned int pad[2]; obj_00e823e0* mpObj; };
struct list_00e823e0 { node_00e823e0* mpNext; node_00e823e0* mpPrev; void clear_00e823e0(); };
void list_00e823e0::clear_00e823e0() {
    node_00e823e0* p = mpNext;
    while ((void*)p != (void*)this) {
        node_00e823e0* q = p; p = p->mpNext;
        obj_00e823e0* o = q->mpObj; if (o) o->v1();
        operator delete[](q);
    }
}

// @ 0x00e82ce0
extern "C" void __cdecl ApplyFilterConstraints(void*, int) throw(...);
extern "C" void FUN_00e82ce0(void* p) throw(...) { ApplyFilterConstraints(p, 0x1); }

// @ 0x00eb1460
struct R00eb1460 : V { void __thiscall resize_00eb1460(u32 n, const u32& v); };
void __thiscall R00eb1460::resize_00eb1460(u32 n, const u32& v) {
  u32 sz = (u32)(e - b);
  if (n > sz) ins(e, n - sz, v);
  else { u32* f = b + n; u32* l = e; memcpy(f, l, (char*)e - (char*)l); e = e - (l - f); }
}

// @ 0x00eb7010
struct CamOwner_00eb6a10;
struct CameraController_00eb6a10 { CameraController_00eb6a10(CamOwner_00eb6a10*); char d[780]; };
extern "C" void* FUN_00eb7010(CamOwner_00eb6a10* a) throw(...) { return new("App", 0, 0u, 0, 0) CameraController_00eb6a10(a); }

// @ 0x00f12680
struct Fns { char pad[24]; SP::PaletteHolder* p; void f12680(int a0); };
void Fns::f12680(int a0) { if (p) p->Accept(a0); }

// @ 0x00f12ac0
struct E_00f12ac0 { virtual ~E_00f12ac0(); int pad[27]; };
struct PageVec { E_00f12ac0* b; E_00f12ac0* e; void Clear(); };
void PageVec::Clear() {
 E_00f12ac0* last = e;
 for (E_00f12ac0* i = b; i < last; ++i) i->~E_00f12ac0();
 if (b && ((int*)b)[-1]) operator delete[](b);
}

// @ 0x00f19010
#include "EA/Messaging/HandlerHelpers.h"
struct C_00f19010 { unsigned pad[31]; EA::Messaging::Server* p; EA::Messaging::IHandler* a; unsigned int const* b; unsigned c; int d; void FUN_00f19010(); };
void C_00f19010::FUN_00f19010() { EA::Messaging::Server* q = p; if (q) { p = 0; EA::Messaging::RemoveHandler(q, a, b, c, d); } }

// @ 0x00f19170
#pragma pack(push, 1)
struct cUFOKinestheticsTuning_s00f1_9170 { char pad[0xdc]; float field; float GetMaxNoseTilt(); };
#pragma pack(pop)
float cUFOKinestheticsTuning_s00f1_9170::GetMaxNoseTilt() { return field; }

// @ 0x00f25b80
extern char g_015adbd0;
extern "C" bool FUN_00f25b80(Obj* self, void* p) throw(...) { if (p) self->Reg(p, &g_015adbd0, L"cScenarioAsset"); return true; }

// @ 0x00f268b0
struct O00f268b0 { char b[0xa14]; O00f268b0(int, const void*, int); void IsOnSurface(int); };
extern char g_015aff90;
extern "C" bool FUN_00f268b0(int a, int b) throw(...) { O00f268b0 o(b, &g_015aff90, 0x1a80d26); o.IsOnSurface(a); return true; }

// @ 0x00f26aa0
void __cdecl FUN_00f25e00(int, int);
extern "C" bool FUN_00f26aa0(int p0, int p1) throw(...) { FUN_00f25e00(p0, p1); return true; }

// @ 0x00f27ec0
void __cdecl FUN_00f27370(int, int);
extern "C" bool FUN_00f27ec0(int p0, int p1) throw(...) { FUN_00f27370(p0, p1); return true; }

// @ 0x00f31e50
struct M_00f31e50_00fb7b80 { void FUN_00fb7b80(); };
struct C_00f31e50 { char pad[404]; M_00f31e50_00fb7b80* p; void FUN_00f31e50(); };
void C_00f31e50::FUN_00f31e50() { p->FUN_00fb7b80(); }

// @ 0x00f32300
#pragma pack(push, 1)
struct PaletteCtx_s00f3_2300 { char pad[0x148]; float x, y, z; W3 PaintColorD(); };
#pragma pack(pop)
W3 PaletteCtx_s00f3_2300::PaintColorD() { W3 r = {x, y, z}; return r; }

// @ 0x00f32330
#pragma pack(push, 1)
struct PaletteCtx_s00f3_2330 { char pad[0x154]; float x, y, z; W3 PaintColorA(); };
#pragma pack(pop)
W3 PaletteCtx_s00f3_2330::PaintColorA() { W3 r = {x, y, z}; return r; }

// @ 0x00f32360
#pragma pack(push, 1)
struct PaletteCtx_s00f3_2360 { char pad[0x130]; float x, y, z; W3 PaintColorC(); };
#pragma pack(pop)
W3 PaletteCtx_s00f3_2360::PaintColorC() { W3 r = {x, y, z}; return r; }

// @ 0x00f32390
#pragma pack(push, 1)
struct PaletteCtx_s00f3_2390 { char pad[0x13c]; float x, y, z; W3 PaintColorB(); };
#pragma pack(pop)
W3 PaletteCtx_s00f3_2390::PaintColorB() { W3 r = {x, y, z}; return r; }

// @ 0x00fec0a0
void* FUN_00fec0a0() {
    VObjL* p = LookupById(0x0437444bu);
    if (p) return p->v3(0x0437443du);
    return 0;
}

// @ 0x00fec0c0
void* FUN_00fec0c0() {
    VObjL* p = LookupById(0x02afd284u);
    if (p) return p->v3(0x02afd27eu);
    return 0;
}

// @ 0x00fec0e0
void* FUN_00fec0e0() {
    VObjL* p = LookupById(0x03960c0eu);
    if (p) return p->v3(0x03960c0au);
    return 0;
}

// @ 0x00fec100
void* FUN_00fec100() {
    VObjL* p = LookupById(0x0397bff3u);
    if (p) return p->v3(0x0397bff2u);
    return 0;
}

// @ 0x00fec120
void* FUN_00fec120() {
    VObjL* p = LookupById(0x032a12f1u);
    if (p) return p->v3(0x032a12f0u);
    return 0;
}

// @ 0x00fec140
void* FUN_00fec140() {
    VObjL* p = LookupById(0x02ba2a0eu);
    if (p) return p->v3(0x02ba2a01u);
    return 0;
}

// @ 0x00fec160
void* FUN_00fec160() {
    VObjL* p = LookupById(0x035988f4u);
    if (p) return p->v3(0x035988eeu);
    return 0;
}

// @ 0x00fec180
void* FUN_00fec180() {
    VObjL* p = LookupById(0x02f99994u);
    if (p) return p->v3(0x02f9998cu);
    return 0;
}

// @ 0x00fec1a0
void* FUN_00fec1a0() {
    VObjL* p = LookupById(0x0317afccu);
    if (p) return p->v3(0x0317afcbu);
    return 0;
}

// @ 0x00fec1c0
void* FUN_00fec1c0() {
    VObjL* p = LookupById(0x0330fc49u);
    if (p) return p->v3(0x0330fc43u);
    return 0;
}

// @ 0x00fec1e0
void* FUN_00fec1e0() {
    VObjL* p = LookupById(0x0347092du);
    if (p) return p->v3(0x03470926u);
    return 0;
}

// @ 0x00fec200
void* FUN_00fec200() {
    VObjL* p = LookupById(0x035ed8f6u);
    if (p) return p->v3(0x035ed8f0u);
    return 0;
}

// @ 0x00fec220
void* FUN_00fec220() {
    VObjL* p = LookupById(0x04222283u);
    if (p) return p->v3(0x0422227cu);
    return 0;
}

// @ 0x00fec240
void* FUN_00fec240() {
    VObjL* p = LookupById(0x0347092eu);
    if (p) return p->v3(0x03470927u);
    return 0;
}

// @ 0x00fec260
void* FUN_00fec260() {
    VObjL* p = LookupById(0x0347092fu);
    if (p) return p->v3(0x03470928u);
    return 0;
}

// @ 0x00fec280
void* FUN_00fec280() {
    VObjL* p = LookupById(0x04f3bde9u);
    if (p) return p->v3(0x04f3bde8u);
    return 0;
}

// @ 0x00fec2a0
void* FUN_00fec2a0() {
    VObjL* p = LookupById(0x04f77499u);
    if (p) return p->v3(0x04f77498u);
    return 0;
}

// @ 0x00fec2c0
void* FUN_00fec2c0() {
    VObjL* p = LookupById(0x04222284u);
    if (p) return p->v3(0x0422227du);
    return 0;
}

// @ 0x00fec2e0
void* FUN_00fec2e0() {
    VObjL* p = LookupById(0x02adedeeu);
    if (p) return p->v3(0x02aeeeeeu);
    return 0;
}

// @ 0x00fec300
void* FUN_00fec300() {
    VObjL* p = LookupById(0x04222285u);
    if (p) return p->v3(0x0422227eu);
    return 0;
}

// @ 0x00fec320
void* FUN_00fec320() {
    VObjL* p = LookupById(0x02adedffu);
    if (p) return p->v3(0x02aeefffu);
    return 0;
}

// @ 0x00fec340
void* FUN_00fec340() {
    VObjL* p = LookupById(0x0447092du);
    if (p) return p->v3(0x04470926u);
    return 0;
}

// @ 0x00fec360
void* FUN_00fec360() {
    VObjL* p = LookupById(0x04622285u);
    if (p) return p->v3(0x0462227eu);
    return 0;
}

// @ 0x00fec380
void* FUN_00fec380() {
    VObjL* p = LookupById(0x04633285u);
    if (p) return p->v3(0x0463327eu);
    return 0;
}

// @ 0x00fec3a0
void* FUN_00fec3a0() {
    VObjL* p = LookupById(0x046332a5u);
    if (p) return p->v3(0x0463329eu);
    return 0;
}

// @ 0x00ff0370
#pragma pack(push, 1)
struct cSimItem_s00ff_0370 { char pad[0x1c]; float field; void FUN_00ff0370(float a0); };
#pragma pack(pop)
void cSimItem_s00ff_0370::FUN_00ff0370(float a0) { field = a0; }

// @ 0x010171e0
#pragma pack(push, 1)
struct cSPSpacePlanetCameraController_s00ffe860 { char pad[0x8c]; float field; void SetZoomVelocity(float a0); };
#pragma pack(pop)
void cSPSpacePlanetCameraController_s00ffe860::SetZoomVelocity(float a0) { field = a0; }

// @ 0x010212f0
extern void* g_16dda8c;
extern "C" unsigned FUN_010212f0() throw(...) { return *(unsigned*)((char*)g_16dda8c + 12); }

// @ 0x01029870
struct O_01029870 { virtual void d0();virtual void d1();virtual void d2();virtual void d3();virtual void d4();virtual void d5();virtual void d6();virtual void d7();virtual void d8(); virtual bool vf(unsigned id, Rec** out); };
struct cSPSpaceColonyTuning_s0102_9870 { char pad[0x8]; O_01029870* IsOnSurface; int GetRingSamplePointCount(); };
int cSPSpaceColonyTuning_s0102_9870::GetRingSamplePointCount() { int r = 1; O_01029870* o = IsOnSurface; if (o) { Rec* p; if (o->vf(0x0243c001u, &p) && p->t == 9) r = *((EA::Variant*)p)->GetInt(); } return r; }

// @ 0x01029b50
struct CCombatTuning { unsigned int pad[2]; QObj* p;
    unsigned int f();
};
unsigned int CCombatTuning::f() {
    unsigned int r0 = 0; Rec3* r; QObj* o = p;
    if (o && o->q9(0x04ac8850u, &r) && r->type == 9) r0 = *GetterX();
    return r0;
}

// @ 0x01029c80
struct H_01029c80 { unsigned int pad[2]; QObj* p;
    unsigned int f();
};
unsigned int H_01029c80::f() {
    unsigned int r0 = 0; Rec3* r; QObj* o = p;
    if (o && o->q9(0x05666dafu, &r) && r->type == 9) r0 = *GetterX();
    return r0;
}

// @ 0x0102fbb0
struct O_0102fbb0 { virtual void d0();virtual void d1();virtual void d2();virtual void d3();virtual void d4();virtual void d5();virtual void d6();virtual void d7();virtual void d8(); virtual bool vf(unsigned id, Rec** out); };
struct C_0102fbb0 { char pad[0x8]; O_0102fbb0* IsOnSurface; int GetVehicleCost(); };
int C_0102fbb0::GetVehicleCost() { int r = 1; O_0102fbb0* o = IsOnSurface; if (o) { Rec* p; if (o->vf(0x040534b0u, &p) && p->t == 9) r = *((EA::Variant*)p)->GetInt(); } return r; }

// @ 0x0102fde0
struct O_0102fde0 { virtual void d0();virtual void d1();virtual void d2();virtual void d3();virtual void d4();virtual void d5();virtual void d6();virtual void d7();virtual void d8(); virtual bool vf(unsigned id, Rec** out); };
struct cSpaceEconomyTuning_s0102_ff00 { char pad[0x8]; O_0102fde0* IsOnSurface; int GetTradingMaxSpiceToBuy(); };
int cSpaceEconomyTuning_s0102_ff00::GetTradingMaxSpiceToBuy() { int r = 50; O_0102fde0* o = IsOnSurface; if (o) { Rec* p; if (o->vf(0x050b6164u, &p) && p->t == 9) r = *((EA::Variant*)p)->GetInt(); } return r; }

// @ 0x0103dcc0
class cSpaceInventoryItem_s0103_c3a0;
template<class T> class AutoRefCount;
typedef AutoRefCount<cSpaceInventoryItem_s0103_c3a0>* ItemPtr_s0103_c3a0;
struct ItemVec_s0103_c3a0 {
    ItemPtr_s0103_c3a0 mpBegin;
    ItemPtr_s0103_c3a0 mpEnd;
    ItemPtr_s0103_c3a0 erase(ItemPtr_s0103_c3a0 first, ItemPtr_s0103_c3a0 last);
};
typedef void (ItemVec_s0103_c3a0::*EraseByValue_t)(ItemVec_s0103_c3a0);  // retail passes the range by value
struct cB3d3d0Obj_s0103_dcc0 { unsigned pad[18]; ItemVec_s0103_c3a0 s; void FUN_0103dcc0(); };
void cB3d3d0Obj_s0103_dcc0::FUN_0103dcc0() { (s.*(EraseByValue_t)&ItemVec_s0103_c3a0::erase)(s); }

// @ 0x0104bda0
#pragma pack(push, 1)
struct cToolData_s0104_bda0 { char pad[0x1f4]; float field; float GetSpread(); };
#pragma pack(pop)
float cToolData_s0104_bda0::GetSpread() { return field; }

// @ 0x0104bdd0
#pragma pack(push, 1)
struct SpaceTool_s0104_bdd0 { char pad[0x1bc]; float field; float Get01(); };
#pragma pack(pop)
float SpaceTool_s0104_bdd0::Get01() { return field; }

// @ 0x0104be20
#pragma pack(push, 1)
struct C_0104be20 { char pad[0x1c8]; float field; float Get(); };
#pragma pack(pop)
float C_0104be20::Get() { return field; }

// @ 0x0104be60
#pragma pack(push, 1)
struct C_s0104_be60 { char pad[0x1dc]; float field; float Get(); };
#pragma pack(pop)
float C_s0104_be60::Get() { return field; }

// @ 0x0104beb0
#pragma pack(push, 1)
struct cSpaceToolData_s0104_beb0 { char pad[0x1f8]; float field; float GetRelationshipDelta(); };
#pragma pack(pop)
float cSpaceToolData_s0104_beb0::GetRelationshipDelta() { return field; }

// @ 0x0104bec0
#pragma pack(push, 1)
struct cSpaceToolData_s0104_bec0 { char pad[0x1fc]; float field; float GetGalacticRelationshipDelta(); };
#pragma pack(pop)
float cSpaceToolData_s0104_bec0::GetGalacticRelationshipDelta() { return field; }

// @ 0x0104bed0
#pragma pack(push, 1)
struct cSpaceToolData_s0104_bed0 { char pad[0x200]; float field; float GetGalacticRelationshipRadius(); };
#pragma pack(pop)
float cSpaceToolData_s0104_bed0::GetGalacticRelationshipRadius() { return field; }

// @ 0x0104bee0
#pragma pack(push, 1)
struct SpaceTool_s0104_bee0 { char pad[0x214]; float field; float Get09(); };
#pragma pack(pop)
float SpaceTool_s0104_bee0::Get09() { return field; }

// @ 0x0104bf60
#pragma pack(push, 1)
struct C_0104bf60 { char pad[0x238]; float field; float Get(); };
#pragma pack(pop)
float C_0104bf60::Get() { return field; }

// @ 0x0104c050
#pragma pack(push, 1)
struct cSpaceToolData_s0104_c050 { char pad[0x270]; float field; float GetHitGroundWaterVelocity(); };
#pragma pack(pop)
float cSpaceToolData_s0104_c050::GetHitGroundWaterVelocity() { return field; }

// @ 0x0104c060
#pragma pack(push, 1)
struct cSpaceToolData_s0104_c060 { char pad[0x274]; float field; float GetHitGroundTemperatureVelocity(); };
#pragma pack(pop)
float cSpaceToolData_s0104_c060::GetHitGroundTemperatureVelocity() { return field; }

// @ 0x0104c070
#pragma pack(push, 1)
struct cSpaceToolData_s0104_c070 { char pad[0x278]; float field; float GetHitWaterAtmosphereVelocity(); };
#pragma pack(pop)
float cSpaceToolData_s0104_c070::GetHitWaterAtmosphereVelocity() { return field; }

// @ 0x0104c080
#pragma pack(push, 1)
struct cSpaceToolData_s0104_c080 { char pad[0x27c]; float field; float GetHitWaterWaterVelocity(); };
#pragma pack(pop)
float cSpaceToolData_s0104_c080::GetHitWaterWaterVelocity() { return field; }

// @ 0x0104c090
#pragma pack(push, 1)
struct cSpaceToolData_s0104_c090 { char pad[0x280]; float field; float GetHitWaterTemperatureVelocity(); };
#pragma pack(pop)
float cSpaceToolData_s0104_c090::GetHitWaterTemperatureVelocity() { return field; }

// @ 0x0104c0a0
#pragma pack(push, 1)
struct cSpaceToolData_s0104_c0a0 { char pad[0x284]; float field; float GetHitCombatantAtmosphereVelocity(); };
#pragma pack(pop)
float cSpaceToolData_s0104_c0a0::GetHitCombatantAtmosphereVelocity() { return field; }

// @ 0x0104c0b0
#pragma pack(push, 1)
struct cSpaceToolData_s0104_c0b0 { char pad[0x288]; float field; float GetHitCombatantWaterVelocity(); };
#pragma pack(pop)
float cSpaceToolData_s0104_c0b0::GetHitCombatantWaterVelocity() { return field; }

// @ 0x0104c0c0
#pragma pack(push, 1)
struct cSpaceToolData_s0104_c0c0 { char pad[0x28c]; float field; float GetHitCombatantTemperatureVelocity(); };
#pragma pack(pop)
float cSpaceToolData_s0104_c0c0::GetHitCombatantTemperatureVelocity() { return field; }

// @ 0x0104c0d0
#pragma pack(push, 1)
struct cSpaceToolData_s0104_c0d0 { char pad[0x290]; float field; float GetHitAirAtmosphereVelocity(); };
#pragma pack(pop)
float cSpaceToolData_s0104_c0d0::GetHitAirAtmosphereVelocity() { return field; }

// @ 0x0104c0e0
#pragma pack(push, 1)
struct cSpaceToolData_s0104_c0e0 { char pad[0x294]; float field; float GetHitAirWaterVelocity(); };
#pragma pack(pop)
float cSpaceToolData_s0104_c0e0::GetHitAirWaterVelocity() { return field; }

// @ 0x0104c0f0
#pragma pack(push, 1)
struct cSpaceToolData_s0104_c0f0 { char pad[0x298]; float field; float GetHitAirTemperatureVelocity(); };
#pragma pack(pop)
float cSpaceToolData_s0104_c0f0::GetHitAirTemperatureVelocity() { return field; }

// @ 0x0106cb90
struct V_0106cb90 { virtual void v0(); virtual void f(); };
struct E_0106cb90 { V_0106cb90* p; int pad[9]; };
struct C_0106cb90 { E_0106cb90* b; E_0106cb90* e; void clear(); };
void C_0106cb90::clear() {
 E_0106cb90* last = e;
 for (E_0106cb90* i = b; i < last; ++i) if (i->p) i->p->f();
 if (b && ((int*)b)[-1]) operator delete[](b);
}

// Globals this file owns
float g_0150c8c0 = 4.0f;   // 0x0150c8c0
extern char g_01571740;   // 0x01571740
char g_01606ae0;   // 0x01606ae0
int g_0167bac0;   // 0x0167bac0
int g_0167bac4;   // 0x0167bac4
int g_0167bac8;   // 0x0167bac8
int g_0167e064;   // 0x0167e064
unsigned int g_0167eb58;   // 0x0167eb58
int g_01687980;   // 0x01687980
int g_016882ec;   // 0x016882ec
unsigned int g_0169ba4c;   // 0x0169ba4c
unsigned int g_0169d580;   // 0x0169d580
unsigned int g_0169dca0;   // 0x0169dca0
unsigned char g_016a0b04;   // 0x016a0b04
int g_0168cb48 = 0;   // 0x0168cb48
int g_0168cb4c = 0;   // 0x0168cb4c
int g_01694560 = 0;   // 0x01694560

// @ 0x00e82130
void __fastcall FUN_00e82130(int* it)
{
    if (*it != 0)
        (*(int*)(*it + 0xc))--;
}
