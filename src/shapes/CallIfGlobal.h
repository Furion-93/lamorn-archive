#pragma once
// shape: 0x7100887F20
// member: u64 (f32 value)
// refs: Global Fn
// param Global: data8
// param Fn: u64 (void*, f32)
//
// A setting passed on to a global object when there is one (ApplyMasterVolume in
// src/ui/SettingsApplier.cpp). Without the object the result is 0: 0x710091A16C asks it a question.
#include "types.h"

template <u8* Global, u64 (*Fn)(void*, f32)>
[[gnu::always_inline]] inline u64 CallIfGlobal(f32 value) {
    void* obj = *(void**)Global;
    return obj ? Fn(obj, value) : 0;
}
