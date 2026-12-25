// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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

Result Fn_7100030DE0(u64, u64, f32) __asm__("Fn_7100030DE0");
Result Fn_7100031550(u64, u64) __asm__("Fn_7100031550");
Result Fn_71000316D0(u64, u64) __asm__("Fn_71000316D0");
Result Fn_7100031880(u64, u64) __asm__("Fn_7100031880");
u64 Fn_71000E5CD0(u64, void*, void*, f32, f32, f32, f32, f32, f32) __asm__("Fn_71000E5CD0");
u64 Fn_71002EA060(u64, void*, void*) __asm__("Fn_71002EA060");
u64 Fn_710047A780(u64, void*, void*) __asm__("Fn_710047A780");
u64 Fn_71005B25D0(u64, void*, void*) __asm__("Fn_71005B25D0");
Floats4f Fn_7100773690(u64, u64) __asm__("Fn_7100773690");
u64 Fn_RayAA1A70_Intersect(u64, void*, void*) __asm__("_ZNK9RayAA1A709IntersectERK12SphereAA1A70Pf");

struct Obj5B23F0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x2C];
    u64 mUnk30;  // 0x30
};

u32 Fn_71005B23F0(Obj5B23F0* self, u64 a1, u64 a2, u8* a3, f32 f0) __asm__("Fn_71005B23F0");

// 0x71005B23F0
u32 Fn_71005B23F0(Obj5B23F0* self, u64 a1, u64 a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x40];
    At<u32>(a3, 0x0) = 0x7F7FFFFF;
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 m23;
    if ((u32)v0 == 0) {
        m23 = 0x0;
    } else {
        u64 v1 = self->mUnk30;
        u64 t0 = (u64)(v0 << 4);
        u64 m18;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x0;
        u64 l3 = v1;
        u64 l4 = t0;
        for (;;) {
            u64 v2 = At<u64>((void*)l3, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x10);
            u64 r0 = ((u64 (*)(u64))v4)(v2);
            At<u32>(frame, 0x3C) = 0x7F7FFFFF;
            if ((u32)r0 != 0xCEF3FCF1u) {
                if ((s32)(u32)r0 <= (s32)0x32FA4C2Cu) {
                    if ((u32)r0 != 0x80DA4F71u) {
                        if ((u32)r0 != 0x6C7E0AEu) {
                            u64 t1 = (u64)(l4 - 0x10ull);
                            if (l4 != 0x10ull) {
                                f32 nl0 = 0.0f;
                                u64 nl1 = r0;
                                u64 nl3 = (u64)((u64)l3 + 0x10);
                                u64 nl4 = t1;
                                l0 = nl0;
                                l1 = nl1;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m18 = l2;
                                break;
                            }
                        } else {
                            u64 v5 = At<u64>((void*)l3, 0x0);
                            new ((frame + 0x0)) Result(Fn_7100031550(v5, a1));
                            u64 r2 = Fn_710047A780(a2, (frame + 0x0), (frame + 0x3C));
                            if ((u32)r2 == 0x1u) {
                                At<u32>(a3, 0x0) = 0x0;
                                m18 = 0x1;
                                break;
                            } else {
                                u64 m1;
                                if ((u32)r2 == 0x2u) {
                                    f32 v6 = At<f32>(frame, 0x3C);
                                    f32 v7 = At<f32>(a3, 0x0);
                                    u64 m0;
                                    if (!(v6 < v7)) {
                                        m0 = l2;
                                    } else {
                                        At<f32>(a3, 0x0) = v6;
                                        m0 = 0x2;
                                    }
                                    m1 = m0;
                                } else {
                                    m1 = l2;
                                }
                                u64 t2 = (u64)(l4 - 0x10ull);
                                if (l4 != 0x10ull) {
                                    u64 nl1 = r2;
                                    u64 nl2 = m1;
                                    u64 nl3 = (u64)((u64)l3 + 0x10);
                                    u64 nl4 = t2;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    m18 = m1;
                                    break;
                                }
                            }
                        }
                    } else {
                        u64 v8 = At<u64>((void*)l3, 0x0);
                        new ((frame + 0x0)) Result(Fn_7100030DE0(v8, a1, JUNK_S(0)));
                        u64 r4 = Fn_71000E5CD0(a2, (frame + 0x0), (frame + 0x3C), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
                        if ((u32)r4 == 0x1u) {
                            At<u32>(a3, 0x0) = 0x0;
                            m18 = 0x1;
                            break;
                        } else {
                            u64 m5;
                            if ((u32)r4 == 0x2u) {
                                f32 v9 = At<f32>(frame, 0x3C);
                                f32 v10 = At<f32>(a3, 0x0);
                                u64 m2;
                                if (!(v9 < v10)) {
                                    m2 = l2;
                                } else {
                                    At<f32>(a3, 0x0) = v9;
                                    m2 = 0x2;
                                }
                                m5 = m2;
                            } else {
                                m5 = l2;
                            }
                            u64 t3 = (u64)(l4 - 0x10ull);
                            if (l4 != 0x10ull) {
                                u64 nl1 = r4;
                                u64 nl2 = m5;
                                u64 nl3 = (u64)((u64)l3 + 0x10);
                                u64 nl4 = t3;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m18 = m5;
                                break;
                            }
                        }
                    }
                } else {
                    if ((u32)r0 != 0x6EDE23E6u) {
                        if ((u32)r0 != 0x32FA4C2Du) {
                            u64 t4 = (u64)(l4 - 0x10ull);
                            if (l4 != 0x10ull) {
                                f32 nl0 = 0.0f;
                                u64 nl1 = r0;
                                u64 nl3 = (u64)((u64)l3 + 0x10);
                                u64 nl4 = t4;
                                l0 = nl0;
                                l1 = nl1;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m18 = l2;
                                break;
                            }
                        } else {
                            u64 v11 = At<u64>((void*)l3, 0x0);
                            new ((frame + 0x0)) Result(Fn_71000316D0(v11, a1));
                            u64 r6 = Fn_71002EA060(a2, (frame + 0x0), (frame + 0x3C));
                            if ((u32)r6 == 0x1u) {
                                At<u32>(a3, 0x0) = 0x0;
                                m18 = 0x1;
                                break;
                            } else {
                                u64 m9;
                                if ((u32)r6 == 0x2u) {
                                    f32 v12 = At<f32>(frame, 0x3C);
                                    f32 v13 = At<f32>(a3, 0x0);
                                    u64 m6;
                                    if (!(v12 < v13)) {
                                        m6 = l2;
                                    } else {
                                        At<f32>(a3, 0x0) = v12;
                                        m6 = 0x2;
                                    }
                                    m9 = m6;
                                } else {
                                    m9 = l2;
                                }
                                u64 t5 = (u64)(l4 - 0x10ull);
                                if (l4 != 0x10ull) {
                                    u64 nl1 = r6;
                                    u64 nl2 = m9;
                                    u64 nl3 = (u64)((u64)l3 + 0x10);
                                    u64 nl4 = t5;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    m18 = m9;
                                    break;
                                }
                            }
                        }
                    } else {
                        u64 v14 = At<u64>((void*)l3, 0x0);
                        Floats4f r7 = Fn_7100773690(v14, a1);
                        At<f32>(frame, 0x0) = r7.f0;
                        At<f32>(frame, 0x4) = r7.f1;
                        At<f32>(frame, 0x8) = r7.f2;
                        At<f32>(frame, 0xC) = r7.f3;
                        u64 r8 = Fn_RayAA1A70_Intersect(a2, (frame + 0x0), (frame + 0x3C));
                        if ((u32)r8 == 0x1u) {
                            At<u32>(a3, 0x0) = 0x0;
                            m18 = 0x1;
                            break;
                        } else {
                            u64 m11;
                            if ((u32)r8 == 0x2u) {
                                f32 v15 = At<f32>(frame, 0x3C);
                                f32 v16 = At<f32>(a3, 0x0);
                                u64 m10;
                                if (!(v15 < v16)) {
                                    m10 = l2;
                                } else {
                                    At<f32>(a3, 0x0) = v15;
                                    m10 = 0x2;
                                }
                                m11 = m10;
                            } else {
                                m11 = l2;
                            }
                            u64 t6 = (u64)(l4 - 0x10ull);
                            if (l4 != 0x10ull) {
                                u64 nl1 = r8;
                                u64 nl2 = m11;
                                u64 nl3 = (u64)((u64)l3 + 0x10);
                                u64 nl4 = t6;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m18 = m11;
                                break;
                            }
                        }
                    }
                }
            } else {
                u64 v17 = At<u64>((void*)l3, 0x0);
                new ((frame + 0x0)) Result(Fn_7100031880(v17, a1));
                u64 r10 = Fn_71005B25D0(a2, (frame + 0x0), (frame + 0x3C));
                if ((u32)r10 == 0x1u) {
                    At<u32>(a3, 0x0) = 0x0;
                    m18 = 0x1;
                    break;
                } else {
                    u64 m15;
                    if ((u32)r10 == 0x2u) {
                        f32 v18 = At<f32>(frame, 0x3C);
                        f32 v19 = At<f32>(a3, 0x0);
                        u64 m12;
                        if (!(v18 < v19)) {
                            m12 = l2;
                        } else {
                            At<f32>(a3, 0x0) = v18;
                            m12 = 0x2;
                        }
                        m15 = m12;
                    } else {
                        m15 = l2;
                    }
                    u64 t7 = (u64)(l4 - 0x10ull);
                    if (l4 != 0x10ull) {
                        u64 nl1 = r10;
                        u64 nl2 = m15;
                        u64 nl3 = (u64)((u64)l3 + 0x10);
                        u64 nl4 = t7;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m18 = m15;
                        break;
                    }
                }
            }
        }
        m23 = m18;
    }
    return (u32)m23;
}
