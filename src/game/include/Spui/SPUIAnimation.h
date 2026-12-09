// Hand-written: the free animation factories of Spui/SPUIAnimation.obj (SPUIAnimation.cpp), with the dev build's signatures.
#ifndef GAME_SPUI_SPUIANIMATION_H
#define GAME_SPUI_SPUIANIMATION_H
#include "cSPUIAnimator.h"
#include "cISPUIBehaviorTimeFunction.h"

// Retail inlines the timer's destructor (a release of mpTimeFunction); it needs the complete time function type,
// which cSPUIAnimator.h only forward-declares, so the inline body lives here.
inline cSPUIAnimator::cAnimationTimer::~cAnimationTimer() {}

// 0x007f60d0: a timer that eases in over easeIn and out over easeOut (fractions of duration).
cSPUIAnimator::cAnimationTimer SPUICreateAnimationTimerSmoothRamp(
    float duration, float easeIn, float easeOut, float preDelay, float postDelay);

#endif  // GAME_SPUI_SPUIANIMATION_H
