// Hand-written: the two-float point the UI code passes to window coordinate calls.  One definition, shared by
// Spui/SPUIHelpers.h and SPGonzago/SPUIPosse.cpp.
#ifndef GAME_SPUI_CVEC2_H
#define GAME_SPUI_CVEC2_H

struct cVec2 {
    cVec2() {}
    cVec2(float ax, float ay) : x(ax), y(ay) {}
    cVec2(const cVec2& other) : x(other.x), y(other.y) {}
    float x;                       // 0x00
    float y;                       // 0x04
};

#endif  // GAME_SPUI_CVEC2_H
