// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Floats4f Fn_710011B5A4(void*, u64) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
Result Fn_71002228A0(u64, u64, u64) __asm__("Fn_71002228A0");
void Fn_71002C4598(void*, u64) __asm__("Fn_71002C4598");
void Fn_71011E037C(void*, void*) __asm__("Fn_71011E037C");

struct Obj11FC9C8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

void Init11FC9C8(Obj11FC9C8* self, u64 a1, u8* a2);

// 0x71011FC9C8
void Init11FC9C8(Obj11FC9C8* self, u64 a1, u8* a2) {
    alignas(4) u8 loc4[0x1C];
    u64 v0 = self->mUnk20;
    u64 t0 = (u64)((u8*)v0) + 0x6F0178ull;
    u64 v1 = At<u64>((void*)t0, 0x0);
    u32 v2 = At<u32>((void*)v1, 0x2C0);
    if (!(v2 == 0)) {
        Floats4f r0 = Fn_710011B5A4((u8*)a2 + 0x30, 0x2);
        u32 v3 = (u32)At<u8>(a2, 0x34);
        if (v3 != 0) {
            Fn_71002C4598((u8*)a2 + 0x50, 0x2);
            u64 v4 = At<u64>(a2, 0x58);
            At<u64>(a2, 0x60) = v4;
        } else {
            u64 v5 = (u64)(s32)At<u32>(a2, 0x38);
            if ((u32)v5 != 0x2u) {
                if ((u32)v5 >= 0x3u) {
                    u64 t1 = (u64)((u64)(u64)a2 + (v5 << 4));
                    u64 t2 = (u64)(t1 + 0x40ull);
                    f32 l0 = r0.f0;
                    f32 l1 = r0.f1;
                    f32 l2 = r0.f2;
                    f32 l3 = r0.f3;
                    u64 l4 = 0x0;
                    u64 l5 = (u64)(u64)(u8*)a2 + 0x60;
                    for (;;) {
                        u64 v6 = At<u64>((void*)l5, 0x8);
                        u32 m1;
                        for (;;) {
                            u32 t3 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t4 = (u32)(t3 - 0x1u);
                            u32 t5 = t3;
                            u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t6 != 0) {
                                continue;
                            } else {
                                m1 = t4;
                                break;
                            }
                        }
                        u64 m2;
                        if ((s32)m1 <= (s32)0x0u) {
                            u64 v7 = At<u64>((void*)l5, 0x8);
                            u64 v8 = At<u64>((void*)v7, 0x0);
                            u64 v9 = At<u64>((void*)v8, 0x8);
                            Pair2 p2 = ((Pair2 (*)(u64))v9)(v7);
                            u64 r2 = p2.x;
                            u64 y2 = p2.y;
                            m2 = y2;
                        } else {
                            m2 = l4;
                        }
                        if ((u64)(u64)((u8*)l5 + 0x10) == t2) {
                            break;
                        } else {
                            u64 nl4 = m2;
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        }
                    }
                } else {
                    u64 v10 = (u64)Got_7101822E08;
                    u64 t7 = (u64)(0x2ull - v5);
                    u64 t8 = (u64)((u64)(u64)a2 + (v5 << 4));
                    u64 t9 = (u64)(t8 + 0x40ull);
                    u64 l6 = t9;
                    u64 l7 = 0x0;
                    for (;;) {
                        At<u64>((void*)l6, 0x0) = 0x0;
                        At<u64>((void*)l6, 0x8) = v10;
                        for (;;) {
                            u32 t10 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t11 = (u32)(t10 + 0x1u);
                            u32 t12 = t10;
                            u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t13 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        if ((u64)(u64)((u8*)l7 + 0x1) != t7) {
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x1;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                At<u32>(a2, 0x38) = 0x2;
            }
        }
        At<u32>(a2, 0x30) = 0x2;
        u64 v11 = (u64)(s32)At<u32>((void*)v1, 0x2C0);
        if (!((u32)v11 == 0)) {
            u64 v12 = At<u64>((void*)v1, 0x2C8);
            u64 t14 = (u64)(v11 << 4);
            u64 t15 = (u64)(v12 + (v11 << 4));
            u64 l8 = v12;
            u64 l9 = t14;
            for (;;) {
                u64 v13 = At<u64>((void*)l8, 0x0);
                if (v13 == 0) {
                    u64 t16 = (u64)(l9 - 0x10ull);
                    if (l9 != 0x10ull) {
                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x10;
                        u64 nl9 = t16;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        break;
                    }
                } else {
                    u64 v14 = At<u64>((void*)v13, 0x10);
                    if (v14 != 0) {
                        u64 l10 = l8;
                        u64 l11 = (u64)(u64)(u8*)v13 + 0x10;
                        u64 l12 = v14;
                        for (;;) {
                            u64 t17 = (u64)((u64)(u64)((u8*)l12 + 0x40));
                            if (!((l12 != 0x0ull)))  // cold
                                t17 = (u64)(l11);  // cold
                            u64 v15 = At<u64>((void*)t17, 0x0);
                            u64 m25;
                            u32 m26;
                            u64 m23;
                            u64 m24;
                            if (v15 == 0) {
                                u64 m20;
                                u32 m21;
                                u64 m18;
                                u64 m19;
                                if ((u64)(u64)((u8*)l10 + 0x10) == t15) {
                                    m20 = 0x0;
                                    m21 = 0x1;
                                    m18 = t15;
                                    m19 = l11;
                                } else {
                                    u64 m15;
                                    u32 m16;
                                    u64 m13;
                                    u64 m14;
                                    u64 l13 = (u64)(u64)(u8*)l10 + 0x10;
                                    for (;;) {
                                        u64 v16 = At<u64>((void*)l13, 0x0);
                                        if (v16 == 0) {
                                            if ((u64)(u64)((u8*)l13 + 0x10) != t15) {
                                                l13 = (u64)(u64)(u8*)l13 + 0x10;
                                                continue;
                                            } else {
                                                m15 = 0x0;
                                                m16 = 0x1;
                                                m13 = t15;
                                                m14 = l11;
                                                break;
                                            }
                                        } else {
                                            u64 v17 = At<u64>((void*)v16, 0x10);
                                            if (v17 != 0) {
                                                m15 = v17;
                                                m16 = 0x0;
                                                m13 = l13;
                                                m14 = (u64)(u64)(u8*)v16 + 0x10;
                                                break;
                                            } else {
                                                if ((u64)(u64)((u8*)l13 + 0x10) != t15) {
                                                    l13 = (u64)(u64)(u8*)l13 + 0x10;
                                                    continue;
                                                } else {
                                                    m15 = 0x0;
                                                    m16 = 0x1;
                                                    m13 = t15;
                                                    m14 = l11;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    m20 = m15;
                                    m21 = m16;
                                    m18 = m13;
                                    m19 = m14;
                                }
                                m25 = m20;
                                m26 = m21;
                                m23 = m18;
                                m24 = m19;
                            } else {
                                m25 = v15;
                                m26 = 0x0;
                                m23 = l10;
                                m24 = l11;
                            }
                            u32 v18 = (u32)At<u8>((void*)l12, 0x1C);
                            u32 t18 = (u32)(v18 & 0xF8u);
                            if (!(t18 != 0xD8u)) {
                                u64 v19 = At<u64>((void*)l12, 0x20);
                                new ((loc4 + 0x0)) Result(Fn_71002228A0(v19, a1, 0xFFFFFFFF));
                                u32 v20 = (u32)At<u8>(loc4, 0x18);
                                if (!(v20 == 0)) {
                                    Fn_71011E037C(a2, (loc4 + 0x0));
                                }
                            }
                            if (m26 == 0) {
                                u64 nl10 = m23;
                                u64 nl11 = m24;
                                u64 nl12 = m25;
                                l10 = nl10;
                                l11 = nl11;
                                l12 = nl12;
                                continue;
                            } else {
                                break;
                            }
                        }
                        break;
                    } else {
                        u64 t19 = (u64)(l9 - 0x10ull);
                        if (l9 != 0x10ull) {
                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x10;
                            u64 nl9 = t19;
                            l8 = nl8;
                            l9 = nl9;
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
