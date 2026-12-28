// The name generator as SPEditors/SPNameGenerator.cpp defines it, for files that cannot include all of StandInCallees.h
// (its other stand-ins clash with their own types).  Do not include both.
#ifndef GAME_SPGONZAGO_NAMEGENERATOR_H
#define GAME_SPGONZAGO_NAMEGENERATOR_H

struct cSPNameGenerator_s005e_cf80 {              // SPEditors/SPNameGenerator.cpp
    void* GetName(void* out, unsigned int key);   // 0x005ecf80
};

#endif  // GAME_SPGONZAGO_NAMEGENERATOR_H
