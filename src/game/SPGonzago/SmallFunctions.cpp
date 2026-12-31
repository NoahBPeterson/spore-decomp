// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
#include "EA/Allocator/GlobalOperators.h"
#include <string.h>
#include "SP/cPlanet.h"
#include "SP/cSPTimer.h"
#include "SP/cStar.h"
#include "SP/cSPUIEventLog.h"
#include "SP/LoadSaveHelp.h"
#include "SP/cVarListSerializer.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Variant.h"
#include "cSPUILayout.h"
struct SimCivObject_c7;
void SimCivObject_SetPlanetTechLevel(SimCivObject_c7 *, int);
struct Node;
struct C_00801920 {  // defined in Spui/SPUICursorManager.cpp
    int Get();  // 0x00801920
};
namespace SP {
struct cStarRecord {  // defined in SPGonzago/SPClassGetters.cpp
    unsigned int GetStarterWorldID() const;  // 0x00989360
}; }
struct RBTree {  // defined in SPGonzago/_at_00af0000.cpp
    Node* Clone(Node*, void*);  // 0x00af09a0
};
namespace SP {
struct cCivilization_s00be_eb70 {  // defined in SPGonzago/SPCivilization.cpp
    void* GetSpeciesProfile();  // 0x00bef950
}; }
struct Owner40 {  // defined in SPGonzago/SPStar.cpp
    void sub_b700();  // 0x00c8b700
};
struct cSPUIRolloverRelationship {  // defined in SPGonzago/SPUIRolloverCivCity.cpp
    void HideRelationshipRollover();  // 0x00e2a6c0
};
struct AvatarNameObj_s00ec_dba0 {  // defined in SPEditors/SmallFunctions.cpp
    unsigned int* GetName();  // 0x00ecdba0
};
struct VObj {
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

struct Owner; struct Src;
extern "C" void FUN_00accbb0(Owner*, Src*);

extern "C" void FUN_00accc30();

extern "C" void FUN_00acdff0();

extern "C" void FUN_00ace0f0();

extern "C" void FUN_00ad48b0();

extern "C" void FUN_00ad4930();

extern "C" void FUN_00ae5ea0(Owner*, Src*);

extern "C" void FUN_00ae72d0(Owner*, Src*);

extern "C" void FUN_00b236c0();

struct Key_s0107_1a00 { int x, y, z; };



struct RefObj3 {
    virtual int v0() = 0;
    virtual int v1() = 0;
    virtual int v2() = 0;
    virtual int v3() = 0;
    virtual int v4() = 0;
    virtual int v5() = 0;
    virtual int v6() = 0;
    virtual int v7() = 0;
    virtual int v8() = 0;
    virtual int v9() = 0;
    virtual int v10() = 0;
    virtual int v11() = 0;
    virtual int v12() = 0;
    virtual int v13() = 0;
    virtual int v14() = 0;
    virtual int v15() = 0;
};

struct VObj3 {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void v9() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    virtual void v15() = 0;
    virtual void v16() = 0;
    virtual void v17() = 0;
    virtual void v18() = 0;
    virtual void v19() = 0;
    virtual void v20() = 0;
    virtual void v21() = 0;
    virtual void v22() = 0;
    virtual void v23() = 0;
    virtual void v24() = 0;
    virtual void v25() = 0;
    virtual void v26() = 0;
    virtual void v27() = 0;
    virtual void v28() = 0;
    virtual void v29() = 0;
    virtual void v30() = 0;
    virtual void v31() = 0;
    virtual void v32() = 0;
    virtual void v33() = 0;
    virtual void v34() = 0;
    virtual void v35() = 0;
    virtual void v36() = 0;
    virtual void v37() = 0;
    virtual void v38() = 0;
    virtual void v39() = 0;
    virtual void v40() = 0;
    virtual void v41() = 0;
    virtual void v42() = 0;
    virtual void v43() = 0;
    virtual void v44() = 0;
    virtual void v45() = 0;
    virtual void v46() = 0;
    virtual void v47() = 0;
    virtual void v48() = 0;
    virtual void v49() = 0;
    virtual void v50() = 0;
    virtual void v51() = 0;
    virtual void v52() = 0;
    virtual void v53() = 0;
    virtual void v54() = 0;
    virtual void v55() = 0;
    virtual void v56() = 0;
    virtual void v57() = 0;
    virtual void v58() = 0;
    virtual void v59() = 0;
    virtual void v60() = 0;
    virtual void v61() = 0;
    virtual void v62() = 0;
    virtual void v63() = 0;
};

struct VSink {
    virtual void s0(unsigned int id, VObj3** p, int z) = 0;
    virtual void s1(unsigned int id, VObj3** p, int z) = 0;
    virtual void s2(unsigned int id, VObj3** p, int z) = 0;
    virtual void s3(unsigned int id, VObj3** p, int z) = 0;
    virtual void s4(unsigned int id, VObj3** p, int z) = 0;
    virtual void s5(unsigned int id, VObj3** p, int z) = 0;
    virtual void s6(unsigned int id, VObj3** p, int z) = 0;
    virtual void s7(unsigned int id, VObj3** p, int z) = 0;
    virtual void s8(unsigned int id, VObj3** p, int z) = 0;
    virtual void s9(unsigned int id, VObj3** p, int z) = 0;
    virtual void s10(unsigned int id, VObj3** p, int z) = 0;
    virtual void s11(unsigned int id, VObj3** p, int z) = 0;
    virtual void s12(unsigned int id, VObj3** p, int z) = 0;
    virtual void s13(unsigned int id, VObj3** p, int z) = 0;
    virtual void s14(unsigned int id, VObj3** p, int z) = 0;
    virtual void s15(unsigned int id, VObj3** p, int z) = 0;
    virtual void s16(unsigned int id, VObj3** p, int z) = 0;
    virtual void s17(unsigned int id, VObj3** p, int z) = 0;
    virtual void s18(unsigned int id, VObj3** p, int z) = 0;
    virtual void s19(unsigned int id, VObj3** p, int z) = 0;
    virtual void s20(unsigned int id, VObj3** p, int z) = 0;
    virtual void s21(unsigned int id, VObj3** p, int z) = 0;
    virtual void s22(unsigned int id, VObj3** p, int z) = 0;
    virtual void s23(unsigned int id, VObj3** p, int z) = 0;
    virtual void s24(unsigned int id, VObj3** p, int z) = 0;
    virtual void s25(unsigned int id, VObj3** p, int z) = 0;
    virtual void s26(unsigned int id, VObj3** p, int z) = 0;
    virtual void s27(unsigned int id, VObj3** p, int z) = 0;
    virtual void s28(unsigned int id, VObj3** p, int z) = 0;
    virtual void s29(unsigned int id, VObj3** p, int z) = 0;
    virtual void s30(unsigned int id, VObj3** p, int z) = 0;
    virtual void s31(unsigned int id, VObj3** p, int z) = 0;
    virtual void s32(unsigned int id, VObj3** p, int z) = 0;
    virtual void s33(unsigned int id, VObj3** p, int z) = 0;
    virtual void s34(unsigned int id, VObj3** p, int z) = 0;
    virtual void s35(unsigned int id, VObj3** p, int z) = 0;
    virtual void s36(unsigned int id, VObj3** p, int z) = 0;
    virtual void s37(unsigned int id, VObj3** p, int z) = 0;
    virtual void s38(unsigned int id, VObj3** p, int z) = 0;
    virtual void s39(unsigned int id, VObj3** p, int z) = 0;
    virtual void s40(unsigned int id, VObj3** p, int z) = 0;
    virtual void s41(unsigned int id, VObj3** p, int z) = 0;
    virtual void s42(unsigned int id, VObj3** p, int z) = 0;
    virtual void s43(unsigned int id, VObj3** p, int z) = 0;
    virtual void s44(unsigned int id, VObj3** p, int z) = 0;
    virtual void s45(unsigned int id, VObj3** p, int z) = 0;
    virtual void s46(unsigned int id, VObj3** p, int z) = 0;
    virtual void s47(unsigned int id, VObj3** p, int z) = 0;
    virtual void s48(unsigned int id, VObj3** p, int z) = 0;
    virtual void s49(unsigned int id, VObj3** p, int z) = 0;
    virtual void s50(unsigned int id, VObj3** p, int z) = 0;
    virtual void s51(unsigned int id, VObj3** p, int z) = 0;
    virtual void s52(unsigned int id, VObj3** p, int z) = 0;
    virtual void s53(unsigned int id, VObj3** p, int z) = 0;
    virtual void s54(unsigned int id, VObj3** p, int z) = 0;
    virtual void s55(unsigned int id, VObj3** p, int z) = 0;
    virtual void s56(unsigned int id, VObj3** p, int z) = 0;
    virtual void s57(unsigned int id, VObj3** p, int z) = 0;
    virtual void s58(unsigned int id, VObj3** p, int z) = 0;
    virtual void s59(unsigned int id, VObj3** p, int z) = 0;
    virtual void s60(unsigned int id, VObj3** p, int z) = 0;
    virtual void s61(unsigned int id, VObj3** p, int z) = 0;
    virtual void s62(unsigned int id, VObj3** p, int z) = 0;
    virtual void s63(unsigned int id, VObj3** p, int z) = 0;
    virtual void s64(unsigned int id, VObj3** p, int z) = 0;
    virtual void s65(unsigned int id, VObj3** p, int z) = 0;
    virtual void s66(unsigned int id, VObj3** p, int z) = 0;
    virtual void s67(unsigned int id, VObj3** p, int z) = 0;
    virtual void s68(unsigned int id, VObj3** p, int z) = 0;
    virtual void s69(unsigned int id, VObj3** p, int z) = 0;
    virtual void s70(unsigned int id, VObj3** p, int z) = 0;
    virtual void s71(unsigned int id, VObj3** p, int z) = 0;
    virtual void s72(unsigned int id, VObj3** p, int z) = 0;
    virtual void s73(unsigned int id, VObj3** p, int z) = 0;
    virtual void s74(unsigned int id, VObj3** p, int z) = 0;
    virtual void s75(unsigned int id, VObj3** p, int z) = 0;
    virtual void s76(unsigned int id, VObj3** p, int z) = 0;
    virtual void s77(unsigned int id, VObj3** p, int z) = 0;
    virtual void s78(unsigned int id, VObj3** p, int z) = 0;
    virtual void s79(unsigned int id, VObj3** p, int z) = 0;
    virtual void s80(unsigned int id, VObj3** p, int z) = 0;
    virtual void s81(unsigned int id, VObj3** p, int z) = 0;
    virtual void s82(unsigned int id, VObj3** p, int z) = 0;
    virtual void s83(unsigned int id, VObj3** p, int z) = 0;
    virtual void s84(unsigned int id, VObj3** p, int z) = 0;
    virtual void s85(unsigned int id, VObj3** p, int z) = 0;
    virtual void s86(unsigned int id, VObj3** p, int z) = 0;
    virtual void s87(unsigned int id, VObj3** p, int z) = 0;
    virtual void s88(unsigned int id, VObj3** p, int z) = 0;
    virtual void s89(unsigned int id, VObj3** p, int z) = 0;
    virtual void s90(unsigned int id, VObj3** p, int z) = 0;
    virtual void s91(unsigned int id, VObj3** p, int z) = 0;
    virtual void s92(unsigned int id, VObj3** p, int z) = 0;
    virtual void s93(unsigned int id, VObj3** p, int z) = 0;
    virtual void s94(unsigned int id, VObj3** p, int z) = 0;
    virtual void s95(unsigned int id, VObj3** p, int z) = 0;
    virtual void s96(unsigned int id, VObj3** p, int z) = 0;
    virtual void s97(unsigned int id, VObj3** p, int z) = 0;
    virtual void s98(unsigned int id, VObj3** p, int z) = 0;
    virtual void s99(unsigned int id, VObj3** p, int z) = 0;
    virtual void s100(unsigned int id, VObj3** p, int z) = 0;
    virtual void s101(unsigned int id, VObj3** p, int z) = 0;
    virtual void s102(unsigned int id, VObj3** p, int z) = 0;
    virtual void s103(unsigned int id, VObj3** p, int z) = 0;
    virtual void s104(unsigned int id, VObj3** p, int z) = 0;
    virtual void s105(unsigned int id, VObj3** p, int z) = 0;
    virtual void s106(unsigned int id, VObj3** p, int z) = 0;
    virtual void s107(unsigned int id, VObj3** p, int z) = 0;
    virtual void s108(unsigned int id, VObj3** p, int z) = 0;
    virtual void s109(unsigned int id, VObj3** p, int z) = 0;
    virtual void s110(unsigned int id, VObj3** p, int z) = 0;
    virtual void s111(unsigned int id, VObj3** p, int z) = 0;
    virtual void s112(unsigned int id, VObj3** p, int z) = 0;
    virtual void s113(unsigned int id, VObj3** p, int z) = 0;
    virtual void s114(unsigned int id, VObj3** p, int z) = 0;
    virtual void s115(unsigned int id, VObj3** p, int z) = 0;
    virtual void s116(unsigned int id, VObj3** p, int z) = 0;
    virtual void s117(unsigned int id, VObj3** p, int z) = 0;
    virtual void s118(unsigned int id, VObj3** p, int z) = 0;
    virtual void s119(unsigned int id, VObj3** p, int z) = 0;
    virtual void s120(unsigned int id, VObj3** p, int z) = 0;
    virtual void s121(unsigned int id, VObj3** p, int z) = 0;
    virtual void s122(unsigned int id, VObj3** p, int z) = 0;
    virtual void s123(unsigned int id, VObj3** p, int z) = 0;
    virtual void s124(unsigned int id, VObj3** p, int z) = 0;
    virtual void s125(unsigned int id, VObj3** p, int z) = 0;
    virtual void s126(unsigned int id, VObj3** p, int z) = 0;
    virtual void s127(unsigned int id, VObj3** p, int z) = 0;
    virtual void s128(unsigned int id, VObj3** p, int z) = 0;
    virtual void s129(unsigned int id, VObj3** p, int z) = 0;
    virtual void s130(unsigned int id, VObj3** p, int z) = 0;
    virtual void s131(unsigned int id, VObj3** p, int z) = 0;
    virtual void s132(unsigned int id, VObj3** p, int z) = 0;
    virtual void s133(unsigned int id, VObj3** p, int z) = 0;
    virtual void s134(unsigned int id, VObj3** p, int z) = 0;
    virtual void s135(unsigned int id, VObj3** p, int z) = 0;
    virtual void s136(unsigned int id, VObj3** p, int z) = 0;
    virtual void s137(unsigned int id, VObj3** p, int z) = 0;
    virtual void s138(unsigned int id, VObj3** p, int z) = 0;
    virtual void s139(unsigned int id, VObj3** p, int z) = 0;
    virtual void s140(unsigned int id, VObj3** p, int z) = 0;
    virtual void s141(unsigned int id, VObj3** p, int z) = 0;
    virtual void s142(unsigned int id, VObj3** p, int z) = 0;
    virtual void s143(unsigned int id, VObj3** p, int z) = 0;
    virtual void s144(unsigned int id, VObj3** p, int z) = 0;
    virtual void s145(unsigned int id, VObj3** p, int z) = 0;
    virtual void s146(unsigned int id, VObj3** p, int z) = 0;
    virtual void s147(unsigned int id, VObj3** p, int z) = 0;
    virtual void s148(unsigned int id, VObj3** p, int z) = 0;
    virtual void s149(unsigned int id, VObj3** p, int z) = 0;
    virtual void s150(unsigned int id, VObj3** p, int z) = 0;
    virtual void s151(unsigned int id, VObj3** p, int z) = 0;
    virtual void s152(unsigned int id, VObj3** p, int z) = 0;
    virtual void s153(unsigned int id, VObj3** p, int z) = 0;
    virtual void s154(unsigned int id, VObj3** p, int z) = 0;
    virtual void s155(unsigned int id, VObj3** p, int z) = 0;
    virtual void s156(unsigned int id, VObj3** p, int z) = 0;
    virtual void s157(unsigned int id, VObj3** p, int z) = 0;
    virtual void s158(unsigned int id, VObj3** p, int z) = 0;
    virtual void s159(unsigned int id, VObj3** p, int z) = 0;
    virtual void s160(unsigned int id, VObj3** p, int z) = 0;
    virtual void s161(unsigned int id, VObj3** p, int z) = 0;
    virtual void s162(unsigned int id, VObj3** p, int z) = 0;
    virtual void s163(unsigned int id, VObj3** p, int z) = 0;
    virtual void s164(unsigned int id, VObj3** p, int z) = 0;
    virtual void s165(unsigned int id, VObj3** p, int z) = 0;
    virtual void s166(unsigned int id, VObj3** p, int z) = 0;
    virtual void s167(unsigned int id, VObj3** p, int z) = 0;
    virtual void s168(unsigned int id, VObj3** p, int z) = 0;
    virtual void s169(unsigned int id, VObj3** p, int z) = 0;
    virtual void s170(unsigned int id, VObj3** p, int z) = 0;
    virtual void s171(unsigned int id, VObj3** p, int z) = 0;
    virtual void s172(unsigned int id, VObj3** p, int z) = 0;
    virtual void s173(unsigned int id, VObj3** p, int z) = 0;
    virtual void s174(unsigned int id, VObj3** p, int z) = 0;
    virtual void s175(unsigned int id, VObj3** p, int z) = 0;
    virtual void s176(unsigned int id, VObj3** p, int z) = 0;
    virtual void s177(unsigned int id, VObj3** p, int z) = 0;
    virtual void s178(unsigned int id, VObj3** p, int z) = 0;
    virtual void s179(unsigned int id, VObj3** p, int z) = 0;
    virtual void s180(unsigned int id, VObj3** p, int z) = 0;
    virtual void s181(unsigned int id, VObj3** p, int z) = 0;
    virtual void s182(unsigned int id, VObj3** p, int z) = 0;
    virtual void s183(unsigned int id, VObj3** p, int z) = 0;
    virtual void s184(unsigned int id, VObj3** p, int z) = 0;
    virtual void s185(unsigned int id, VObj3** p, int z) = 0;
    virtual void s186(unsigned int id, VObj3** p, int z) = 0;
    virtual void s187(unsigned int id, VObj3** p, int z) = 0;
    virtual void s188(unsigned int id, VObj3** p, int z) = 0;
    virtual void s189(unsigned int id, VObj3** p, int z) = 0;
    virtual void s190(unsigned int id, VObj3** p, int z) = 0;
    virtual void s191(unsigned int id, VObj3** p, int z) = 0;
    virtual void s192(unsigned int id, VObj3** p, int z) = 0;
    virtual void s193(unsigned int id, VObj3** p, int z) = 0;
    virtual void s194(unsigned int id, VObj3** p, int z) = 0;
    virtual void s195(unsigned int id, VObj3** p, int z) = 0;
    virtual void s196(unsigned int id, VObj3** p, int z) = 0;
    virtual void s197(unsigned int id, VObj3** p, int z) = 0;
    virtual void s198(unsigned int id, VObj3** p, int z) = 0;
    virtual void s199(unsigned int id, VObj3** p, int z) = 0;
    virtual void s200(unsigned int id, VObj3** p, int z) = 0;
    virtual void s201(unsigned int id, VObj3** p, int z) = 0;
    virtual void s202(unsigned int id, VObj3** p, int z) = 0;
    virtual void s203(unsigned int id, VObj3** p, int z) = 0;
    virtual void s204(unsigned int id, VObj3** p, int z) = 0;
    virtual void s205(unsigned int id, VObj3** p, int z) = 0;
    virtual void s206(unsigned int id, VObj3** p, int z) = 0;
    virtual void s207(unsigned int id, VObj3** p, int z) = 0;
    virtual void s208(unsigned int id, VObj3** p, int z) = 0;
    virtual void s209(unsigned int id, VObj3** p, int z) = 0;
    virtual void s210(unsigned int id, VObj3** p, int z) = 0;
    virtual void s211(unsigned int id, VObj3** p, int z) = 0;
    virtual void s212(unsigned int id, VObj3** p, int z) = 0;
    virtual void s213(unsigned int id, VObj3** p, int z) = 0;
    virtual void s214(unsigned int id, VObj3** p, int z) = 0;
    virtual void s215(unsigned int id, VObj3** p, int z) = 0;
    virtual void s216(unsigned int id, VObj3** p, int z) = 0;
    virtual void s217(unsigned int id, VObj3** p, int z) = 0;
    virtual void s218(unsigned int id, VObj3** p, int z) = 0;
    virtual void s219(unsigned int id, VObj3** p, int z) = 0;
    virtual void s220(unsigned int id, VObj3** p, int z) = 0;
    virtual void s221(unsigned int id, VObj3** p, int z) = 0;
    virtual void s222(unsigned int id, VObj3** p, int z) = 0;
    virtual void s223(unsigned int id, VObj3** p, int z) = 0;
    virtual void s224(unsigned int id, VObj3** p, int z) = 0;
    virtual void s225(unsigned int id, VObj3** p, int z) = 0;
    virtual void s226(unsigned int id, VObj3** p, int z) = 0;
    virtual void s227(unsigned int id, VObj3** p, int z) = 0;
    virtual void s228(unsigned int id, VObj3** p, int z) = 0;
    virtual void s229(unsigned int id, VObj3** p, int z) = 0;
    virtual void s230(unsigned int id, VObj3** p, int z) = 0;
    virtual void s231(unsigned int id, VObj3** p, int z) = 0;
    virtual void s232(unsigned int id, VObj3** p, int z) = 0;
    virtual void s233(unsigned int id, VObj3** p, int z) = 0;
    virtual void s234(unsigned int id, VObj3** p, int z) = 0;
    virtual void s235(unsigned int id, VObj3** p, int z) = 0;
    virtual void s236(unsigned int id, VObj3** p, int z) = 0;
    virtual void s237(unsigned int id, VObj3** p, int z) = 0;
    virtual void s238(unsigned int id, VObj3** p, int z) = 0;
    virtual void s239(unsigned int id, VObj3** p, int z) = 0;
    virtual void s240(unsigned int id, VObj3** p, int z) = 0;
    virtual void s241(unsigned int id, VObj3** p, int z) = 0;
    virtual void s242(unsigned int id, VObj3** p, int z) = 0;
    virtual void s243(unsigned int id, VObj3** p, int z) = 0;
    virtual void s244(unsigned int id, VObj3** p, int z) = 0;
    virtual void s245(unsigned int id, VObj3** p, int z) = 0;
    virtual void s246(unsigned int id, VObj3** p, int z) = 0;
    virtual void s247(unsigned int id, VObj3** p, int z) = 0;
    virtual void s248(unsigned int id, VObj3** p, int z) = 0;
    virtual void s249(unsigned int id, VObj3** p, int z) = 0;
    virtual void s250(unsigned int id, VObj3** p, int z) = 0;
    virtual void s251(unsigned int id, VObj3** p, int z) = 0;
    virtual void s252(unsigned int id, VObj3** p, int z) = 0;
    virtual void s253(unsigned int id, VObj3** p, int z) = 0;
    virtual void s254(unsigned int id, VObj3** p, int z) = 0;
    virtual void s255(unsigned int id, VObj3** p, int z) = 0;
};

struct N { N* l; N* r; };

inline N* Min(N* n) { while (n->l) n = n->l; return n; }
inline N* Max(N* n) { while (n->r) n = n->r; return n; }
struct Anc2 { N* right; N* left; N* parent; int color; };

struct Obj2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void* v6(); };

struct Strm { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual Obj2* v8(); };


struct cGameObject {
    virtual int v0(unsigned id) = 0;
    virtual int v1(unsigned id) = 0;
    virtual int v2(unsigned id) = 0;
    virtual int v3(unsigned id) = 0;
    virtual int v4(unsigned id) = 0;
    virtual int v5(unsigned id) = 0;
    virtual int v6(unsigned id) = 0;
    virtual int v7(unsigned id) = 0;
    virtual int v8(unsigned id) = 0;
    virtual int v9(unsigned id) = 0;
    virtual int v10(unsigned id) = 0;
    virtual int v11(unsigned id) = 0;
    virtual int v12(unsigned id) = 0;
    virtual int v13(unsigned id) = 0;
    virtual int v14(unsigned id) = 0;
    virtual int v15(unsigned id) = 0;
    virtual int v16(unsigned id) = 0;
    virtual int v17(unsigned id) = 0;
    virtual int v18(unsigned id) = 0;
    virtual int v19(unsigned id) = 0;
    virtual int v20(unsigned id) = 0;
    virtual int v21(unsigned id) = 0;
    virtual int v22(unsigned id) = 0;
    virtual int v23(unsigned id) = 0;
    virtual int v24(unsigned id) = 0;
    virtual int v25(unsigned id) = 0;
    virtual int v26(unsigned id) = 0;
    virtual int v27(unsigned id) = 0;
    virtual int v28(unsigned id) = 0;
    virtual int v29(unsigned id) = 0;
    virtual int v30(unsigned id) = 0;
    virtual int v31(unsigned id) = 0;
    virtual int v32(unsigned id) = 0;
    virtual int v33(unsigned id) = 0;
    virtual int v34(unsigned id) = 0;
    virtual int v35(unsigned id) = 0;
    virtual int v36(unsigned id) = 0;
    virtual int v37(unsigned id) = 0;
    virtual int v38(unsigned id) = 0;
    virtual int v39(unsigned id) = 0;
    virtual int v40(unsigned id) = 0;
    virtual int v41(unsigned id) = 0;
    virtual int v42(unsigned id) = 0;
    virtual int v43(unsigned id) = 0;
    virtual int v44(unsigned id) = 0;
    virtual int v45(unsigned id) = 0;
    virtual int v46(unsigned id) = 0;
    virtual int v47(unsigned id) = 0;
    virtual int v48(unsigned id) = 0;
    virtual int v49(unsigned id) = 0;
    virtual int v50(unsigned id) = 0;
    virtual int v51(unsigned id) = 0;
    virtual int v52(unsigned id) = 0;
    virtual int v53(unsigned id) = 0;
    virtual int v54(unsigned id) = 0;
    virtual int v55(unsigned id) = 0;
    virtual int v56(unsigned id) = 0;
    virtual int v57(unsigned id) = 0;
    virtual int v58(unsigned id) = 0;
    virtual int v59(unsigned id) = 0;
    virtual int v60(unsigned id) = 0;
    virtual int v61(unsigned id) = 0;
    virtual int v62(unsigned id) = 0;
    virtual int v63(unsigned id) = 0;
    virtual int v64(unsigned id) = 0;
    virtual int v65(unsigned id) = 0;
    virtual int v66(unsigned id) = 0;
    virtual int v67(unsigned id) = 0;
    virtual int v68(unsigned id) = 0;
    virtual int v69(unsigned id) = 0;
    virtual int v70(unsigned id) = 0;
    virtual int v71(unsigned id) = 0;
    virtual int v72(unsigned id) = 0;
    virtual int v73(unsigned id) = 0;
    virtual int v74(unsigned id) = 0;
    virtual int v75(unsigned id) = 0;
    virtual int v76(unsigned id) = 0;
    virtual int v77(unsigned id) = 0;
    virtual int v78(unsigned id) = 0;
    virtual int v79(unsigned id) = 0;
    virtual int v80(unsigned id) = 0;
    virtual int v81(unsigned id) = 0;
    virtual int v82(unsigned id) = 0;
    virtual int v83(unsigned id) = 0;
    virtual int v84(unsigned id) = 0;
    virtual int v85(unsigned id) = 0;
    virtual int v86(unsigned id) = 0;
    virtual int v87(unsigned id) = 0;
    virtual int v88(unsigned id) = 0;
    virtual int v89(unsigned id) = 0;
    virtual int v90(unsigned id) = 0;
    virtual int v91(unsigned id) = 0;
    virtual int v92(unsigned id) = 0;
    virtual int v93(unsigned id) = 0;
    virtual int v94(unsigned id) = 0;
    virtual int v95(unsigned id) = 0;
    virtual int v96(unsigned id) = 0;
    virtual int v97(unsigned id) = 0;
    virtual int v98(unsigned id) = 0;
    virtual int v99(unsigned id) = 0;
    virtual int v100(unsigned id) = 0;
    virtual int v101(unsigned id) = 0;
    virtual int v102(unsigned id) = 0;
    virtual int v103(unsigned id) = 0;
    virtual int v104(unsigned id) = 0;
    virtual int v105(unsigned id) = 0;
    virtual int v106(unsigned id) = 0;
    virtual int v107(unsigned id) = 0;
    virtual int v108(unsigned id) = 0;
    virtual int v109(unsigned id) = 0;
    virtual int v110(unsigned id) = 0;
    virtual int v111(unsigned id) = 0;
    virtual int v112(unsigned id) = 0;
    virtual int v113(unsigned id) = 0;
    virtual int v114(unsigned id) = 0;
    virtual int v115(unsigned id) = 0;
    virtual int v116(unsigned id) = 0;
    virtual int v117(unsigned id) = 0;
    virtual int v118(unsigned id) = 0;
    virtual int v119(unsigned id) = 0;
    virtual int v120(unsigned id) = 0;
    virtual int v121(unsigned id) = 0;
    virtual int v122(unsigned id) = 0;
    virtual int v123(unsigned id) = 0;
    virtual int v124(unsigned id) = 0;
    virtual int v125(unsigned id) = 0;
    virtual int v126(unsigned id) = 0;
    virtual int v127(unsigned id) = 0;
    virtual int v128(unsigned id) = 0;
    virtual int v129(unsigned id) = 0;
    virtual int v130(unsigned id) = 0;
    virtual int v131(unsigned id) = 0;
    virtual int v132(unsigned id) = 0;
    virtual int v133(unsigned id) = 0;
    virtual int v134(unsigned id) = 0;
    virtual int v135(unsigned id) = 0;
    virtual int v136(unsigned id) = 0;
    virtual int v137(unsigned id) = 0;
    virtual int v138(unsigned id) = 0;
    virtual int v139(unsigned id) = 0;
    virtual int v140(unsigned id) = 0;
    virtual int v141(unsigned id) = 0;
    virtual int v142(unsigned id) = 0;
    virtual int v143(unsigned id) = 0;
    virtual int v144(unsigned id) = 0;
    virtual int v145(unsigned id) = 0;
    virtual int v146(unsigned id) = 0;
    virtual int v147(unsigned id) = 0;
    virtual int v148(unsigned id) = 0;
    virtual int v149(unsigned id) = 0;
    virtual int v150(unsigned id) = 0;
    virtual int v151(unsigned id) = 0;
    virtual int v152(unsigned id) = 0;
    virtual int v153(unsigned id) = 0;
    virtual int v154(unsigned id) = 0;
    virtual int v155(unsigned id) = 0;
    virtual int v156(unsigned id) = 0;
    virtual int v157(unsigned id) = 0;
    virtual int v158(unsigned id) = 0;
    virtual int v159(unsigned id) = 0;
    virtual int v160(unsigned id) = 0;
    virtual int v161(unsigned id) = 0;
    virtual int v162(unsigned id) = 0;
    virtual int v163(unsigned id) = 0;
    virtual int v164(unsigned id) = 0;
    virtual int v165(unsigned id) = 0;
    virtual int v166(unsigned id) = 0;
    virtual int v167(unsigned id) = 0;
    virtual int v168(unsigned id) = 0;
    virtual int v169(unsigned id) = 0;
    virtual int v170(unsigned id) = 0;
    virtual int v171(unsigned id) = 0;
    virtual int v172(unsigned id) = 0;
    virtual int v173(unsigned id) = 0;
    virtual int v174(unsigned id) = 0;
    virtual int v175(unsigned id) = 0;
    virtual int v176(unsigned id) = 0;
    virtual int v177(unsigned id) = 0;
    virtual int v178(unsigned id) = 0;
    virtual int v179(unsigned id) = 0;
    virtual int v180(unsigned id) = 0;
    virtual int v181(unsigned id) = 0;
    virtual int v182(unsigned id) = 0;
    virtual int v183(unsigned id) = 0;
    virtual int v184(unsigned id) = 0;
    virtual int v185(unsigned id) = 0;
    virtual int v186(unsigned id) = 0;
    virtual int v187(unsigned id) = 0;
    virtual int v188(unsigned id) = 0;
    virtual int v189(unsigned id) = 0;
    virtual int v190(unsigned id) = 0;
    virtual int v191(unsigned id) = 0;
    virtual int v192(unsigned id) = 0;
    virtual int v193(unsigned id) = 0;
    virtual int v194(unsigned id) = 0;
    virtual int v195(unsigned id) = 0;
    virtual int v196(unsigned id) = 0;
    virtual int v197(unsigned id) = 0;
    virtual int v198(unsigned id) = 0;
    virtual int v199(unsigned id) = 0;
    virtual int v200(unsigned id) = 0;
    virtual int v201(unsigned id) = 0;
    virtual int v202(unsigned id) = 0;
    virtual int v203(unsigned id) = 0;
    virtual int v204(unsigned id) = 0;
    virtual int v205(unsigned id) = 0;
    virtual int v206(unsigned id) = 0;
    virtual int v207(unsigned id) = 0;
    virtual int v208(unsigned id) = 0;
    virtual int v209(unsigned id) = 0;
    virtual int v210(unsigned id) = 0;
    virtual int v211(unsigned id) = 0;
    virtual int v212(unsigned id) = 0;
    virtual int v213(unsigned id) = 0;
    virtual int v214(unsigned id) = 0;
    virtual int v215(unsigned id) = 0;
    virtual int v216(unsigned id) = 0;
    virtual int v217(unsigned id) = 0;
    virtual int v218(unsigned id) = 0;
    virtual int v219(unsigned id) = 0;
    virtual int v220(unsigned id) = 0;
    virtual int v221(unsigned id) = 0;
    virtual int v222(unsigned id) = 0;
    virtual int v223(unsigned id) = 0;
    virtual int v224(unsigned id) = 0;
    virtual int v225(unsigned id) = 0;
    virtual int v226(unsigned id) = 0;
    virtual int v227(unsigned id) = 0;
    virtual int v228(unsigned id) = 0;
    virtual int v229(unsigned id) = 0;
    virtual int v230(unsigned id) = 0;
    virtual int v231(unsigned id) = 0;
    virtual int v232(unsigned id) = 0;
    virtual int v233(unsigned id) = 0;
    virtual int v234(unsigned id) = 0;
    virtual int v235(unsigned id) = 0;
    virtual int v236(unsigned id) = 0;
    virtual int v237(unsigned id) = 0;
    virtual int v238(unsigned id) = 0;
    virtual int v239(unsigned id) = 0;
    virtual int v240(unsigned id) = 0;
    virtual int v241(unsigned id) = 0;
    virtual int v242(unsigned id) = 0;
    virtual int v243(unsigned id) = 0;
    virtual int v244(unsigned id) = 0;
    virtual int v245(unsigned id) = 0;
    virtual int v246(unsigned id) = 0;
    virtual int v247(unsigned id) = 0;
    virtual int v248(unsigned id) = 0;
    virtual int v249(unsigned id) = 0;
    virtual int v250(unsigned id) = 0;
    virtual int v251(unsigned id) = 0;
    virtual int v252(unsigned id) = 0;
    virtual int v253(unsigned id) = 0;
    virtual int v254(unsigned id) = 0;
    virtual int v255(unsigned id) = 0;
    virtual int v256(unsigned id) = 0;
    virtual int v257(unsigned id) = 0;
    virtual int v258(unsigned id) = 0;
    virtual int v259(unsigned id) = 0;
    virtual int v260(unsigned id) = 0;
    virtual int v261(unsigned id) = 0;
    virtual int v262(unsigned id) = 0;
    virtual int v263(unsigned id) = 0;
    virtual int v264(unsigned id) = 0;
    virtual int v265(unsigned id) = 0;
    virtual int v266(unsigned id) = 0;
    virtual int v267(unsigned id) = 0;
    virtual int v268(unsigned id) = 0;
    virtual int v269(unsigned id) = 0;
    virtual int v270(unsigned id) = 0;
    virtual int v271(unsigned id) = 0;
    virtual int v272(unsigned id) = 0;
    virtual int v273(unsigned id) = 0;
    virtual int v274(unsigned id) = 0;
    virtual int v275(unsigned id) = 0;
    virtual int v276(unsigned id) = 0;
    virtual int v277(unsigned id) = 0;
    virtual int v278(unsigned id) = 0;
    virtual int v279(unsigned id) = 0;
    virtual int v280(unsigned id) = 0;
    virtual int v281(unsigned id) = 0;
    virtual int v282(unsigned id) = 0;
    virtual int v283(unsigned id) = 0;
    virtual int v284(unsigned id) = 0;
    virtual int v285(unsigned id) = 0;
    virtual int v286(unsigned id) = 0;
    virtual int v287(unsigned id) = 0;
    virtual int v288(unsigned id) = 0;
    virtual int v289(unsigned id) = 0;
    virtual int v290(unsigned id) = 0;
    virtual int v291(unsigned id) = 0;
    virtual int v292(unsigned id) = 0;
    virtual int v293(unsigned id) = 0;
    virtual int v294(unsigned id) = 0;
    virtual int v295(unsigned id) = 0;
    virtual int v296(unsigned id) = 0;
    virtual int v297(unsigned id) = 0;
    virtual int v298(unsigned id) = 0;
    virtual int v299(unsigned id) = 0;
    virtual int v300(unsigned id) = 0;
    virtual int v301(unsigned id) = 0;
    virtual int v302(unsigned id) = 0;
    virtual int v303(unsigned id) = 0;
    virtual int v304(unsigned id) = 0;
    virtual int v305(unsigned id) = 0;
    virtual int v306(unsigned id) = 0;
    virtual int v307(unsigned id) = 0;
    virtual int v308(unsigned id) = 0;
    virtual int v309(unsigned id) = 0;
    virtual int v310(unsigned id) = 0;
    virtual int v311(unsigned id) = 0;
    virtual int v312(unsigned id) = 0;
    virtual int v313(unsigned id) = 0;
    virtual int v314(unsigned id) = 0;
    virtual int v315(unsigned id) = 0;
    virtual int v316(unsigned id) = 0;
    virtual int v317(unsigned id) = 0;
    virtual int v318(unsigned id) = 0;
    virtual int v319(unsigned id) = 0;
    virtual int v320(unsigned id) = 0;
    virtual int v321(unsigned id) = 0;
    virtual int v322(unsigned id) = 0;
    virtual int v323(unsigned id) = 0;
    virtual int v324(unsigned id) = 0;
    virtual int v325(unsigned id) = 0;
    virtual int v326(unsigned id) = 0;
    virtual int v327(unsigned id) = 0;
    virtual int v328(unsigned id) = 0;
    virtual int v329(unsigned id) = 0;
    virtual int v330(unsigned id) = 0;
    virtual int v331(unsigned id) = 0;
    virtual int v332(unsigned id) = 0;
    virtual int v333(unsigned id) = 0;
    virtual int v334(unsigned id) = 0;
    virtual int v335(unsigned id) = 0;
    virtual int v336(unsigned id) = 0;
    virtual int v337(unsigned id) = 0;
    virtual int v338(unsigned id) = 0;
    virtual int v339(unsigned id) = 0;
    virtual int v340(unsigned id) = 0;
    virtual int v341(unsigned id) = 0;
    virtual int v342(unsigned id) = 0;
    virtual int v343(unsigned id) = 0;
    virtual int v344(unsigned id) = 0;
    virtual int v345(unsigned id) = 0;
    virtual int v346(unsigned id) = 0;
    virtual int v347(unsigned id) = 0;
    virtual int v348(unsigned id) = 0;
    virtual int v349(unsigned id) = 0;
    virtual int v350(unsigned id) = 0;
    virtual int v351(unsigned id) = 0;
    virtual int v352(unsigned id) = 0;
    virtual int v353(unsigned id) = 0;
    virtual int v354(unsigned id) = 0;
    virtual int v355(unsigned id) = 0;
    virtual int v356(unsigned id) = 0;
    virtual int v357(unsigned id) = 0;
    virtual int v358(unsigned id) = 0;
    virtual int v359(unsigned id) = 0;
    virtual int v360(unsigned id) = 0;
    virtual int v361(unsigned id) = 0;
    virtual int v362(unsigned id) = 0;
    virtual int v363(unsigned id) = 0;
    virtual int v364(unsigned id) = 0;
    virtual int v365(unsigned id) = 0;
    virtual int v366(unsigned id) = 0;
    virtual int v367(unsigned id) = 0;
    virtual int v368(unsigned id) = 0;
    virtual int v369(unsigned id) = 0;
    virtual int v370(unsigned id) = 0;
    virtual int v371(unsigned id) = 0;
    virtual int v372(unsigned id) = 0;
    virtual int v373(unsigned id) = 0;
    virtual int v374(unsigned id) = 0;
    virtual int v375(unsigned id) = 0;
    virtual int v376(unsigned id) = 0;
    virtual int v377(unsigned id) = 0;
    virtual int v378(unsigned id) = 0;
    virtual int v379(unsigned id) = 0;
    virtual int v380(unsigned id) = 0;
    virtual int v381(unsigned id) = 0;
    virtual int v382(unsigned id) = 0;
    virtual int v383(unsigned id) = 0;
    virtual int v384(unsigned id) = 0;
    virtual int v385(unsigned id) = 0;
    virtual int v386(unsigned id) = 0;
    virtual int v387(unsigned id) = 0;
    virtual int v388(unsigned id) = 0;
    virtual int v389(unsigned id) = 0;
    virtual int v390(unsigned id) = 0;
    virtual int v391(unsigned id) = 0;
    virtual int v392(unsigned id) = 0;
    virtual int v393(unsigned id) = 0;
    virtual int v394(unsigned id) = 0;
    virtual int v395(unsigned id) = 0;
    virtual int v396(unsigned id) = 0;
    virtual int v397(unsigned id) = 0;
    virtual int v398(unsigned id) = 0;
    virtual int v399(unsigned id) = 0;
    virtual int v400(unsigned id) = 0;
    virtual int v401(unsigned id) = 0;
    virtual int v402(unsigned id) = 0;
    virtual int v403(unsigned id) = 0;
    virtual int v404(unsigned id) = 0;
    virtual int v405(unsigned id) = 0;
    virtual int v406(unsigned id) = 0;
    virtual int v407(unsigned id) = 0;
    virtual int v408(unsigned id) = 0;
    virtual int v409(unsigned id) = 0;
    virtual int v410(unsigned id) = 0;
    virtual int v411(unsigned id) = 0;
    virtual int v412(unsigned id) = 0;
    virtual int v413(unsigned id) = 0;
    virtual int v414(unsigned id) = 0;
    virtual int v415(unsigned id) = 0;
    virtual int v416(unsigned id) = 0;
    virtual int v417(unsigned id) = 0;
    virtual int v418(unsigned id) = 0;
    virtual int v419(unsigned id) = 0;
    virtual int v420(unsigned id) = 0;
    virtual int v421(unsigned id) = 0;
    virtual int v422(unsigned id) = 0;
    virtual int v423(unsigned id) = 0;
    virtual int v424(unsigned id) = 0;
    virtual int v425(unsigned id) = 0;
    virtual int v426(unsigned id) = 0;
    virtual int v427(unsigned id) = 0;
    virtual int v428(unsigned id) = 0;
    virtual int v429(unsigned id) = 0;
    virtual int v430(unsigned id) = 0;
    virtual int v431(unsigned id) = 0;
    virtual int v432(unsigned id) = 0;
    virtual int v433(unsigned id) = 0;
    virtual int v434(unsigned id) = 0;
    virtual int v435(unsigned id) = 0;
    virtual int v436(unsigned id) = 0;
    virtual int v437(unsigned id) = 0;
    virtual int v438(unsigned id) = 0;
    virtual int v439(unsigned id) = 0;
    virtual int v440(unsigned id) = 0;
    virtual int v441(unsigned id) = 0;
    virtual int v442(unsigned id) = 0;
    virtual int v443(unsigned id) = 0;
    virtual int v444(unsigned id) = 0;
    virtual int v445(unsigned id) = 0;
    virtual int v446(unsigned id) = 0;
    virtual int v447(unsigned id) = 0;
    virtual int v448(unsigned id) = 0;
    virtual int v449(unsigned id) = 0;
    virtual int v450(unsigned id) = 0;
    virtual int v451(unsigned id) = 0;
    virtual int v452(unsigned id) = 0;
    virtual int v453(unsigned id) = 0;
    virtual int v454(unsigned id) = 0;
    virtual int v455(unsigned id) = 0;
    virtual int v456(unsigned id) = 0;
    virtual int v457(unsigned id) = 0;
    virtual int v458(unsigned id) = 0;
    virtual int v459(unsigned id) = 0;
    virtual int v460(unsigned id) = 0;
    virtual int v461(unsigned id) = 0;
    virtual int v462(unsigned id) = 0;
    virtual int v463(unsigned id) = 0;
    virtual int v464(unsigned id) = 0;
    virtual int v465(unsigned id) = 0;
    virtual int v466(unsigned id) = 0;
    virtual int v467(unsigned id) = 0;
    virtual int v468(unsigned id) = 0;
    virtual int v469(unsigned id) = 0;
    virtual int v470(unsigned id) = 0;
    virtual int v471(unsigned id) = 0;
    virtual int v472(unsigned id) = 0;
    virtual int v473(unsigned id) = 0;
    virtual int v474(unsigned id) = 0;
    virtual int v475(unsigned id) = 0;
    virtual int v476(unsigned id) = 0;
    virtual int v477(unsigned id) = 0;
    virtual int v478(unsigned id) = 0;
    virtual int v479(unsigned id) = 0;
    virtual int v480(unsigned id) = 0;
    virtual int v481(unsigned id) = 0;
    virtual int v482(unsigned id) = 0;
    virtual int v483(unsigned id) = 0;
    virtual int v484(unsigned id) = 0;
    virtual int v485(unsigned id) = 0;
    virtual int v486(unsigned id) = 0;
    virtual int v487(unsigned id) = 0;
    virtual int v488(unsigned id) = 0;
    virtual int v489(unsigned id) = 0;
    virtual int v490(unsigned id) = 0;
    virtual int v491(unsigned id) = 0;
    virtual int v492(unsigned id) = 0;
    virtual int v493(unsigned id) = 0;
    virtual int v494(unsigned id) = 0;
    virtual int v495(unsigned id) = 0;
    virtual int v496(unsigned id) = 0;
    virtual int v497(unsigned id) = 0;
    virtual int v498(unsigned id) = 0;
    virtual int v499(unsigned id) = 0;
    virtual int v500(unsigned id) = 0;
    virtual int v501(unsigned id) = 0;
    virtual int v502(unsigned id) = 0;
    virtual int v503(unsigned id) = 0;
    virtual int v504(unsigned id) = 0;
    virtual int v505(unsigned id) = 0;
    virtual int v506(unsigned id) = 0;
    virtual int v507(unsigned id) = 0;
    virtual int v508(unsigned id) = 0;
    virtual int v509(unsigned id) = 0;
    virtual int v510(unsigned id) = 0;
    virtual int v511(unsigned id) = 0;
};

typedef unsigned int size_t;

void* EAL(size_t size, const char* name, int flags, unsigned dbg, const char* file, int line);

struct V3_ { int a, b, c; };

struct RefObj4 {
    virtual int v0() = 0;
    virtual int v1() = 0;
    virtual int v2() = 0;
    virtual int v3() = 0;
    virtual int v4() = 0;
    virtual int v5() = 0;
    virtual int v6() = 0;
    virtual int v7() = 0;
    virtual int v8() = 0;
    virtual int v9() = 0;
    virtual int v10() = 0;
    virtual int v11() = 0;
    virtual int v12() = 0;
    virtual int v13() = 0;
    virtual int v14() = 0;
    virtual int v15() = 0;
    virtual int v16() = 0;
    virtual int v17() = 0;
    virtual int v18() = 0;
    virtual int v19() = 0;
    virtual int v20() = 0;
    virtual int v21() = 0;
    virtual int v22() = 0;
    virtual int v23() = 0;
    virtual int v24() = 0;
    virtual int v25() = 0;
    virtual int v26() = 0;
    virtual int v27() = 0;
    virtual int v28() = 0;
    virtual int v29() = 0;
    virtual int v30() = 0;
    virtual int v31() = 0;
    virtual int v32() = 0;
    virtual int v33() = 0;
    virtual int v34() = 0;
    virtual int v35() = 0;
    virtual int v36() = 0;
    virtual int v37() = 0;
    virtual int v38() = 0;
    virtual int v39() = 0;
    virtual int v40() = 0;
    virtual int v41() = 0;
    virtual int v42() = 0;
    virtual int v43() = 0;
    virtual int v44() = 0;
    virtual int v45() = 0;
    virtual int v46() = 0;
    virtual int v47() = 0;
    virtual int v48() = 0;
    virtual int v49() = 0;
    virtual int v50() = 0;
    virtual int v51() = 0;
    virtual int v52() = 0;
    virtual int v53() = 0;
    virtual int v54() = 0;
    virtual int v55() = 0;
    virtual int v56() = 0;
    virtual int v57() = 0;
    virtual int v58() = 0;
    virtual int v59() = 0;
    virtual int v60() = 0;
    virtual int v61() = 0;
    virtual int v62() = 0;
    virtual int v63() = 0;
};

struct Nd { Nd* l; Nd* r; };


struct Rec { char p[0x12]; unsigned short t; };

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


extern "C" void* memset(void*, int, size_t);


struct Link { Link* mpNext; };

struct Alloc { void* mCtx;
  void* allocate(const char* nm) { return operator new[]((unsigned int)mCtx, nm, 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 209); } };

struct Pool { Link* mpHead;
  void* allocate() { Link* l = mpHead; if (l) { mpHead = l->mpNext; return l; } return 0; } };

extern "C" {
}
extern const char s_file[];

struct GlobalObj { void Method(); };


struct RC { virtual void AddRef(); };

struct P { RC* p; P(const P& o) : p(o.p) { if (p) p->AddRef(); } };


// @ 0x00473810
struct T_00473810 { unsigned d[3]; };
struct V_00473810 { T_00473810* b; T_00473810* e; T_00473810* c; void FUN_00473810(unsigned n);
  void Fill(T_00473810* pos, unsigned n, const T_00473810& v); void Erase(T_00473810* f, T_00473810* l);
  void ins(T_00473810* pos, unsigned n, const T_00473810& v) { Fill(pos, n, v); }
  void er(unsigned n) { unsigned u[6];  Erase(b + n, e); }
};
void V_00473810::FUN_00473810(unsigned n) {
  if (n > (unsigned)(e - b)) { T_00473810 v; ins(e, n - (unsigned)(e - b), v); }
  else er(n);
}

// @ 0x004e1bf0
struct C_004e1bf0 { unsigned begin_; unsigned end_; void Fin(); void FUN_004e1bf0(); };
void C_004e1bf0::FUN_004e1bf0() {
  unsigned p;
  unsigned q[3];
  for (p = begin_; p < end_; p += 4) {}
  Fin();
}

// @ 0x00572620
struct CSpuiLayout { void** vt; };
struct LayoutStreamRefOps { CSpuiLayout* p; LayoutStreamRefOps& assign(CSpuiLayout* q); };
LayoutStreamRefOps& LayoutStreamRefOps::assign(CSpuiLayout* q) {
  CSpuiLayout* old = p;
  if (q != old) {
    if (q) ((void(__thiscall*)(void*))q->vt[1])(q);
    p = q;
    if (old) ((void(__thiscall*)(void*))old->vt[2])(old);
  }
  return *this;
}

// @ 0x00572730
void* FUN_00572730(VObj* p) {
    if (p) return p->v3(0x04c5b3bau);
    return 0;
}

// @ 0x00572770
void* FUN_00572770(VObj* const& p) {
    if (p) return p->v3(0x050a993cu);
    return 0;
}

// @ 0x00572790
extern "C" void* FUN_00572790(VObj* p) throw(...) {
    if (p) return p->v3(0x029da727u);
    return 0;
}

// @ 0x005727b0
extern const unsigned int kDefaultUInt32Value;
#pragma pack(push, 1)
struct Property_s0057_27b0 { void *p; char pad[0xc]; unsigned char fl; char pad2; unsigned short type; void *GetUInt32Value();  public: void *GetFloatValue();
};
#pragma pack(pop)
void *Property_s0057_27b0::GetUInt32Value() {
  if (type != 10 && type != 0x10) return (char*)&kDefaultUInt32Value;
  if (fl & 0x30) return p;
  return type ? this : 0;
}

// @ 0x005727e0
extern "C" float kDefaultFloatValue;
#pragma pack(push, 1)
#pragma pack(pop)
void *Property_s0057_27b0::GetFloatValue() {
  if (type != 13 && type != 0x10) return (char*)&kDefaultFloatValue;
  if (fl & 0x30) return p;
  return type ? this : 0;
}

// @ 0x005fe5f0
struct WinObj_s005f_e5f0 { char pad[0x11]; bool field; bool FUN_005fe5f0(); };
bool WinObj_s005f_e5f0::FUN_005fe5f0() { return field; }

// @ 0x005febb0
#pragma pack(push, 1)
struct FeedList_s005f_ebb0 { char pad0[0x48]; int fa; int fb; void FUN_005febb0(int a0, int a1); };
#pragma pack(pop)
void FeedList_s005f_ebb0::FUN_005febb0(int a0, int a1) { fa = a0; fb = a1; }

// @ 0x005febd0
extern "C" void* FUN_005febd0(VObj* p) throw(...) {
    if (p) return p->v3(0xcf428691u);
    return 0;
}

// @ 0x00ac7880
extern "C" void* FUN_00ac7880(VObj* p) throw(...) {
    if (p) return p->v5(0x4f396a66u);
    return 0;
}

// @ 0x00ac80f0
extern "C" int __fastcall FUN_00ac80f0(void* p) throw(...) { int v = *(int*)((char*)p + 44); if (v == 1 || v == 2) return 1; return 0; }

// @ 0x00ac86d0
extern "C" void* FUN_00ac86d0(VObj* p) throw(...) {
    if (p) return p->v3(0xee9b2232u);
    return 0;
}

// @ 0x00ac86f0
extern "C" void* FUN_00ac86f0(VObj* p) throw(...) {
    if (p) return p->v3(0x011c0ba3u);
    return 0;
}

// @ 0x00ac8710
extern "C" void* FUN_00ac8710(VObj* p) throw(...) {
    if (p) return p->v3(0x0116dd1bu);
    return 0;
}

// @ 0x00ac8730
extern "C" void* FUN_00ac8730(VObj* p) throw(...) {
    if (p) return p->v3(0x4f396a66u);
    return 0;
}

// @ 0x00ac8960
extern "C" void* FUN_00ac8960(VObj* p) throw(...) {
    if (p) return p->v3(0xd0036e08u);
    return 0;
}

// @ 0x00accbb0
extern "C" void FUN_00accbb0(Owner* o, Src* s) {
    RefObj* r = (RefObj*)(s ? s->v3(0x4f396a66u) : 0);
    RefObj* t = r;
    if (r) r->AddRef();
    Vec* v = &o->v;
    if (v->e < v->c) { RefObj** d = v->e++; if (d) { *d = r; if (r) r->AddRef(); } }
    else { v->ins(v->e, &t); r = t; }
    if (r) r->Release();
}

// @ 0x00accc30
void FUN_00accc30(Owner* o, Src* s) {
    RefObj* r = (RefObj*)(s ? s->v3(0x52aa6117u) : 0);
    RefObj* t = r;
    if (r) r->AddRef();
    Vec* v = &o->v;
    if (v->e < v->c) { RefObj** d = v->e++; if (d) { *d = r; if (r) r->AddRef(); } }
    else { v->ins(v->e, &t); r = t; }
    if (r) r->Release();
}

// @ 0x00acdff0
void FUN_00acdff0(Owner* o, Src* s) {
    RefObj* r = (RefObj*)(s ? s->v3(0xee9b2232u) : 0);
    RefObj* t = r;
    if (r) r->AddRef();
    Vec* v = &o->v;
    if (v->e < v->c) { RefObj** d = v->e++; if (d) { *d = r; if (r) r->AddRef(); } }
    else { v->ins(v->e, &t); r = t; }
    if (r) r->Release();
}

// @ 0x00ace070
extern "C" void FUN_00ace070(Owner* o, Src* s) throw(...) {
    RefObj* r = (RefObj*)(s ? s->v3(0x036be278u) : 0);
    RefObj* t = r;
    if (r) r->AddRef();
    Vec* v = &o->v;
    if (v->e < v->c) { RefObj** d = v->e++; if (d) { *d = r; if (r) r->AddRef(); } }
    else { v->ins(v->e, &t); r = t; }
    if (r) r->Release();
}

// @ 0x00ace0f0
void FUN_00ace0f0(Owner* o, Src* s) {
    RefObj* r = (RefObj*)(s ? s->v3(0xd0036e08u) : 0);
    RefObj* t = r;
    if (r) r->AddRef();
    Vec* v = &o->v;
    if (v->e < v->c) { RefObj** d = v->e++; if (d) { *d = r; if (r) r->AddRef(); } }
    else { v->ins(v->e, &t); r = t; }
    if (r) r->Release();
}

// @ 0x00ad2620
struct cArtifact_s00ad_2620 { char pad[0x4]; Key_s0107_1a00 FUN_00ad2620(); };
Key_s0107_1a00 cArtifact_s00ad_2620::FUN_00ad2620() { const char* p = (const char*)this; Key_s0107_1a00 r; r.x = *(const int*)(p + 0x64c); r.y = *(const int*)(p + 0x650); r.z = *(const int*)(p + 0x654); return r; }

// @ 0x00ad2670
void* FUN_00ad2670(VObj* const& p) {
    if (p) return p->v46(0x017f243bu);
    return 0;
}

// @ 0x00ad2690
void* FUN_00ad2690(VObj* const& p) {
    if (p) return p->v46(0xd0036e08u);
    return 0;
}

// @ 0x00ad26d0
void* FUN_00ad26d0(VObj* p) {
    if (p) return p->v23(0x01186577u);
    return 0;
}

// @ 0x00ad2730
extern "C" void* FUN_00ad2730(VObj* p) throw(...) {
    if (p) return p->v46(0xb033b403u);
    return 0;
}

// @ 0x00ad2810
#pragma pack(push, 1)
struct ObjFeed_s00ad_2810 { char pad[0x5c]; float field; float GetBoundingRadius(); };
#pragma pack(pop)
float ObjFeed_s00ad_2810::GetBoundingRadius() { return field; }

// @ 0x00ad2830
struct Model;
#pragma pack(push, 1)
struct Species_s00ad_2830 { char pad[0xa0]; Model* field; Model* GetModelWorld(); };
#pragma pack(pop)
Model* Species_s00ad_2830::GetModelWorld() { return field; }

// @ 0x00ad48b0
void FUN_00ad48b0(Owner* o, Src* s) {
    RefObj* r = (RefObj*)(s ? s->v3(0xb033b403u) : 0);
    RefObj* t = r;
    if (r) r->AddRef();
    Vec* v = &o->v;
    if (v->e < v->c) { RefObj** d = v->e++; if (d) { *d = r; if (r) r->AddRef(); } }
    else { v->ins(v->e, &t); r = t; }
    if (r) r->Release();
}

// @ 0x00ad4930
void FUN_00ad4930(Owner* o, Src* s) {
    RefObj* r = (RefObj*)(s ? s->v3(0x02dd8c33u) : 0);
    RefObj* t = r;
    if (r) r->AddRef();
    Vec* v = &o->v;
    if (v->e < v->c) { RefObj** d = v->e++; if (d) { *d = r; if (r) r->AddRef(); } }
    else { v->ins(v->e, &t); r = t; }
    if (r) r->Release();
}

// @ 0x00ad7360
extern "C" void* FUN_00ad7360(VObj* const& p) throw(...) {
    if (p) return p->v3(0x01186577u);
    return 0;
}

// @ 0x00ad7ad0
struct V_00ad7ad0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void Dtor();};
struct CActTarget_s00ad_7ad0 { char pad[44]; V_00ad7ad0* p; void Dtor(); };
void CActTarget_s00ad_7ad0::Dtor() { V_00ad7ad0* q = p; if (q) q->Dtor(); }

// @ 0x00ad92d0
struct V_00ad92d0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void f(); };
struct E_00ad92d0 { V_00ad92d0* p;  };
struct ObjVec_s00ad_92d0 { E_00ad92d0* b; E_00ad92d0* e; void Destroy(); };
void ObjVec_s00ad_92d0::Destroy() {
 E_00ad92d0* last = e;
 for (E_00ad92d0* i = b; i < last; ++i) if (i->p) i->p->f();
 if (b && ((int*)b)[-1]) operator delete[](b);
}

// @ 0x00ae3310
extern "C" char gSig2;   // 0x0156ad88
extern "C" bool FUN_00ae3310_00ae3310(ProfileParent* self, void* p) throw(...) { if (p) self->AddChild((unsigned int)p, &gSig2, L"cGonzagoTimer"); return true; }

// @ 0x00ae3350
extern "C" void* FUN_00ae3350(VObj* p) throw(...) {
    if (p) return p->v23(0x0137e8e0u);
    return 0;
}

// @ 0x00ae3370
extern "C" void* FUN_00ae3370(VObj* p) throw(...) {
    if (p) return p->v23(0xb033b403u);
    return 0;
}

// @ 0x00ae3390
void* FUN_00ae3390(VObj* p) {
    if (p) return p->v23(0x4f176642u);
    return 0;
}

// @ 0x00ae33b0
extern "C" void* FUN_00ae33b0(VObj* p) throw(...) {
    if (p) return p->v23(0xd0036e08u);
    return 0;
}

// @ 0x00ae38f0
#pragma pack(push, 1)
struct Req { char pad[0x38]; RefObj3* field; void FUN_00ae38f0(RefObj3* q); };
#pragma pack(pop)
void Req::FUN_00ae38f0(RefObj3* q) {
    RefObj3* old = field;
    if (q != old) { if (q) q->v0(); field = q; if (old) old->v1(); }
}

// @ 0x00ae5ea0
extern "C" void FUN_00ae5ea0(Owner* o, Src* s) {
    RefObj* r = (RefObj*)(s ? s->v3(0x0403df5fu) : 0);
    RefObj* t = r;
    if (r) r->AddRef();
    Vec* v = &o->v;
    if (v->e < v->c) { RefObj** d = v->e++; if (d) { *d = r; if (r) r->AddRef(); } }
    else { v->ins(v->e, &t); r = t; }
    if (r) r->Release();
}

// @ 0x00ae6690
struct O_00ae6690 { void** vt; };
struct P_00ae6690 { O_00ae6690* p; P_00ae6690& assign(O_00ae6690* q); };
P_00ae6690& P_00ae6690::assign(O_00ae6690* q) {
  O_00ae6690* old = p;
  if (q != old) {
    if (q) ((void(__thiscall*)(void*))q->vt[24])(q);
    p = q;
    if (old) ((void(__thiscall*)(void*))old->vt[25])(old);
  }
  return *this;
}

// @ 0x00ae66d0
extern "C" void* FUN_00ae66d0(VObj* p) throw(...) {
    if (p) return p->v46(0x017f243bu);
    return 0;
}

// @ 0x00ae66f0
extern "C" void* FUN_00ae66f0(VObj* p) throw(...) {
    if (p) return p->v46(0xce9f6639u);
    return 0;
}

// @ 0x00ae6740
extern "C" void* FUN_00ae6740(VObj* p) throw(...) {
    if (p) return p->v3(0x013f94d4u);
    return 0;
}

// @ 0x00ae6760
extern "C" void* FUN_00ae6760(VObj* p) throw(...) {
    if (p) return p->v3(0x0137e8e0u);
    return 0;
}

// @ 0x00ae6930
struct V_00ae6930 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void f(); };
struct E_00ae6930 { V_00ae6930* p;  };
struct Opaque_s00ae_6930 { E_00ae6930* b; E_00ae6930* e; void FUN_00ae6930(); };
void Opaque_s00ae_6930::FUN_00ae6930() {
 E_00ae6930* last = e;
 for (E_00ae6930* i = b; i < last; ++i) if (i->p) i->p->f();
 if (b && ((int*)b)[-1]) operator delete[](b);
}

// @ 0x00ae6970
struct V_00ae6970 { virtual void v0(); virtual void f(); };
struct E_00ae6970 { V_00ae6970* p;  };
struct cStarRecordVector_s00ae_6970 { E_00ae6970* b; E_00ae6970* e; void Destroy(); };
void cStarRecordVector_s00ae_6970::Destroy() {
 E_00ae6970* last = e;
 for (E_00ae6970* i = b; i < last; ++i) if (i->p) i->p->f();
 if (b && ((int*)b)[-1]) operator delete[](b);
}

// @ 0x00ae72d0
extern "C" void FUN_00ae72d0(Owner* o, Src* s) {
    RefObj* r = (RefObj*)(s ? s->v3(0x0137e8e0u) : 0);
    RefObj* t = r;
    if (r) r->AddRef();
    Vec* v = &o->v;
    if (v->e < v->c) { RefObj** d = v->e++; if (d) { *d = r; if (r) r->AddRef(); } }
    else { v->ins(v->e, &t); r = t; }
    if (r) r->Release();
}

// @ 0x00ae9670
struct V_00ae9670 { virtual void s0(); virtual void FUN_00ae9670();};
struct C_00ae9670 { char pad[8]; V_00ae9670* p; void FUN_00ae9670(); };
void C_00ae9670::FUN_00ae9670() { V_00ae9670* q = p; if (q) q->FUN_00ae9670(); }

// @ 0x00ae97b0
bool FUN_00ae97b0(VSink* s, VObj3** pp) {
    VObj3* p = *pp;
    if (p) { *pp = 0; p->v1(); }
    s->s10(0x02aa5adau, pp, 0);
    return true;
}

// @ 0x00ae9dd0
extern "C" bool FUN_00ae9dd0(VSink* s, VObj3** pp) throw(...) {
    VObj3* p = *pp;
    if (p) { *pp = 0; p->v1(); }
    s->s10(0x037abb49u, pp, 0);
    return true;
}

// @ 0x00aeb7a0
void FUN_00aeb160();
void FUN_00aeb7a0() { FUN_00aeb160(); }

// @ 0x00aef400
#pragma pack(push, 1)
struct Owner_s00ae_f400 { char pad[0xa0]; int field; int* GetPending(); };
#pragma pack(pop)
int* Owner_s00ae_f400::GetPending() { return &field; }

// @ 0x00af0d40
struct T_00af0d40 {
  int pad; Anc2 a; unsigned size;
  N* Copy(N* n, Anc2* p);
  T_00af0d40(const T_00af0d40& o);
};
T_00af0d40::T_00af0d40(const T_00af0d40& o) : a() {
  a.right = (N*)&a; a.left = (N*)&a; a.parent = 0; *(unsigned char*)&a.color = 0; size = 0;
  if (o.a.parent) {
    a.parent = ((N*)((::RBTree*)this)->Clone((Node*)o.a.parent, &a));
    a.right = Min(a.parent);
    a.left = Max(a.parent);
    size = o.size; }
}

// @ 0x00b0f700
#pragma pack(push, 1)
struct Cam { char pad0[0x264]; float fa; float fb; void SetPreRotate(float a0, float a1); };
#pragma pack(pop)
void Cam::SetPreRotate(float a0, float a1) { fa = a0; fb = a1; }

// @ 0x00b18460
struct cGameData_s00b1_8460 { void* AsInterface(unsigned int type) const; };
void* cGameData_s00b1_8460::AsInterface(unsigned int type) const {
    if (type == 0xee3f516eu) return (void*)this;
    else if (type == 0x0179c807u) return (void*)this;
    else if (type == 0x017f243bu) return (void*)this;
    else return 0;
}

// @ 0x00b18600
extern const char g_01567e48;
struct cGameData_s00b1_8600 { void Read(Strm* x); };
void cGameData_s00b1_8600::Read(Strm* x) { unsigned int l; void* o = x->v8()->v6(); EA::IO::ReadInt32((EA::IO::IStream*)o, (int*)&l, 1, 0); SP::cVarListSerializer r(this, (SP::cDataSerializerGeneric*)&g_01567e48, 0x01a80d26); r.Serialize(*(SP::cIObjectDatabaseIStream*)x); }

// @ 0x00b18700
extern "C" void* FUN_00b18700(VObj* p) throw(...) {
    if (p) return p->v3(0x0116d858u);
    return 0;
}

// @ 0x00b18720
extern "C" void* FUN_00b18720(VObj* p) throw(...) {
    if (p) return p->v3(0x0436f315u);
    return 0;
}

// @ 0x00b18740
bool FUN_00b18740(cGameObject* p) {
    if (p && p->v3(0xd0036e08u)) return true;
    return false;
}

// @ 0x00b18790
extern "C" bool FUN_00b18790(cGameObject* p) throw(...) {
    if (p && p->v3(0x4f176642u)) return true;
    return false;
}

// @ 0x00b187b0
extern "C" bool FUN_00b187b0(cGameObject* p) throw(...) {
    if (p && p->v3(0x116d858u)) return true;
    return false;
}

// @ 0x00b187d0
extern "C" bool FUN_00b187d0(cGameObject* p) throw(...) {
    if (p && p->v3(0x436f315u)) return true;
    return false;
}

// @ 0x00b187f0
extern "C" bool FUN_00b187f0(cGameObject* p) throw(...) {
    if (p && p->v3(0x1007ae63u)) return true;
    return false;
}

// @ 0x00b18810
extern "C" bool FUN_00b18810(cGameObject* p) throw(...) {
    if (p && p->v3(0xe9cb8bau)) return true;
    return false;
}

// @ 0x00b18830
extern "C" bool FUN_00b18830(cGameObject* p) throw(...) {
    if (p && p->v3(0x137e8e0u)) return true;
    return false;
}

// @ 0x00b18850
extern "C" bool FUN_00b18850(cGameObject* p) throw(...) {
    if (p && p->v3(0xee02c7u)) return true;
    return false;
}

// @ 0x00b18870
extern "C" bool FUN_00b18870(cGameObject* p) throw(...) {
    if (p && p->v3(0xb033b403u)) return true;
    return false;
}

// @ 0x00b18890
extern "C" bool FUN_00b18890(cGameObject* p) throw(...) {
    if (p && p->v3(0x4e3faafu)) return true;
    return false;
}

// @ 0x00b18e00
extern "C" void* FUN_00b18e00(VObj* p) {
    if (p) return p->v3(0x01186577u);
    return 0;
}

// @ 0x00b199a0
extern "C" void* FUN_00b199a0(VObj* const& p) throw(...) {
    if (p) return p->v3(0x017f243bu);
    return 0;
}

// @ 0x00b1f9b0
#pragma pack(push, 1)
struct C_00b1f9b0 { char pad[0x78]; int field; int* Get(); };
#pragma pack(pop)
int* C_00b1f9b0::Get() { return &field; }

// @ 0x00b1f9c0
struct cCreatureList;
#pragma pack(push, 1)
struct cGameNounManager_s00b1_f9c0 { char pad[0x5c]; int field; cCreatureList* GetItemID(); };
#pragma pack(pop)
cCreatureList* cGameNounManager_s00b1_f9c0::GetItemID() { return (cCreatureList*)&field; }

// @ 0x00b1fc00
extern "C" void* FUN_00b1fc00(VObj* p) throw(...) {
    if (p) return p->v3(0x01b92b27u);
    return 0;
}

// @ 0x00b20570
bool FUN_00b20570(VSink* s, VObj3** pp) {
    VObj3* p = *pp;
    if (p) { *pp = 0; p->v1(); }
    s->s10(0x02c216edu, pp, 0);
    return true;
}

// @ 0x00b236c0
void FUN_00b236c0(Owner* o, Src* s) {
    RefObj* r = (RefObj*)(s ? s->v3(0x901f1362u) : 0);
    RefObj* t = r;
    if (r) r->AddRef();
    Vec* v = &o->v;
    if (v->e < v->c) { RefObj** d = v->e++; if (d) { *d = r; if (r) r->AddRef(); } }
    else { v->ins(v->e, &t); r = t; }
    if (r) r->Release();
}

// @ 0x00b267f0
extern "C" void __stdcall FUN_00b267f0(int, int) {}

// @ 0x00b2a390
extern "C" void* FUN_00b2a390(VObj* p) throw(...) {
    if (p) return p->v3(0xaeb336b4u);
    return 0;
}

// @ 0x00b2fa60
#pragma pack(push, 1)
struct COps_s00b2_fa60 { char pad[0xd4]; int field; int* FUN_00b2fa60(); };
#pragma pack(pop)
int* COps_s00b2_fa60::FUN_00b2fa60() { return &field; }

// @ 0x00b2fba0
#pragma pack(push, 1)
struct TerrainCursor_s00b2_fba0 { char pad[0x154]; int field; void SetMode(int a0); };
#pragma pack(pop)
void TerrainCursor_s00b2_fba0::SetMode(int a0) { field = a0; }

// @ 0x00b33ce0
#pragma pack(push, 1)
struct SScenario_s00b3_3ce0 { char pad[0xfc]; int field; void B33CE0(int a0); };
#pragma pack(pop)
void SScenario_s00b3_3ce0::B33CE0(int a0) { field = a0; }

// @ 0x00b33cf0
#pragma pack(push, 1)
struct SScenario_s00b3_3cf0 { char pad[0x100]; int field; void B33CF0(int a0); };
#pragma pack(pop)
void SScenario_s00b3_3cf0::B33CF0(int a0) { field = a0; }

// @ 0x00b33e40
extern "C" void* FUN_00b33e40(VObj* p) throw(...) {
    if (p) return p->v46(0x0116dd1bu);
    return 0;
}

// @ 0x00b33e60
void* FUN_00b33e60(VObj* p) {
    if (p) return p->v46(0x0137e8e0u);
    return 0;
}

// @ 0x00b33f40
extern unsigned int g_0167ea58;
extern "C" unsigned int FUN_00b33f40() throw(...) { return g_0167ea58; }

// @ 0x00b3d510
extern unsigned int g_0167eb68;
extern "C" unsigned int FUN_00b3d510() throw(...) { return g_0167eb68; }

// @ 0x00b4d960
void* FUN_00b4d960(VObj* p) {
    if (p) return p->v46(0xd0036e08u);
    return 0;
}

// @ 0x00b5c980
struct C_00b5c980 { char pad[0xe]; bool field; bool Get(); };
bool C_00b5c980::Get() { return field; }

// @ 0x00b60a50
void* GetCameraController(VObj* p) {
    if (p) return p->v3(0x02a7ecd2u);
    return 0;
}

// @ 0x00b676c0
extern "C" void* FUN_00b676c0(VObj* p) throw(...) {
    if (p) return p->v3(0x0629baecu);
    return 0;
}

// @ 0x00b676e0
void* FUN_00b676e0(VObj* p) {
    if (p) return p->v3(0x00ee02c7u);
    return 0;
}

// @ 0x00b67700
extern "C" void* FUN_00b67700(VObj* p) throw(...) {
    if (p) return p->v3(0x03960c0au);
    return 0;
}

// @ 0x00b67720
extern "C" void* FUN_00b67720(VObj* p) throw(...) {
    if (p) return p->v3(0x0e9cb8bau);
    return 0;
}

// @ 0x00b67740
extern "C" void* FUN_00b67740(VObj* p) throw(...) {
    if (p) return p->v3(0xb033b403u);
    return 0;
}

// @ 0x00b6fa00
bool FUN_00b6fa00(VSink* s, VObj3** pp) {
    VObj3* p = *pp;
    if (p) { *pp = 0; p->v1(); }
    s->s10(0x7406a570u, pp, 0);
    return true;
}

// @ 0x00b6fa30
extern "C" bool FUN_00b6fa30(VSink* s, VObj3** pp) throw(...) {
    VObj3* p = *pp;
    if (p) { *pp = 0; p->v1(); }
    s->s10(0xd4066db3u, pp, 0);
    return true;
}

// @ 0x00b7c780
extern unsigned char g_bPieMenuVisible;   // 0x01688154
extern "C" unsigned char FUN_00b7c780() throw(...) { return g_bPieMenuVisible; }

// @ 0x00b7e0a0
#pragma pack(push, 1)
struct cBuilding_s00b7_e0a0 { char pad[0x3c]; float field; float GetValue(); };
#pragma pack(pop)
float cBuilding_s00b7_e0a0::GetValue() { return field; }

// @ 0x00b7ec40
#pragma pack(push, 1)
struct PlanetModel_s00b7_ec40 { char pad[0x20]; int field; bool GetIsPlanetLoaded(); };
#pragma pack(pop)
bool PlanetModel_s00b7_ec40::GetIsPlanetLoaded() { return field != 0; }

// @ 0x00b8d8e0
struct cVec3;
#pragma pack(push, 1)
struct cModelObj_s00b8_d8e0 { char pad[0x1a4]; int field; cVec3* GetPos(); };
#pragma pack(pop)
cVec3* cModelObj_s00b8_d8e0::GetPos() { return (cVec3*)&field; }

// @ 0x00b8d970
#pragma pack(push, 1)
struct cNoun_s00b8_d970 { char pad[0x2c]; unsigned int field; bool FUN_00b8d970(); };
#pragma pack(pop)
bool cNoun_s00b8_d970::FUN_00b8d970() { unsigned char r = (field >> 8) & 1; return r; }

// @ 0x00b8d9a0
#pragma pack(push, 1)
struct cCityData_s00b8_d9a0 { char pad[0x2c]; unsigned int field; bool IsAlerted(); };
#pragma pack(pop)
bool cCityData_s00b8_d9a0::IsAlerted() { unsigned char r = (field >> 9) & 1; return r; }

// @ 0x00b8da30
struct CPropertyList { char pad[392]; V3_ m; void SetId(const V3_& v); };
void CPropertyList::SetId(const V3_& v) { m = v; }

// @ 0x00b8da60
#pragma pack(push, 1)
struct C_00b8da60 { char pad[0x188]; int field; int* Get(); };
#pragma pack(pop)
int* C_00b8da60::Get() { return &field; }

// @ 0x00b8dab0
#pragma pack(push, 1)
struct SimCivObject_c7_s00b8_dab0 { char pad[0x194]; int field; int GetRecordType(); };
#pragma pack(pop)
int SimCivObject_c7_s00b8_dab0::GetRecordType() { return field; }

// @ 0x00b8dac0
#pragma pack(push, 1)
struct Slot_s00b8_dac0 { char pad[0x2c]; unsigned int field; bool FUN_b8dac0(); };
#pragma pack(pop)
bool Slot_s00b8_dac0::FUN_b8dac0() { unsigned char r = (field >> 2) & 1; return r; }

// @ 0x00b8dad0
class Key;
#pragma pack(push, 1)
struct cPlanetEco_s00b8_dad0 { char pad[0x198]; int field; Key* GetCommodityKey(); };
#pragma pack(pop)
Key* cPlanetEco_s00b8_dad0::GetCommodityKey() { return (Key*)&field; }

// @ 0x00b8dae0
struct cPlanetRef_s00b8_dae0 { char pad[408]; V3_ m; void SetSpiceKey(const V3_& v); };
void cPlanetRef_s00b8_dae0::SetSpiceKey(const V3_& v) { m = v; }

// @ 0x00b8eec0
struct S96600 { void fn(unsigned int* pos, unsigned int* value); };   // 0x00b96600, _at_00b90000.cpp
struct V_00b8eec0 { unsigned* b; unsigned* e; unsigned* c;
    __forceinline void ins(unsigned* pos, const unsigned& value) { ((S96600*)this)->fn(pos, (unsigned*)&value); }
   
  void push_back(const unsigned& x) { if (e < c) { ::new((void*)e++) unsigned(x); } else ins(e, x); } };
struct O_00b8eec0 { char pad[348]; V_00b8eec0 v; void push(unsigned x); };
void O_00b8eec0::push(unsigned x) { v.push_back(x); }

// @ 0x00b8ef00
struct V_00b8ef00 { unsigned* b; unsigned* e; unsigned* c;
    __forceinline void ins(unsigned* pos, const unsigned& value) { ((S96600*)this)->fn(pos, (unsigned*)&value); }
   
  void push_back(const unsigned& x) { if (e < c) { ::new((void*)e++) unsigned(x); } else ins(e, x); } };
struct O_00b8ef00 { char pad[368]; V_00b8ef00 v; void push(unsigned x); };
void O_00b8ef00::push(unsigned x) { v.push_back(x); }

// @ 0x00ba6300
struct cStarManagerList;
#pragma pack(push, 1)
struct cStarManager_s00ba_6300 { char pad[0xdc]; int field; cStarManagerList* QueryList(); };
#pragma pack(pop)
cStarManagerList* cStarManager_s00ba_6300::QueryList() { return (cStarManagerList*)&field; }

// @ 0x00ba6430
class tU32Tree;
#pragma pack(push, 1)
struct tStarManager_s00ba_6430 { char pad[0x150]; int field; tU32Tree* GetBadgeTree(); };
#pragma pack(pop)
tU32Tree* tStarManager_s00ba_6430::GetBadgeTree() { return (tU32Tree*)&field; }

// @ 0x00ba6490
namespace SP { class cSpaceTradeRouteManager; }
#pragma pack(push, 1)
struct cStarManager_s00ba_6490 { char pad[0x1e0]; int field; SP::cSpaceTradeRouteManager* GetTradeInfo(); };
#pragma pack(pop)
SP::cSpaceTradeRouteManager* cStarManager_s00ba_6490::GetTradeInfo() { return (SP::cSpaceTradeRouteManager*)&field; }

// @ 0x00ba8250
extern "C" bool FUN_00ba8250(VSink* s, VObj3** pp) throw(...) {
    VObj3* p = *pp;
    if (p) { *pp = 0; p->v1(); }
    s->s10(0x03a3aa3au, pp, 0);
    return true;
}

// @ 0x00bb9ad0
#pragma pack(push, 1)
struct cSim_s00bb_9ad0 { char pad[0x4c]; int field; void FUN_00bb9ad0(int a0); };
#pragma pack(pop)
void cSim_s00bb_9ad0::FUN_00bb9ad0(int a0) { field = a0; }

// @ 0x00bb9af0
struct cStarRecord_s00bb_9af0 { char pad[92]; unsigned m; bool TestFlag(unsigned mask); };
bool cStarRecord_s00bb_9af0::TestFlag(unsigned mask) { return (m & mask) != 0; }

// @ 0x00bb9b00
namespace n00bb9950 {
struct String16;
struct cStarRecord {
    unsigned char mPad00[0x5c];                                 // +0x00
    unsigned int mFlags;                                        // +0x5c
    String16* EnsureName();                                     // _at_00bb0000.cpp
    void SetFlags(unsigned int mask, bool on);
};
void cStarRecord::SetFlags(unsigned int mask, bool on)
{
    if (on)
        mFlags |= mask;
    else
        mFlags &= ~mask;
}
}

// @ 0x00bb9b80
#pragma pack(push, 1)
struct MC_s00bb_9b80 { char pad[0x74]; int field; void* f_00bb9b80(); };
#pragma pack(pop)
void* MC_s00bb_9b80::f_00bb9b80() { return (void*)&field; }

// @ 0x00bb9b90
struct MC_s00bb_9b90 { char pad[116]; V3_ m; void f_00bb9b90(const V3_& v); };
void MC_s00bb_9b90::f_00bb9b90(const V3_& v) { m = v; }

// @ 0x00bb9bb0
struct cPlayerInner_s00bb_9bb0 { unsigned pad[23]; unsigned flags; void FUN_00bb9bb0(bool b); };
void cPlayerInner_s00bb_9bb0::FUN_00bb9bb0(bool b) { if (b) flags |= 0x10; else flags &= ~0x10u; }

// @ 0x00bb9bd0
#pragma pack(push, 1)
struct cSelf_s00bb_9bd0 { char pad[0x5c]; unsigned int field; bool FUN_00bb9bd0(); };
#pragma pack(pop)
bool cSelf_s00bb_9bd0::FUN_00bb9bd0() { unsigned char r = (field >> 4) & 1; return r; }

// @ 0x00bb9be0
struct cPlayerInner_s00bb_9be0 { unsigned pad[23]; unsigned flags; void SetPlanetsDirty(bool b); };
void cPlayerInner_s00bb_9be0::SetPlanetsDirty(bool b) { if (b) flags |= 0x20; else flags &= ~0x20u; }

// @ 0x00bb9c00
#pragma pack(push, 1)
struct cGameNounManager_s00bb_9c00 { char pad[0x5c]; unsigned int field; bool Flag(); };
#pragma pack(pop)
bool cGameNounManager_s00bb_9c00::Flag() { unsigned char r = (field >> 5) & 1; return r; }

// @ 0x00bb9c10
struct PlanetNameHolder_s00bb_9c10 { unsigned pad[23]; unsigned flags; void FUN_00bb9c10(bool b); };
void PlanetNameHolder_s00bb_9c10::FUN_00bb9c10(bool b) { if (b) flags |= 0x8; else flags &= ~0x8u; }

// @ 0x00bb9c30
#pragma pack(push, 1)
struct cBioElemSort_s00bb_9c30 { char pad[0x5c]; unsigned int field; bool FUN_00bb9c30(); };
#pragma pack(pop)
bool cBioElemSort_s00bb_9c30::FUN_00bb9c30() { unsigned char r = (field >> 3) & 1; return r; }

// @ 0x00bbc2f0
void FUN_00bbbe60();
void FUN_00bbc2f0() { FUN_00bbbe60(); }

// @ 0x00bbc3f0
void __fastcall FUN_00bbc3f0(char* p) { p[60] = 1; }

// @ 0x00bbc4f0
struct TerraformMgr { char pad[0x4]; Key_s0107_1a00 GetKeyA();  public: Key_s0107_1a00 GetKeyB();
};
Key_s0107_1a00 TerraformMgr::GetKeyA() { const char* p = (const char*)this; Key_s0107_1a00 r; r.x = *(const int*)(p + 0x7c); r.y = *(const int*)(p + 0x80); r.z = *(const int*)(p + 0x84); return r; }

// @ 0x00bbc510
Key_s0107_1a00 TerraformMgr::GetKeyB() { const char* p = (const char*)this; Key_s0107_1a00 r; r.x = *(const int*)(p + 0x88); r.y = *(const int*)(p + 0x8c); r.z = *(const int*)(p + 0x90); return r; }

// @ 0x00bc9b60
void __fastcall FUN_00bc9b60(char* p) { p[28] = 1; }

// @ 0x00bc9be0
struct S_00bc9be0 { unsigned pad[105]; unsigned a[1]; unsigned get(int i) const; };
unsigned S_00bc9be0::get(int i) const { return a[i]; }

// @ 0x00bca770
bool FUN_00bca770(VSink* s, VObj3** pp) {
    VObj3* p = *pp;
    if (p) { *pp = 0; p->v1(); }
    s->s10(0xee3f516eu, pp, 0);
    return true;
}

// @ 0x00bcc330
#pragma pack(push, 1)
struct cCreatureOrWhatever_s00bc_c330 { char pad[0x224]; int field; void* FUN_00bcc330(); };
#pragma pack(pop)
void* cCreatureOrWhatever_s00bc_c330::FUN_00bcc330() { return (void*)&field; }

// @ 0x00bcc6c0
struct PointVec;
#pragma pack(push, 1)
struct Host_s00bc_c6c0 { char pad[0x2c8]; int field; PointVec* GetPoints(); };
#pragma pack(pop)
PointVec* Host_s00bc_c6c0::GetPoints() { return (PointVec*)&field; }

// @ 0x00bcc6d0
struct PointVec;
#pragma pack(push, 1)
struct Host_s00bc_c6d0 { char pad[0x2dc]; int field; PointVec* GetNormals(); };
#pragma pack(pop)
PointVec* Host_s00bc_c6d0::GetNormals() { return (PointVec*)&field; }

// @ 0x00bcd430
extern "C" void* FUN_00bcd430(VObj* p) throw(...) {
    if (p) return p->v23(0x0436f315u);
    return 0;
}

// @ 0x00bce470
#pragma pack(push, 1)
struct cBuilding_s00bc_e470 { char pad[0x6a0]; void* field; void* GetModel(); };
#pragma pack(pop)
void* cBuilding_s00bc_e470::GetModel() { return field; }

// @ 0x00bce480
#pragma pack(push, 1)
struct cTurret_s00bc_e480 { char pad[0x6a4]; RefObj4* field; void FaceAtTarget(RefObj4* q); };
#pragma pack(pop)
void cTurret_s00bc_e480::FaceAtTarget(RefObj4* q) {
    RefObj4* old = field;
    if (q != old) { if (q) q->v24(); field = q; if (old) old->v25(); }
}

// @ 0x00bce4c0
#pragma pack(push, 1)
struct Empire_s00bc_e4c0 { char pad[0x104]; void* field; void* FUN_00bce4c0(); };
#pragma pack(pop)
void* Empire_s00bc_e4c0::FUN_00bce4c0() { return field; }

// @ 0x00bce5c0
struct cCommunity_s00fe_2ec0;
#pragma pack(push, 1)
struct cCreatureLike_s00bc_e5c0 { char pad[0x688]; cCommunity_s00fe_2ec0* field; cCommunity_s00fe_2ec0* GetCommunity(); };
#pragma pack(pop)
cCommunity_s00fe_2ec0* cCreatureLike_s00bc_e5c0::GetCommunity() { return field; }

// @ 0x00bd7d00
#pragma pack(push, 1)
struct City_s00bd_7d00 { char pad[0x304]; float field; float GetHappiness(); };
#pragma pack(pop)
float City_s00bd_7d00::GetHappiness() { return field; }

// @ 0x00bd7f20
struct S_00bd7f20 { char pad[108]; char f; void m(int); };
void S_00bd7f20::m(int) { f = 1; }

// @ 0x00bd7f50
class ActionCircle_s00d9_3fd0;
#pragma pack(push, 1)
struct City_s00bd_7f50 { char pad[0x450]; int field; ActionCircle_s00d9_3fd0* GetActions(); };
#pragma pack(pop)
ActionCircle_s00d9_3fd0* City_s00bd_7f50::GetActions() { return (ActionCircle_s00d9_3fd0*)&field; }

// @ 0x00bd7f60
#pragma pack(push, 1)
struct C_00bd7f60 { char pad[0x4b4]; int field; int* Get(); };
#pragma pack(pop)
int* C_00bd7f60::Get() { return &field; }

// @ 0x00bd8120
#pragma pack(push, 1)
struct City_s00bd_8120 { char pad[0x64c]; int field; int GetCreatureCount(); };
#pragma pack(pop)
int City_s00bd_8120::GetCreatureCount() { return field; }

// @ 0x00bd8130
#pragma pack(push, 1)
struct City_s00bd_8130 { char pad[0x308]; int field; int* GetCivicObject(); };
#pragma pack(pop)
int* City_s00bd_8130::GetCivicObject() { return &field; }

// @ 0x00bd8160
#pragma pack(push, 1)
struct cCity_s00bd_8160 { char pad[0x2f4]; int field; int FUN_00bd8160(); };
#pragma pack(pop)
int cCity_s00bd_8160::FUN_00bd8160() { return field; }

// @ 0x00bd8190
#pragma pack(push, 1)
struct City_s00bd_8190 { char pad[0x2f8]; int field; int F8190(); };
#pragma pack(pop)
int City_s00bd_8190::F8190() { return field; }

// @ 0x00bd81a0
#pragma pack(push, 1)
struct C_00bd81a0 { char pad[0x548]; int field; int* Get(); };
#pragma pack(pop)
int* C_00bd81a0::Get() { return &field; }

// @ 0x00bd81d0
#pragma pack(push, 1)
struct cCity_s00bd_81d0 { char pad[0x2f0]; int mCityData; char pad2f4[0x540 - 0x2f4]; int field; int GetVehicleSpecialty(); void SetCityData(int a0); };
#pragma pack(pop)
int cCity_s00bd_81d0::GetVehicleSpecialty() { return field; }

// @ 0x00bd81e0
void cCity_s00bd_81d0::SetCityData(int a0) { mCityData = a0; }

// @ 0x00bd81f0
struct Any;
#pragma pack(push, 1)
struct Any_s00bd_81f0 { char pad[0x2f0]; Any* field; Any* Bd81f0(); };
#pragma pack(pop)
Any* Any_s00bd_81f0::Bd81f0() { return field; }

// @ 0x00bd8230
struct RouteList;
#pragma pack(push, 1)
struct City_s00bd_8230 { char pad[0x684]; int field; RouteList* GetRoutes(); };
#pragma pack(pop)
RouteList* City_s00bd_8230::GetRoutes() { return (RouteList*)&field; }

// @ 0x00bd8420
extern "C" void* FUN_00bd8420(VObj* const& p) throw(...) {
    if (p) return p->v3(0x03d5c477u);
    return 0;
}

// @ 0x00bd8440
extern "C" void* FUN_00bd8440(VObj* const& p) throw(...) {
    if (p) return p->v46(0x0137e8e0u);
    return 0;
}

// @ 0x00bd8460
extern "C" void* FUN_00bd8460(VObj* p) throw(...) {
    if (p) return p->v3(0x0175cdc9u);
    return 0;
}

// @ 0x00bd8d60
#pragma pack(push, 1)
struct E_00bd8d60 { int v; char p[0]; };
struct City_s00bd_8d60 { char pad[0x62c]; E_00bd8d60 *arr; int FUN_00bd8d60(int i); };
#pragma pack(pop)
int City_s00bd_8d60::FUN_00bd8d60(int i) { return arr[i].v; }

// @ 0x00bd9b40
struct cCityHall;
#pragma pack(push, 1)
struct cCity_s00bd_9b40 { char pad[0x320]; cCityHall* field; cCityHall* GetCityHall(); };
#pragma pack(pop)
cCityHall* cCity_s00bd_9b40::GetCityHall() { return field; }

// @ 0x00bd9b60
struct S_00bd9b60 { char pad[852]; struct E { char b[4]; } *mBegin; E *mEnd; int Count() const; };
int S_00bd9b60::Count() const { return (int)(mEnd - mBegin); }

// @ 0x00bd9e30
#pragma pack(push, 1)
struct CColonyEntry_s00bd_9e30 { char pad[0x328]; void* field; void* GetCity(); };
#pragma pack(pop)
void* CColonyEntry_s00bd_9e30::GetCity() { return field; }

// @ 0x00bd9e40
struct M_00bd9e40_00bef950 { void FUN_00bef950(); };
struct City { char pad[1424]; M_00bd9e40_00bef950* p; void FUN_00bd9e40(); };
void City::FUN_00bd9e40() { ((SP::cCivilization_s00be_eb70*)p)->GetSpeciesProfile(); }

// @ 0x00bddd10
#pragma pack(push, 1)
struct Opaque_s00bd_dd10 { char pad[0xd4]; void* field; void* F_bddd10(); };
#pragma pack(pop)
void* Opaque_s00bd_dd10::F_bddd10() { return field; }

// @ 0x00bebb10
extern "C" void __fastcall FUN_00bebb10(char* p) throw(...) { p[273] = 1; }

// @ 0x00bebb20
struct cTerritoryObject_s00be_bb20 { char pad[0x111]; bool field; bool IsCombatant(); };
bool cTerritoryObject_s00be_bb20::IsCombatant() { return field; }

// @ 0x00bebdb0
struct cHallTarget;
#pragma pack(push, 1)
struct cCityHall_s00be_bdb0 { char pad[0x344]; cHallTarget* field; cHallTarget* GetHallTarget(); };
#pragma pack(pop)
cHallTarget* cCityHall_s00be_bdb0::GetHallTarget() { return field; }

// @ 0x00bebdd0
struct ICivilization_s00be_bdd0 { char pad[616]; V3_ m; void Fn_00bebdd0(const V3_& v); };
void ICivilization_s00be_bdd0::Fn_00bebdd0(const V3_& v) { m = v; }

// @ 0x00bebe10
#pragma pack(push, 1)
struct cCommunityMode_s00be_be10 { char pad[0x138]; int field; int* FUN_00bebe10(); };
#pragma pack(pop)
int* cCommunityMode_s00be_be10::FUN_00bebe10() { return &field; }

// @ 0x00bebe20
#pragma pack(push, 1)
struct cCommunityMode_s00be_be20 { char pad[0x144]; int field; int* FUN_00bebe20(); };
#pragma pack(pop)
int* cCommunityMode_s00be_be20::FUN_00bebe20() { return &field; }

// @ 0x00bed160
bool FUN_00bed160(VSink* s, VObj3** pp) {
    VObj3* p = *pp;
    if (p) { *pp = 0; p->v1(); }
    s->s10(0x0175cdc9u, pp, 0);
    return true;
}

// @ 0x00bef6c0
struct cTribeList;
#pragma pack(push, 1)
struct cCivilization_s00be_f6c0 { char pad[0x9c]; int field; cTribeList* GetTribes(); };
#pragma pack(pop)
cTribeList* cCivilization_s00be_f6c0::GetTribes() { return (cTribeList*)&field; }

// @ 0x00bef870
struct CivView_s00be_f870 { char pad[0x8d]; bool field; bool FUN_00bef870(); };
bool CivView_s00be_f870::FUN_00bef870() { return field; }

// @ 0x00bef890
void __fastcall FUN_00bef890(char* p) { p[143] = 1; }

// @ 0x00bef8e0
#pragma pack(push, 1)
struct CObjBef8e0_s00be_f8e0 { char pad[0x42c]; void* field; void* AsReference(); };
#pragma pack(pop)
void* CObjBef8e0_s00be_f8e0::AsReference() { return field; }

// @ 0x00bef8f0
struct cCivilization_s00be_f8f0 { char pad[196]; V3_ m; void SetColor(const V3_& v); };
void cCivilization_s00be_f8f0::SetColor(const V3_& v) { m = v; }

// @ 0x00bf01e0
struct S_00bf01e0 { char pad[156]; struct E { char b[4]; } *mBegin; E *mEnd; int Count() const; };
int S_00bf01e0::Count() const { return (int)(mEnd - mBegin); }

// @ 0x00bf0c50
struct S_00bf0c50 { char pad[176]; struct E { char b[4]; } *mBegin; E *mEnd; int Count() const; };
int S_00bf0c50::Count() const { return (int)(mEnd - mBegin); }

// @ 0x00bf1780
#pragma pack(push, 1)
struct E_00bf1780 { int v; char p[0]; };
struct CivStub_s00bf_1780 { char pad[0x470]; E_00bf1780 *arr; int FUN_00bf1780(int i); };
#pragma pack(pop)
int CivStub_s00bf_1780::FUN_00bf1780(int i) { return arr[i].v; }

// @ 0x00bf26b0
bool FUN_00bf26b0(VSink* s, VObj3** pp) {
    VObj3* p = *pp;
    if (p) { *pp = 0; p->v1(); }
    s->s10(0x0424e7f2u, pp, 0);
    return true;
}

// @ 0x00bf26e0
extern "C" bool FUN_00bf26e0(VSink* s, VObj3** pp) throw(...) {
    VObj3* p = *pp;
    if (p) { *pp = 0; p->v1(); }
    s->s10(0x0403df5fu, pp, 0);
    return true;
}

// @ 0x00bf3460
struct T_00bf3460 {
    static void __stdcall nuke(Nd*);
    int cmp; Nd* h_l; Nd* h_r; Nd* root; char color; unsigned n;
    
    Nd* __thiscall copy(Nd*, Nd*);
    T_00bf3460& operator=(const T_00bf3460& x);
};
T_00bf3460& T_00bf3460::operator=(const T_00bf3460& x) {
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

// @ 0x00bf3a90
#pragma pack(push, 1)
struct Citizen_s00bf_3a90 { char pad[0x244]; int field; int FUN_00bf3a90(); };
#pragma pack(pop)
int Citizen_s00bf_3a90::FUN_00bf3a90() { return field; }

// @ 0x00bf9770
struct M_00bf9770_00bf9700 { void FUN_00bf9700(); };
struct ModelHolder_s00bf_9770 { char pad[108]; M_00bf9770_00bf9700 m; void GetModelTypeKey(); };
void ModelHolder_s00bf_9770::GetModelTypeKey() { m.FUN_00bf9700(); }

// @ 0x00bfc460
#pragma pack(push, 1)
struct cCombatant_s00bf_c460 { char pad[0x34]; int field; void SetDamageState(int a0); };
#pragma pack(pop)
void cCombatant_s00bf_c460::SetDamageState(int a0) { field = a0; }

// @ 0x00bfc470
#pragma pack(push, 1)
struct CSlot38_s00bf_c470 { char pad[0x80]; bool field; void DoC470(bool a0); };
#pragma pack(pop)
void CSlot38_s00bf_c470::DoC470(bool a0) { field = a0; }

// @ 0x00bfc480
struct cCombatantData_s0b40 { char pad[0x80]; bool mIsStealthed; bool IsStealthed(); };
bool cCombatantData_s0b40::IsStealthed() { return mIsStealthed; }

// @ 0x00bfc5e0
#pragma pack(push, 1)
struct S_s00bf_c5e0 { char pad[0x81]; bool field; void SetIsHighlighting(bool a0); };
#pragma pack(pop)
void S_s00bf_c5e0::SetIsHighlighting(bool a0) { field = a0; }

// @ 0x00bfc6c0
extern "C" void* FUN_00bfc6c0(VObj* p) throw(...) {
    if (p) return p->v23(0x0116dd1bu);
    return 0;
}

// @ 0x00bfc860
#pragma pack(push, 1)
struct Fn00bfc860 { char pad[0x48]; RefObj4* field; void BaseWriteAsText(RefObj4* q); };
#pragma pack(pop)
void Fn00bfc860::BaseWriteAsText(RefObj4* q) {
    RefObj4* old = field;
    if (q != old) { if (q) q->v24(); field = q; if (old) old->v25(); }
}

// @ 0x00bfe220
#pragma pack(push, 1)
struct Entry_s00bf_e220 { char pad[0x288]; int field; void FUN_00bfe220(int a0); };
#pragma pack(pop)
void Entry_s00bf_e220::FUN_00bfe220(int a0) { field = a0; }

// @ 0x00c02c70
#pragma pack(push, 1)
struct cCreature_s00c0_2c70 { char pad[0x1678]; int field; int GetValue2c70(); };
#pragma pack(pop)
int cCreature_s00c0_2c70::GetValue2c70() { return field; }

// @ 0x00c03170
#pragma pack(push, 1)
struct IVM02_s00c0_3170 { char pad[0x1680]; int field; void FUN_00c03170(int a0); };
#pragma pack(pop)
void IVM02_s00c0_3170::FUN_00c03170(int a0) { field = a0; }

// @ 0x00c03180
#pragma pack(push, 1)
struct cCreatureBase_s00c0_3180 { char pad[0x1680]; int field; int GetEmpireID(); };
#pragma pack(pop)
int cCreatureBase_s00c0_3180::GetEmpireID() { return field; }

// @ 0x00c032a0
extern "C" void* FUN_00c032a0(VObj* p) throw(...) {
    if (p) return p->v23(0xce9f6639u);
    return 0;
}

// @ 0x00c04590
#pragma pack(push, 1)
struct COps_s00c0_4590 { char pad[0x1674]; void* field; void* FUN_00c04590(); };
#pragma pack(pop)
void* COps_s00c0_4590::FUN_00c04590() { return field; }

// @ 0x00c0b700
struct cCreatureBase_s00c0_b700 { char pad[0xb64]; bool field; bool GetFlagB64(); };
bool cCreatureBase_s00c0_b700::GetFlagB64() { return field; }

// @ 0x00c0b750
#pragma pack(push, 1)
struct cSPCreatureBase_s00c0_b750 { char pad[0xf98]; int field; int FUN_00c0b750(); };
#pragma pack(pop)
int cSPCreatureBase_s00c0_b750::FUN_00c0b750() { return field; }

// @ 0x00c0b760
#pragma pack(push, 1)
struct Creature_s00c0_b760 { char pad[0xb34]; int field; int FUN_00c0b760(); };
#pragma pack(pop)
int Creature_s00c0_b760::FUN_00c0b760() { return field; }

// @ 0x00c0b970
#pragma pack(push, 1)
struct cCreature { char pad[0xbb8]; float field; void SetInteractionTarget(float a0); };
#pragma pack(pop)
void cCreature::SetInteractionTarget(float a0) { field = a0; }

// @ 0x00c0bb10
#pragma pack(push, 1)
struct cSPCreatureBase_s00c0_bb10 { char pad[0xb84]; float field; float SomeValue(); };
#pragma pack(pop)
float cSPCreatureBase_s00c0_bb10::SomeValue() { return field; }

// @ 0x00c0bf00
#pragma pack(push, 1)
struct C_00c0bf00 { char pad[0xb67]; bool field; void Set(bool a0); };
#pragma pack(pop)
void C_00c0bf00::Set(bool a0) { field = a0; }

// @ 0x00c0c120
struct cAvatar_s00c0_c120 { char pad[0xbb0]; bool field; bool IsDisplayMode(); };
bool cAvatar_s00c0_c120::IsDisplayMode() { return field; }

// @ 0x00c0c1b0
#pragma pack(push, 1)
struct C_00c0c1b0 { char pad[0xb74]; int field; int Get(); };
#pragma pack(pop)
int C_00c0c1b0::Get() { return field; }

// @ 0x00c0c300
#pragma pack(push, 1)
struct cAnimatingCreature_s00c0_c300 { char pad[0xeac]; int field; void SetLOD(int a0); };
#pragma pack(pop)
void cAnimatingCreature_s00c0_c300::SetLOD(int a0) { field = a0; }

// @ 0x00c0c320
extern "C" void* FUN_00c0c320(VObj* const& p) throw(...) {
    if (p) return p->v3(0x013f94d4u);
    return 0;
}

// @ 0x00c0c340
extern "C" void* FUN_00c0c340(VObj* p) throw(...) {
    if (p) return p->v3(0x070704dbu);
    return 0;
}

// @ 0x00c0c380
extern "C" void* FUN_00c0c380(VObj* p) throw(...) {
    if (p) return p->v3(0x4f176642u);
    return 0;
}

// @ 0x00c0c3c0
extern "C" void* FUN_00c0c3c0(VObj* p) throw(...) {
    if (p) return p->v46(0x0398420du);
    return 0;
}

// @ 0x00c0f4f0
struct S_00c0f4f0 { char pad[3648]; struct E { char b[36]; } *mBegin; E *mEnd; int Count() const; };
int S_00c0f4f0::Count() const { return (int)(mEnd - mBegin); }

// @ 0x00c227a0
#pragma pack(push, 1)
struct CCitizen_s00c2_27a0 { char pad[0xff8]; int field; void UpdateEntry(int a0); };
#pragma pack(pop)
void CCitizen_s00c2_27a0::UpdateEntry(int a0) { field = a0; }

// @ 0x00c227b0
#pragma pack(push, 1)
struct cSPCreatureCitizen_s00c2_27b0 { char pad[0xff8]; int field; int FUN_00c227b0(); };
#pragma pack(pop)
int cSPCreatureCitizen_s00c2_27b0::FUN_00c227b0() { return field; }

// @ 0x00c227d0
#pragma pack(push, 1)
struct C_00c227d0 { char pad[0xff4]; int field; void Set(int a0); };
#pragma pack(pop)
void C_00c227d0::Set(int a0) { field = a0; }

// @ 0x00c227e0
#pragma pack(push, 1)
struct C_00c227e0 { char pad[0xff4]; int field; int Get(); };
#pragma pack(pop)
int C_00c227e0::Get() { return field; }

// @ 0x00c22860
#pragma pack(push, 1)
struct Citizen_s00c2_2860 { char pad[0x1002]; bool field; void SetOrdersLocked(bool a0); };
#pragma pack(pop)
void Citizen_s00c2_2860::SetOrdersLocked(bool a0) { field = a0; }

// @ 0x00c22df0
extern "C" void* FUN_00c22df0(VObj* p) throw(...) {
    if (p) return p->v3(0x0581147fu);
    return 0;
}

// @ 0x00c232b0
#pragma pack(push, 1)
struct CStage_s00c2_32b0 { char pad[0x1010]; int field; bool hasA(); };
#pragma pack(pop)
bool CStage_s00c2_32b0::hasA() { return field != 0; }

// @ 0x00c232c0
#pragma pack(push, 1)
struct Citizen_s00c2_32c0 { char pad[0x1014]; int field; bool IsValidTarget_c232c0(); };
#pragma pack(pop)
bool Citizen_s00c2_32c0::IsValidTarget_c232c0() { return field != 0; }

// @ 0x00c2e7a0
#pragma pack(push, 1)
struct cMission_s00c2_e7a0 { char pad[0x80]; int field; void* FUN_c2e7a0(); };
#pragma pack(pop)
void* cMission_s00c2_e7a0::FUN_c2e7a0() { return (void*)&field; }

// @ 0x00c30cb0
#pragma pack(push, 1)
struct cEmpire_s00c3_0cb0 { char pad[0xd0]; int field; int FUN_00c30cb0(); };
#pragma pack(pop)
int cEmpire_s00c3_0cb0::FUN_00c30cb0() { return field; }

// @ 0x00c30f90
#pragma pack(push, 1)
struct cEmpire_s00c3_0f90 { char pad[0xc4]; int field; int* GetCityKey(); };
#pragma pack(pop)
int* cEmpire_s00c3_0f90::GetCityKey() { return &field; }

// @ 0x00c313a0
struct cEmpire_s00c7_93e0 { unsigned pad[20]; unsigned flags; void SetOpenToTrades(bool b); };
void cEmpire_s00c7_93e0::SetOpenToTrades(bool b) { if (b) flags |= 0x4; else flags &= ~0x4u; }

// @ 0x00c313c0
#pragma pack(push, 1)
struct cEmpire_s00c3_13c0 { char pad[0x50]; unsigned int field; bool GetOpenToTrades(); };
#pragma pack(pop)
bool cEmpire_s00c3_13c0::GetOpenToTrades() { unsigned char r = (field >> 2) & 1; return r; }

// @ 0x00c31c30
struct cSelf_s00c3_1c30 { unsigned pad[20]; unsigned flags; void FUN_00c31c30(bool b); };
void cSelf_s00c3_1c30::FUN_00c31c30(bool b) { if (b) flags |= 0x10; else flags &= ~0x10u; }

// @ 0x00c31c50
#pragma pack(push, 1)
struct Noun_s00c3_1c50 { char pad[0x50]; unsigned int field; bool Finish(); };
#pragma pack(pop)
bool Noun_s00c3_1c50::Finish() { unsigned char r = (field >> 4) & 1; return r; }

// @ 0x00c31c60
struct cEmpire_s00c3_1c60 { bool HasContact(); };
bool cEmpire_s00c3_1c60::HasContact() { return *(int*)((char*)this + 136) != *(int*)((char*)this + 140); }

// @ 0x00c35310
struct M_00c35310_00bf3460 { void FUN_00bf3460(); };
struct Empire_s00c3_5310 { char pad[264]; M_00c35310_00bf3460 m; void SetHome(); };
void Empire_s00c3_5310::SetHome() { m.FUN_00bf3460(); }

// @ 0x00c35d10
struct cIVisualEffect_s00c3_5d10 { char pad[0x138]; bool field; bool IsInView(); };
bool cIVisualEffect_s00c3_5d10::IsInView() { return field; }

// @ 0x00c362d0
bool FUN_00c362d0(VSink* s, VObj3** pp) {
    VObj3* p = *pp;
    if (p) { *pp = 0; p->v7(); }
    s->s10(0x0135b1e8u, pp, 0);
    return true;
}

// @ 0x00c37030
#pragma pack(push, 1)
struct C_00c37030 { char pad[0x60]; float field; float Get(); };
#pragma pack(pop)
float C_00c37030::Get() { return field; }

// @ 0x00c37120
#pragma pack(push, 1)
struct cSpaceShip_s00c3_7120 { char pad[0x768]; float field; float GetReach(); };
#pragma pack(pop)
float cSpaceShip_s00c3_7120::GetReach() { return field; }

// @ 0x00c37170
struct SpaceGame_s00c3_7170 { char pad[0x77c]; bool field; bool testA(); };
bool SpaceGame_s00c3_7170::testA() { return field; }

// @ 0x00c372b0
struct M_00c372b0_00feba90 { void FUN_00feba90(); };
struct SpaceGame { char pad[1976]; M_00c372b0_00feba90 m; bool testB(); };
bool SpaceGame::testB() { return ((SP::cSPTimer*)&m)->IsRunning(); }

// @ 0x00c37480
#pragma pack(push, 1)
struct cSteerConfig_s00c3_7480 { char pad[0xcc]; float field; float GetDamping(); };
#pragma pack(pop)
float cSteerConfig_s00c3_7480::GetDamping() { return field; }

// @ 0x00c37500
struct C_00c37500 { char pad[0xfc]; bool field; bool Get(); };
bool C_00c37500::Get() { return field; }

// @ 0x00c37540
#pragma pack(push, 1)
struct CamObj_s00c3_7540 { char pad[0x10c]; float field; float f_c37540(); };
#pragma pack(pop)
float CamObj_s00c3_7540::f_c37540() { return field; }

// @ 0x00c37590
void* FUN_00c37590(VObj* p) {
    if (p) return p->v3(0x303154cdu);
    return 0;
}

// @ 0x00c376d0
#pragma pack(push, 1)
struct cUFO_s00c3_76d0 { char pad[0x800]; RefObj3* field; void FUN_00c376d0(RefObj3* q); };
#pragma pack(pop)
void cUFO_s00c3_76d0::FUN_00c376d0(RefObj3* q) {
    RefObj3* old = field;
    if (q != old) { if (q) q->v0(); field = q; if (old) old->v1(); }
}

// @ 0x00c37710
#pragma pack(push, 1)
struct ObjC37710_s00c3_7710 { char pad[0x800]; void* field; void* Func_c37710(); };
#pragma pack(pop)
void* ObjC37710_s00c3_7710::Func_c37710() { return field; }

// @ 0x00c37720
#pragma pack(push, 1)
struct Sub_s00c3_7720 { char pad[0x7a4]; char* field; char* B7720(); };
#pragma pack(pop)
char* Sub_s00c3_7720::B7720() { return field; }

// @ 0x00c38500
#pragma pack(push, 1)
struct Inventory_s00c3_8500 { char pad[0x7f0]; int field; bool FUN_00c38500(); };
#pragma pack(pop)
bool Inventory_s00c3_8500::FUN_00c38500() { return field != 0; }

// @ 0x00c38b00
struct Component;
#pragma pack(push, 1)
struct Behaviour_s00c3_8b00 { char pad[0x7a8]; Component* field; Component* GetTargetComponent(); };
#pragma pack(pop)
Component* Behaviour_s00c3_8b00::GetTargetComponent() { return field; }

// @ 0x00c38b80
struct Component;
#pragma pack(push, 1)
struct Behaviour_s00c3_8b80 { char pad[0x7ac]; Component* field; Component* GetService(); };
#pragma pack(pop)
Component* Behaviour_s00c3_8b80::GetService() { return field; }

// @ 0x00c3b930
bool FUN_00c3b930(VSink* s, VObj3** pp) {
    VObj3* p = *pp;
    if (p) { *pp = 0; p->v48(); }
    s->s10(0x03275872u, pp, 0);
    return true;
}

// @ 0x00c3b970
bool FUN_00c3b970(VSink* s, VObj3** pp) {
    VObj3* p = *pp;
    if (p) { *pp = 0; p->v1(); }
    s->s10(0xb033b403u, pp, 0);
    return true;
}

// @ 0x00c3e1e0
struct Sense_s00c3_e1e0 { char pad[0x4]; Key_s0107_1a00 GetObject(); };
Key_s0107_1a00 Sense_s00c3_e1e0::GetObject() { const char* p = (const char*)this; Key_s0107_1a00 r; r.x = *(const int*)(p + 0x65c); r.y = *(const int*)(p + 0x660); r.z = *(const int*)(p + 0x664); return r; }

// @ 0x00c3e790
#pragma pack(push, 1)
struct Op_s00c3_e790 { char pad[0x670]; void* field; void* Mc3e790(); };
#pragma pack(pop)
void* Op_s00c3_e790::Mc3e790() { return field; }

// @ 0x00c3f1b0
#pragma pack(push, 1)
struct HitSphere_s00ca6630 { char pad0[0x244]; float fa; float fb; void SetRange(float a0, float a1); };
#pragma pack(pop)
void HitSphere_s00ca6630::SetRange(float a0, float a1) { fa = a0; fb = a1; }

// @ 0x00c3f2d0
#pragma pack(push, 1)
struct IObj_s00c3_f2d0 { char pad[0x24c]; RefObj3* field; void DoF3d2(RefObj3* q); };
#pragma pack(pop)
void IObj_s00c3_f2d0::DoF3d2(RefObj3* q) {
    RefObj3* old = field;
    if (q != old) { if (q) q->v0(); field = q; if (old) old->v1(); }
}

// @ 0x00c3f540
struct cNoun_s00c3_f540 { char pad[0x230]; bool field; bool IsSpecial(); };
bool cNoun_s00c3_f540::IsSpecial() { return field; }

// @ 0x00c3f9a0
#pragma pack(push, 1)
struct Op_s00c3_f9a0 { char pad[0x110]; int field; void M3f9a0(int a0); };
#pragma pack(pop)
void Op_s00c3_f9a0::M3f9a0(int a0) { field = a0; }

// @ 0x00c41d00
struct cSpatialObject_s00c8_84f0 { __declspec(noinline) void* Cast_00c884f0(unsigned int type) const; };
struct B_00c41d00 { __forceinline void* Get34b(unsigned int type) const { return ((const cSpatialObject_s00c8_84f0*)this)->Cast_00c884f0(type); } };
struct PropHost_s00c4_1d00 : B_00c41d00 { void* Get34b(unsigned int type) const; };
void* PropHost_s00c4_1d00::Get34b(unsigned int type) const {
    if (type != 0x0116dd1bu) return B_00c41d00::Get34b(type);
    return (void*)this;
}

// @ 0x00c41d50
#pragma pack(push, 1)
struct Obj40_s00c4_1d50 { char pad[0x1d4]; int field; float* GetBounding(); };
#pragma pack(pop)
float* Obj40_s00c4_1d50::GetBounding() { return (float*)&field; }

// @ 0x00c41d60
struct cCreaturePart { char pad[456]; V3_ m; void SetStimulusTarget(const V3_& v); };
void cCreaturePart::SetStimulusTarget(const V3_& v) { m = v; }

// @ 0x00c41d90
struct Obj0xc0 { char pad[468]; V3_ m; void SetAngularDir(const V3_& v); };
void Obj0xc0::SetAngularDir(const V3_& v) { m = v; }

// @ 0x00c421b0
#pragma pack(push, 1)
struct LocoPart_s00c4_21b0 { char pad[0x4cc]; RefObj3* field; void SetLocomotion(RefObj3* q); };
#pragma pack(pop)
void LocoPart_s00c4_21b0::SetLocomotion(RefObj3* q) {
    RefObj3* old = field;
    if (q != old) { if (q) q->v0(); field = q; if (old) old->v1(); }
}

// @ 0x00c45b80
struct O_00c45b80 { virtual void d0();virtual void d1();virtual void d2();virtual void d3();virtual void d4();virtual void d5();virtual void d6();virtual void d7();virtual void d8(); virtual bool vf(unsigned id, Rec** out); };
struct cSPMissionMultiDelivery_s00c4_5b80 { char pad[0x180]; O_00c45b80* m; float ReadMinRange(); };
float cSPMissionMultiDelivery_s00c4_5b80::ReadMinRange() { float r = 0.0f; O_00c45b80* o = m; if (o) { Rec* p; if (o->vf(0x17706bf8u, &p) && p->t == 13) r = *((EA::Variant*)p)->GetFloat(); } return r; }

// @ 0x00c45bd0
struct O_00c45bd0 { virtual void d0();virtual void d1();virtual void d2();virtual void d3();virtual void d4();virtual void d5();virtual void d6();virtual void d7();virtual void d8(); virtual bool vf(unsigned id, Rec** out); };
struct cSPMissionMultiDelivery_s00c4_5bd0 { char pad[0x180]; O_00c45bd0* m; float ReadMaxRange(); };
float cSPMissionMultiDelivery_s00c4_5bd0::ReadMaxRange() { float r = 0.0f; O_00c45bd0* o = m; if (o) { Rec* p; if (o->vf(0x1f707856u, &p) && p->t == 13) r = *((EA::Variant*)p)->GetFloat(); } return r; }

// @ 0x00c45c20
struct H_00c45c20 { unsigned int pad[96]; QObj* p;
    unsigned int f();
};
unsigned int H_00c45c20::f() {
    unsigned int r0 = 0; Rec3* r; QObj* o = p;
    if (o && o->q9(0x1f707858u, &r) && r->type == 9) r0 = *((EA::Variant*)r)->GetInt();
    return r0;
}

// @ 0x00c45cf0
#pragma pack(push, 1)
struct cMissionFindAliens_s00c4_5cf0 { char pad[0x1e8]; RefObj4* field; void SetTargetPlanet(RefObj4* q); };
#pragma pack(pop)
void cMissionFindAliens_s00c4_5cf0::SetTargetPlanet(RefObj4* q) {
    RefObj4* old = field;
    if (q != old) { if (q) q->v47(); field = q; if (old) old->v48(); }
}

// @ 0x00c485d0
void __stdcall FUN_00c47cc0(int);
void FUN_00c485d0() { FUN_00c47cc0(7); }

// @ 0x00c485e0
void __stdcall FUN_00c47cc0(int);
void FUN_00c485e0() { FUN_00c47cc0(5); }

// @ 0x00c48e50
struct SpUIntVector { unsigned* b; unsigned* e; unsigned* c; void DoInsertValue(unsigned*, const unsigned&);
  void push_back(const unsigned& x) { if (e < c) { ::new((void*)e++) unsigned(x); } else DoInsertValue(e, x); } };
struct O_00c48e50 { char pad[308]; SpUIntVector v; void push(unsigned x); };
void O_00c48e50::push(unsigned x) { v.push_back(x); }

// @ 0x00c4b240
#pragma pack(push, 1)
struct cMissionHelper_s00c4_b240 { char pad[0x1f4]; int field; void FUN_00c4b240(int a0); };
#pragma pack(pop)
void cMissionHelper_s00c4_b240::FUN_00c4b240(int a0) { field = a0; }

// @ 0x00c4bbe0
extern "C" void* FUN_00c4bbe0(VObj* p) throw(...) {
    if (p) return p->v2(0xce9f6639u);
    return 0;
}

// @ 0x00c52220
extern "C" void* FUN_00c52220(VObj* p) throw(...) {
    if (p) return p->v2(0x02dd8c33u);
    return 0;
}

// @ 0x00c52240
extern "C" void* FUN_00c52240(VObj* p) throw(...) {
    if (p) return p->v2(0xaeb336b4u);
    return 0;
}

// @ 0x00c52260
extern "C" void* FUN_00c52260(VObj* p) throw(...) {
    if (p) return p->v2(0xd0036e08u);
    return 0;
}

// @ 0x00c5b360
#pragma pack(push, 1)
struct cRaidEvent_s00c5_b360 { char pad[0x234]; bool field; void SetIsRallied(bool a0); };
#pragma pack(pop)
void cRaidEvent_s00c5_b360::SetIsRallied(bool a0) { field = a0; }

// @ 0x00c5b390
#pragma pack(push, 1)
struct cSPMission_s00c5_b390 { char pad[0x1f8]; int field; void SetEmpire(int a0); };
#pragma pack(pop)
void cSPMission_s00c5_b390::SetEmpire(int a0) { field = a0; }

// @ 0x00c5b430
extern "C" void* FUN_00c5b430(VObj* p) throw(...) {
    if (p) return p->v23(0x0e9cb8bau);
    return 0;
}

// @ 0x00c5f3b0
#pragma pack(push, 1)
struct D_00c5f3b0 { char pad[0x13c]; int field; };
struct cSPMission_s00c5_f3b0 { char pad[0x1f4]; D_00c5f3b0* p; int FUN_00c5f3b0(); };
#pragma pack(pop)
int cSPMission_s00c5_f3b0::FUN_00c5f3b0() { return p ? p->field : 0; }

// @ 0x00c69bb0
struct S_00c69bb0 { char pad[288]; char f; void m(int); };
void S_00c69bb0::m(int) { f = 1; }

// @ 0x00c6a020
struct NounObj3_s00c6_a020 { char pad[0x218]; bool field; bool Func_c6a020(); };
bool NounObj3_s00c6_a020::Func_c6a020() { return field; }

// @ 0x00c6a070
#pragma pack(push, 1)
struct NounElem_ba46f0_s00c6_a070 { char pad[0x191]; bool field; void Set(bool a0); };
#pragma pack(pop)
void NounElem_ba46f0_s00c6_a070::Set(bool a0) { field = a0; }

// @ 0x00c6aa30
#pragma pack(push, 1)
struct D_00c6aa30 { char pad[0xa4]; int field; };
struct cSimulatorObject_s00c6_aa30 { char pad[0x128]; D_00c6aa30* p; int GetSpeciesProfile(); };
#pragma pack(pop)
int cSimulatorObject_s00c6_aa30::GetSpeciesProfile() { return p ? p->field : 0; }

// @ 0x00c6bce0
bool FUN_00c6bce0(VSink* s, VObj3** pp) {
    VObj3* p = *pp;
    if (p) { *pp = 0; p->v1(); }
    s->s10(0x01b92b27u, pp, 0);
    return true;
}

// @ 0x00c6ff90
#pragma pack(push, 1)
struct IBodyComponent_s00c6_ff90 { char pad[0x158]; int field; int GetState(); };
#pragma pack(pop)
int IBodyComponent_s00c6_ff90::GetState() { return field; }

// @ 0x00c6ffa0
struct M_00c6ffa0_00bc3130 { };
struct cSelf_fe0160_s00c6_ffa0 { char pad[408]; M_00c6ffa0_00bc3130 m; void FUN_00c6ffa0(); };
void cSelf_fe0160_s00c6_ffa0::FUN_00c6ffa0() { ((SP::cSPTimer*)&m)->Restart(); }

// @ 0x00c6ffc0
#pragma pack(push, 1)
struct cSelf_fe0160_s00c6_ffc0 { char pad[0x190]; bool field; void FUN_00c6ffc0(bool a0); };
#pragma pack(pop)
void cSelf_fe0160_s00c6_ffc0::FUN_00c6ffc0(bool a0) { field = a0; }

// @ 0x00c70110
struct O_00c70110 { void** vt; };
struct P_00c70110 { O_00c70110* p; P_00c70110& assign(O_00c70110* q); };
P_00c70110& P_00c70110::assign(O_00c70110* q) {
  O_00c70110* old = p;
  if (q != old) {
    if (q) ((void(__thiscall*)(void*))q->vt[47])(q);
    p = q;
    if (old) ((void(__thiscall*)(void*))old->vt[48])(old);
  }
  return *this;
}

// The retail planet keeps the name provider at +0x13c.
struct cPlanet_s00c5_8920 {
    char pad[316];
    AvatarNameObj_s00ec_dba0* mpModel;
};

// @ 0x00c707e0
const eastl::basic_string<wchar_t, eastl::allocator>& SP::cPlanet::GetName() const {
    const cPlanet_s00c5_8920* planet = reinterpret_cast<const cPlanet_s00c5_8920*>(this);
    return *reinterpret_cast<const eastl::basic_string<wchar_t, eastl::allocator>*>(planet->mpModel->GetName());
}

// @ 0x00c70c00
#pragma pack(push, 1)
struct cPlanet_s00c7_0c00 { char pad[0x154]; int field; bool FUN_00c70c00(); };
#pragma pack(pop)
bool cPlanet_s00c7_0c00::FUN_00c70c00() { return field != 0; }

// @ 0x00c70de0
struct S_00c70de0 { char pad[316]; void* f; void m(void* a); };
void S_00c70de0::m(void* a) { SimCivObject_SetPlanetTechLevel((SimCivObject_c7 *)f, (int)a); }

// @ 0x00c70f90
void __cdecl CALLEE_00c70f90(void*, void*);
struct CPlanet { char pad[316]; void* f; void m(void* a); };
void CPlanet::m(void* a) { CALLEE_00c70f90(f, a); }

// @ 0x00c71000
#pragma pack(push, 1)
struct cPlanet_s00c7_1000 { char pad[0x13c]; char* field; char* GetItems(); };
#pragma pack(pop)
char* cPlanet_s00c7_1000::GetItems() { return field + 0x15c; }

// @ 0x00c71010
#pragma pack(push, 1)
struct ListProvider_s00c7_1010 { char pad[0x13c]; char* field; char* GetPtrList(); };
#pragma pack(pop)
char* ListProvider_s00c7_1010::GetPtrList() { return field + 0x170; }

// @ 0x00c71020
#pragma pack(push, 1)
struct PlanetRecord_s00c7_1020 { char pad[0x13c]; char* field; char* FUN_00c71020(); };
#pragma pack(pop)
char* PlanetRecord_s00c7_1020::FUN_00c71020() { return field + 0xe4; }

// @ 0x00c71030
struct M_00c71030_00b8dec0 { void FUN_00b8dec0(); };
struct cPlanet_s00c7_1030 { char pad[316]; M_00c71030_00b8dec0* p; void GetItem(); };
void cPlanet_s00c7_1030::GetItem() { p->FUN_00b8dec0(); }

// @ 0x00c71150
struct M_00c71150_00b8df80 { void FUN_00b8df80(); };
struct StarWorld_s00c7_1150 { char pad[316]; M_00c71150_00b8df80* p; void remove(); };
void StarWorld_s00c7_1150::remove() { p->FUN_00b8df80(); }

// @ 0x00c713e0
struct M_00c713e0_00b8d8e0 { void FUN_00b8d8e0(); };
struct cPlanet_s00c8_30f0 { char pad[316]; M_00c713e0_00b8d8e0* p; void FUN_00c713e0(); };
void cPlanet_s00c8_30f0::FUN_00c713e0() { p->FUN_00b8d8e0(); }

// @ 0x00c71460
struct cModelInstance;
#pragma pack(push, 1)
struct cCreature_s00c7_1460 { char pad[0x138]; cModelInstance* field; cModelInstance* GetSecondaryModel(); };
#pragma pack(pop)
cModelInstance* cCreature_s00c7_1460::GetSecondaryModel() { return field; }

// @ 0x00c71530
#pragma pack(push, 1)
struct C_00c71530 { char pad[0x1c0]; int field; int Get(); };
#pragma pack(pop)
int C_00c71530::Get() { return field; }

// @ 0x00c71540
struct M_00c71540_00b8dac0 { void FUN_00b8dac0(); };
struct View { char pad[316]; M_00c71540_00b8dac0* p; void FUN_c71540(); };
void View::FUN_c71540() { p->FUN_00b8dac0(); }

// @ 0x00c71550
struct cPlanet_s00c7_1550 { void SetEcosystemStage(int a0); };
void cPlanet_s00c7_1550::SetEcosystemStage(int a0) { *(int*)(*(char**)((char*)this + 0x13c) + 0x28) = a0; }

// @ 0x00c724d0
bool FUN_00c724d0(VSink* s, VObj3** pp) {
    VObj3* p = *pp;
    if (p) { *pp = 0; p->v1(); }
    s->s10(0x03572e6cu, pp, 0);
    return true;
}

// @ 0x00c72500
bool FUN_00c72500(VSink* s, VObj3** pp) {
    VObj3* p = *pp;
    if (p) { *pp = 0; p->v48(); }
    s->s10(0x044462a6u, pp, 0);
    return true;
}

// @ 0x00c72d00
struct E_00c72d00 { unsigned a, b; };
struct V_00c72d00 {
  E_00c72d00 *f_, *l_, *c_;
  void aux(E_00c72d00* pos, const E_00c72d00& v);
  E_00c72d00* ins(E_00c72d00* pos, const E_00c72d00& v);
};
E_00c72d00* V_00c72d00::ins(E_00c72d00* pos, const E_00c72d00& v) {
  int off = pos - f_;
  if (pos == l_ && l_ != c_) { E_00c72d00* p = l_; l_ = p + 1; ::new(p) E_00c72d00(v); }
  else aux(pos, v);
  return f_ + off;
}

// @ 0x00c74860
#pragma pack(push, 1)
struct CCityGrow_s00c7_4860 { char pad[0x64c]; int field; void FUN_00c74860(int a0); };
#pragma pack(pop)
void CCityGrow_s00c7_4860::FUN_00c74860(int a0) { field = a0; }

// @ 0x00c75420
#pragma pack(push, 1)
struct cTerrainSphere_s00c7_5420 { char pad[0x1248]; int field; int GetIndex(); };
#pragma pack(pop)
int cTerrainSphere_s00c7_5420::GetIndex() { return field; }

// @ 0x00c75740
struct cSelf { char pad[4736]; V3_ m; void FUN_00c75740(const V3_& v); };
void cSelf::FUN_00c75740(const V3_& v) { m = v; }

// @ 0x00c75770
#pragma pack(push, 1)
struct cTerrainSphere_s00c7_5770 { char pad[0x1280]; int field; int* GetPropertyListKey(); };
#pragma pack(pop)
int* cTerrainSphere_s00c7_5770::GetPropertyListKey() { return &field; }

// @ 0x00c763d0
struct PairTimerTable { unsigned pad0[7]; Pool mPool; unsigned pad1[3]; Alloc mAlloc; void** mpBuf;
  void* palloc() { void* p = mPool.allocate(); if (!p) { Alloc a = mAlloc; p = a.allocate("Simulator"); } return p; }
  void** DoAllocateBuckets(size_t n);
};
void** PairTimerTable::DoAllocateBuckets(size_t n) {
  void** p;
  if (n * 4 + 4 == 0x10) p = (void**)palloc(); else p = mpBuf;
  memset(p, 0, n * 4);
  p[n] = (void*)-1;
  return p;
}

// @ 0x00c79f00
struct M_00c79f00 { int& at(const int&); };
struct cTerrainSphere_s00cd8070 { char p[1688]; M_00c79f00 m; void FUN_00c79f00(int i, int v); };
void cTerrainSphere_s00cd8070::FUN_00c79f00(int i, int v) { m.at(i) = v; }

// @ 0x00c86fe0
struct C00c86fe0 { virtual void p0(int);virtual void p1(int);virtual void p2(int);virtual void p3(int);virtual void p4(int);virtual void p5(int);virtual void p6(int);virtual void p7(int);virtual void p8(int);virtual void p9(int);virtual void p10(int);virtual void p11(int);virtual void p12(int);virtual void p13(int);virtual void p14(int);virtual void p15(int);virtual void p16(int);virtual void p17(int);virtual void p18(int);virtual void p19(int);virtual void p20(int);virtual void p21(int);virtual void p22(int);virtual void p23(int);virtual void p24(int);virtual void p25(int);virtual void p26(int);virtual void p27(int);virtual void p28(int);virtual void p29(int);virtual void p30(int);virtual void p31(int);virtual void p32(int);virtual void p33(int);virtual void p34(int);virtual void p35(int);virtual void p36(int); virtual void f(int); void g(); };
void C00c86fe0::g() { f(10); }

// @ 0x00c87040
#pragma pack(push, 1)
struct Noun_s00c8_7040 { char pad[0x5c]; int field; int GetItemInstanceID(); };
#pragma pack(pop)
int Noun_s00c8_7040::GetItemInstanceID() { return field; }

// @ 0x00c87630
bool FUN_00c87630(VSink* s, VObj3** pp) {
    VObj3* p = *pp;
    if (p) { *pp = 0; p->v2(); }
    s->s10(0x707459ddu, pp, 0);
    return true;
}

// @ 0x00c884f0
void* cSpatialObject_s00c8_84f0::Cast_00c884f0(unsigned int type) const {
    if (type == 0x01186577u) return (void*)this;
    else if (type == 0x07bbc4ffu) return (void*)this;
    else return 0;
}

// @ 0x00c888c0
struct cSpatialObjectData { bool IsActive(); };
bool cSpatialObjectData::IsActive() { return *(int*)((char*)this + 192) != *(int*)((char*)this + 196); }

// @ 0x00c88b00
extern const char g_0157a1f8;
struct SpatialObjPart { void Read(Strm* x); };
void SpatialObjPart::Read(Strm* x) { unsigned int l; void* o = x->v8()->v6(); EA::IO::ReadInt32((EA::IO::IStream*)o, (int*)&l, 1, 0); SP::cVarListSerializer r(this, (SP::cDataSerializerGeneric*)&g_0157a1f8, 0x01a80d26); r.Serialize(*(SP::cIObjectDatabaseIStream*)x); }

// @ 0x00c8b360
struct M_00c8b360_005c65e0 { void FUN_005c65e0(); };
struct Rec1021230 { char pad[72]; M_00c8b360_005c65e0* p; void GetPosition(); };
void Rec1021230::GetPosition() { p->FUN_005c65e0(); }

// @ 0x00c8b370
struct M_00c8b370_00989360 { void FUN_00989360(); };
struct EditObj { char pad[72]; M_00c8b370_00989360* p; void Active(); };
void EditObj::Active() { ((SP::cStarRecord*)p)->GetStarterWorldID(); }

// @ 0x00c8b540
struct M_00c8b540_00bb9de0 { __forceinline void FUN_00bb9de0() { ((n00bb9950::cStarRecord*)this)->EnsureName(); } };
struct Obj48 { char pad[72]; M_00c8b540_00bb9de0* p; void GetName(); };
void Obj48::GetName() { p->FUN_00bb9de0(); }

// @ 0x00c8b550
struct M_00c8b550_00801920 { __forceinline int FUN_00801920() { return ((C_00801920*)this)->Get(); } };
SP::eStarType SP::cStar::GetType() const { return (SP::eStarType)(*(M_00c8b550_00801920**)((char*)this + 0x48))->FUN_00801920(); }   // +0x48: the star record

// @ 0x00c8e7c0
struct FnC8E7C0_s00c8_e7c0 { char pad[0x554]; bool field; bool f(); };
bool FnC8E7C0_s00c8_e7c0::f() { return field; }

// @ 0x00c8e7d0
#pragma pack(push, 1)
struct cTribe_s00c8_e7d0 { char pad[0x554]; bool field; void SetParty(bool a0); };
#pragma pack(pop)
void cTribe_s00c8_e7d0::SetParty(bool a0) { field = a0; }

// @ 0x00c8e7e0
#pragma pack(push, 1)
struct CObjC8e7e0_s00c8_e7e0 { char pad[0x18c8]; void* field; void* AsReference(); };
#pragma pack(pop)
void* CObjC8e7e0_s00c8_e7e0::AsReference() { return field; }

// @ 0x00c8e810
struct Vec;
#pragma pack(push, 1)
struct City_s00c8_e810 { char pad[0x340]; int field; Vec* GetMembers(); };
#pragma pack(pop)
Vec* City_s00c8_e810::GetMembers() { return (Vec*)&field; }

// @ 0x00c8ea30
#pragma pack(push, 1)
struct C_00c8ea30 { char pad[0x2d8]; int field; void Set(int a0); };
#pragma pack(pop)
void C_00c8ea30::Set(int a0) { field = a0; }

// @ 0x00c8ea40
#pragma pack(push, 1)
struct S_s00c8_ea40 { char pad[0x2d8]; void* field; void* FUN_00c8ea40(); };
#pragma pack(pop)
void* S_s00c8_ea40::FUN_00c8ea40() { return field; }

// @ 0x00c8fee0
#pragma pack(push, 1)
struct ObjV_s00c8_fee0 { char pad[0x19cc]; void* field; void* GetDomesticatedAnimalsHerd(); };
#pragma pack(pop)
void* ObjV_s00c8_fee0::GetDomesticatedAnimalsHerd() { return field; }

// @ 0x00c90460
#pragma pack(push, 1)
struct cFoodMatState_s00c9_0460 { char pad[0x19d0]; int field; int IsEmpty(); };
#pragma pack(pop)
int cFoodMatState_s00c9_0460::IsEmpty() { return field; }

// @ 0x00c9bf10
#pragma pack(push, 1)
struct cTribe_s00c9_bf10 { char pad[0x238]; int field; bool FUN_00c9bf10(); };
#pragma pack(pop)
bool cTribe_s00c9_bf10::FUN_00c9bf10() { return field > 0; }

// @ 0x00c9c2b0
#pragma pack(push, 1)
struct cProjectileQuery_s00c9_c2b0 { char pad[0x230]; int field; int FUN_00c9c2b0(); };
#pragma pack(pop)
int cProjectileQuery_s00c9_c2b0::FUN_00c9c2b0() { return field; }

// @ 0x00c9cfc0
#pragma pack(push, 1)
struct C_00c9cfc0 { char pad[0x240]; int field; bool Has(); };
#pragma pack(pop)
bool C_00c9cfc0::Has() { return field > 0; }

// @ 0x00c9d010
struct cTribe_s00c9_d010 { char pad[580]; int cnt; void FUN_00c9d010(); };
void cTribe_s00c9_d010::FUN_00c9d010() { ++cnt; }

// @ 0x00c9d020
struct cTribe_s00c9_d020 { char pad[580]; int cnt; void FUN_00c9d020(); };
void cTribe_s00c9_d020::FUN_00c9d020() { --cnt; }

// @ 0x00c9e860
struct EntityVector;
#pragma pack(push, 1)
struct cVehicle_s00c9_e860 { char pad[0xb8c]; int field; EntityVector* GetHostiles(); };
#pragma pack(pop)
EntityVector* cVehicle_s00c9_e860::GetHostiles() { return (EntityVector*)&field; }

// @ 0x00c9e870
#pragma pack(push, 1)
struct C_00c9e870 { char pad[0xc38]; int field; void Set(int a0); };
#pragma pack(pop)
void C_00c9e870::Set(int a0) { field = a0; }

// @ 0x00c9e880
#pragma pack(push, 1)
struct Obj_s00c9_e880 { char pad[0xb80]; int field; float* C9e880(); };
#pragma pack(pop)
float* Obj_s00c9_e880::C9e880() { return (float*)&field; }

// @ 0x00c9eae0
#pragma pack(push, 1)
struct cVehicle_s00c9_eae0 { char pad[0xd08]; int field; void SetCivData(int a0); };
#pragma pack(pop)
void cVehicle_s00c9_eae0::SetCivData(int a0) { field = a0; }

// @ 0x00c9ec40
#pragma pack(push, 1)
struct cVehicle_s00c9_ec40 { char pad[0xbc4]; int field; void FUN_00c9ec40(int a0); };
#pragma pack(pop)
void cVehicle_s00c9_ec40::FUN_00c9ec40(int a0) { field = a0; }

// @ 0x00c9f000
extern "C" void* FUN_00c9f000(VObj* const& p) throw(...) {
    if (p) return p->v46(0x4f176642u);
    return 0;
}

// @ 0x00c9f020
void* FUN_00c9f020(VObj* const& p) {
    if (p) return p->v46(0x0403df5fu);
    return 0;
}

// @ 0x00c9f040
extern "C" void* FUN_00c9f040(VObj* const& p) throw(...) {
    if (p) return p->v46(0xb033b403u);
    return 0;
}

// @ 0x00c9f060
extern "C" void* FUN_00c9f060(VObj* p) throw(...) {
    if (p) return p->v3(0x017f243bu);
    return 0;
}

// @ 0x00ca0000
#pragma pack(push, 1)
struct RemoveArg_s00ca_0000 { char pad[0xbc0]; RefObj3* field; void Method(RefObj3* q); };
#pragma pack(pop)
void RemoveArg_s00ca_0000::Method(RefObj3* q) {
    RefObj3* old = field;
    if (q != old) { if (q) q->v0(); field = q; if (old) old->v1(); }
}

// @ 0x00cb37c0
#pragma pack(push, 1)
struct cSubObject_s00cb_37c0 { char pad[0x530]; int field; int FUN_00cb37c0(); };
#pragma pack(pop)
int cSubObject_s00cb_37c0::FUN_00cb37c0() { return field; }

// @ 0x00cb3c70
void __fastcall FUN_00cb3c70(char* p) { p[341] = 1; }

// @ 0x00cb3ce0
#pragma pack(push, 1)
struct Projectile_s00cb_3ce0 { char pad[0x16f]; bool field; void SetB(bool a0); };
#pragma pack(pop)
void Projectile_s00cb_3ce0::SetB(bool a0) { field = a0; }

// @ 0x00cb3cf0
#pragma pack(push, 1)
struct cDefaultBeamProjectile_s00cb_3cf0 { char pad[0x1e4]; int field; int* GetPoints(); };
#pragma pack(pop)
int* cDefaultBeamProjectile_s00cb_3cf0::GetPoints() { return &field; }

// @ 0x00cb3d00
#pragma pack(push, 1)
struct Projectile_s00cb_3d00 { char pad[0x16e]; bool field; void SetA(bool a0); };
#pragma pack(pop)
void Projectile_s00cb_3d00::SetA(bool a0) { field = a0; }

// @ 0x00cb3d10
struct cDefaultBeamProjectile_s00cb_3d10 { char pad[0x16e]; bool field; bool UseOrientation(); };
bool cDefaultBeamProjectile_s00cb_3d10::UseOrientation() { return field; }

// @ 0x00cb45b0
extern "C" void* FUN_00cb45b0(VObj* p) throw(...) {
    if (p) return p->v46(0x013f94d4u);
    return 0;
}

// @ 0x00cb45f0
void* FUN_00cb45f0(VObj* const& p) {
    if (p) return p->v46(0x03d5c477u);
    return 0;
}

// @ 0x00cb4630
extern "C" void* FUN_00cb4630(VObj* const& p) throw(...) {
    if (p) return p->v23(0x0e9cb8bau);
    return 0;
}

// @ 0x00cb5ba0
#pragma pack(push, 1)
struct cBeamProjectile_s00cb_5ba0 { char pad[0x1e0]; int field; bool HasTarget(); };
#pragma pack(pop)
bool cBeamProjectile_s00cb_5ba0::HasTarget() { return field != 0; }

// @ 0x00cb5bb0
struct S_00cb5bb0_I { virtual void v0(); virtual void v1(); };
struct S_00cb5bb0 { char pad[480]; S_00cb5bb0_I* p; void f(); };
void S_00cb5bb0::f() { if (p) { S_00cb5bb0_I* t = p; p = 0; t->v1(); } }

// @ 0x00cbae20
struct Obj00cbae20 { virtual void v0(){}
    virtual void v1(){}
    virtual void v2(){}
    virtual void v3(){}
    virtual void v4(){}
    virtual void v5(){}
    virtual void v6(){}
    virtual void v7(){}
    virtual void v8(){}
    virtual void v9(){}
    virtual void v10(){}
    virtual void v11(){}
    virtual void v12(){}
    virtual void v13(){}
    virtual void v14(){}
    virtual void v15(){}
    virtual void v16(){}
    virtual void v17(){}
    virtual void v18(){}
    virtual void v19(){}
    virtual void v20(){}
    virtual void v21(){}
    virtual void v22(){}
    virtual void v23(){}
    virtual void v24(){}
    virtual void v25(){}
    virtual void v26(){}
    virtual void v27(){}
    virtual void v28(){}
    virtual void v29(){}
    virtual void v30(){}
    virtual void v31(){}
    virtual void v32(){}
    virtual void v33(){}
    virtual void v34(){}
    virtual void v35(){}
    virtual void v36(){}
    virtual void v37(){}
    virtual void v38(){}
    virtual void v39(){}
    virtual void v40(){}
    virtual void v41(){}
    virtual void v42(){}
    virtual void v43(){}
    virtual void v44(){}
    virtual void v45(){}
    virtual void v46(){}
    virtual void v47(){}
    virtual void rel(){} };
struct Node00cbae20 { Node00cbae20* l; Node00cbae20* r; char pad[8]; Obj00cbae20* o; };
struct RbTreeAnchor_s00d2_8900 { void Erase(Node00cbae20* n); };
void RbTreeAnchor_s00d2_8900::Erase(Node00cbae20* n) {
  while (n) { Erase(n->l); Obj00cbae20* o = n->o; Node00cbae20* r = n->r; if (o) o->rel();
    operator delete[](n); n = r; }
}

// @ 0x00cc7070
#pragma pack(push, 1)
struct ReservationGrid_s00cc_7070 { char pad[0x984]; int field; void* GetKeepClearSpots(); };
#pragma pack(pop)
void* ReservationGrid_s00cc_7070::GetKeepClearSpots() { return (void*)&field; }

// @ 0x00cc7f90
struct S_00cc7f90 { int b[1]; };
struct Map100 { unsigned int eraseKey(unsigned int const &); };
struct Sub558 { char pad[8]; Map100 m; void FUN_00cc7f90(S_00cc7f90); };
void Sub558::FUN_00cc7f90(S_00cc7f90 s) { m.eraseKey((const unsigned int &)s); }

// @ 0x00cca0c0
extern "C" void* FUN_00cca0c0(VObj* const& p) throw(...) {
    if (p) return p->v3(0x0116d858u);
    return 0;
}

// @ 0x00cce8f0
extern "C" void* FUN_00cce8f0(VObj* p) throw(...) {
    if (p) return p->v3(0x4ffcdedau);
    return 0;
}

// @ 0x00cd36c0
bool FUN_00cd36c0(VSink* s, VObj3** pp) {
    VObj3* p = *pp;
    if (p) { *pp = 0; p->v1(); }
    s->s10(0x34364118u, pp, 0);
    return true;
}

// @ 0x00cd8000
struct RegDocument;
#pragma pack(push, 1)
struct RegFrameWindow_s00cd_8000 { char pad[0x23c]; RegDocument* field; RegDocument* GetDocument(); };
#pragma pack(pop)
RegDocument* RegFrameWindow_s00cd_8000::GetDocument() { return field; }

// @ 0x00ce6920
#pragma pack(push, 1)
struct Item_s00ce_6920 { char pad[0x1a8]; float field; float F0ce6920(); };
#pragma pack(pop)
float Item_s00ce_6920::F0ce6920() { return field; }

// @ 0x00ce6930
#pragma pack(push, 1)
struct cSpaceToolData_s00ce_6930 { char pad[0x1b0]; float field; float GetDamageRadius(); };
#pragma pack(pop)
float cSpaceToolData_s00ce_6930::GetDamageRadius() { return field; }

// @ 0x00ce6940
#pragma pack(push, 1)
struct Strategy_s00ce_6940 { char pad[0x1b4]; float field; float GetRate(); };
#pragma pack(pop)
float Strategy_s00ce_6940::GetRate() { return field; }

// @ 0x00ce6950
#pragma pack(push, 1)
struct cStarRecordRef_s00ce_6950 { char pad[0x184]; void* field; void* GetCommContext(); };
#pragma pack(pop)
void* cStarRecordRef_s00ce_6950::GetCommContext() { return field; }

// @ 0x00cee370
struct S_00cee370 { char pad[4]; struct E { char b[4]; } *mBegin; E *mEnd; int Count() const; };
int S_00cee370::Count() const { return (int)(mEnd - mBegin); }

// @ 0x00cf1090
extern "C" void* FUN_00cf1090(VObj* p) throw(...) {
    if (p) return p->v3(0x102a041au);
    return 0;
}

// @ 0x00cf10b0
void* FUN_00cf10b0(VObj* p) {
    if (p) return p->v46(0x0e9cb8bau);
    return 0;
}

// @ 0x00cf6dc0
struct cTerrainSphereHelper_s00cf_6dc0 { char pad[4456]; V3_ m; void SetSpecies(const V3_& v); };
void cTerrainSphereHelper_s00cf_6dc0::SetSpecies(const V3_& v) { m = v; }

// @ 0x00cf7470
#pragma pack(push, 1)
struct COps_s00cf_7470 { char pad[0xf0]; bool field; void FUN_00cf7470(bool a0); };
#pragma pack(pop)
void COps_s00cf_7470::FUN_00cf7470(bool a0) { field = a0; }

// @ 0x00cf7480
struct CCivStrat_s00cf_7480 { char pad[0xf0]; bool field; bool M7480(); };
bool CCivStrat_s00cf_7480::M7480() { return field; }

// @ 0x00cf7d20
extern "C" void* FUN_00cf7d20(VObj* p) throw(...) {
    if (p) return p->v3(0x1007ae63u);
    return 0;
}

// @ 0x00d004b0
extern unsigned int g_0169d3cc;
unsigned int FUN_00d004b0() { return g_0169d3cc; }

// @ 0x00d01a40
struct T_00d01a40 {
  int pad; Anc2 a; unsigned size;
  N* Copy(N* n, Anc2* p);
  T_00d01a40(const T_00d01a40& o);
};
T_00d01a40::T_00d01a40(const T_00d01a40& o) : a() {
  a.right = (N*)&a; a.left = (N*)&a; a.parent = 0; *(unsigned char*)&a.color = 0; size = 0;
  if (o.a.parent) {
    a.parent = Copy(o.a.parent, &a);
    a.right = Min(a.parent);
    a.left = Max(a.parent);
    size = o.size; }
}

// @ 0x00d08ec0
void* FUN_00d08ec0(VObj* const& p) {
    if (p) return p->v3(0xee9b2232u);
    return 0;
}

// @ 0x00d08ee0
void* FUN_00d08ee0(VObj* const& p) {
    if (p) return p->v3(0x4f396a66u);
    return 0;
}

// @ 0x00d08f00
void* FUN_00d08f00(VObj* p) {
    if (p) return p->v46(0x0ecade42u);
    return 0;
}

// @ 0x00d09660
#pragma pack(push, 1)
struct CommunityEditor_s00d0_9660 { char pad[0x40]; int field; bool IsActive(); };
#pragma pack(pop)
bool CommunityEditor_s00d0_9660::IsActive() { return field != 0; }

// @ 0x00d15330
void* FUN_00d15330(VObj* const& p) {
    if (p) return p->v46(0x036be278u);
    return 0;
}

// @ 0x00d20610
#pragma pack(push, 1)
struct Loco_s00d2_0610 { char pad[0x1c8]; int field; int* GetVelocity(); };
#pragma pack(pop)
int* Loco_s00d2_0610::GetVelocity() { return &field; }

// @ 0x00d20940
#pragma pack(push, 1)
struct C_00d20940 { char pad[0x1ec]; int field; int Get(); };
#pragma pack(pop)
int C_00d20940::Get() { return field; }

// @ 0x00d2ba50
struct SocialGoalRuntime;
#pragma pack(push, 1)
struct SocialGoalContext_s00d2_ba50 { char pad[0x60]; SocialGoalRuntime* field; SocialGoalRuntime* GetRuntime(); };
#pragma pack(pop)
SocialGoalRuntime* SocialGoalContext_s00d2_ba50::GetRuntime() { return field; }

// @ 0x00d2ec10
extern "C" void* FUN_00d2ec10(VObj* p) throw(...) {
    if (p) return p->v46(0x03a25119u);
    return 0;
}

// @ 0x00d2ec30
extern "C" void* FUN_00d2ec30(VObj* p) throw(...) {
    if (p) return p->v46(0x02c9cc8eu);
    return 0;
}

// @ 0x00d57750
extern "C" void* FUN_00d57750(VObj* const& p) throw(...) {
    if (p) return p->v3(0xd0036e08u);
    return 0;
}

// @ 0x00d724f0
extern "C" void* FUN_00d724f0(VObj* p) throw(...) {
    if (p) return p->v1(0x00e69e1eu);
    return 0;
}

// @ 0x00d7cf70
void* FUN_00d7cf70(VObj* const& p) {
    if (p) return p->v46(0x02c9cc8eu);
    return 0;
}

// @ 0x00d7cf90
void* FUN_00d7cf90(VObj* const& p) {
    if (p) return p->v46(0x0398420du);
    return 0;
}

// @ 0x00dc4c80
extern "C" void* FUN_00dc4c80(VObj* p) throw(...) {
    if (p) return p->v3(0x03df2cb9u);
    return 0;
}

// @ 0x00dc4ca0
extern "C" void* FUN_00dc4ca0(VObj* p) throw(...) {
    if (p) return p->v46(0x01a55e4du);
    return 0;
}

// @ 0x00dc4d00
#pragma pack(push, 1)
struct cVehicle_s00dc_4d00 { char pad[0xb7c]; RefObj4* field; void SetTarget(RefObj4* q); };
#pragma pack(pop)
void cVehicle_s00dc_4d00::SetTarget(RefObj4* q) {
    RefObj4* old = field;
    if (q != old) { if (q) q->v47(); field = q; if (old) old->v48(); }
}

// @ 0x00dd1230
namespace SP { extern bool gbBanModeActive; }   // 0x015a2911
extern "C" unsigned char FUN_00dd1230() throw(...) { return SP::gbBanModeActive; }

// @ 0x00dd1ca0
extern char g_016a0810;
extern "C" void* FUN_00dd1ca0() throw(...) { return &g_016a0810; }

// @ 0x00dd5a10
#pragma pack(push, 1)
#pragma pack(pop)
void SP::cSPUIEventLog::SetPosition(float a0, float a1) { mLogOffset[0] = a0; mLogOffset[1] = a1; }

// @ 0x00de46c0
extern "C" void* FUN_00de46c0(VObj* const& p) throw(...) {
    if (p) return p->v3(0xf5e905cdu);
    return 0;
}

// @ 0x00deced0
extern "C" void* FUN_00deced0(VObj* p) throw(...) {
    if (p) return p->v3(0x0106f146u);
    return 0;
}

// @ 0x00df5420
struct cDownloadDialog_s00df_5420 { char pad[0x2c]; bool field; bool FUN_00df5420(); };
bool cDownloadDialog_s00df_5420::FUN_00df5420() { return field; }

// @ 0x00e00650
extern GlobalObj g_016a1848;
void FUN_00e00650() { g_016a1848.Method(); }

// @ 0x00e06770
void* FUN_00e06770(VObj* const& p) {
    if (p) return p->v46(0x1007ae63u);
    return 0;
}

// @ 0x00e09540
extern bool g_bSpyglassActive;   // 0x015a4bd5
extern "C" unsigned char FUN_00e09540() throw(...) { return g_bSpyglassActive; }

// @ 0x00e09c80
struct S_00e09c80 { char pad[24]; struct E { char b[4]; } *mBegin; E *mEnd; int Count() const; };
int S_00e09c80::Count() const { return (int)(mEnd - mBegin); }

// @ 0x00e09c90
#pragma pack(push, 1)
struct E_00e09c90 { int v; char p[0]; };
struct VecMgr_s00e0_9c90 { char pad[0x18]; E_00e09c90 *arr; int At(int i); };
#pragma pack(pop)
int VecMgr_s00e0_9c90::At(int i) { return arr[i].v; }

// @ 0x00e0acf0
#pragma pack(push, 1)
struct cMinimapWin_s00e0_acf0 { char pad[0x338]; int field; int* GetOrigin(); };
#pragma pack(pop)
int* cMinimapWin_s00e0_acf0::GetOrigin() { return &field; }

// @ 0x00e18890
struct V_00e18890 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void f(int); };
struct cUIMissionCardPanel_s00e1_d020 { unsigned pad[7]; V_00e18890* p; void SetTitle(int a0); };
void cUIMissionCardPanel_s00e1_d020::SetTitle(int a0) { V_00e18890* q = p; if (q) q->f(a0); }

// @ 0x00e19cf0
void* FUN_00e19cf0(VObj* p) {
    if (p) return p->v3(0x14066ce5u);
    return 0;
}

// @ 0x00e205d0
bool __fastcall FUN_00e205d0(void* p) { return *(int*)((char*)p + 60) == 1; }

// @ 0x00e21950
#pragma pack(push, 1)
struct SyncPosse_s00e2_1950 { char pad[0x1e5]; bool field; void SetField1e5(bool a0); };
#pragma pack(pop)
void SyncPosse_s00e2_1950::SetField1e5(bool a0) { field = a0; }

// @ 0x00e31160
struct M_00e31160_00810590 { __forceinline void FUN_00810590(int a0) { ((cSPUILayout*)this)->SetVisibility((bool&)a0); } };
struct ModeStrategy { char pad[12]; M_00e31160_00810590* p; void SetFlag(int a0); };
void ModeStrategy::SetFlag(int a0) { if (p) p->FUN_00810590(a0); }

// @ 0x00e31a90
struct SocialWidget_s00e3_1a90 { char pad[0x26]; bool field; bool IsBusy(); };
bool SocialWidget_s00e3_1a90::IsBusy() { return field; }

// @ 0x00e31b20
#pragma pack(push, 1)
struct SocialGoalRuntime_s00e3_1b20 { char pad[0x44]; int field; void SetCount(int a0); };
#pragma pack(pop)
void SocialGoalRuntime_s00e3_1b20::SetCount(int a0) { field = a0; }

// @ 0x00e34ef0
extern "C" void* FUN_00e34ef0(VObj* p) throw(...) {
    if (p) return p->v3(0x03d5c477u);
    return 0;
}

// @ 0x00e34f10
extern "C" void* FUN_00e34f10(VObj* p) throw(...) {
    if (p) return p->v3(0x0403df5fu);
    return 0;
}

// @ 0x00e352b0
struct M_00e352b0_00e2a6c0 { __forceinline void FUN_00e2a6c0() { ((cSPUIRolloverRelationship*)this)->HideRelationshipRollover(); } };
struct cAssetView_s00e3_52b0 { char pad[24]; M_00e352b0_00e2a6c0* p; void HideRelationship(); };
void cAssetView_s00e3_52b0::HideRelationship() { p->FUN_00e2a6c0(); }

// @ 0x00e36dd0
struct cSelf_s00e3_6dd0 { char pad[0x454]; bool field; bool FUN_00e36dd0(); };
bool cSelf_s00e3_6dd0::FUN_00e36dd0() { return field; }

// @ 0x00e36e00
struct cSelf_s00e3_6e00 { char pad[0x508]; bool field; bool FUN_00e36e00(); };
bool cSelf_s00e3_6e00::FUN_00e36e00() { return field; }

// @ 0x00e36e10
struct cSelf_s00e3_6e10 { char pad[0x528]; bool field; bool FUN_00e36e10(); };
bool cSelf_s00e3_6e10::FUN_00e36e10() { return field; }

// @ 0x00e36fa0
struct ISpaceModeManager_s00e3_6fa0 { char pad[0x370]; bool field; bool IsReady(); };
bool ISpaceModeManager_s00e3_6fa0::IsReady() { return field; }

// @ 0x00e4cc40
extern "C" void* FUN_00e823a0_00e823a0(void* handle, void* retainedHandle) throw(...);
extern "C" void* FUN_00e4cc40(void* handle, void* retainedHandle) throw(...) {
    return FUN_00e823a0_00e823a0(handle, retainedHandle);
}

// @ 0x00eab830
struct Noun_s00ea_b830 { char pad[264]; V3_ m; void FUN_00eab830(const V3_& v); };
void Noun_s00ea_b830::FUN_00eab830(const V3_& v) { m = v; }

// @ 0x00eacda0
#pragma pack(push, 1)
struct cPlayerCityMusic_s00ea_cda0 { char pad[0x108]; int field; void SetState(int a0); };
#pragma pack(pop)
void cPlayerCityMusic_s00ea_cda0::SetState(int a0) { field = a0; }

// @ 0x00ead820
struct Thiscall_s00ea_d820 { bool FUN_00ead820(); };
bool Thiscall_s00ea_d820::FUN_00ead820() { return *(int*)((char*)this + 252) != *(int*)((char*)this + 236); }

// @ 0x00eb0230
struct V { void ins(unsigned int* pos, unsigned int n, const unsigned int& value); };   // SPAudioPlayerCityMusic.cpp
struct V_00eb0230 { unsigned* b; unsigned* e; unsigned* c;
 __forceinline void fill(unsigned* pos, unsigned n, const unsigned& value) { ((V*)this)->ins(pos, n, value); } void FUN_00eb0230(unsigned n); };
void V_00eb0230::FUN_00eb0230(unsigned n) {
  unsigned sz = (unsigned)(e - b);
  if (n > sz) { unsigned v = 0; fill(e, n - sz, v); }
  else { unsigned* f = b + n; unsigned* l = e; memcpy(f, l, (char*)e - (char*)l); e -= (l - f); }
}

// @ 0x00ec0250
extern "C" void* FUN_00ec0250(VObj* p) throw(...) {
    if (p) return p->v23(0x0175cdc9u);
    return 0;
}

// @ 0x00ec4320
bool __fastcall FUN_00ec4320(void* p) { return *(int*)((char*)p + 28) == 1; }

// @ 0x00f19190
#pragma pack(push, 1)
struct cCreatureInfo_s00f1_9190 { char pad[0xc0]; int field; int ElapsedMs(); };
#pragma pack(pop)
int cCreatureInfo_s00f1_9190::ElapsedMs() { return field; }

// @ 0x00f191e0
extern "C" void* FUN_00f191e0(VObj* p) throw(...) {
    if (p) return p->v23(0x070704dbu);
    return 0;
}

// @ 0x00f19200
extern "C" void* FUN_00f19200(VObj* p) throw(...) {
    if (p) return p->v3(0xce9f6639u);
    return 0;
}

// @ 0x00f19bc0
struct S_00f19bc0 { char pad[100]; struct E { char b[428]; } *mBegin; E *mEnd; int Count() const; };
int S_00f19bc0::Count() const { return (int)(mEnd - mBegin); }

// @ 0x00f20240
extern "C" void* FUN_00f20240(VObj* const& p) throw(...) {
    if (p) return p->v23(0x08367427u);
    return 0;
}

// @ 0x00f25b60
extern char g_015aff90;
bool FUN_00f25b60(ProfileParent* self, void* p) { if (p) self->AddChild((unsigned int)p, &g_015aff90, L"cScenarioString"); return true; }

// @ 0x00f31e40
#pragma pack(push, 1)
struct PaletteCtx_s00f3_1e40 { char pad[0x11c]; int field; void* NounFor(); };
#pragma pack(pop)
void* PaletteCtx_s00f3_1e40::NounFor() { return (void*)&field; }

// @ 0x00f3bcb0
#pragma pack(push, 1)
struct cScenarioData_s00f3_bcb0 { char pad[0x10]; char* field; char* GetKey(); };
#pragma pack(pop)
char* cScenarioData_s00f3_bcb0::GetKey() { return field + 0x130; }

// @ 0x00f3bf60
struct S_00f3bf60 { int get(); };
int S_00f3bf60::get() { return *(int*)(*(char**)((char*)this + 0x10) + 0x238); }

// @ 0x00fd9e60
extern "C" void* FUN_00fd9e60(VObj* p) throw(...) {
    if (p) return p->v23(0xaeb336b4u);
    return 0;
}

// @ 0x00fe7290
void* EA_COM_interface_cast(VObj* p) {
    if (p) return p->v3(0x303154cbu);
    return 0;
}

// @ 0x00feba60
#pragma pack(push, 1)
struct MissionManager_s00fe_ba60 { char pad[0x17]; bool field; void SetFlightSchoolFinished(bool a0); };
#pragma pack(pop)
void MissionManager_s00fe_ba60::SetFlightSchoolFinished(bool a0) { field = a0; }

// @ 0x00feba80
#pragma pack(push, 1)
struct cMissionMgr_s00fe_ba80 { char pad[0x18]; bool field; void FUN_00feba80(bool a0); };
#pragma pack(pop)
void cMissionMgr_s00fe_ba80::FUN_00feba80(bool a0) { field = a0; }

// @ 0x00febaa0
#pragma pack(push, 1)
struct cMissionManager_s00fe_baa0 { char pad[0xf0]; int field; void* GetVec(); };
#pragma pack(pop)
void* cMissionManager_s00fe_baa0::GetVec() { return (void*)&field; }

// @ 0x00febb50
#pragma pack(push, 1)
struct cSPMission_s00fe_bb50 { char pad[0x17c]; RefObj3* field; void FUN_00febb50(RefObj3* q); };
#pragma pack(pop)
void cSPMission_s00fe_bb50::FUN_00febb50(RefObj3* q) {
    RefObj3* old = field;
    if (q != old) { if (q) q->v0(); field = q; if (old) old->v1(); }
}

// @ 0x00fed010
void FUN_00fed010(Owner* o, Src* s) {
    RefObj* r = (RefObj*)(s ? s->v3(0x02aa5adau) : 0);
    RefObj* t = r;
    if (r) r->AddRef();
    Vec* v = &o->v;
    if (v->e < v->c) { RefObj** d = v->e++; if (d) { *d = r; if (r) r->AddRef(); } }
    else { v->ins(v->e, &t); r = t; }
    if (r) r->Release();
}

// @ 0x00ff0380
#pragma pack(push, 1)
struct cCity_s00ff_0380 { char pad[0xb8]; int field; void SetID(int a0); };
#pragma pack(pop)
void cCity_s00ff_0380::SetID(int a0) { field = a0; }

// @ 0x00ff0390
#pragma pack(push, 1)
struct cCityData_s00ff_0390 { char pad[0x40]; int field; int* GetName(); };
#pragma pack(pop)
int* cCityData_s00ff_0390::GetName() { return &field; }

// @ 0x00ff03a0
#pragma pack(push, 1)
struct cCityData_s00ff_03a0 { char pad[0x50]; int field; int* GetBuildingLinks(); };
#pragma pack(pop)
int* cCityData_s00ff_03a0::GetBuildingLinks() { return &field; }

// @ 0x00ff03b0
#pragma pack(push, 1)
struct ItemObj_s00ff_03b0 { char pad[0x38]; int field; void SetId(int a0); };
#pragma pack(pop)
void ItemObj_s00ff_03b0::SetId(int a0) { field = a0; }

// @ 0x00ff03c0
#pragma pack(push, 1)
struct ItemObj_s00ff_03c0 { char pad[0x3c]; float field; void SetValue(float a0); };
#pragma pack(pop)
void ItemObj_s00ff_03c0::SetValue(float a0) { field = a0; }

// @ 0x00ff2d20
struct V_00ff2d20 { unsigned* b; unsigned* e; unsigned* c;
    __forceinline void ins(unsigned* pos, const unsigned& value) { ((S96600*)this)->fn(pos, (unsigned*)&value); }
   
  void push_back(const unsigned& x) { if (e < c) { ::new((void*)e++) unsigned(x); } else ins(e, x); } };
struct O_00ff2d20 { char pad[40]; V_00ff2d20 v; void push(unsigned x); };
void O_00ff2d20::push(unsigned x) { v.push_back(x); }

// @ 0x00ff3ba0
#pragma pack(push, 1)
struct C_00ff3ba0 { char pad[0x4c]; int field; int* Get(); };
#pragma pack(pop)
int* C_00ff3ba0::Get() { return &field; }

// @ 0x00ff3ce0
struct cSPUISpaceCursor_s00ff_3ce0 { char pad[0x94]; bool field; bool IsActive(); };
bool cSPUISpaceCursor_s00ff_3ce0::IsActive() { return field; }

// @ 0x00ff3f10
struct cSpaceTool;
#pragma pack(push, 1)
struct cSpaceToolView_s00ff_3f10 { char pad[0x90]; cSpaceTool* field; cSpaceTool* GetOtherTool(); };
#pragma pack(pop)
cSpaceTool* cSpaceToolView_s00ff_3f10::GetOtherTool() { return field; }

// @ 0x00ff5b80
#pragma pack(push, 1)
struct EapdInstance_s00ff_5b80 { char pad[0x34]; int field; void* GetInputIface(); };
#pragma pack(pop)
void* EapdInstance_s00ff_5b80::GetInputIface() { return (void*)&field; }

// @ 0x00ff6360
struct V_00ff6360 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual bool v();};
struct cAvatar { unsigned pad[6]; V_00ff6360* p; int FUN_00ff6360(); };
int cAvatar::FUN_00ff6360() { V_00ff6360* q = p; if (q && q->v()) return 1; return 0; }

// @ 0x00ff6550
struct V_00ff6550 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual bool v();};
struct cAvatar_s00fe_6490 { unsigned pad[119]; V_00ff6550* p; int FUN_00ff6550(); };
int cAvatar_s00fe_6490::FUN_00ff6550() { V_00ff6550* q = p; if (q && q->v()) return 1; return 0; }

// @ 0x00ffc020
#pragma pack(push, 1)
struct UFOObj_s00ff_c020 { char pad[0xcc]; int field; void FUN_00ffc020(); };
#pragma pack(pop)
void UFOObj_s00ff_c020::FUN_00ffc020() { field = 0x0; }

// @ 0x00ffc090
#pragma pack(push, 1)
struct cUFOSimulator_s00ff_c090 { char pad[0x24]; int field; bool IsPlayerDying(); };
#pragma pack(pop)
bool cUFOSimulator_s00ff_c090::IsPlayerDying() { return field > 0; }

// @ 0x00ffc0a0
struct tHost_s00ff_c0a0 { char pad[36]; int cnt; void FUN_00ffc0a0(); };
void tHost_s00ff_c0a0::FUN_00ffc0a0() { ++cnt; }

// @ 0x00ffc0b0
struct cUFOSimulator_s00ff_c0b0 { char pad[36]; int cnt; void PopState(); };
void cUFOSimulator_s00ff_c0b0::PopState() { --cnt; }

// @ 0x00ffc0c0
struct cCityData_s00ff_c0c0 { char pad[0x28]; bool field; bool GetTurretLocations(); };
bool cCityData_s00ff_c0c0::GetTurretLocations() { return field; }

// @ 0x00ffc0d0
void __fastcall FUN_00ffc0d0(char* p) { p[40] = 0; }

// @ 0x00ffc2d0
#pragma pack(push, 1)
struct tHost_s00ff_c2d0 { char pad[0xd8]; int field; int FUN_00ffc2d0(); };
#pragma pack(pop)
int tHost_s00ff_c2d0::FUN_00ffc2d0() { return field; }

// @ 0x00ffc320
#pragma pack(push, 1)
struct cUFOSimulator_s00ff_c320 { char pad[0xdc]; void* field; void* GetPlayerShip(); };
#pragma pack(pop)
void* cUFOSimulator_s00ff_c320::GetPlayerShip() { return field; }

// @ 0x01002be0
void __fastcall FUN_01002be0(char* p) { p[108] = 1; }

// @ 0x01003480
struct cSpaceInventory;
void __fastcall FUN_00ff3e80(cSpaceInventory*);            // SPPlayerInventory.cpp
struct M_01003480_00ff3e80 { __forceinline void FUN_00ff3e80() { ::FUN_00ff3e80((cSpaceInventory*)this); } };
struct cGameNounManager_s0100_3480 { char pad[64]; M_01003480_00ff3e80* p; void Fn3480(); };
void cGameNounManager_s0100_3480::Fn3480() { if (p) p->FUN_00ff3e80(); }

// @ 0x010061f0
extern "C" bool FUN_010061f0(VSink* s, VObj3** pp) throw(...) {
    VObj3* p = *pp;
    if (p) { *pp = 0; p->v1(); }
    s->s10(0x9073163bu, pp, 0);
    return true;
}

// @ 0x01006220
extern "C" bool FUN_01006220(VSink* s, VObj3** pp) throw(...) {
    VObj3* p = *pp;
    if (p) { *pp = 0; p->v2(); }
    s->s10(0xf04d0722u, pp, 0);
    return true;
}

// @ 0x01006250
extern "C" bool FUN_01006250(VSink* s, VObj3** pp) throw(...) {
    VObj3* p = *pp;
    if (p) { *pp = 0; p->v2(); }
    s->s10(0x02cb0edeu, pp, 0);
    return true;
}

// @ 0x01017000
#pragma pack(push, 1)
struct tHost_s0101_7000 { char pad[0x88]; int field; void FUN_01017000(); };
#pragma pack(pop)
void tHost_s0101_7000::FUN_01017000() { field = 0x0; }

// @ 0x010213f0
extern "C" bool FUN_010213f0(VSink* s, VObj3** pp) throw(...) {
    VObj3* p = *pp;
    if (p) { *pp = 0; p->v1(); }
    s->s10(0x0355c8dfu, pp, 0);
    return true;
}

// @ 0x01029790
extern char g_015b749c;
void* FUN_01029790() { return &g_015b749c; }

// @ 0x0102ff00
struct O_0102ff00 { virtual void d0();virtual void d1();virtual void d2();virtual void d3();virtual void d4();virtual void d5();virtual void d6();virtual void d7();virtual void d8(); virtual bool vf(unsigned id, Rec** out); };
struct cSpaceEconomyTuning_s0102_ff00 { char pad[0x8]; O_0102ff00* m; int GetMaxCargo(); };
int cSpaceEconomyTuning_s0102_ff00::GetMaxCargo() { int r = 99; O_0102ff00* o = m; if (o) { Rec* p; if (o->vf(0x0480bc3du, &p) && p->t == 9) r = *((EA::Variant*)p)->GetInt(); } return r; }

// @ 0x01030e40
extern "C" void* FUN_01030e40(VObj* p) throw(...) {
    if (p) return p->v3(0x02dd8c33u);
    return 0;
}

// @ 0x01030e60
extern "C" void* FUN_01030e60(VObj* p) throw(...) {
    if (p) return p->v3(0x03cdbbe9u);
    return 0;
}

// @ 0x0103a040
struct Engine { bool FUN_0103a040(); };
bool Engine::FUN_0103a040() { return *(int*)((char*)this + 228) != *(int*)((char*)this + 232); }

// @ 0x01040860
#pragma pack(push, 1)
struct cSpaceRelationshipTuning_s0104_0860 { char pad[0x74]; float field; float TuningGetThreshold(); };
#pragma pack(pop)
float cSpaceRelationshipTuning_s0104_0860::TuningGetThreshold() { return field; }

// @ 0x010408b0
extern char g_015b84f0;
void* GetEffectRegistry() { return &g_015b84f0; }

// @ 0x0104bd80
#pragma pack(push, 1)
struct cGameModeState_s0104_bd80 { char pad[0x17c]; int field; int Get17c(); };
#pragma pack(pop)
int cGameModeState_s0104_bd80::Get17c() { return field; }

// @ 0x0104bd90
#pragma pack(push, 1)
struct cSPSpaceToolData_s0104_bd90 { char pad[0x188]; int field; char pad18c[0x1d0 - 0x18c]; float mDamageRadius; int GetProjectileMotion(); float GetDamageRadius(); };
#pragma pack(pop)
int cSPSpaceToolData_s0104_bd90::GetProjectileMotion() { return field; }

// @ 0x0104bdb0
#pragma pack(push, 1)
struct SpaceTool_s0104_bdb0 { char pad[0x1ac]; float field; float Get02(); };
#pragma pack(pop)
float SpaceTool_s0104_bdb0::Get02() { return field; }

// @ 0x0104bdc0
#pragma pack(push, 1)
struct SpaceTool_s0104_bdc0 { char pad[0x1b8]; float field; float Get0b(); };
#pragma pack(pop)
float SpaceTool_s0104_bdc0::Get0b() { return field; }

// @ 0x0104be40
float cSPSpaceToolData_s0104_bd90::GetDamageRadius() { return mDamageRadius; }

// @ 0x0104be50
#pragma pack(push, 1)
struct Ctx_s0104_be50 { char pad[0x1d8]; float field; float GetSpeed(); };
#pragma pack(pop)
float Ctx_s0104_be50::GetSpeed() { return field; }

// @ 0x0104be80
struct HPosition_s0104_be80 { char pad[0x4]; Key_s0107_1a00 get(); };
Key_s0107_1a00 HPosition_s0104_be80::get() { const char* p = (const char*)this; Key_s0107_1a00 r; r.x = *(const int*)(p + 0x190); r.y = *(const int*)(p + 0x194); r.z = *(const int*)(p + 0x198); return r; }

// @ 0x0104bef0
#pragma pack(push, 1)
struct cProjectileQuery_s0104_bef0 { char pad[0x218]; int field; int FUN_0104bef0(); };
#pragma pack(pop)
int cProjectileQuery_s0104_bef0::FUN_0104bef0() { return field; }

// @ 0x0104bf00
#pragma pack(push, 1)
struct cProjectileQuery_s0104_bf00 { char pad[0x21c]; int field; int FUN_0104bf00(); };
#pragma pack(pop)
int cProjectileQuery_s0104_bf00::FUN_0104bf00() { return field; }

// @ 0x0104bf20
#pragma pack(push, 1)
struct cProjectileQuery_s0104_bf20 { char pad[0x224]; int field; int FUN_0104bf20(); };
#pragma pack(pop)
int cProjectileQuery_s0104_bf20::FUN_0104bf20() { return field; }

// @ 0x0104bf30
#pragma pack(push, 1)
struct cProjectileQuery_s0104_bf30 { char pad[0x228]; int field; int FUN_0104bf30(); };
#pragma pack(pop)
int cProjectileQuery_s0104_bf30::FUN_0104bf30() { return field; }

// @ 0x0104bf40
#pragma pack(push, 1)
struct cSpaceToolData_s0105_54c0__tools_s0104_bf40 { char pad[0x22c]; int field; int GetEffectId(); };
#pragma pack(pop)
int cSpaceToolData_s0105_54c0__tools_s0104_bf40::GetEffectId() { return field; }

// @ 0x0104bf50
#pragma pack(push, 1)
struct cProjectileQuery_s0104_bf50 { char pad[0x234]; int field; int FUN_0104bf50(); };
#pragma pack(pop)
int cProjectileQuery_s0104_bf50::FUN_0104bf50() { return field; }

// @ 0x0104bf70
#pragma pack(push, 1)
struct cSpaceToolData_s0104_bf70 { char pad[0x248]; int field; int GetTerrainColorIndex(); };
#pragma pack(pop)
int cSpaceToolData_s0104_bf70::GetTerrainColorIndex() { return field; }

// @ 0x0104bf80
#pragma pack(push, 1)
struct cSpaceToolData_s0104_bf80 { char pad[0x24c]; int field; int GetWaterColorIndex(); };
#pragma pack(pop)
int cSpaceToolData_s0104_bf80::GetWaterColorIndex() { return field; }

// @ 0x0104bf90
#pragma pack(push, 1)
struct cSpaceToolData_s0104_bf90 { char pad[0x250]; int field; int GetAtmosphereColorIndex(); };
#pragma pack(pop)
int cSpaceToolData_s0104_bf90::GetAtmosphereColorIndex() { return field; }

// @ 0x0104bfe0
#pragma pack(push, 1)
struct DispStrat_s0104_bfe0 { char pad[0x240]; int field; int GetDisplayStrategy(); };
#pragma pack(pop)
int DispStrat_s0104_bfe0::GetDisplayStrategy() { return field; }

// @ 0x0104c040
#pragma pack(push, 1)
struct cLocomotive_s0104_c040 { char pad[0x26c]; float field; float GetExtra(); };
#pragma pack(pop)
float cLocomotive_s0104_c040::GetExtra() { return field; }

// @ 0x0104c100
#pragma pack(push, 1)
struct cGameModeState_s0104_c100 { char pad[0x178]; int field; int Get178(); };
#pragma pack(pop)
int cGameModeState_s0104_c100::Get178() { return field; }

// @ 0x0104c110
#pragma pack(push, 1)
struct ToolInst_s0104_c110 { char pad[0x210]; int field; int GetCount(); };
#pragma pack(pop)
int ToolInst_s0104_c110::GetCount() { return field; }

// @ 0x0104cbc0
#pragma pack(push, 1)
struct ToolInst_s0104_cbc0 { char pad[0x174]; unsigned int field; bool HasFlag(); };
#pragma pack(pop)
bool ToolInst_s0104_cbc0::HasFlag() { unsigned char r = (field >> 5) & 1; return r; }

// @ 0x0104cc20
#pragma pack(push, 1)
struct cSPPlaceObjectToolStrategy_s0104_cc20 { char pad[0x174]; unsigned int field; bool CanUseCheckA(); };
#pragma pack(pop)
bool cSPPlaceObjectToolStrategy_s0104_cc20::CanUseCheckA() { unsigned char r = (field >> 13) & 1; return r; }

// @ 0x0104cc30
#pragma pack(push, 1)
struct cSPPlaceObjectToolStrategy_s0104_cc30 { char pad[0x174]; unsigned int field; bool CanUseCheckB(); };
#pragma pack(pop)
bool cSPPlaceObjectToolStrategy_s0104_cc30::CanUseCheckB() { unsigned char r = (field >> 14) & 1; return r; }

// @ 0x0104ccd0
#pragma pack(push, 1)
struct cInvItem_s0104_ccd0 { char pad[0x174]; unsigned int field; bool FUN_0104ccd0(); };
#pragma pack(pop)
bool cInvItem_s0104_ccd0::FUN_0104ccd0() { unsigned char r = (field >> 15) & 1; return r; }

// @ 0x0104cce0
struct S_0104cce0 { char pad[374]; unsigned char f; unsigned char get(); };
unsigned char S_0104cce0::get() { unsigned char r = f & 1; return r; }

// @ 0x0104ccf0
#pragma pack(push, 1)
struct Item_s0104_ccf0 { char pad[0x174]; unsigned int field; bool F104ccf0(); };
#pragma pack(pop)
bool Item_s0104_ccf0::F104ccf0() { unsigned char r = (field >> 19) & 1; return r; }

// @ 0x0104cd00
struct S_0104cd00 { char pad[372]; unsigned char f; unsigned char get(); };
unsigned char S_0104cd00::get() { unsigned char r = f & 1; return r; }

// @ 0x0104cd10
#pragma pack(push, 1)
struct SpaceTool_s0104_cd10 { char pad[0x174]; unsigned int field; bool Get05(); };
#pragma pack(pop)
bool SpaceTool_s0104_cd10::Get05() { unsigned char r = (field >> 1) & 1; return r; }

// @ 0x0104cd30
#pragma pack(push, 1)
struct SpaceTool_s0104_cd30 { char pad[0x174]; unsigned int field; bool Get06(); };
#pragma pack(pop)
bool SpaceTool_s0104_cd30::Get06() { unsigned char r = (field >> 2) & 1; return r; }

// @ 0x0104cd40
#pragma pack(push, 1)
struct cSpaceToolData_s0104_cd40 { char pad[0x174]; unsigned int field; bool HasFlag8(); };
#pragma pack(pop)
bool cSpaceToolData_s0104_cd40::HasFlag8() { unsigned char r = (field >> 3) & 1; return r; }

// @ 0x0104cd50
#pragma pack(push, 1)
struct SpaceToolData_s0104_cd50 { char pad[0x174]; unsigned int field; bool HasFlag(); };
#pragma pack(pop)
bool SpaceToolData_s0104_cd50::HasFlag() { unsigned char r = (field >> 4) & 1; return r; }

// @ 0x0104cd70
#pragma pack(push, 1)
struct C_0104cd70 { char pad[0x174]; unsigned int field; bool Get(); };
#pragma pack(pop)
bool C_0104cd70::Get() { unsigned char r = (field >> 9) & 1; return r; }

// @ 0x0104cd80
#pragma pack(push, 1)
struct CTarget_s0104_cd80 { char pad[0x174]; unsigned int field; bool IsValid(); };
#pragma pack(pop)
bool CTarget_s0104_cd80::IsValid() { unsigned char r = (field >> 10) & 1; return r; }

// @ 0x0104cda0
#pragma pack(push, 1)
struct cSPSpaceTool_s0104_cda0 { char pad[0x174]; unsigned int field; bool m_104cda0(); };
#pragma pack(pop)
bool cSPSpaceTool_s0104_cda0::m_104cda0() { unsigned char r = (field >> 12) & 1; return r; }

// @ 0x0104e750
extern "C" bool FUN_0104e750(VSink* s, VObj3** pp) throw(...) {
    VObj3* p = *pp;
    if (p) { *pp = 0; p->v1(); }
    s->s10(0x04167194u, pp, 0);
    return true;
}

// @ 0x0104e780
extern "C" bool FUN_0104e780(VSink* s, VObj3** pp) throw(...) {
    VObj3* p = *pp;
    if (p) { *pp = 0; p->v1(); }
    s->s10(0x024630ceu, pp, 0);
    return true;
}

// @ 0x010536c0
extern "C" void* FUN_010536c0(VObj* p) throw(...) {
    if (p) return p->v3(0x03ed590du);
    return 0;
}

// @ 0x010662c0
struct IdVector;
#pragma pack(push, 1)
struct cTutorialManager_s0106_62c0 { char pad[0x5d8]; int field; IdVector* GetTargetEmpires(); };
#pragma pack(pop)
IdVector* cTutorialManager_s0106_62c0::GetTargetEmpires() { return (IdVector*)&field; }

// @ 0x01067e60
#pragma pack(push, 1)
struct MinimapHost_s0106_7e60 { char pad[0x31c]; void* field; void* GetPanel(); };
#pragma pack(pop)
void* MinimapHost_s0106_7e60::GetPanel() { return field; }

// @ 0x01075500
struct cSubObj_s0107_5500 { char pad[0x11c]; bool field; bool FUN_01075500(); };
bool cSubObj_s0107_5500::FUN_01075500() { return field; }

// @ 0x0107bcb0
extern unsigned int g_016e394c;
extern "C" unsigned int FUN_0107bcb0() throw(...) { return g_016e394c; }

// Globals this file owns
char g_015aff90;   // 0x015aff90
unsigned int g_0167eb68;   // 0x0167eb68
unsigned int g_0169d3cc;   // 0x0169d3cc
char g_016a0810;   // 0x016a0810
unsigned int g_016e394c;   // 0x016e394c

// Forwarding functions: each passes its call on to another virtual function of the same object (or of a member).
// VirtualSlots<N> stands for the first N entries of a vtable whose other functions are not needed here.
namespace forwarding {
template <int N> struct VirtualSlots : VirtualSlots<N - 1> { virtual void slot(char (*)[N]); };
template <> struct VirtualSlots<0> {};

struct GameData4c : VirtualSlots<19>
{
    virtual void target();
    void forward();
};
// @ 0x00b20050
void GameData4c::forward() { return target(); }

struct City88 : VirtualSlots<34>
{
    virtual void target();        // cCity::Initialize calls it last
    void forward();
};
// @ 0x00c00490
void City88::forward() { return target(); }

struct SpatialObjectCc : VirtualSlots<51>
{
    virtual float target();        // slot 51 returns a float
    float forward();
};
// @ 0x00c420e0
float SpatialObjectCc::forward() { return target(); }

struct CommunityEditorA4 : VirtualSlots<41>
{
    virtual int target();
    int forward();
};
// @ 0x00c8e6f0
int CommunityEditorA4::forward() { return target(); }

struct PosseItem40 : VirtualSlots<16>
{
    virtual int target(int a);
    int forward(int a);
};
// @ 0x00e21740
int PosseItem40::forward(int a) { return target(a); }

struct CinematicsCamera58 : VirtualSlots<22>
{
    virtual void target();
    void forward();
};
// @ 0x00eb2f40
void CinematicsCamera58::forward() { return target(); }

struct Listener08Member : VirtualSlots<2> { virtual int target(int a); };
struct Listener08
{
    int mOther[1];
    Listener08Member mMember;                 // +0x4
    int forward(int a);
};
// @ 0x00f258c0
int Listener08::forward(int a) { return mMember.target(a); }

struct Listener0cMember : VirtualSlots<3> { virtual int target(int a); };
struct Listener0c
{
    int mOther[1];
    Listener0cMember mMember;                 // +0x4
    int forward(int a);
};
// @ 0x00f258d0
int Listener0c::forward(int a) { return mMember.target(a); }

struct Listener18Member : VirtualSlots<6> { virtual int target(int a); };
struct Listener18
{
    int mOther[1];
    Listener18Member mMember;                 // +0x4
    int forward(int a);
};
// @ 0x00f258e0
int Listener18::forward(int a) { return mMember.target(a); }

struct Listener20Member : VirtualSlots<8> { virtual int target(int a); };
struct Listener20
{
    int mOther[1];
    Listener20Member mMember;                 // +0x4
    int forward(int a);
};
// @ 0x00f258f0
int Listener20::forward(int a) { return mMember.target(a); }

struct SpaceTool4c : VirtualSlots<19>
{
    virtual int target(int a);
    int forward(int a);
};
// @ 0x01052f80
int SpaceTool4c::forward(int a) { return target(a); }
}  // namespace forwarding
