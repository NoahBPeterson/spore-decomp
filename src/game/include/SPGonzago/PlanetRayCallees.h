// Hand-written (not generated): members of a stand-in class that SPGonzago/SPPlanetModel.cpp defines, for callers in
// other files.
#ifndef GAME_SPGONZAGO_PLANETRAYCALLEES_H
#define GAME_SPGONZAGO_PLANETRAYCALLEES_H

struct Vec3_s00b82470; struct SnapOpt_s00b82470;

struct cPlanetModel_s00b82470 {          // SPGonzago/SPPlanetModel.cpp
    Vec3_s00b82470* ProjectRay(Vec3_s00b82470* out, const Vec3_s00b82470* from, const Vec3_s00b82470* dir, float maxT);   // 0x00b82470
    Vec3_s00b82470* ProjectOpt(Vec3_s00b82470* out, const Vec3_s00b82470* from, const Vec3_s00b82470* dir,
                               SnapOpt_s00b82470* opt);                        // 0x00b82620
};

#endif
