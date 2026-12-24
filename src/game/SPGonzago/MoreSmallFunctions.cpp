// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
#include <string.h>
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
struct cSPPaletteCategoryUI_s005c_1d70 {  // defined in SPEditors/SPEditorPaletteCategoryUI.cpp
    void Update(int);  // 0x005c28b0
}; }
namespace SP {
struct cGameNounManager {  // defined in SPGonzago/SPClassGetters.cpp
    SP::cSPCreatureAnimal* GetAvatar();  // 0x00b1fdb0
}; }
struct K521 { int a, b, c; };

struct U521 { char a, b, c, d; };

extern void __cdecl EASTL_allocator_deallocate(void*);

extern "C" void FUN_00acdff0();

extern "C" void FUN_00b1e500();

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

struct S { unsigned pad[8]; int* (__cdecl *fn)(S*); };

typedef unsigned int size_t;

struct fixed_pool {
    void* mpHead; void* mpReserved; void* mpNext; void* mpCapacity; size_t mnNodeSize;
    void init(void* pMemory, size_t memorySize, size_t nodeSize, size_t alignment, size_t alignmentOffset);
};

struct rest_t { void* prev; size_t a; size_t b; };

struct list_node { void* mpNext; rest_t r; list_node() : mpNext(0), r() {} };

template <size_t kSize, size_t kNode, size_t kAlign>
struct fixed_node_allocator {
    fixed_pool mPool;
    fixed_node_allocator() { mPool.mpHead = 0; }
    fixed_node_allocator(const fixed_node_allocator& x) {
        char* p = (char*)x.mPool.mpHead;
        mPool.mpHead = 0;
        mPool.init(p, kSize, kNode, kAlign, 0);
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

int* ExtI();

struct Rec { char p[0x12]; unsigned short t; };

struct O { virtual void AddRef(); virtual void Release(); };

struct P3 { O* p; P3(const P3& o):p(o.p){ if(p) p->AddRef(); } ~P3(){ if(p) p->Release(); } };

struct C3 { int x; };

void adj(P3* f, int i, int n, int j, P3 v, C3 c);

struct P4 { int v; };

extern "C" {
void* __cdecl EASTL_allocator_allocate(unsigned, const char*, int, int, const char*, int) throw();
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

struct VObjP {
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
};

VObjP* ExtGetVObjP();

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
void __cdecl CALLEE_00900970(void*, void*);
struct S_00900970 { char pad[16]; char sub; void m(void* a); };
void S_00900970::m(void* a) { CALLEE_00900970(a, &sub); }

// @ 0x00ac4fe0
void FUN_00ac4f50();
void FUN_00ac4fe0() { FUN_00ac4f50(); }

// @ 0x00ac8ec0
struct E_00ac8ec0 { virtual ~E_00ac8ec0(); int pad[2]; };
struct RegVec_s00ac_8ec0 { E_00ac8ec0* b; E_00ac8ec0* e; void FUN_00ac8ec0(); };
void RegVec_s00ac_8ec0::FUN_00ac8ec0() {
 E_00ac8ec0* last = e;
 for (E_00ac8ec0* i = b; i < last; ++i) i->~E_00ac8ec0();
 if (b && ((int*)b)[-1]) EASTL_allocator_deallocate(b);
}

// @ 0x00ace2c0
extern "C" int FUN_00ace2c0() throw(...) { return FUN_00b21340((void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)FUN_00acdff0, (void*)FUN_00b1e500, (void*)0x018c43e8u) + 4; }

// @ 0x00ad3da0
int* __fastcall FUN_00ad3da0(M* m, int, const int& k) {
  Node* n;
  { It it = m->find(k); n = it.n; }
  if (n == m->buckets[m->nb]) {
    VT v = { k, 0 };
    Z z; z.b = false;
    P r = m->insertz(v, z);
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
struct SlotVector_s00af_b090 { E_00afb090* b; E_00afb090* e; void Destroy(); };
void SlotVector_s00af_b090::Destroy() {
 E_00afb090* last = e;
 for (E_00afb090* i = b; i < last; ++i) { I_00afb090* q = i->p; if (q) q->Release(); }
 if (b && ((int*)b)[-1]) EASTL_allocator_deallocate(b);
}

// @ 0x00afb7a0
struct V_00afb7a0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void f(); };
struct E_00afb7a0 { V_00afb7a0* p;  };
struct AgentVector_s00af_b7a0 { E_00afb7a0* b; E_00afb7a0* e; void Destroy(); };
void AgentVector_s00af_b7a0::Destroy() {
 E_00afb7a0* last = e;
 for (E_00afb7a0* i = b; i < last; ++i) if (i->p) i->p->f();
 if (b && ((int*)b)[-1]) EASTL_allocator_deallocate(b);
}

// @ 0x00aff8d0
extern int g_0167bac0;
void FUN_00aff8d0(S* p) { *p->fn(p) = g_0167bac0; }

// @ 0x00aff8f0
extern int g_0167bac4;
void FUN_00aff8f0(S* p) { *p->fn(p) = g_0167bac4; }

// @ 0x00aff910
extern int g_0167bac8;
void FUN_00aff910(S* p) { *p->fn(p) = g_0167bac8; }

// @ 0x00b002a0
struct E_00b002a0 { virtual ~E_00b002a0(); int pad[8]; };
struct Elem24Vec_s00b0_02a0 { E_00b002a0* b; E_00b002a0* e; void DestroyStorage(); };
void Elem24Vec_s00b0_02a0::DestroyStorage() {
 E_00b002a0* last = e;
 for (E_00b002a0* i = b; i < last; ++i) i->~E_00b002a0();
 if (b && ((int*)b)[-1]) EASTL_allocator_deallocate(b);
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
struct T00b05c30 { void* FUN_00b05c30(void* o, int a); void m2(void* o, int a, B); };
void* T00b05c30::FUN_00b05c30(void* o, int a) { m2(o, a, B()); return o; }

// @ 0x00b0f6f0
struct M_00b0f6f0_00697980 { };
struct C_00b0f6f0 { char pad[796]; M_00b0f6f0_00697980 m; void FUN_00b0f6f0(); };
void C_00b0f6f0::FUN_00b0f6f0() { ((SP::cLocalInputState*)&m)->Reset(); }

// @ 0x00b19970
struct T00b19970 { short pad[8]; unsigned short a, b; void Init(int); T00b19970* FUN_00b19970(int x); };
T00b19970* T00b19970::FUN_00b19970(int x) { a = 0; b = 0; Init(x); return this; }

// @ 0x00b1e550
struct T_00b1e550 { T_00b1e550(); char d[292]; };
void* FUN_00b1e550() { return new("T_00b1e550", 0, 0u, (const char*)0, 0) T_00b1e550; }

// @ 0x00b1e580
struct T_00b1e580 { T_00b1e580(); char d[616]; };
void* FUN_00b1e580() { return new("T_00b1e580", 0, 0u, (const char*)0, 0) T_00b1e580; }

// @ 0x00b1e5b0
struct T_00b1e5b0 { T_00b1e5b0(); char d[504]; };
void* FUN_00b1e5b0() { return new("T_00b1e5b0", 0, 0u, (const char*)0, 0) T_00b1e5b0; }

// @ 0x00b1e5e0
struct T_00b1e5e0 { T_00b1e5e0(); char d[552]; };
void* FUN_00b1e5e0() { return new("T_00b1e5e0", 0, 0u, (const char*)0, 0) T_00b1e5e0; }

// @ 0x00b1e610
struct T_00b1e610 { T_00b1e610(); char d[592]; };
void* FUN_00b1e610() { return new("T_00b1e610", 0, 0u, (const char*)0, 0) T_00b1e610; }

// @ 0x00b1e640
struct T_00b1e640 { T_00b1e640(); char d[504]; };
void* FUN_00b1e640() { return new("T_00b1e640", 0, 0u, (const char*)0, 0) T_00b1e640; }

// @ 0x00b1e670
struct T_00b1e670 { T_00b1e670(); char d[568]; };
void* FUN_00b1e670() { return new("T_00b1e670", 0, 0u, (const char*)0, 0) T_00b1e670; }

// @ 0x00b1e6a0
struct T_00b1e6a0 { T_00b1e6a0(); char d[552]; };
void* FUN_00b1e6a0() { return new("T_00b1e6a0", 0, 0u, (const char*)0, 0) T_00b1e6a0; }

// @ 0x00b1e6d0
struct T_00b1e6d0 { T_00b1e6d0(); char d[512]; };
void* FUN_00b1e6d0() { return new("T_00b1e6d0", 0, 0u, (const char*)0, 0) T_00b1e6d0; }

// @ 0x00b1e700
struct T_00b1e700 { T_00b1e700(); char d[512]; };
void* FUN_00b1e700() { return new("T_00b1e700", 0, 0u, (const char*)0, 0) T_00b1e700; }

// @ 0x00b1e730
struct T_00b1e730 { T_00b1e730(); char d[504]; };
void* FUN_00b1e730() { return new("T_00b1e730", 0, 0u, (const char*)0, 0) T_00b1e730; }

// @ 0x00b1e760
struct T_00b1e760 { T_00b1e760(); char d[512]; };
void* FUN_00b1e760() { return new("T_00b1e760", 0, 0u, (const char*)0, 0) T_00b1e760; }

// @ 0x00b1e790
struct T_00b1e790 { T_00b1e790(); char d[504]; };
void* FUN_00b1e790() { return new("T_00b1e790", 0, 0u, (const char*)0, 0) T_00b1e790; }

// @ 0x00b1e7c0
struct T_00b1e7c0 { T_00b1e7c0(); char d[592]; };
void* FUN_00b1e7c0() { return new("T_00b1e7c0", 0, 0u, (const char*)0, 0) T_00b1e7c0; }

// @ 0x00b1e7f0
struct T_00b1e7f0 { T_00b1e7f0(); char d[608]; };
void* FUN_00b1e7f0() { return new("T_00b1e7f0", 0, 0u, (const char*)0, 0) T_00b1e7f0; }

// @ 0x00b1e870
struct T_00b1e870 { T_00b1e870(); char d[560]; };
void* FUN_00b1e870() { return new("T_00b1e870", 0, 0u, (const char*)0, 0) T_00b1e870; }

// @ 0x00b1e8a0
struct T_00b1e8a0 { T_00b1e8a0(); char d[504]; };
void* FUN_00b1e8a0() { return new("T_00b1e8a0", 0, 0u, (const char*)0, 0) T_00b1e8a0; }

// @ 0x00b1e8d0
struct T_00b1e8d0 { T_00b1e8d0(); char d[512]; };
void* FUN_00b1e8d0() { return new("T_00b1e8d0", 0, 0u, (const char*)0, 0) T_00b1e8d0; }

// @ 0x00b1e900
struct T_00b1e900 { T_00b1e900(); char d[600]; };
void* FUN_00b1e900() { return new("T_00b1e900", 0, 0u, (const char*)0, 0) T_00b1e900; }

// @ 0x00b1e930
struct T_00b1e930 { T_00b1e930(); char d[544]; };
void* FUN_00b1e930() { return new("T_00b1e930", 0, 0u, (const char*)0, 0) T_00b1e930; }

// @ 0x00b1e960
struct T_00b1e960 { T_00b1e960(); char d[512]; };
void* FUN_00b1e960() { return new("T_00b1e960", 0, 0u, (const char*)0, 0) T_00b1e960; }

// @ 0x00b1e990
struct T_00b1e990 { T_00b1e990(); char d[536]; };
void* FUN_00b1e990() { return new("T_00b1e990", 0, 0u, (const char*)0, 0) T_00b1e990; }

// @ 0x00b1e9c0
struct T_00b1e9c0 { T_00b1e9c0(); char d[512]; };
void* FUN_00b1e9c0() { return new("T_00b1e9c0", 0, 0u, (const char*)0, 0) T_00b1e9c0; }

// @ 0x00b1e9f0
struct T_00b1e9f0 { T_00b1e9f0(); char d[504]; };
void* FUN_00b1e9f0() { return new("T_00b1e9f0", 0, 0u, (const char*)0, 0) T_00b1e9f0; }

// @ 0x00b1ea20
struct T_00b1ea20 { T_00b1ea20(); char d[4824]; };
void* FUN_00b1ea20() { return new("T_00b1ea20", 0, 0u, (const char*)0, 0) T_00b1ea20; }

// @ 0x00b1ea50
struct T_00b1ea50 { T_00b1ea50(); char d[364]; };
void* FUN_00b1ea50() { return new("T_00b1ea50", 0, 0u, (const char*)0, 0) T_00b1ea50; }

// @ 0x00b1ea80
struct T_00b1ea80 { T_00b1ea80(); char d[888]; };
void* FUN_00b1ea80() { return new("T_00b1ea80", 0, 0u, (const char*)0, 0) T_00b1ea80; }

// @ 0x00b1eab0
struct T_00b1eab0 { T_00b1eab0(); char d[832]; };
void* FUN_00b1eab0() { return new("T_00b1eab0", 0, 0u, (const char*)0, 0) T_00b1eab0; }

// @ 0x00b1eae0
struct T_00b1eae0 { T_00b1eae0(); char d[832]; };
void* FUN_00b1eae0() { return new("T_00b1eae0", 0, 0u, (const char*)0, 0) T_00b1eae0; }

// @ 0x00b1eb10
struct T_00b1eb10 { T_00b1eb10(); char d[832]; };
void* FUN_00b1eb10() { return new("T_00b1eb10", 0, 0u, (const char*)0, 0) T_00b1eb10; }

// @ 0x00b1eb40
struct T_00b1eb40 { T_00b1eb40(); char d[968]; };
void* FUN_00b1eb40() { return new("T_00b1eb40", 0, 0u, (const char*)0, 0) T_00b1eb40; }

// @ 0x00b1eb70
struct T_00b1eb70 { T_00b1eb70(); char d[1744]; };
void* FUN_00b1eb70() { return new("T_00b1eb70", 0, 0u, (const char*)0, 0) T_00b1eb70; }

// @ 0x00b1ebd0
struct T_00b1ebd0 { T_00b1ebd0(); char d[316]; };
void* FUN_00b1ebd0() { return new("T_00b1ebd0", 0, 0u, (const char*)0, 0) T_00b1ebd0; }

// @ 0x00b1ec00
struct T_00b1ec00 { T_00b1ec00(); char d[536]; };
void* FUN_00b1ec00() { return new("T_00b1ec00", 0, 0u, (const char*)0, 0) T_00b1ec00; }

// @ 0x00b1ec30
struct T_00b1ec30 { T_00b1ec30(); char d[2072]; };
void* FUN_00b1ec30() { return new("T_00b1ec30", 0, 0u, (const char*)0, 0) T_00b1ec30; }

// @ 0x00b1ec60
struct T_00b1ec60 { T_00b1ec60(); char d[96]; };
void* FUN_00b1ec60() { return new("T_00b1ec60", 0, 0u, (const char*)0, 0) T_00b1ec60; }

// @ 0x00b1ec90
struct T_00b1ec90 { T_00b1ec90(); char d[3480]; };
void* FUN_00b1ec90() { return new("T_00b1ec90", 0, 0u, (const char*)0, 0) T_00b1ec90; }

// @ 0x00b1ecc0
struct T_00b1ecc0 { T_00b1ecc0(); char d[856]; };
void* FUN_00b1ecc0() { return new("T_00b1ecc0", 0, 0u, (const char*)0, 0) T_00b1ecc0; }

// @ 0x00b1ecf0
struct T_00b1ecf0 { T_00b1ecf0(); char d[276]; };
void* FUN_00b1ecf0() { return new("T_00b1ecf0", 0, 0u, (const char*)0, 0) T_00b1ecf0; }

// @ 0x00b1ed20
struct T_00b1ed20 { T_00b1ed20(); char d[264]; };
void* FUN_00b1ed20() { return new("T_00b1ed20", 0, 0u, (const char*)0, 0) T_00b1ed20; }

// @ 0x00b1ed50
struct T_00b1ed50 { T_00b1ed50(); char d[1640]; };
void* FUN_00b1ed50() { return new("T_00b1ed50", 0, 0u, (const char*)0, 0) T_00b1ed50; }

// @ 0x00b1ed80
struct T_00b1ed80 { T_00b1ed80(); char d[1624]; };
void* FUN_00b1ed80() { return new("T_00b1ed80", 0, 0u, (const char*)0, 0) T_00b1ed80; }

// @ 0x00b1edb0
struct T_00b1edb0 { T_00b1edb0(); char d[1240]; };
void* FUN_00b1edb0() { return new("T_00b1edb0", 0, 0u, (const char*)0, 0) T_00b1edb0; }

// @ 0x00b1ede0
struct T_00b1ede0 { T_00b1ede0(); char d[5792]; };
void* FUN_00b1ede0() { return new("T_00b1ede0", 0, 0u, (const char*)0, 0) T_00b1ede0; }

// @ 0x00b1ee10
struct T_00b1ee10 { T_00b1ee10(); char d[4152]; };
void* FUN_00b1ee10() { return new("T_00b1ee10", 0, 0u, (const char*)0, 0) T_00b1ee10; }

// @ 0x00b1ee40
struct T_00b1ee40 { T_00b1ee40(); char d[140]; };
void* FUN_00b1ee40() { return new("T_00b1ee40", 0, 0u, (const char*)0, 0) T_00b1ee40; }

// @ 0x00b1ee70
struct T_00b1ee70 { T_00b1ee70(); char d[1664]; };
void* FUN_00b1ee70() { return new("T_00b1ee70", 0, 0u, (const char*)0, 0) T_00b1ee70; }

// @ 0x00b1eea0
struct T_00b1eea0 { T_00b1eea0(); char d[368]; };
void* FUN_00b1eea0() { return new("T_00b1eea0", 0, 0u, (const char*)0, 0) T_00b1eea0; }

// @ 0x00b1eed0
struct T_00b1eed0 { T_00b1eed0(); char d[468]; };
void* FUN_00b1eed0() { return new("T_00b1eed0", 0, 0u, (const char*)0, 0) T_00b1eed0; }

// @ 0x00b1ef00
struct T_00b1ef00 { T_00b1ef00(); char d[304]; };
void* FUN_00b1ef00() { return new("T_00b1ef00", 0, 0u, (const char*)0, 0) T_00b1ef00; }

// @ 0x00b1ef30
struct T_00b1ef30 { T_00b1ef30(); char d[544]; };
void* FUN_00b1ef30() { return new("T_00b1ef30", 0, 0u, (const char*)0, 0) T_00b1ef30; }

// @ 0x00b1ef60
struct T_00b1ef60 { T_00b1ef60(); char d[552]; };
void* FUN_00b1ef60() { return new("T_00b1ef60", 0, 0u, (const char*)0, 0) T_00b1ef60; }

// @ 0x00b1ef90
struct T_00b1ef90 { T_00b1ef90(); char d[608]; };
void* FUN_00b1ef90() { return new("T_00b1ef90", 0, 0u, (const char*)0, 0) T_00b1ef90; }

// @ 0x00b1efc0
struct T_00b1efc0 { T_00b1efc0(); char d[456]; };
void* FUN_00b1efc0() { return new("T_00b1efc0", 0, 0u, (const char*)0, 0) T_00b1efc0; }

// @ 0x00b1eff0
struct T_00b1eff0 { T_00b1eff0(); char d[568]; };
void* FUN_00b1eff0() { return new("T_00b1eff0", 0, 0u, (const char*)0, 0) T_00b1eff0; }

// @ 0x00b1f020
struct T_00b1f020 { T_00b1f020(); char d[280]; };
void* FUN_00b1f020() { return new("T_00b1f020", 0, 0u, (const char*)0, 0) T_00b1f020; }

// @ 0x00b1f050
struct T_00b1f050 { T_00b1f050(); char d[332]; };
void* FUN_00b1f050() { return new("T_00b1f050", 0, 0u, (const char*)0, 0) T_00b1f050; }

// @ 0x00b1f080
struct T_00b1f080 { T_00b1f080(); char d[272]; };
void* FUN_00b1f080() { return new("T_00b1f080", 0, 0u, (const char*)0, 0) T_00b1f080; }

// @ 0x00b1f0b0
struct T_00b1f0b0 { T_00b1f0b0(); char d[324]; };
void* FUN_00b1f0b0() { return new("T_00b1f0b0", 0, 0u, (const char*)0, 0) T_00b1f0b0; }

// @ 0x00b1f0e0
struct T_00b1f0e0 { T_00b1f0e0(); char d[656]; };
void* FUN_00b1f0e0() { return new("T_00b1f0e0", 0, 0u, (const char*)0, 0) T_00b1f0e0; }

// @ 0x00b1f110
struct T_00b1f110 { T_00b1f110(); char d[1592]; };
void* FUN_00b1f110() { return new("T_00b1f110", 0, 0u, (const char*)0, 0) T_00b1f110; }

// @ 0x00b1f140
struct T_00b1f140 { T_00b1f140(); char d[592]; };
void* FUN_00b1f140() { return new("T_00b1f140", 0, 0u, (const char*)0, 0) T_00b1f140; }

// @ 0x00b1f170
struct T_00b1f170 { T_00b1f170(); char d[592]; };
void* FUN_00b1f170() { return new("T_00b1f170", 0, 0u, (const char*)0, 0) T_00b1f170; }

// @ 0x00b1f1a0
struct T_00b1f1a0 { T_00b1f1a0(); char d[320]; };
void* FUN_00b1f1a0() { return new("T_00b1f1a0", 0, 0u, (const char*)0, 0) T_00b1f1a0; }

// @ 0x00b1f1d0
struct T_00b1f1d0 { T_00b1f1d0(); char d[6624]; };
void* FUN_00b1f1d0() { return new("T_00b1f1d0", 0, 0u, (const char*)0, 0) T_00b1f1d0; }

// @ 0x00b1f200
struct T_00b1f200 { T_00b1f200(); char d[592]; };
void* FUN_00b1f200() { return new("T_00b1f200", 0, 0u, (const char*)0, 0) T_00b1f200; }

// @ 0x00b1f230
struct T_00b1f230 { T_00b1f230(); char d[1336]; };
void* FUN_00b1f230() { return new("T_00b1f230", 0, 0u, (const char*)0, 0) T_00b1f230; }

// @ 0x00b1f260
struct T_00b1f260 { T_00b1f260(); char d[1312]; };
void* FUN_00b1f260() { return new("T_00b1f260", 0, 0u, (const char*)0, 0) T_00b1f260; }

// @ 0x00b1f290
struct T_00b1f290 { T_00b1f290(); char d[1520]; };
void* FUN_00b1f290() { return new("T_00b1f290", 0, 0u, (const char*)0, 0) T_00b1f290; }

// @ 0x00b1f2c0
struct T_00b1f2c0 { T_00b1f2c0(); char d[1520]; };
void* FUN_00b1f2c0() { return new("T_00b1f2c0", 0, 0u, (const char*)0, 0) T_00b1f2c0; }

// @ 0x00b1f2f0
struct T_00b1f2f0 { T_00b1f2f0(); char d[1552]; };
void* FUN_00b1f2f0() { return new("T_00b1f2f0", 0, 0u, (const char*)0, 0) T_00b1f2f0; }

// @ 0x00b1f320
struct T_00b1f320 { T_00b1f320(); char d[504]; };
void* FUN_00b1f320() { return new("T_00b1f320", 0, 0u, (const char*)0, 0) T_00b1f320; }

// @ 0x00b1f350
struct T_00b1f350 { T_00b1f350(); char d[368]; };
void* FUN_00b1f350() { return new("T_00b1f350", 0, 0u, (const char*)0, 0) T_00b1f350; }

// @ 0x00b1f380
struct T_00b1f380 { T_00b1f380(); char d[1416]; };
void* FUN_00b1f380() { return new("T_00b1f380", 0, 0u, (const char*)0, 0) T_00b1f380; }

// @ 0x00b1f3b0
struct T_00b1f3b0 { T_00b1f3b0(); char d[1368]; };
void* FUN_00b1f3b0() { return new("T_00b1f3b0", 0, 0u, (const char*)0, 0) T_00b1f3b0; }

// @ 0x00b1f3e0
struct T_00b1f3e0 { T_00b1f3e0(); char d[1316]; };
void* FUN_00b1f3e0() { return new("T_00b1f3e0", 0, 0u, (const char*)0, 0) T_00b1f3e0; }

// @ 0x00b1f410
struct T_00b1f410 { T_00b1f410(); char d[280]; };
void* FUN_00b1f410() { return new("T_00b1f410", 0, 0u, (const char*)0, 0) T_00b1f410; }

// @ 0x00b1f440
struct T_00b1f440 { T_00b1f440(); char d[308]; };
void* FUN_00b1f440() { return new("T_00b1f440", 0, 0u, (const char*)0, 0) T_00b1f440; }

// @ 0x00b1f470
struct T_00b1f470 { T_00b1f470(); char d[300]; };
void* FUN_00b1f470() { return new("T_00b1f470", 0, 0u, (const char*)0, 0) T_00b1f470; }

// @ 0x00b1f4a0
struct T_00b1f4a0 { T_00b1f4a0(); char d[280]; };
void* FUN_00b1f4a0() { return new("T_00b1f4a0", 0, 0u, (const char*)0, 0) T_00b1f4a0; }

// @ 0x00b1f4d0
struct T_00b1f4d0 { T_00b1f4d0(); char d[312]; };
void* FUN_00b1f4d0() { return new("T_00b1f4d0", 0, 0u, (const char*)0, 0) T_00b1f4d0; }

// @ 0x00b1f500
struct T_00b1f500 { T_00b1f500(); char d[384]; };
void* FUN_00b1f500() { return new("T_00b1f500", 0, 0u, (const char*)0, 0) T_00b1f500; }

// @ 0x00b1f530
struct T_00b1f530 { T_00b1f530(); char d[472]; };
void* FUN_00b1f530() { return new("T_00b1f530", 0, 0u, (const char*)0, 0) T_00b1f530; }

// @ 0x00b1f560
struct T_00b1f560 { T_00b1f560(); char d[440]; };
void* FUN_00b1f560() { return new("T_00b1f560", 0, 0u, (const char*)0, 0) T_00b1f560; }

// @ 0x00b1f610
struct T_00b1f610 { T_00b1f610(); char d[80]; };
void* FUN_00b1f610() { return new("T_00b1f610", 0, 0u, (const char*)0, 0) T_00b1f610; }

// @ 0x00b1f670
struct T_00b1f670 { T_00b1f670(); char d[8384]; };
void* FUN_00b1f670() { return new("T_00b1f670", 0, 0u, (const char*)0, 0) T_00b1f670; }

// @ 0x00b1f6a0
struct T_00b1f6a0 { T_00b1f6a0(); char d[344]; };
void* FUN_00b1f6a0() { return new("T_00b1f6a0", 0, 0u, (const char*)0, 0) T_00b1f6a0; }

// @ 0x00b1f6d0
struct T_00b1f6d0 { T_00b1f6d0(); char d[76]; };
void* FUN_00b1f6d0() { return new("T_00b1f6d0", 0, 0u, (const char*)0, 0) T_00b1f6d0; }

// @ 0x00b1f700
struct T_00b1f700 { T_00b1f700(); char d[152]; };
void* FUN_00b1f700() { return new("T_00b1f700", 0, 0u, (const char*)0, 0) T_00b1f700; }

// @ 0x00b1f730
struct T_00b1f730 { T_00b1f730(); char d[2072]; };
void* FUN_00b1f730() { return new("T_00b1f730", 0, 0u, (const char*)0, 0) T_00b1f730; }

// @ 0x00b1f760
struct T_00b1f760 { T_00b1f760(); char d[608]; };
void* FUN_00b1f760() { return new("T_00b1f760", 0, 0u, (const char*)0, 0) T_00b1f760; }

// @ 0x00b1f7c0
struct T_00b1f7c0 { T_00b1f7c0(); char d[208]; };
void* FUN_00b1f7c0() { return new("T_00b1f7c0", 0, 0u, (const char*)0, 0) T_00b1f7c0; }

// @ 0x00b1f7f0
struct T_00b1f7f0 { T_00b1f7f0(); char d[144]; };
void* FUN_00b1f7f0() { return new("T_00b1f7f0", 0, 0u, (const char*)0, 0) T_00b1f7f0; }

// @ 0x00b1f820
struct T_00b1f820 { T_00b1f820(); char d[152]; };
void* FUN_00b1f820() { return new("T_00b1f820", 0, 0u, (const char*)0, 0) T_00b1f820; }

// @ 0x00b1f850
struct T_00b1f850 { T_00b1f850(); char d[136]; };
void* FUN_00b1f850() { return new("T_00b1f850", 0, 0u, (const char*)0, 0) T_00b1f850; }

// @ 0x00b1f880
struct T_00b1f880 { T_00b1f880(); char d[472]; };
void* FUN_00b1f880() { return new("T_00b1f880", 0, 0u, (const char*)0, 0) T_00b1f880; }

// @ 0x00b1f8b0
struct T_00b1f8b0 { T_00b1f8b0(); char d[428]; };
void* FUN_00b1f8b0() { return new("T_00b1f8b0", 0, 0u, (const char*)0, 0) T_00b1f8b0; }

// @ 0x00b1f8e0
struct T_00b1f8e0 { T_00b1f8e0(); char d[360]; };
void* FUN_00b1f8e0() { return new("T_00b1f8e0", 0, 0u, (const char*)0, 0) T_00b1f8e0; }

// @ 0x00b23180
struct T_00b23180 { T_00b23180(); char d[148]; };
void* FUN_00b23180() { return new("T_00b23180", 0, 0u, (const char*)0, 0) T_00b23180; }

// @ 0x00b23740
struct T_00b23740 { T_00b23740(); char d[196]; };
void* FUN_00b23740() { return new("T_00b23740", 0, 0u, (const char*)0, 0) T_00b23740; }

// @ 0x00b269b0
extern int g_0167e064;
extern "C" void FUN_00b269b0(S* p) throw(...) { *p->fn(p) = g_0167e064; }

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
struct C_00b32470 : B_C_00b32470 { char pad[4]; int m; C_00b32470(); virtual void fb(); };
C_00b32470::C_00b32470() : m(0) {}

// @ 0x00b363f0
extern "C" void FUN_00b363f0(u32* first, u32* last, SynthPred pr) throw(...) {
    for (; 1 < last - first; --last) {
        u32 v = last[-1];
        last[-1] = *first;
        synth_adjust_heap(first, 0, (int)(last - first) - 1, 0, v, pr);
    }
}

// @ 0x00b3d220
extern char g_0167eac0;
extern "C" void* FUN_00b3d220() throw(...) { return &g_0167eac0; }

// @ 0x00b3d500
extern unsigned int g_0167eb58;
extern "C" unsigned int FUN_00b3d500() throw(...) { return g_0167eb58; }

// @ 0x00b4b040
void __cdecl FUN_00b4a720(void*, void*, void*, int);
extern "C" void FUN_00b4b040(void* a, void* b, void* c) throw(...) { FUN_00b4a720(a, b, c, 1); }

// @ 0x00b5e020
struct T_00b5e020 { T_00b5e020(); char d[112]; };
extern "C" void* FUN_00b5e020() throw(...) { return new("T_00b5e020", 0, 0u, (const char*)0, 0) T_00b5e020; }

// @ 0x00b6e230
extern int g_01687980;
extern "C" void FUN_00b6e230(S* p) throw(...) { *p->fn(p) = g_01687980; }

// @ 0x00b72e30
void __cdecl FUN_00b72480(int, int);
bool FUN_00b72e30(int p0, int p1) { FUN_00b72480(p0, p1); return true; }

// @ 0x00b74a40
void __cdecl FUN_00b73170(int, int);
bool FUN_00b74a40(int p0, int p1) { FUN_00b73170(p0, p1); return true; }

// @ 0x00b76ef0
struct S_00b76ef0 { int b[1]; };
struct M_00b76ef0_00b76620 { };
struct Mgr_s00b7_6ef0 { char pad[21736]; M_00b76ef0_00b76620 m; void Fn(S_00b76ef0); };
void Mgr_s00b7_6ef0::Fn(S_00b76ef0 s) { ((::HT68*)&m)->eraseKey((unsigned int const*)&(s)); }

// @ 0x00b7c770
extern unsigned int g_01688150;
unsigned int FUN_00b7c770() { return g_01688150; }

// @ 0x00b8f8b0
extern int g_016882ec;
extern "C" void FUN_00b8f8b0(S* p) throw(...) { *p->fn(p) = g_016882ec; }

// @ 0x00b8fd90
struct Obj00b8fd90 { virtual void v0(){}
    virtual void v1(){}
    virtual void rel(){} };
struct Node00b8fd90 { Node00b8fd90* l; Node00b8fd90* r; char pad[20]; Obj00b8fd90* o; };
struct Tree00b8fd90 { void Erase(Node00b8fd90* n); };
void Tree00b8fd90::Erase(Node00b8fd90* n) {
  while (n) { Erase(n->l); Obj00b8fd90* o = n->o; Node00b8fd90* r = n->r; if (o) o->rel();
    EASTL_allocator_deallocate(n); n = r; }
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
struct MC_s00ba_7280 { char pad[0x1a4]; O_00ba7280* m; int f_00ba7280(); };
int MC_s00ba_7280::f_00ba7280() { int r = 10; O_00ba7280* o = m; if (o) { Rec* p; if (o->vf(0x079aaff5u, &p) && p->t == 9) r = *ExtI(); } return r; }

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
extern const char s_00bab900[]; extern const char n_00bab900[];
struct IP_00bab900 {
  RefObj3* p;
  IP_00bab900(const IP_00bab900& o) throw() : p(o.p) { if (p) p->v47(); }
  IP_00bab900& operator=(const IP_00bab900& o) throw() { RefObj3* q = o.p; RefObj3* old = p; if (q != old) { if (q) q->v47(); p = q; if (old) old->v48(); } return *this; }
};
IP_00bab900* __cdecl h1_00bab900(IP_00bab900*, IP_00bab900*, IP_00bab900*) throw();
struct V_00bab900 {
  IP_00bab900 *b, *e, *c;
  void f(IP_00bab900* pos, const IP_00bab900& v);
  static unsigned newcap(unsigned n) { return n > 0 ? 2 * n : 1; }
  static IP_00bab900* alloc(unsigned n) { return n ? (IP_00bab900*)EASTL_allocator_allocate(n * sizeof(IP_00bab900), n_00bab900, 0, 0, s_00bab900, 0xd1) : 0; }
};
void V_00bab900::f(IP_00bab900* pos, const IP_00bab900& v) {
  if (e != c) {
    const IP_00bab900* pv = &v;
    if (pv >= pos && pv < e) ++pv;
    if (e) ::new((void*)e) IP_00bab900(*(e - 1));
    h1_00bab900(pos, e - 1, e);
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
    if (b && ((int*)b)[-1]) EASTL_allocator_deallocate(b);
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
struct T_00bc36d0 { T_00bc36d0(void*); char d[952]; };
void* FUN_00bc36d0(void* a) { return new("n", 0, 0u, (const char*)0, 0) T_00bc36d0(a); }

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
struct M_00bef8c0_00bc3130 { };
struct cCivNoun_s00be_f8c0 { char pad[264]; M_00bef8c0_00bc3130 m; void Fbef8c0(); };
void cCivNoun_s00be_f8c0::Fbef8c0() { ((SP::cSPTimer*)&m)->Restart(); }

// @ 0x00befb20
extern int g_0168cb48;
extern "C" void FUN_00befb20(S* p) throw(...) { *p->fn(p) = g_0168cb48; }

// @ 0x00befb40
extern int g_0168cb4c;
extern "C" void FUN_00befb40(S* p) throw(...) { *p->fn(p) = g_0168cb4c; }

// @ 0x00bf1b60
struct E_00bf1b60 { virtual ~E_00bf1b60(); int pad[7]; };
struct C_00bf1b60 { E_00bf1b60* b; E_00bf1b60* e; void Run(); };
void C_00bf1b60::Run() {
 E_00bf1b60* last = e;
 for (E_00bf1b60* i = b; i < last; ++i) i->~E_00bf1b60();
 if (b && ((int*)b)[-1]) EASTL_allocator_deallocate(b);
}

// @ 0x00bf9780
struct M_00bf9780_00bf9300 { void FUN_00bf9300(); };
struct CivStub_s00bf_9780 { char pad[108]; M_00bf9780_00bf9300 m; void FUN_00bf9780(); };
void CivStub_s00bf_9780::FUN_00bf9780() { m.FUN_00bf9300(); }

// @ 0x00bfe7a0
void* FUN_00bfe7a0() {
    VObjL* p = LookupById(0x05776a2cu);
    if (p) return p->v3(0x05776a28u);
    return 0;
}

// @ 0x00bfeaf0
struct M_00bfeaf0_00478db0 { void FUN_00478db0(); };
struct Entry_s00bf_eaf0 { char pad[476]; M_00bfeaf0_00478db0 m; void FUN_00bfeaf0(); };
void Entry_s00bf_eaf0::FUN_00bfeaf0() { m.FUN_00478db0(); }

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
struct M_00c30b30_00feba90 { };
struct cEmpire_s00c3_0b30 { char pad[296]; M_00c30b30_00feba90 m; void FUN_00c30b30(); };
void cEmpire_s00c3_0b30::FUN_00c30b30() { ((SP::cSPTimer*)&m)->IsRunning(); }

// @ 0x00c37260
struct M_00c37260_00bc3190 { };
struct UfoBehaviour_s00c3_7260 { char pad[1976]; M_00c37260_00bc3190 m; void FUN_00c37260(); };
void UfoBehaviour_s00c3_7260::FUN_00c37260() { ((SP::cSPTimer*)&m)->GetElapsedTime(); }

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
struct C_00c3e240 { char pad[0x678]; float field; void Set(float a0); };
#pragma pack(pop)
void C_00c3e240::Set(float a0) { field = a0; }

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
struct cLoco_s00c4_1d20 { char pad[0x1e0]; float field; void SetProperty(float a0, float a1); };
#pragma pack(pop)
void cLoco_s00c4_1d20::SetProperty(float a0, float a1) { field = a0; }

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
struct M_00c449c0_00bc3130 { };
struct C_00c449c0 { char pad[56]; M_00c449c0_00bc3130 m; void FUN_00c449c0(); };
void C_00c449c0::FUN_00c449c0() { ((SP::cSPTimer*)&m)->Restart(); }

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
struct C_00c580f0 { E_00c580f0* b; E_00c580f0* e; void Run(); };
void C_00c580f0::Run() {
 E_00c580f0* last = e;
 for (E_00c580f0* i = b; i < last; ++i) if (i->p) i->p->f();
 if (b && ((int*)b)[-1]) EASTL_allocator_deallocate(b);
}

// @ 0x00c58130
struct V_00c58130 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void f(); };
struct E_00c58130 { V_00c58130* p; int pad[4]; };
struct C_00c58130 { E_00c58130* b; E_00c58130* e; void Run(); };
void C_00c58130::Run() {
 E_00c58130* last = e;
 for (E_00c58130* i = b; i < last; ++i) if (i->p) i->p->f();
 if (b && ((int*)b)[-1]) EASTL_allocator_deallocate(b);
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
struct M_00c70bf0_00b8d920 { void FUN_00b8d920(); };
struct cSelf_fe0160_s00c7_0bf0 { char pad[316]; M_00c70bf0_00b8d920* p; void FUN_00c70bf0(); };
void cSelf_fe0160_s00c7_0bf0::FUN_00c70bf0() { p->FUN_00b8d920(); }

// @ 0x00c710b0
struct M_00c710b0_00b8eec0 { void FUN_00b8eec0(); };
struct cActivePlanet_s00c7_10b0 { char pad[316]; M_00c710b0_00b8eec0* p; void FUN_00c710b0(); };
void cActivePlanet_s00c7_10b0::FUN_00c710b0() { p->FUN_00b8eec0(); }

// @ 0x00c71110
struct M_00c71110_00b8def0 { void FUN_00b8def0(); };
struct cSpawner_s00c7_1110 { char pad[316]; M_00c71110_00b8def0* p; void CreateSpawn(); };
void cSpawner_s00c7_1110::CreateSpawn() { p->FUN_00b8def0(); }

// @ 0x00c71140
struct M_00c71140_00b8dfe0 { void FUN_00b8dfe0(); };
struct cSpawner_s00c7_1140 { char pad[316]; M_00c71140_00b8dfe0* p; void RemoveSpawn(); };
void cSpawner_s00c7_1140::RemoveSpawn() { p->FUN_00b8dfe0(); }

// @ 0x00c75630
struct M_00c75630_00bc3130 { };
struct C_00c75630 { char pad[4696]; M_00c75630_00bc3130 m; void FUN_00c75630(); };
void C_00c75630::FUN_00c75630() { ((SP::cSPTimer*)&m)->Restart(); }

// @ 0x00c75640
struct M_00c75640_00bc3110 { };
struct tHost_s00c7_5640 { char pad[4696]; M_00c75640_00bc3110 m; void FUN_00c75640(); };
void tHost_s00c7_5640::FUN_00c75640() { ((SP::cSPTimer*)&m)->Stop(); }

// @ 0x00c75a80
extern int g_01694560;
extern "C" void FUN_00c75a80(S* p) throw(...) { *p->fn(p) = g_01694560; }

// @ 0x00c77320
struct S_00c77320 { int b[1]; };
struct M_00c77320_00c76be0 { };
struct Sphere_s00c7_7320 { char pad[1688]; M_00c77320_00c76be0 m; void FUN_00c77320(S_00c77320); };
void Sphere_s00c7_7320::FUN_00c77320(S_00c77320 s) { ((::cHashTableB*)&m)->Erase((unsigned int const*)&(s)); }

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
 if (b && ((int*)b)[-1]) EASTL_allocator_deallocate(b);
}

// @ 0x00c8b5a0
#include "SP/cSPEditorVerbIcon.h"
struct C_00c8b5a0 { char pad[72]; SP::cSPEditorVerbIcon* p; void FUN_00c8b5a0(); };
void C_00c8b5a0::FUN_00c8b5a0() { p->GetState(); }

// @ 0x00c8b5b0
struct M_00c8b5b0_00b1fdb0 { };
struct C_00c8b5b0 { char pad[72]; M_00c8b5b0_00b1fdb0* p; void FUN_00c8b5b0(); };
void C_00c8b5b0::FUN_00c8b5b0() { ((SP::cGameNounManager*)p)->GetAvatar(); }

// @ 0x00c8e6b0
struct M_00c8e6b0_00bc3110 { };
struct Tribe_s00c8_e6b0 { char pad[1296]; M_00c8e6b0_00bc3110 m; void Func_c8e6b0(); };
void Tribe_s00c8_e6b0::Func_c8e6b0() { ((SP::cSPTimer*)&m)->Stop(); }

// @ 0x00c8e6c0
struct M_00c8e6c0_00bc30f0 { };
struct TribeTail_s00c8_e6c0 { char pad[1296]; M_00c8e6c0_00bc30f0 m; void Func_c8e6c0(); };
void TribeTail_s00c8_e6c0::Func_c8e6c0() { ((SP::cSPTimer*)&m)->Start(); }

// @ 0x00c8ead0
#pragma pack(push, 1)
struct C_00c8ead0 { char pad[0x2c4]; float field; float Get(); };
#pragma pack(pop)
float C_00c8ead0::Get() { return field; }

// @ 0x00c9d140
struct M_00c9d140_00bc3130 { };
struct cTribeTool_s00c9_d140 { char pad[512]; M_00c9d140_00bc3130 m; void Prepare(); };
void cTribeTool_s00c9_d140::Prepare() { ((SP::cSPTimer*)&m)->Restart(); }

// @ 0x00c9d150
struct M_00c9d150_00bc3110 { };
struct Citizen_s00c9_d150 { char pad[512]; M_00c9d150_00bc3110 m; void FUN_00c9d150(); };
void Citizen_s00c9_d150::FUN_00c9d150() { ((SP::cSPTimer*)&m)->Stop(); }

// @ 0x00c9e940
void __cdecl CALLEE_00c9e940(void*, void*);
struct S_00c9e940 { char pad[2844]; void* f; void m(void* a); };
void S_00c9e940::m(void* a) { CALLEE_00c9e940(f, a); }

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
struct Opaque_s00ca_43e0 { E_00ca43e0* b; E_00ca43e0* e; void FUN_00ca43e0(); };
void Opaque_s00ca_43e0::FUN_00ca43e0() {
 E_00ca43e0* last = e;
 for (E_00ca43e0* i = b; i < last; ++i) if (i->p) i->p->f();
 if (b && ((int*)b)[-1]) EASTL_allocator_deallocate(b);
}

// @ 0x00ca75a0
struct V_00ca75a0 { virtual void v0(); virtual void f(); };
struct E_00ca75a0 { V_00ca75a0* p; int pad[5]; };
struct Opaque_s00ca_75a0 { E_00ca75a0* b; E_00ca75a0* e; void FUN_00ca75a0(); };
void Opaque_s00ca_75a0::FUN_00ca75a0() {
 E_00ca75a0* last = e;
 for (E_00ca75a0* i = b; i < last; ++i) if (i->p) i->p->f();
 if (b && ((int*)b)[-1]) EASTL_allocator_deallocate(b);
}

// @ 0x00cb41b0
struct M_00cb41b0_00bc3190 { };
struct cSpatialObject_s00cb_41b0 { char pad[1344]; M_00cb41b0_00bc3190 m; void FUN_00cb41b0(); };
void cSpatialObject_s00cb_41b0::FUN_00cb41b0() { ((SP::cSPTimer*)&m)->GetElapsedTime(); }

// @ 0x00cb4340
struct M_00cb4340_00bc3190 { };
struct cSpatialObject_s00cb_4340 { char pad[1328]; M_00cb4340_00bc3190 m; void FUN_00cb4340(); };
void cSpatialObject_s00cb_4340::FUN_00cb4340() { ((SP::cSPTimer*)&m)->GetElapsedTime(); }

// @ 0x00cb6ea0
void* FUN_00cb6ea0() {
    VObjL* p = LookupById(0x04f76f0du);
    if (p) return p->v3(0x04f76f08u);
    return 0;
}

// @ 0x00cc9630
struct M_00cc9630_00cc9270 { void FUN_00cc9270(); };
struct C9630_s00cc_9630 { char pad[120]; M_00cc9630_00cc9270* p; void M(); };
void C9630_s00cc_9630::M() { p->FUN_00cc9270(); }

// @ 0x00cd57d0
struct E_00cd57d0 { virtual ~E_00cd57d0(); int pad[3]; };
struct Obj40_s00cd_57d0 { E_00cd57d0* b; E_00cd57d0* e; void dtor_00cd57d0(); };
void Obj40_s00cd_57d0::dtor_00cd57d0() {
 E_00cd57d0* last = e;
 for (E_00cd57d0* i = b; i < last; ++i) i->~E_00cd57d0();
 if (b && ((int*)b)[-1]) EASTL_allocator_deallocate(b);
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
    ExtGetVObjP()->v25(((char*)0x0406d0d8), 0);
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
struct T_00d048a0 {
  int pad; Anc2 a; unsigned size;
  N* Copy(N* n, Anc2* p);
  T_00d048a0(const T_00d048a0& o);
};
T_00d048a0::T_00d048a0(const T_00d048a0& o) : a() {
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
struct T_00d2a600 { T_00d2a600(void*); char d[820]; };
extern "C" void* FUN_00d2a600(void* a) throw(...) { return new("n", 0, 0u, (const char*)0, 0) T_00d2a600(a); }

// @ 0x00d2bef0
struct node_00d2bef0 { unsigned int pad[5]; node_00d2bef0* mpNext; };
struct pool_00d2bef0 {
    unsigned int p0[7]; void* mpHead; unsigned int p1[1]; char* mpBegin; char* mpEnd; unsigned int p2; void* mpSkip;
    void FUN_00d2bef0(node_00d2bef0** p, size_t n);
};
void pool_00d2bef0::FUN_00d2bef0(node_00d2bef0** p, size_t n) {
    for (size_t i = 0; i < n; ++i) {
        node_00d2bef0* pNode = p[i];
        while (pNode) {
            node_00d2bef0* pCur = pNode; pNode = pNode->mpNext;
            if (pCur != (node_00d2bef0*)mpSkip) {
                if ((char*)pCur >= mpBegin && (char*)pCur < mpEnd) { *(void**)pCur = mpHead; mpHead = pCur; }
                else EASTL_allocator_deallocate(pCur);
            }
        }
        p[i] = 0;
    }
}

// @ 0x00d5bb30
struct S_00d5bb30 { int a; int b; void FUN_00e25bd0(S_00d5bb30); };
struct AbandonedVisualizer_s00d5_bb30 { unsigned pad[1]; S_00d5bb30 s; void FUN_00d5bb30(); };
void AbandonedVisualizer_s00d5_bb30::FUN_00d5bb30() { s.FUN_00e25bd0(s); }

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
struct M_00ddab00_00537dc0 { void FUN_00537dc0(); };
struct C_00ddab00 { char pad[56]; M_00ddab00_00537dc0 m; void FUN_00ddab00(); };
void C_00ddab00::FUN_00ddab00() { m.FUN_00537dc0(); }

// @ 0x00e0f160
struct Obj00e0f160 { virtual void v0(){}
    virtual void rel(){} };
struct Node00e0f160 { Node00e0f160* l; Node00e0f160* r; char pad[32]; Obj00e0f160* o; };
struct Tree00e0f160 { void Erase(Node00e0f160* n); };
void Tree00e0f160::Erase(Node00e0f160* n) {
  while (n) { Erase(n->l); Obj00e0f160* o = n->o; Node00e0f160* r = n->r; if (o) o->rel();
    EASTL_allocator_deallocate(n); n = r; }
}

// @ 0x00e19160
struct Obj00e19160 { virtual void v0(){}
    virtual void v1(){}
    virtual void rel(){} };
struct Node00e19160 { Node00e19160* l; Node00e19160* r; char pad[12]; Obj00e19160* o; };
struct Tree00e19160 { void Erase(Node00e19160* n); };
void Tree00e19160::Erase(Node00e19160* n) {
  while (n) { Erase(n->l); Obj00e19160* o = n->o; Node00e19160* r = n->r; if (o) o->rel();
    EASTL_allocator_deallocate(n); n = r; }
}

// @ 0x00e1f280
struct I_00e1f280 { virtual void v0(); virtual void v1();  virtual void Release(); };
struct E_00e1f280 { int pad[2]; I_00e1f280* p;  };
struct C_00e1f280 { E_00e1f280* b; E_00e1f280* e; void Run(); };
void C_00e1f280::Run() {
 E_00e1f280* last = e;
 for (E_00e1f280* i = b; i < last; ++i) { I_00e1f280* q = i->p; if (q) q->Release(); }
 if (b && ((int*)b)[-1]) EASTL_allocator_deallocate(b);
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
struct cSPUIPropertyLayout_s00e2_ad50 { char pad[0xa6]; bool field; void Ext(); void FUN_00e2ad50(bool a0); };
#pragma pack(pop)
void cSPUIPropertyLayout_s00e2_ad50::FUN_00e2ad50(bool a0) { field = a0; Ext(); }

// @ 0x00e31a10
struct M_00e31a10_00810590 { void FUN_00810590(); };
struct SocialGoalRuntime_s00e3_1a10 { char pad[12]; M_00e31a10_00810590 m; void SetActive(); };
void SocialGoalRuntime_s00e3_1a10::SetActive() { m.FUN_00810590(); }

// @ 0x00e823e0
struct obj_00e823e0 { virtual void v0(); virtual void v1(); };
struct node_00e823e0 { node_00e823e0* mpNext; node_00e823e0* mpPrev; unsigned int pad[2]; obj_00e823e0* mpObj; };
struct list_00e823e0 { node_00e823e0* mpNext; node_00e823e0* mpPrev; void clear_00e823e0(); };
void list_00e823e0::clear_00e823e0() {
    node_00e823e0* p = mpNext;
    while ((void*)p != (void*)this) {
        node_00e823e0* q = p; p = p->mpNext;
        obj_00e823e0* o = q->mpObj; if (o) o->v1();
        EASTL_allocator_deallocate(q);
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
struct T_00eb7010 { T_00eb7010(void*); char d[780]; };
extern "C" void* FUN_00eb7010(void* a) throw(...) { return new("n", 0, 0u, (const char*)0, 0) T_00eb7010(a); }

// @ 0x00f12680
struct M_00f12680_005c28b0 { };
struct Fns_s00f1_2680 { char pad[24]; M_00f12680_005c28b0* p; void f12680(int a0); };
void Fns_s00f1_2680::f12680(int a0) { if (p) ((SP::cSPPaletteCategoryUI_s005c_1d70*)p)->Update(a0); }

// @ 0x00f12ac0
struct E_00f12ac0 { virtual ~E_00f12ac0(); int pad[27]; };
struct PageVec_s00f1_2ac0 { E_00f12ac0* b; E_00f12ac0* e; void Clear(); };
void PageVec_s00f1_2ac0::Clear() {
 E_00f12ac0* last = e;
 for (E_00f12ac0* i = b; i < last; ++i) i->~E_00f12ac0();
 if (b && ((int*)b)[-1]) EASTL_allocator_deallocate(b);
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
extern "C" bool FUN_00f25b80(Obj* self, void* p) throw(...) { if (p) self->Reg(p, &g_015adbd0, L"n00f25b80"); return true; }

// @ 0x00f268b0
struct O00f268b0 { char b[0xa14]; O00f268b0(int, const void*, int); void m(int); };
extern int g_015aff90;
extern "C" bool FUN_00f268b0(int a, int b) throw(...) { O00f268b0 o(b, &g_015aff90, 0x1a80d26); o.m(a); return true; }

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
struct C_010171e0 { char pad[0x8c]; float field; void Set(float a0); };
#pragma pack(pop)
void C_010171e0::Set(float a0) { field = a0; }

// @ 0x010212f0
extern char* g_016dda8c;
extern "C" unsigned FUN_010212f0() throw(...) { return *(unsigned*)(g_016dda8c + 12); }

// @ 0x01029870
struct O_01029870 { virtual void d0();virtual void d1();virtual void d2();virtual void d3();virtual void d4();virtual void d5();virtual void d6();virtual void d7();virtual void d8(); virtual bool vf(unsigned id, Rec** out); };
struct cSPSpaceColonyTuning_s0102_9870 { char pad[0x8]; O_01029870* m; int GetRingSamplePointCount(); };
int cSPSpaceColonyTuning_s0102_9870::GetRingSamplePointCount() { int r = 1; O_01029870* o = m; if (o) { Rec* p; if (o->vf(0x0243c001u, &p) && p->t == 9) r = *ExtI(); } return r; }

// @ 0x01029b50
struct H_01029b50 { unsigned int pad[2]; QObj* p;
    unsigned int f();
};
unsigned int H_01029b50::f() {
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
struct C_0102fbb0 { char pad[0x8]; O_0102fbb0* m; int FUN_0102fbb0(); };
int C_0102fbb0::FUN_0102fbb0() { int r = 1; O_0102fbb0* o = m; if (o) { Rec* p; if (o->vf(0x040534b0u, &p) && p->t == 9) r = *ExtI(); } return r; }

// @ 0x0102fde0
struct O_0102fde0 { virtual void d0();virtual void d1();virtual void d2();virtual void d3();virtual void d4();virtual void d5();virtual void d6();virtual void d7();virtual void d8(); virtual bool vf(unsigned id, Rec** out); };
struct cSpaceEconomyTuning_s0102_fde0 { char pad[0x8]; O_0102fde0* m; int GetTradingMaxSpiceToBuy(); };
int cSpaceEconomyTuning_s0102_fde0::GetTradingMaxSpiceToBuy() { int r = 50; O_0102fde0* o = m; if (o) { Rec* p; if (o->vf(0x050b6164u, &p) && p->t == 9) r = *ExtI(); } return r; }

// @ 0x0103dcc0
struct S_0103dcc0 { int a; int b; void FUN_0103c4f0(S_0103dcc0); };
struct cB3d3d0Obj_s0103_dcc0 { unsigned pad[18]; S_0103dcc0 s; void FUN_0103dcc0(); };
void cB3d3d0Obj_s0103_dcc0::FUN_0103dcc0() { s.FUN_0103c4f0(s); }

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
struct C_0106cb90 { E_0106cb90* b; E_0106cb90* e; void Run(); };
void C_0106cb90::Run() {
 E_0106cb90* last = e;
 for (E_0106cb90* i = b; i < last; ++i) if (i->p) i->p->f();
 if (b && ((int*)b)[-1]) EASTL_allocator_deallocate(b);
}
