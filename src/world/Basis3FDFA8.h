#pragma once
// The function-local basis table of fn_71003FD780 (MakeTransform3FDFA8 has its own copy): four {id, x, y, z, w}
// entries, built on first use. Names are guesses.
#include "types.h"

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

struct Basis3FDFA8 {
    u8 mId;
    f32 v[4];
};
extern Basis3FDFA8 gBasis3FDFA8[4] __asm__("g_7101831320");  // 0x7101831320
extern u64 gBasisGuard3FDFA8 __asm__("g_7101831370");        // 0x7101831370

inline const Basis3FDFA8* Basis3FDFA8Table() {
    if (!(__atomic_load_n((u8*)&gBasisGuard3FDFA8, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire(&gBasisGuard3FDFA8)) {  // inline-cold
            gBasis3FDFA8[0] = {0, {0.0f, 0.0f, 0.0f, 1.0f}};  // inline-cold
            gBasis3FDFA8[1] = {1, {0.0f, 0.0f, -1.0f, 1.0f}};  // inline-cold
            gBasis3FDFA8[2] = {2, {0.0f, 1.0f, -2.0f, 1.0f}};  // inline-cold
            gBasis3FDFA8[3] = {3, {2.0f, -3.0f, 0.0f, 1.0f}};  // inline-cold
            __cxa_guard_release(&gBasisGuard3FDFA8);  // inline-cold
        }
    }
    return gBasis3FDFA8;
}
