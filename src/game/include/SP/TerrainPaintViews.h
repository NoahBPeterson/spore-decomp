// Hand-written (not generated): the terrain sphere and colour picker views the editors' terrain palettes call through.
// The functions are defined in SPGonzago/_at_00f30000.cpp and SPEditors/SPEditorColorPicker.cpp on these stand-in
// classes; the declarations are here once so that callers can name them.
#ifndef GAME_SP_TERRAINPAINTVIEWS_H
#define GAME_SP_TERRAINPAINTVIEWS_H

namespace SP { struct cSPColorRGB_s005a_4250; }
struct cSPEditorColorPicker_s005a_4250 {
    void SetColor(const SP::cSPColorRGB_s005a_4250& color);                  // 0x005a4e20
};

struct RampPoint;
struct cTerrainSphereView_s00f32030 {
    void SetStop2(const RampPoint& point);                                   // 0x00f32100
    void SetStop3(const RampPoint& point);                                   // 0x00f32150
    void SetPointA(const RampPoint& point);                                  // 0x00f321a0
    void SetPointB(const RampPoint& point);                                  // 0x00f321f0
};

namespace s00f338c0 {
struct FloatVector;
struct Vector3Vector;
struct cTerrainSphere {
    void ResetCurrent();                                                     // 0x00f33bf0
    void UpdateTerrainState(char reset);                                     // 0x00f343a0
    void SetTerrainVectors(FloatVector* pHeights, Vector3Vector* pColors);   // 0x00f344e0
};
}

struct cEditor_s00f355b0 { void SetField(int value); };                      // 0x00f352c0

#endif  // GAME_SP_TERRAINPAINTVIEWS_H
