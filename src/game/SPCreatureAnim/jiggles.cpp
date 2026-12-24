// src/game/SPCreatureAnim/jiggles.cpp -- migrated from slice(s) s009f9b40, s009f9ce0 by tools/migrate/rewrite.py
// Object file: SPCreatureAnim/jiggles.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

int gEyeJiggleBlocked;                          // bss; nonzero blocks jiggles on "eye" parts
extern "C" unsigned char g_0166c020[];                // 0x0166c020; read through a pointer, as retail does
int gJigglePartBlocked[3] = { 1, 1, 1 };        // "mout", "crge", "wing": retail starts with all three blocked

extern "C" void __cdecl FUN_00657965(...);            // 0x00657965; its address is the "eye" tag
namespace nSPCreatureAnim { struct creature_part_caps_holder { bool HasCapCreature(unsigned long) const; }; } using ::nSPCreatureAnim::creature_part_caps_holder; // 0x009b30e0: anim-name HasTag
struct C_009b3110 { int FUN_009b3110(); };             // 0x009b3110: anim-name GetValue

// @ 0x009f9ce0
extern "C" int __cdecl FUN_009f9ce0(int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1019;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1028;
    int t1029;
    int t1033;
    int t1036;
    t1002 = (int)((int)(a4));
    if ((int)(gEyeJiggleBlocked) == (int)0 || (t1003 = (int)(t1002 + (int)336), t1004 = (int)((creature_part_caps_holder*)(t1003))->HasCapCreature((unsigned int)((int)&FUN_00657965)), (unsigned char)(t1004) == (unsigned char)0)) {
        if ((int)(gJigglePartBlocked[0]) == (int)0 || (t1007 = (int)(t1002 + (int)336), t1008 = (int)((creature_part_caps_holder*)(t1007))->HasCapCreature((unsigned int)((int)1953853293)), (unsigned char)(t1008) == (unsigned char)0)) {
            if ((int)(gJigglePartBlocked[1]) == (int)0 || (t1011 = (int)(t1002 + (int)336), t1012 = (int)((creature_part_caps_holder*)(t1011))->HasCapCreature((unsigned int)((int)1701278307)), (unsigned char)(t1012) == (unsigned char)0)) {
                if ((int)(gJigglePartBlocked[2]) == (int)0 || (t1015 = (int)(t1002 + (int)336), t1016 = (int)((creature_part_caps_holder*)(t1015))->HasCapCreature((unsigned int)((int)1735289207)), (unsigned char)(t1016) == (unsigned char)0)) {
                    t1019 = (int)(t1002 + (int)336);
                    t1020 = (int)(t1019);
                    t1021 = (int)((creature_part_caps_holder*)(t1020))->HasCapCreature((unsigned int)((int)1818456183));
                    if ((unsigned char)(t1021) == (unsigned char)0) {
                        t1024 = (int)(t1019);
                        t1025 = (int)((creature_part_caps_holder*)(t1024))->HasCapCreature((unsigned int)((int)1818457197));
                        if ((unsigned char)(t1025) == (unsigned char)0) {
                            if ((int)(*(int*)g_0166c020) == (int)0 || (t1028 = (int)(t1019), t1029 = (int)((C_009b3110*)(t1028))->FUN_009b3110(), !(t1029 == (int)0 && (int)*(int*)((char*)(t1002) + 520) == t1029))) {
                                t1033 = (int)((int)1);
                                return (int)(t1033);
                            }
                        }
                    }
                }
            }
        }
    }
    t1036 = (int)((int)0);
    return (int)(t1036);
}

// Globals this file owns
extern "C" unsigned char g_0166c020[4] = {0};   // 0x0166c020
