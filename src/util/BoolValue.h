#pragma once
// The vtables of a shared bool, for the sources that build one field by field. Names are guesses.
#include "types.h"

extern u8 vt_BoolValue[] __asm__("g_71017DE650");
extern u8 vt_BoolValueBlock[] __asm__("g_71017C3D70");  // its count block
