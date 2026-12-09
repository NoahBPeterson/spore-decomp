// Hand-written (not generated): the simulator obstacle (dev name Simulator::cObstacle), SPGonzago/_at_00b70000.cpp.
// cGameData here is the 0x34-byte global-namespace base the retail constructor 0x00b18660 builds; it is not SP::cGameData.
#ifndef GAME_SP_COBSTACLE_H
#define GAME_SP_COBSTACLE_H
#include "game/types.h"

struct cGD0 { virtual void v0(); };
struct cGD1 { virtual void v1(); };
struct cGameData : cGD0, cGD1 {
    cGameData();                         // 0x00b18660
    void SetGameDataOwner(int);          // 0x00b18550
    ~cGameData();                        // 0x00b184c0
    int   m08;                           // +0x08
    void* m0c;                           // +0x0c
    void* m10;                           // +0x10
    bool  m14;                           // +0x14
    int   m18;                           // +0x18
    int   m1c;                           // +0x1c
    char  m20, m21;                      // +0x20
    int   m24;                           // +0x24
    int   m28, m2c, m30;                 // +0x28
};
#define VS(n) virtual void vs##n();
struct IV {
    VS(0)  VS(1)  VS(2)  VS(3)  VS(4)  VS(5)  VS(6)  VS(7)
    VS(8)  VS(9)  VS(10) VS(11) VS(12) VS(13) VS(14) VS(15)
    VS(16) VS(17) VS(18) VS(19) VS(20) VS(21) VS(22) VS(23)
    VS(24) VS(25) VS(26) VS(27) VS(28) VS(29) VS(30) VS(31)
    VS(32) VS(33) VS(34) VS(35) VS(36) VS(37) VS(38) VS(39)
    VS(40) VS(41) VS(42) VS(43) VS(44) VS(45) VS(46) VS(47)
    VS(48) VS(49) VS(50) VS(51) VS(52) VS(53) VS(54) VS(55)
    VS(56) VS(57) VS(58) VS(59) VS(60) VS(61) VS(62) VS(63)
    VS(64) VS(65) VS(66) VS(67) VS(68) VS(69) VS(70) VS(71)
    VS(72) VS(73) VS(74) VS(75) VS(76) VS(77) VS(78) VS(79)
    VS(80) VS(81) VS(82) VS(83) VS(84) VS(85) VS(86) VS(87)
    VS(88) VS(89) VS(90) VS(91) VS(92) VS(93) VS(94) VS(95)
};
struct cRc54 : IV {
    void SetValue(int idx, float value);   // 0x00a887b0
};
struct cObstacle : cGameData {
    int    m34;                          // +0x34
    float  m38, m3c, m40;                // +0x38
    float  m44, m48, m4c;                // +0x44
    int    m50;                          // +0x50
    void*  m54;                          // +0x54
    int    m58;                          // +0x58
    int    m5c;                          // +0x5c
    int    m60;                          // +0x60
    int    m64;                          // +0x64
    float  m68;                          // +0x68
    int    m6c;                          // +0x6c
    void*  m70;                          // +0x70
    int    m74;                          // +0x74
    void*  m78;                          // +0x78
    int    m7c, m80, m84;                // +0x7c
    int    m88;                          // +0x88

    cObstacle();                                   // 0x00b73a30
    virtual ~cObstacle();                          // 0x00b73b30
    void  Reset0();                                // 0x00b73bc0
    void  Reset1();                                // 0x00b73cd0
    void  SetFlag(bool);                           // 0x00b73de0
};

#endif
