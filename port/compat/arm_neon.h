// <arm_neon.h> for the native x86-64 build (port/tools/x86_src.py, tools/x86check.py): the NEON types
// and every intrinsic the decomp uses, on clang vector extensions. Put port/compat before the
// compiler's own headers; on AArch64 this file hands over to the real header.
//
// Results are meant to be bit-exact with the Switch (Cortex-A57, FPCR.FZ = 0, round to nearest):
// - vrecpe / vrsqrte follow the ARM ARM pseudocode (FPRecipEstimate / FPRSqrtEstimate, 8-bit tables),
// - vrecps / vrsqrts / vfma are fused like FRECPS / FRSQRTS / FMLA, vmla is a separate multiply and add,
// - vmax / vmin propagate NaNs and order -0 < +0 like FMAX / FMIN, vmulx gives +-2 for 0 * inf.
// Not modelled: the sign of a NaN produced from non-NaN operands (ARM: 0x7FC00000, x86: 0xFFC00000).
#pragma once

#if (defined(__aarch64__) || defined(__arm__)) && !defined(MP4_X86_NEON)  // MP4_X86_NEON: AArch64 front end, x86 code (tools/x86check.py)
#include_next <arm_neon.h>
#else

#include <stdint.h>


#if defined(__clang__)
#define MP4_NEON_FN static inline __attribute__((always_inline, nodebug))
#else
#define MP4_NEON_FN static inline __attribute__((always_inline))
#endif

typedef float float32x2_t __attribute__((vector_size(8)));
typedef float float32x4_t __attribute__((vector_size(16)));
typedef double float64x1_t __attribute__((vector_size(8)));
typedef double float64x2_t __attribute__((vector_size(16)));
typedef int8_t int8x8_t __attribute__((vector_size(8)));
typedef int8_t int8x16_t __attribute__((vector_size(16)));
typedef uint8_t uint8x8_t __attribute__((vector_size(8)));
typedef uint8_t uint8x16_t __attribute__((vector_size(16)));
typedef int16_t int16x4_t __attribute__((vector_size(8)));
typedef int16_t int16x8_t __attribute__((vector_size(16)));
typedef uint16_t uint16x4_t __attribute__((vector_size(8)));
typedef uint16_t uint16x8_t __attribute__((vector_size(16)));
typedef int32_t int32x2_t __attribute__((vector_size(8)));
typedef int32_t int32x4_t __attribute__((vector_size(16)));
typedef uint32_t uint32x2_t __attribute__((vector_size(8)));
typedef uint32_t uint32x4_t __attribute__((vector_size(16)));
typedef int64_t int64x1_t __attribute__((vector_size(8)));
typedef int64_t int64x2_t __attribute__((vector_size(16)));
typedef uint64_t uint64x1_t __attribute__((vector_size(8)));
typedef uint64_t uint64x2_t __attribute__((vector_size(16)));

// ---- scalar helpers -------------------------------------------------------------------------------

MP4_NEON_FN uint32_t mp4n_bits(float f) { uint32_t u; __builtin_memcpy(&u, &f, 4); return u; }
MP4_NEON_FN float mp4n_float(uint32_t u) { float f; __builtin_memcpy(&f, &u, 4); return f; }
MP4_NEON_FN int mp4n_isnan(float f) { return (mp4n_bits(f) & 0x7FFFFFFFu) > 0x7F800000u; }
MP4_NEON_FN float mp4n_quiet(float f) { return mp4n_float(mp4n_bits(f) | 0x00400000u); }
#define MP4N_DEFAULT_NAN 0x7FC00000u

// NaN operands: a signalling NaN wins over a quiet one, then the first operand (FPProcessNaNs).
MP4_NEON_FN int mp4n_nan2(float a, float b, float* r) {
    int an = mp4n_isnan(a), bn = mp4n_isnan(b);
    if (!an && !bn) return 0;
    int as = an && !(mp4n_bits(a) & 0x00400000u), bs = bn && !(mp4n_bits(b) & 0x00400000u);
    if (as) *r = mp4n_quiet(a);
    else if (bs) *r = mp4n_quiet(b);
    else *r = an ? a : b;
    return 1;
}

MP4_NEON_FN float mp4n_max(float a, float b) {
    float r;
    if (mp4n_nan2(a, b, &r)) return r;
    if (a == 0.0f && b == 0.0f) return mp4n_float(mp4n_bits(a) & mp4n_bits(b));  // +0 unless both -0
    return a > b ? a : b;
}
MP4_NEON_FN float mp4n_min(float a, float b) {
    float r;
    if (mp4n_nan2(a, b, &r)) return r;
    if (a == 0.0f && b == 0.0f) return mp4n_float(mp4n_bits(a) | mp4n_bits(b));  // -0 if either is
    return a < b ? a : b;
}

// FABD: |a - b| after the NaN choice of FSUB, so a NaN comes back with its sign cleared
MP4_NEON_FN float mp4n_abd(float a, float b) {
    float r;
    if (mp4n_nan2(a, b, &r)) return __builtin_fabsf(r);
    return __builtin_fabsf(a - b);
}
// FCVTZS (32-bit): truncate, saturate at the int32 ends, NaN gives 0 (x86 cvttss2si gives INT32_MIN)
MP4_NEON_FN int32_t mp4n_cvtzs(float a) {
    if (mp4n_isnan(a)) return 0;
    if (a >= 2147483648.0f) return 0x7FFFFFFF;
    if (a < -2147483648.0f) return (int32_t)0x80000000u;
    return (int32_t)a;
}

MP4_NEON_FN int mp4n_inf_times_zero(float a, float b) {
    uint32_t x = mp4n_bits(a) & 0x7FFFFFFFu, y = mp4n_bits(b) & 0x7FFFFFFFu;
    return (x == 0x7F800000u && y == 0) || (y == 0x7F800000u && x == 0);
}
MP4_NEON_FN float mp4n_mulx(float a, float b) {
    float r;
    if (mp4n_nan2(a, b, &r)) return r;
    if (mp4n_inf_times_zero(a, b))
        return mp4n_float(((mp4n_bits(a) ^ mp4n_bits(b)) & 0x80000000u) | 0x40000000u);  // +-2.0
    return a * b;
}
// FMLA / FMADD: acc + a*b with one rounding. NaNs like FPProcessNaNs3 (signalling first, then quiet,
// each in the order acc, a, b), and a quiet NaN acc with 0 * inf gives the default NaN.
MP4_NEON_FN float mp4n_fma(float acc, float a, float b) {
    int cn = mp4n_isnan(acc), an = mp4n_isnan(a), bn = mp4n_isnan(b);
    if (cn || an || bn) {
        const float v[3] = {acc, a, b};
        const int isn[3] = {cn, an, bn};
        for (int i = 0; i < 3; i++)
            if (isn[i] && !(mp4n_bits(v[i]) & 0x00400000u)) return mp4n_quiet(v[i]);
        if (cn && mp4n_inf_times_zero(a, b)) return mp4n_float(MP4N_DEFAULT_NAN);
        for (int i = 0; i < 3; i++)
            if (isn[i]) return v[i];
    }
    return __builtin_fmaf(a, b, acc);
}

// FRECPS: 2 - a*b, fused; 0 * inf gives 2. The pseudocode negates a before it looks at NaNs, so a
// NaN in a comes back with its sign flipped (FRSQRTS too).
MP4_NEON_FN float mp4n_recps(float a, float b) {
    float r;
    a = mp4n_float(mp4n_bits(a) ^ 0x80000000u);
    if (mp4n_nan2(a, b, &r)) return r;
    if (mp4n_inf_times_zero(a, b)) return 2.0f;
    return __builtin_fmaf(a, b, 2.0f);
}
// FRSQRTS: (3 - a*b) / 2, fused; 0 * inf gives 1.5
MP4_NEON_FN float mp4n_rsqrts(float a, float b) {
    float r;
    a = mp4n_float(mp4n_bits(a) ^ 0x80000000u);
    if (mp4n_nan2(a, b, &r)) return r;
    if (mp4n_inf_times_zero(a, b)) return 1.5f;
    // FPMulAddH: (3 - a*b) / 2 with one rounding. Halving a first is exact unless a is tiny.
    if ((mp4n_bits(a) & 0x7F800000u) > 0x00800000u) return __builtin_fmaf(a * 0.5f, b, 1.5f);
    if ((mp4n_bits(b) & 0x7F800000u) > 0x00800000u) return __builtin_fmaf(a, b * 0.5f, 1.5f);
    return 1.5f;  // both tiny: a*b is far below half an ulp of 1.5
}

// FPRecipEstimate, single precision
MP4_NEON_FN float mp4n_recpe(float x) {
    uint32_t u = mp4n_bits(x), sign = u & 0x80000000u;
    uint32_t mag = u & 0x7FFFFFFFu;
    if (mag > 0x7F800000u) return mp4n_quiet(x);
    if (mag == 0x7F800000u) return mp4n_float(sign);                 // +-inf -> +-0
    if (mag == 0) return mp4n_float(sign | 0x7F800000u);             // +-0 -> +-inf
    if (mag < 0x00200000u) return mp4n_float(sign | 0x7F800000u);    // |x| < 2^-128: overflow
    int64_t exp = (int64_t)(mag >> 23);
    uint64_t frac = (uint64_t)(mag & 0x7FFFFFu) << 29;               // 52-bit fraction
    if (exp == 0) {
        if (!((frac >> 51) & 1)) { exp = -1; frac = (frac << 2) & ((1ull << 52) - 1); }
        else frac = (frac << 1) & ((1ull << 52) - 1);
    }
    uint64_t scaled = 0x100 | (frac >> 44);                          // '1':fraction<51:44>
    int64_t rexp = 253 - exp;
    uint64_t a = scaled * 2 + 1;
    uint64_t b = (1ull << 19) / a;
    uint64_t est = (b + 1) / 2;                                      // 256..511
    frac = (est & 0xFF) << 44;
    if (rexp == 0) frac = (1ull << 51) | (frac >> 1);
    else if (rexp == -1) { frac = (1ull << 50) | (frac >> 2); rexp = 0; }
    return mp4n_float(sign | ((uint32_t)rexp & 0xFF) << 23 | (uint32_t)(frac >> 29));
}

// FPRSqrtEstimate, single precision
MP4_NEON_FN float mp4n_rsqrte(float x) {
    uint32_t u = mp4n_bits(x), sign = u & 0x80000000u;
    uint32_t mag = u & 0x7FFFFFFFu;
    if (mag > 0x7F800000u) return mp4n_quiet(x);
    if (mag == 0) return mp4n_float(sign | 0x7F800000u);             // +-0 -> +-inf
    if (sign) return mp4n_float(MP4N_DEFAULT_NAN);
    if (mag == 0x7F800000u) return 0.0f;
    int64_t exp = (int64_t)(mag >> 23);
    uint64_t frac = (uint64_t)(mag & 0x7FFFFFu) << 29;
    const uint64_t m52 = (1ull << 52) - 1;
    if (exp == 0) {
        while (!((frac >> 51) & 1)) { frac = (frac << 1) & m52; exp -= 1; }
        frac = (frac << 1) & m52;
    }
    uint64_t scaled = (exp & 1) == 0 ? (0x100 | (frac >> 44)) : (0x80 | (frac >> 45));
    int64_t rexp = (380 - exp) / 2;                                  // 380 - exp > 0
    uint64_t a = scaled;
    if (a < 256) a = a * 2 + 1;
    else { a = (a >> 1) << 1; a = (a + 1) * 2; }
    uint64_t b = 512;
    while (a * (b + 1) * (b + 1) < (1ull << 28)) b++;
    uint64_t est = (b + 1) / 2;                                      // 256..511
    return mp4n_float(((uint32_t)rexp & 0xFF) << 23 | (uint32_t)(est & 0xFF) << 15);
}

#define MP4N_MAP1(T, N, f, a) ({ T r_; for (int i_ = 0; i_ < (N); i_++) r_[i_] = f((a)[i_]); r_; })
#define MP4N_MAP2(T, N, f, a, b) ({ T r_; for (int i_ = 0; i_ < (N); i_++) r_[i_] = f((a)[i_], (b)[i_]); r_; })

// ---- construction, lanes, reinterpretation ----------------------------------------------------------

MP4_NEON_FN uint64x1_t vcreate_u64(uint64_t v) { return (uint64x1_t){v}; }
MP4_NEON_FN float32x2_t vcreate_f32(uint64_t v) { return (float32x2_t)(uint64x1_t){v}; }
MP4_NEON_FN uint32x2_t vcreate_u32(uint64_t v) { return (uint32x2_t)(uint64x1_t){v}; }

MP4_NEON_FN float32x2_t vdup_n_f32(float v) { return (float32x2_t){v, v}; }
MP4_NEON_FN float32x4_t vdupq_n_f32(float v) { return (float32x4_t){v, v, v, v}; }
MP4_NEON_FN float64x1_t vdup_n_f64(double v) { return (float64x1_t){v}; }
MP4_NEON_FN float64x2_t vdupq_n_f64(double v) { return (float64x2_t){v, v}; }
MP4_NEON_FN uint32x2_t vdup_n_u32(uint32_t v) { return (uint32x2_t){v, v}; }
MP4_NEON_FN uint32x4_t vdupq_n_u32(uint32_t v) { return (uint32x4_t){v, v, v, v}; }
MP4_NEON_FN uint64x2_t vdupq_n_u64(uint64_t v) { return (uint64x2_t){v, v}; }
#define vdupq_laneq_f32(v, l) vdupq_n_f32(((float32x4_t)(v))[(l)])
#define vdupq_lane_f32(v, l) vdupq_n_f32(((float32x2_t)(v))[(l)])
#define vdup_lane_f32(v, l) vdup_n_f32(((float32x2_t)(v))[(l)])
#define vdup_laneq_f32(v, l) vdup_n_f32(((float32x4_t)(v))[(l)])
MP4_NEON_FN float32x2_t vmov_n_f32(float v) { return vdup_n_f32(v); }
MP4_NEON_FN float32x4_t vmovq_n_f32(float v) { return vdupq_n_f32(v); }

MP4_NEON_FN float32x4_t vcombine_f32(float32x2_t lo, float32x2_t hi) { return (float32x4_t){lo[0], lo[1], hi[0], hi[1]}; }
MP4_NEON_FN uint32x4_t vcombine_u32(uint32x2_t lo, uint32x2_t hi) { return (uint32x4_t){lo[0], lo[1], hi[0], hi[1]}; }
MP4_NEON_FN uint64x2_t vcombine_u64(uint64x1_t lo, uint64x1_t hi) { return (uint64x2_t){lo[0], hi[0]}; }
MP4_NEON_FN float32x2_t vget_low_f32(float32x4_t v) { return (float32x2_t){v[0], v[1]}; }
MP4_NEON_FN float32x2_t vget_high_f32(float32x4_t v) { return (float32x2_t){v[2], v[3]}; }
MP4_NEON_FN uint32x2_t vget_low_u32(uint32x4_t v) { return (uint32x2_t){v[0], v[1]}; }
MP4_NEON_FN uint32x2_t vget_high_u32(uint32x4_t v) { return (uint32x2_t){v[2], v[3]}; }
MP4_NEON_FN uint64x1_t vget_low_u64(uint64x2_t v) { return (uint64x1_t){v[0]}; }
MP4_NEON_FN uint64x1_t vget_high_u64(uint64x2_t v) { return (uint64x1_t){v[1]}; }

#define vget_lane_f32(v, l) ((float)((float32x2_t)(v))[(l)])
#define vgetq_lane_f32(v, l) ((float)((float32x4_t)(v))[(l)])
#define vgetq_lane_f64(v, l) ((double)((float64x2_t)(v))[(l)])
#define vget_lane_u32(v, l) ((uint32_t)((uint32x2_t)(v))[(l)])
#define vgetq_lane_u32(v, l) ((uint32_t)((uint32x4_t)(v))[(l)])
#define vget_lane_u64(v, l) ((uint64_t)((uint64x1_t)(v))[(l)])
#define vgetq_lane_u64(v, l) ((uint64_t)((uint64x2_t)(v))[(l)])
#define MP4N_SET(T, x, v, l) ({ T r_ = (v); r_[(l)] = (x); r_; })
#define vset_lane_f32(x, v, l) MP4N_SET(float32x2_t, (float)(x), (v), (l))
#define vsetq_lane_f32(x, v, l) MP4N_SET(float32x4_t, (float)(x), (v), (l))
#define vsetq_lane_f64(x, v, l) MP4N_SET(float64x2_t, (double)(x), (v), (l))
#define vset_lane_u32(x, v, l) MP4N_SET(uint32x2_t, (uint32_t)(x), (v), (l))
#define vsetq_lane_u32(x, v, l) MP4N_SET(uint32x4_t, (uint32_t)(x), (v), (l))
#define vsetq_lane_u64(x, v, l) MP4N_SET(uint64x2_t, (uint64_t)(x), (v), (l))

#define MP4N_REINTERPRET(name, To, From) MP4_NEON_FN To name(From v) { return (To)v; }
MP4N_REINTERPRET(vreinterpret_f32_u32, float32x2_t, uint32x2_t)
MP4N_REINTERPRET(vreinterpret_u32_f32, uint32x2_t, float32x2_t)
MP4N_REINTERPRET(vreinterpret_f32_u64, float32x2_t, uint64x1_t)
MP4N_REINTERPRET(vreinterpret_f32_f64, float32x2_t, float64x1_t)
MP4N_REINTERPRET(vreinterpret_u64_f32, uint64x1_t, float32x2_t)
MP4N_REINTERPRET(vreinterpretq_f32_u32, float32x4_t, uint32x4_t)
MP4N_REINTERPRET(vreinterpretq_u32_f32, uint32x4_t, float32x4_t)
MP4N_REINTERPRET(vreinterpretq_f32_u64, float32x4_t, uint64x2_t)
MP4N_REINTERPRET(vreinterpretq_u64_f32, uint64x2_t, float32x4_t)
MP4N_REINTERPRET(vreinterpret_f64_f32, float64x1_t, float32x2_t)
MP4N_REINTERPRET(vreinterpretq_f32_f64, float32x4_t, float64x2_t)
MP4N_REINTERPRET(vreinterpretq_f64_f32, float64x2_t, float32x4_t)
MP4N_REINTERPRET(vreinterpretq_u8_f32, uint8x16_t, float32x4_t)
MP4N_REINTERPRET(vreinterpretq_f32_u8, float32x4_t, uint8x16_t)

// ---- loads and stores -------------------------------------------------------------------------------

MP4_NEON_FN float32x2_t vld1_f32(const float* p) { float32x2_t r; __builtin_memcpy(&r, p, 8); return r; }
MP4_NEON_FN float32x4_t vld1q_f32(const float* p) { float32x4_t r; __builtin_memcpy(&r, p, 16); return r; }
MP4_NEON_FN uint8x8_t vld1_u8(const uint8_t* p) { uint8x8_t r; __builtin_memcpy(&r, p, 8); return r; }
MP4_NEON_FN uint8x16_t vld1q_u8(const uint8_t* p) { uint8x16_t r; __builtin_memcpy(&r, p, 16); return r; }
MP4_NEON_FN uint32x4_t vld1q_u32(const uint32_t* p) { uint32x4_t r; __builtin_memcpy(&r, p, 16); return r; }
MP4_NEON_FN void vst1_f32(float* p, float32x2_t v) { __builtin_memcpy(p, &v, 8); }
MP4_NEON_FN void vst1q_f32(float* p, float32x4_t v) { __builtin_memcpy(p, &v, 16); }
MP4_NEON_FN void vst1_u8(uint8_t* p, uint8x8_t v) { __builtin_memcpy(p, &v, 8); }
MP4_NEON_FN void vst1q_u8(uint8_t* p, uint8x16_t v) { __builtin_memcpy(p, &v, 16); }
MP4_NEON_FN void vst1q_u32(uint32_t* p, uint32x4_t v) { __builtin_memcpy(p, &v, 16); }
#define vst1q_lane_f32(p, v, l) ((void)(*(float*)(p) = ((float32x4_t)(v))[(l)]))
#define vst1_lane_f32(p, v, l) ((void)(*(float*)(p) = ((float32x2_t)(v))[(l)]))

// ---- arithmetic ---------------------------------------------------------------------------------------

MP4_NEON_FN float32x2_t vadd_f32(float32x2_t a, float32x2_t b) { return a + b; }
MP4_NEON_FN float32x4_t vaddq_f32(float32x4_t a, float32x4_t b) { return a + b; }
MP4_NEON_FN float32x2_t vsub_f32(float32x2_t a, float32x2_t b) { return a - b; }
MP4_NEON_FN float32x4_t vsubq_f32(float32x4_t a, float32x4_t b) { return a - b; }
MP4_NEON_FN float32x2_t vmul_f32(float32x2_t a, float32x2_t b) { return a * b; }
MP4_NEON_FN float32x4_t vmulq_f32(float32x4_t a, float32x4_t b) { return a * b; }
MP4_NEON_FN float32x4_t vmulq_n_f32(float32x4_t a, float s) { return a * s; }
#define vmulq_lane_f32(a, v, l) vmulq_n_f32((a), ((float32x2_t)(v))[(l)])
#define vmulq_laneq_f32(a, v, l) vmulq_n_f32((a), ((float32x4_t)(v))[(l)])
MP4_NEON_FN float32x4_t vnegq_f32(float32x4_t a) { return -a; }
MP4_NEON_FN float32x2_t vneg_f32(float32x2_t a) { return -a; }
MP4_NEON_FN float32x4_t vabsq_f32(float32x4_t a) { return (float32x4_t)((uint32x4_t)a & 0x7FFFFFFFu); }
MP4_NEON_FN uint32x2_t vadd_u32(uint32x2_t a, uint32x2_t b) { return a + b; }
MP4_NEON_FN uint32x4_t vaddq_u32(uint32x4_t a, uint32x4_t b) { return a + b; }

// FMLA (fused) and FMUL + FADD (vmla: two roundings)
MP4_NEON_FN float32x4_t vfmaq_f32(float32x4_t acc, float32x4_t a, float32x4_t b) {
    float32x4_t r;
    for (int i = 0; i < 4; i++) r[i] = mp4n_fma(acc[i], a[i], b[i]);
    return r;
}
MP4_NEON_FN float32x2_t vfma_f32(float32x2_t acc, float32x2_t a, float32x2_t b) {
    float32x2_t r;
    for (int i = 0; i < 2; i++) r[i] = mp4n_fma(acc[i], a[i], b[i]);
    return r;
}
MP4_NEON_FN float32x4_t vfmaq_n_f32(float32x4_t acc, float32x4_t a, float s) { return vfmaq_f32(acc, a, vdupq_n_f32(s)); }
#define vfmaq_lane_f32(acc, a, v, l) vfmaq_n_f32((acc), (a), ((float32x2_t)(v))[(l)])
#define vfmaq_laneq_f32(acc, a, v, l) vfmaq_n_f32((acc), (a), ((float32x4_t)(v))[(l)])
#define vfmsq_laneq_f32(acc, a, v, l) vfmsq_f32((acc), (a), vdupq_n_f32(((float32x4_t)(v))[(l)]))
#define vfmsq_lane_f32(acc, a, v, l) vfmsq_f32((acc), (a), vdupq_n_f32(((float32x2_t)(v))[(l)]))
MP4_NEON_FN float32x4_t vfmsq_f32(float32x4_t acc, float32x4_t a, float32x4_t b) { return vfmaq_f32(acc, -a, b); }
MP4_NEON_FN float32x4_t vmlaq_f32(float32x4_t acc, float32x4_t a, float32x4_t b) {
    float32x4_t p = a * b;  // its own statement: -ffp-contract=on does not fuse across statements
    return acc + p;
}
MP4_NEON_FN float32x4_t vmlaq_n_f32(float32x4_t acc, float32x4_t a, float s) { return vmlaq_f32(acc, a, vdupq_n_f32(s)); }

MP4_NEON_FN float32x2_t vmulx_f32(float32x2_t a, float32x2_t b) { return MP4N_MAP2(float32x2_t, 2, mp4n_mulx, a, b); }
MP4_NEON_FN float32x4_t vmulxq_f32(float32x4_t a, float32x4_t b) { return MP4N_MAP2(float32x4_t, 4, mp4n_mulx, a, b); }
#define vmulxq_lane_f32(a, v, l) vmulxq_f32((a), vdupq_n_f32(((float32x2_t)(v))[(l)]))
#define vmulxq_laneq_f32(a, v, l) vmulxq_f32((a), vdupq_n_f32(((float32x4_t)(v))[(l)]))

MP4_NEON_FN float32x2_t vrecpe_f32(float32x2_t a) { return MP4N_MAP1(float32x2_t, 2, mp4n_recpe, a); }
MP4_NEON_FN float32x4_t vrecpeq_f32(float32x4_t a) { return MP4N_MAP1(float32x4_t, 4, mp4n_recpe, a); }
MP4_NEON_FN float32x2_t vrecps_f32(float32x2_t a, float32x2_t b) { return MP4N_MAP2(float32x2_t, 2, mp4n_recps, a, b); }
MP4_NEON_FN float32x4_t vrecpsq_f32(float32x4_t a, float32x4_t b) { return MP4N_MAP2(float32x4_t, 4, mp4n_recps, a, b); }
MP4_NEON_FN float32x2_t vrsqrte_f32(float32x2_t a) { return MP4N_MAP1(float32x2_t, 2, mp4n_rsqrte, a); }
MP4_NEON_FN float32x4_t vrsqrteq_f32(float32x4_t a) { return MP4N_MAP1(float32x4_t, 4, mp4n_rsqrte, a); }
MP4_NEON_FN float32x2_t vrsqrts_f32(float32x2_t a, float32x2_t b) { return MP4N_MAP2(float32x2_t, 2, mp4n_rsqrts, a, b); }
MP4_NEON_FN float32x4_t vrsqrtsq_f32(float32x4_t a, float32x4_t b) { return MP4N_MAP2(float32x4_t, 4, mp4n_rsqrts, a, b); }
MP4_NEON_FN float32x4_t vsqrtq_f32(float32x4_t a) { return MP4N_MAP1(float32x4_t, 4, __builtin_sqrtf, a); }

MP4_NEON_FN float vabds_f32(float a, float b) { return mp4n_abd(a, b); }
MP4_NEON_FN float32x2_t vabd_f32(float32x2_t a, float32x2_t b) { return MP4N_MAP2(float32x2_t, 2, mp4n_abd, a, b); }
MP4_NEON_FN float32x4_t vabdq_f32(float32x4_t a, float32x4_t b) { return MP4N_MAP2(float32x4_t, 4, mp4n_abd, a, b); }
MP4_NEON_FN int32_t vcvts_s32_f32(float a) { return mp4n_cvtzs(a); }
MP4_NEON_FN int32x4_t vcvtq_s32_f32(float32x4_t a) { return MP4N_MAP1(int32x4_t, 4, mp4n_cvtzs, a); }

MP4_NEON_FN float32x2_t vmax_f32(float32x2_t a, float32x2_t b) { return MP4N_MAP2(float32x2_t, 2, mp4n_max, a, b); }
MP4_NEON_FN float32x4_t vmaxq_f32(float32x4_t a, float32x4_t b) { return MP4N_MAP2(float32x4_t, 4, mp4n_max, a, b); }
MP4_NEON_FN float32x2_t vmin_f32(float32x2_t a, float32x2_t b) { return MP4N_MAP2(float32x2_t, 2, mp4n_min, a, b); }
MP4_NEON_FN float32x4_t vminq_f32(float32x4_t a, float32x4_t b) { return MP4N_MAP2(float32x4_t, 4, mp4n_min, a, b); }

// pairwise add: {a0+a1, b0+b1}
MP4_NEON_FN float32x2_t vpadd_f32(float32x2_t a, float32x2_t b) { return (float32x2_t){a[0] + a[1], b[0] + b[1]}; }
MP4_NEON_FN uint32x2_t vpadd_u32(uint32x2_t a, uint32x2_t b) { return (uint32x2_t){a[0] + a[1], b[0] + b[1]}; }

// ---- compares and bit operations --------------------------------------------------------------------

MP4_NEON_FN uint32x4_t vcgtq_f32(float32x4_t a, float32x4_t b) { return (uint32x4_t)(a > b); }
MP4_NEON_FN uint32x4_t vcgeq_f32(float32x4_t a, float32x4_t b) { return (uint32x4_t)(a >= b); }
MP4_NEON_FN uint32x4_t vcltq_f32(float32x4_t a, float32x4_t b) { return (uint32x4_t)(a < b); }
MP4_NEON_FN uint32x4_t vcleq_f32(float32x4_t a, float32x4_t b) { return (uint32x4_t)(a <= b); }
MP4_NEON_FN uint32x4_t vceqq_f32(float32x4_t a, float32x4_t b) { return (uint32x4_t)(a == b); }
MP4_NEON_FN uint32x4_t vceqq_u32(uint32x4_t a, uint32x4_t b) { return (uint32x4_t)(a == b); }
MP4_NEON_FN uint32x2_t vcge_f32(float32x2_t a, float32x2_t b) { return (uint32x2_t)(a >= b); }
MP4_NEON_FN uint32x2_t vclt_f32(float32x2_t a, float32x2_t b) { return (uint32x2_t)(a < b); }
MP4_NEON_FN uint32x2_t vcle_f32(float32x2_t a, float32x2_t b) { return (uint32x2_t)(a <= b); }
MP4_NEON_FN uint32x2_t vcgt_f32(float32x2_t a, float32x2_t b) { return (uint32x2_t)(a > b); }
MP4_NEON_FN float32x2_t vrev64_f32(float32x2_t a) { return (float32x2_t){a[1], a[0]}; }
MP4_NEON_FN uint32x2_t vclez_f32(float32x2_t a) { return (uint32x2_t)(a <= 0.0f); }
MP4_NEON_FN uint32x4_t vclezq_f32(float32x4_t a) { return (uint32x4_t)(a <= 0.0f); }

MP4_NEON_FN uint32x4_t vorrq_u32(uint32x4_t a, uint32x4_t b) { return a | b; }
MP4_NEON_FN uint32x4_t vandq_u32(uint32x4_t a, uint32x4_t b) { return a & b; }
MP4_NEON_FN uint32x4_t veorq_u32(uint32x4_t a, uint32x4_t b) { return a ^ b; }
MP4_NEON_FN uint32x4_t vbicq_u32(uint32x4_t a, uint32x4_t b) { return a & ~b; }
MP4_NEON_FN uint32x2_t vbic_u32(uint32x2_t a, uint32x2_t b) { return a & ~b; }
MP4_NEON_FN uint32x4_t vmvnq_u32(uint32x4_t a) { return ~a; }
MP4_NEON_FN float32x4_t vbslq_f32(uint32x4_t m, float32x4_t a, float32x4_t b) {
    return (float32x4_t)((m & (uint32x4_t)a) | (~m & (uint32x4_t)b));
}

// ---- permutes -----------------------------------------------------------------------------------------

MP4_NEON_FN float32x4_t vrev64q_f32(float32x4_t a) { return (float32x4_t){a[1], a[0], a[3], a[2]}; }
MP4_NEON_FN float32x2_t vzip1_f32(float32x2_t a, float32x2_t b) { return (float32x2_t){a[0], b[0]}; }
MP4_NEON_FN float32x2_t vzip2_f32(float32x2_t a, float32x2_t b) { return (float32x2_t){a[1], b[1]}; }
MP4_NEON_FN float32x4_t vzip1q_f32(float32x4_t a, float32x4_t b) { return (float32x4_t){a[0], b[0], a[1], b[1]}; }
MP4_NEON_FN float32x4_t vzip2q_f32(float32x4_t a, float32x4_t b) { return (float32x4_t){a[2], b[2], a[3], b[3]}; }
MP4_NEON_FN float32x4_t vuzp1q_f32(float32x4_t a, float32x4_t b) { return (float32x4_t){a[0], a[2], b[0], b[2]}; }
MP4_NEON_FN float32x4_t vuzp2q_f32(float32x4_t a, float32x4_t b) { return (float32x4_t){a[1], a[3], b[1], b[3]}; }
MP4_NEON_FN float32x4_t vtrn1q_f32(float32x4_t a, float32x4_t b) { return (float32x4_t){a[0], b[0], a[2], b[2]}; }
MP4_NEON_FN float32x4_t vtrn2q_f32(float32x4_t a, float32x4_t b) { return (float32x4_t){a[1], b[1], a[3], b[3]}; }
// EXT: lanes n.. of a, then b
#define vextq_f32(a, b, n) ({ float32x4_t a_ = (a), b_ = (b); float32x4_t r_; \
    for (int i_ = 0; i_ < 4; i_++) r_[i_] = i_ + (n) < 4 ? a_[i_ + (n)] : b_[i_ + (n) - 4]; r_; })

#endif  // !__aarch64__
