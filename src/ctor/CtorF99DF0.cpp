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

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern u8 G_710190F78C[] __asm__("g_710190F78C");
void Fn_7100065950(u64, void*, u64, void*) __asm__("Fn_7100065950") NOCAPTURE;
u64 Fn_7100588AC0(void*) __asm__("Fn_7100588AC0") NOCAPTURE;
void Fn_71005D42A4(u64, u64) __asm__("Fn_71005D42A4");
u64 Fn_7100671C10(void*, u64) __asm__("Fn_7100671C10");
u64 Fn_7100683414(void*, void*, u64) __asm__("Fn_7100683414");
Result Fn_7100734984(void*) __asm__("Fn_7100734984") NOCAPTURE;
Result Fn_71008280B4(void*, void*, u64, void*) __asm__("Fn_71008280B4") NOCAPTURE;
u64 Fn_7100A6C388(u64) __asm__("Fn_7100A6C388");
f32 Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 Fn_LookupValue3ADE40(u64, u64) __asm__("_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");
u64 Fn_ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
void Fn_SetQuantizedE4D21C(u64, f32) __asm__("_Z18SetQuantizedE4D21CP15QuantizedE4D21Cf");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct ObjF99DF0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u64 Fn_7100F99DF0(ObjF99DF0* self, u8* a1, f32 f0) __asm__("Fn_7100F99DF0");

// 0x7100F99DF0
u64 Fn_7100F99DF0(ObjF99DF0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0xF0];
    u64 r0 = Fn_7100683414(self, (u8*)a1 + 0x38, 0x3FE18BA7);
    u64 m46;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m46 = r0;
    } else {
        u8 t0 = __atomic_load_n((u8*)(G_710190F78C + 0x4), __ATOMIC_ACQUIRE);
        if ((((u32)t0 >> 0) & 1) == 0) {
            u64 r1 = Fn___cxa_guard_acquire(G_710190F78C + 0x4);  // cold
            if (!((u32)r1 == 0)) {  // cold
                At<u32>(G_710190F78C, 0) = 0x3C800000;  // cold
                Fn___cxa_guard_release(G_710190F78C + 0x4);  // cold
            }
        }
        u64 v0 = self->mUnk30;
        f32 v1 = At<f32>(G_710190F78C, 0);
        f32 r3 = Fn_EvaluateCurveAt((u8*)v0 + 0x8, 0x0, f0, JUNK_S(1), JUNK_S(2));
        f32 t1 = v1 - r3;
        At<void*>(frame, 0xB8) = G_71017BDB50;
        f32 t2 = (t1 >= 0.0f) ? v1 : r3;
        f32 v2 = At<f32>(G_710190F78C, 0);
        new ((frame + 0x68)) Result(Fn_71008280B4(self, (u8*)a1 + 0x38, 0x3FE18BA7, (frame + 0xB8)));
        new ((frame + 0x0)) Result(Fn_7100734984((frame + 0x68)));
        u64 v3 = At<u64>(frame, 0x0);
        u64 v4 = At<u64>(frame, 0x8);
        if (!((u8*)v3 == (u8*)v4)) {
            for (;;) {
                u32 v5 = At<u32>(frame, 0x60);
                u64 r6 = Fn_ResolveParamObject062890((u64)v5, a1);
                if (!(r6 == 0)) {
                    u64 r7 = Fn_7100671C10(a1, r6);
                    if (r7 == 0) {
                        u64 r8 = Fn_LookupValue3ADE40(r6, 0x2C4F2D31);
                        if ((u32)((u32)r8 + 0x1u) == 0) {
                            u64 r9 = Fn_LookupValue3ADE40(r6, 0xB85D6790);
                            if (!((u32)((u32)r9 + 0x1u) == 0)) {
                                u32 t3 = (u32)((u32)r9 & 0x1FFFFu);
                                u64 t4 = (u64)(((u64)t3 & 0xFFFFFFFF) << 4);
                                u64 t5 = (u64)((u8*)a1 + 0x570160) + t4;
                                u64 v6 = At<u64>((void*)t5, 0x0);
                                if (!(v6 == 0)) {
                                    u32 v7 = At<u32>((void*)v6, 0x18);
                                    if (!(v7 != (u32)r9)) {
                                        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                                        u32 t6 = (u32)(v8 & 0x6u);
                                        if (!(t6 != 0x2u)) {
                                            u32 v9 = (u32)At<u8>((void*)v6, 0xE4);
                                            if (!(v9 != 0)) {
                                                At<f32>((void*)v6, 0xD8) = t2;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            u32 t7 = (u32)((u32)r8 & 0x1FFFFu);
                            u64 t8 = (u64)(((u64)t7 & 0xFFFFFFFF) << 4);
                            u64 t9 = (u64)((u8*)a1 + 0x570160) + t8;
                            u64 v10 = At<u64>((void*)t9, 0x0);
                            if (v10 == 0) {
                                u64 r10 = Fn_LookupValue3ADE40(r6, 0xB85D6790);
                                if (!((u32)((u32)r10 + 0x1u) == 0)) {
                                    u32 t10 = (u32)((u32)r10 & 0x1FFFFu);
                                    u64 t11 = (u64)(((u64)t10 & 0xFFFFFFFF) << 4);
                                    u64 t12 = (u64)((u8*)a1 + 0x570160) + t11;
                                    u64 v11 = At<u64>((void*)t12, 0x0);
                                    if (!(v11 == 0)) {
                                        u32 v12 = At<u32>((void*)v11, 0x18);
                                        if (!(v12 != (u32)r10)) {
                                            u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                                            u32 t13 = (u32)(v13 & 0x6u);
                                            if (!(t13 != 0x2u)) {
                                                u32 v14 = (u32)At<u8>((void*)v11, 0xE4);
                                                if (!(v14 != 0)) {
                                                    At<f32>((void*)v11, 0xD8) = t2;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                u32 v15 = At<u32>((void*)v10, 0x18);
                                if (v15 != (u32)r8) {
                                    u64 r11 = Fn_LookupValue3ADE40(r6, 0xB85D6790);
                                    if (!((u32)((u32)r11 + 0x1u) == 0)) {
                                        u32 t14 = (u32)((u32)r11 & 0x1FFFFu);
                                        u64 t15 = (u64)(((u64)t14 & 0xFFFFFFFF) << 4);
                                        u64 t16 = (u64)((u8*)a1 + 0x570160) + t15;
                                        u64 v16 = At<u64>((void*)t16, 0x0);
                                        if (!(v16 == 0)) {
                                            u32 v17 = At<u32>((void*)v16, 0x18);
                                            if (!(v17 != (u32)r11)) {
                                                u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
                                                u32 t17 = (u32)(v18 & 0x6u);
                                                if (!(t17 != 0x2u)) {
                                                    u32 v19 = (u32)At<u8>((void*)v16, 0xE4);
                                                    if (!(v19 != 0)) {
                                                        At<f32>((void*)v16, 0xD8) = t2;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v20 = (u32)At<u8>((void*)v10, 0x1C);
                                    u32 t18 = (u32)(v20 & 0x6u);
                                    if (t18 != 0x2u) {
                                        u64 r12 = Fn_LookupValue3ADE40(r6, 0xB85D6790);
                                        if (!((u32)((u32)r12 + 0x1u) == 0)) {
                                            u32 t19 = (u32)((u32)r12 & 0x1FFFFu);
                                            u64 t20 = (u64)(((u64)t19 & 0xFFFFFFFF) << 4);
                                            u64 t21 = (u64)((u8*)a1 + 0x570160) + t20;
                                            u64 v21 = At<u64>((void*)t21, 0x0);
                                            if (!(v21 == 0)) {
                                                u32 v22 = At<u32>((void*)v21, 0x18);
                                                if (!(v22 != (u32)r12)) {
                                                    u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
                                                    u32 t22 = (u32)(v23 & 0x6u);
                                                    if (!(t22 != 0x2u)) {
                                                        u32 v24 = (u32)At<u8>((void*)v21, 0xE4);
                                                        if (!(v24 != 0)) {
                                                            At<f32>((void*)v21, 0xD8) = t2;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v25 = (u32)At<u8>((void*)v10, 0x188);
                                        if (!(v25 != 0)) {
                                            At<f32>((void*)v10, 0x17C) = t2;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        u32 t23 = (u32)((t2 <= v2) ? 1 : 0);
                        u64 r13 = Fn_7100A6C388(r7);
                        u32 t24 = (u32)((u32)r13 & 0x1u);
                        if (!(t23 == t24)) {
                            u32 t25 = (u32)((t2 <= v2) ? 1 : 0);
                            Fn_71005D42A4(r7, (u64)t25);
                        }
                        if (!(t2 <= v2)) {
                            Fn_SetQuantizedE4D21C(r7, t2);
                        }
                    }
                }
                u64 v26 = At<u64>(frame, 0x8);
                u64 v27 = At<u64>(frame, 0x10);
                Fn_7100065950(v27, (frame + 0x0), v26, (frame + 0x18));
                u64 v28 = At<u64>(frame, 0x0);
                u64 v29 = At<u64>(frame, 0x8);
                if ((u8*)v28 != (u8*)v29) {
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 r17 = Fn_7100588AC0((frame + 0xB8));
        m46 = r17;
    }
    return m46;
}
