// Force-included before prefix.h in the native x86-64 build of src/ (config/x86_flags.txt): the
// AArch64 builtins that src/ calls directly, mapped to their x86 or NEON-header counterparts.
#pragma once
#include "arm_neon.h"

#define __builtin_arm_yield() __asm__ volatile("pause")
// DMB ISH (11) / ISHST (10) / ISHLD (9) as C11 fences; x86 is TSO, so only the full one emits code
#define __builtin_arm_dmb(n) \
    __atomic_thread_fence((n) == 10 ? __ATOMIC_RELEASE : (n) == 9 ? __ATOMIC_ACQUIRE : __ATOMIC_SEQ_CST)
#define __builtin_arm_dsb(n) __atomic_thread_fence(__ATOMIC_SEQ_CST)
#define __builtin_arm_isb(n) ((void)0)

// The generators' JUNK_X(n): what the original left in x<n>. For x0 that is the last call's result where src/ declares
// it without one, and it can matter: port/tools/x86_ir.py puts the value in place of this call. The others are zero.
extern "C" unsigned long mp4x_left_x0() noexcept;
#define MP4X_JUNK_X(n) ((n) == 0 ? mp4x_left_x0() : 0ul)
// The same for JUNK_S(0..3) right after a call (port/tools/x86_src.py): n has to be a constant.
extern "C" float mp4x_left_s(int n) noexcept;

// The length of the current step in seconds and in 1/60 s, for port/tools/frame_step.py (port/launcher/FrameStep.cpp)
extern "C" float mp4x_frame_step, mp4x_frame_scale;
extern "C" float mp4x_take_frame_step();

// clang's raw NEON builtins (type code 9 = float32x2_t) as used by a few hand-written functions;
// functions rather than macros, since a compound literal argument has commas of its own
#define neon_vector_type(n) vector_size((n) * 4)  // only used with float elements in src/
static inline float32x2_t mp4x_vrecpe_v(float32x2_t a, int) { return vrecpe_f32(a); }
static inline float32x2_t mp4x_vrecps_v(float32x2_t a, float32x2_t b, int) { return vrecps_f32(a, b); }
static inline float32x2_t mp4x_vrsqrte_v(float32x2_t a, int) { return vrsqrte_f32(a); }
static inline float32x2_t mp4x_vrsqrts_v(float32x2_t a, float32x2_t b, int) { return vrsqrts_f32(a, b); }
static inline float32x2_t mp4x_vmax_v(float32x2_t a, float32x2_t b, int) { return vmax_f32(a, b); }
static inline float32x2_t mp4x_vmin_v(float32x2_t a, float32x2_t b, int) { return vmin_f32(a, b); }
#define __builtin_neon_vrecpe_v mp4x_vrecpe_v
#define __builtin_neon_vrecps_v mp4x_vrecps_v
#define __builtin_neon_vrsqrte_v mp4x_vrsqrte_v
#define __builtin_neon_vrsqrts_v mp4x_vrsqrts_v
#define __builtin_neon_vmax_v mp4x_vmax_v
#define __builtin_neon_vmin_v mp4x_vmin_v
