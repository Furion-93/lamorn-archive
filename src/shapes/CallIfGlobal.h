#pragma once
// shape: 0x7100887F20
// member: void (f32 value)
// refs: Global Fn
// param Global: data8
// param Fn: void (void*, f32)
//
// A setting passed on to a global object when there is one (ApplyMasterVolume in
// src/ui/SettingsApplier.cpp).
#include "types.h"

template <u8* Global, void (*Fn)(void*, f32)>
[[gnu::always_inline]] inline void CallIfGlobal(f32 value) {
    if (void* obj = *(void**)Global)
        Fn(obj, value);
}
