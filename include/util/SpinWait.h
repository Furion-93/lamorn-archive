#pragma once
// The steps of a spin lock that is still taken, from short to long waits. Names are guesses.
#include "types.h"

struct FrameTiming;
void SpinPause(FrameTiming* timing) __asm__("fn_7100614DD4");  // 0x7100614DD4, the CPU's `yield`; unused argument
void YieldSpin(FrameTiming* timing) __asm__("Fn_7100614DDC");  // 0x7100614DDC, nn::os::YieldThread; unused argument
void WaitForLock(FrameTiming* timing);                         // 0x7100057E44, sleeps 1 ms; unused argument
