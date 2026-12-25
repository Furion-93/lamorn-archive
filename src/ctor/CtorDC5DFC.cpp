// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern f32 G_710182A050 __asm__("g_710182A050");
void Fn_7100B7D768(u64) __asm__("Fn_7100B7D768");
Result Fn_7100D53900(void*) __asm__("Fn_7100D53900");
u64 Fn_7100D5398C(void*) __asm__("Fn_7100D5398C");
void Fn_7100DC5F54(void*) __asm__("Fn_7100DC5F54");
void Fn_AllocFlagsScope_C1Et(void*, u64) __asm__("_ZN15AllocFlagsScopeC1Et");
void Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 Fn_nn_os(u64) __asm__("_ZN2nn2os13GetSystemTickEv");

struct ObjDC5DFC {
    u8 mPad0[0x58];
    u8 mUnk58;  // 0x58
};

void InitDC5DFC(ObjDC5DFC* self, u8* a1);

// 0x7100DC5DFC
void InitDC5DFC(ObjDC5DFC* self, u8* a1) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x58];
    Fn_AllocFlagsScope_C1Et((loc8 + 0x16), 0x100);
    u32 v0 = (u32)self->mUnk58;
    if (v0 != 0) {
        Fn_7100DC5F54(a1);  // cold
    } else {
        u64 t0 = (u64)((u64)(u64)a1 + 0x2004ull);
        u32 t1 = __atomic_load_n((u32*)((u8*)t0), __ATOMIC_ACQUIRE);
        u32 t2 = __atomic_load_n((u32*)((u8*)a1 + 0x2000), __ATOMIC_ACQUIRE);
        if (!(t1 == t2)) {
            u64 r2 = Fn_nn_os(0x0);
            At<u64>(loc8, 0x0) = 0x0;
            u64 t3 = (u64)((u64)(u64)a1 + 0x2004ull);
            u32 t4 = __atomic_load_n((u32*)((u8*)t3), __ATOMIC_ACQUIRE);
            u32 t5 = __atomic_load_n((u32*)((u8*)a1 + 0x2000), __ATOMIC_ACQUIRE);
            if (!(t4 == t5)) {
                u64 t6 = (u64)((u64)(u64)a1 + 0x2004ull);
                for (;;) {
                    u32 v1 = (u32)At<u8>(loc8, 0x4);
                    if (v1 == 0) {
                        u64 r3 = Fn_7100D5398C(a1);
                        if (r3 == 0) {
                            u32 v2 = (u32)At<u8>(loc8, 0x4);
                            if (!(v2 == 0)) {
                                u64 r4 = Fn_nn_os(0x0);
                                u64 t7 = (u64)(r4 - r2);
                                f32 v3 = G_710182A050;
                                At<u8>(loc8, 0x4) = 0x1;
                                f32 t8 = (f32)(s64)t7;
                                f32 t9 = v3 * t8;
                                f32 t10 = 0.0f - t9;
                                f32 t11 = (t10 < 0.0f) ? 0.0f : t10;
                                At<f32>(loc8, 0x0) = t11;
                            }
                            u32 t12 = __atomic_load_n((u32*)((u8*)t6), __ATOMIC_ACQUIRE);
                            u32 t13 = __atomic_load_n((u32*)((u8*)a1 + 0x2000), __ATOMIC_ACQUIRE);
                            if (t12 != t13) {
                                continue;
                            } else {
                                break;
                            }
                        } else {
                            u64 v4 = At<u64>((void*)r3, 0x0);
                            u64 v5 = At<u64>((void*)v4, 0x18);
                            u64 r5 = ((u64 (*)(u64, void*))v5)(r3, (loc8 + 0x0));
                            if ((u32)r5 == 0) {
                                break;
                            } else {
                                new ((loc0 + 0x0)) Result(Fn_7100D53900(a1));
                                u64 v6 = At<u64>(loc0, 0x0);
                                u64 m3;
                                if (v6 == 0) {
                                    m3 = v6;
                                } else {
                                    At<u64>(loc0, 0x0) = 0x0;
                                    u64 v7 = At<u64>((void*)v6, 0x0);
                                    u64 v8 = At<u64>((void*)v7, 0x8);
                                    u64 r7 = ((u64 (*)(u64))v8)(v6);
                                    m3 = r7;
                                }
                                u32 v9 = (u32)At<u8>(loc8, 0x4);
                                if (!(v9 == 0)) {
                                    u64 r8 = Fn_nn_os(m3);
                                    u64 t14 = (u64)(r8 - r2);
                                    f32 v10 = G_710182A050;
                                    At<u8>(loc8, 0x4) = 0x1;
                                    f32 t15 = (f32)(s64)t14;
                                    f32 t16 = v10 * t15;
                                    f32 t17 = 0.0f - t16;
                                    f32 t18 = (t17 < 0.0f) ? 0.0f : t17;
                                    At<f32>(loc8, 0x0) = t18;
                                }
                                u32 t19 = __atomic_load_n((u32*)((u8*)t6), __ATOMIC_ACQUIRE);
                                u32 t20 = __atomic_load_n((u32*)((u8*)a1 + 0x2000), __ATOMIC_ACQUIRE);
                                if (t19 != t20) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    } else {
                        f32 v11 = At<f32>(loc8, 0x0);
                        if (!(v11 > 0.0f)) {
                            break;
                        } else {
                            u64 r9 = Fn_7100D5398C(a1);
                            if (r9 == 0) {
                                u32 v12 = (u32)At<u8>(loc8, 0x4);
                                if (!(v12 == 0)) {
                                    u64 r10 = Fn_nn_os(0x0);
                                    u64 t21 = (u64)(r10 - r2);
                                    f32 v13 = G_710182A050;
                                    At<u8>(loc8, 0x4) = 0x1;
                                    f32 t22 = (f32)(s64)t21;
                                    f32 t23 = v13 * t22;
                                    f32 t24 = 0.0f - t23;
                                    f32 t25 = (t24 < 0.0f) ? 0.0f : t24;
                                    At<f32>(loc8, 0x0) = t25;
                                }
                                u32 t26 = __atomic_load_n((u32*)((u8*)t6), __ATOMIC_ACQUIRE);
                                u32 t27 = __atomic_load_n((u32*)((u8*)a1 + 0x2000), __ATOMIC_ACQUIRE);
                                if (t26 != t27) {
                                    continue;
                                } else {
                                    break;
                                }
                            } else {
                                u64 v14 = At<u64>((void*)r9, 0x0);
                                u64 v15 = At<u64>((void*)v14, 0x18);
                                u64 r11 = ((u64 (*)(u64, void*))v15)(r9, (loc8 + 0x0));
                                if ((u32)r11 == 0) {
                                    break;
                                } else {
                                    new ((loc0 + 0x0)) Result(Fn_7100D53900(a1));
                                    u64 v16 = At<u64>(loc0, 0x0);
                                    u64 m9;
                                    if (v16 == 0) {
                                        m9 = v16;
                                    } else {
                                        At<u64>(loc0, 0x0) = 0x0;
                                        u64 v17 = At<u64>((void*)v16, 0x0);
                                        u64 v18 = At<u64>((void*)v17, 0x8);
                                        u64 r13 = ((u64 (*)(u64))v18)(v16);
                                        m9 = r13;
                                    }
                                    u32 v19 = (u32)At<u8>(loc8, 0x4);
                                    if (!(v19 == 0)) {
                                        u64 r14 = Fn_nn_os(m9);
                                        u64 t28 = (u64)(r14 - r2);
                                        f32 v20 = G_710182A050;
                                        At<u8>(loc8, 0x4) = 0x1;
                                        f32 t29 = (f32)(s64)t28;
                                        f32 t30 = v20 * t29;
                                        f32 t31 = 0.0f - t30;
                                        f32 t32 = (t31 < 0.0f) ? 0.0f : t31;
                                        At<f32>(loc8, 0x0) = t32;
                                    }
                                    u32 t33 = __atomic_load_n((u32*)((u8*)t6), __ATOMIC_ACQUIRE);
                                    u32 t34 = __atomic_load_n((u32*)((u8*)a1 + 0x2000), __ATOMIC_ACQUIRE);
                                    if (t33 != t34) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            Fn_7100B7D768(JUNK_X(0));
        }
    }
    Fn_AllocFlagsScope_D1Ev((loc8 + 0x16));
}
