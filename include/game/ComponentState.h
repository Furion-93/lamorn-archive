#pragma once
// The state of an entity or a component: the upper five bits of the flags at +0x1C. Names are guesses; what the bits
// 0x20, 0x40 and 0x80 stand for one by one is not known.
#include "types.h"

static constexpr u32 kComponentSelfOn = 0x08;    // switched on itself (message 'ACMP')
static constexpr u32 kComponentEntityOn = 0x10;  // its entity is switched on
static constexpr u32 kComponentSwitchedOn = 0x80 | kComponentEntityOn | kComponentSelfOn;  // but maybe not running yet

static constexpr u32 kComponentRunMask = 0x60;  // of a component that is switched on, whether it is running
static constexpr u32 kComponentRunning = 0x40;

static constexpr u32 kComponentStateMask = 0xF8;
static constexpr u32 kComponentActive = kComponentSwitchedOn | kComponentRunning;  // enabled and running

// flags: the byte at +0x1C
[[gnu::always_inline, gnu::nodebug]] constexpr bool IsActiveState(u32 flags) {
    return (flags & kComponentStateMask) == kComponentActive;
}
