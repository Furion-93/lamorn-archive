// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100FB4840(u64) __asm__("Fn_7100FB4840");
u64 Fn_ClampRangeFB58F4(u64, s32) __asm__("_Z16ClampRangeFB58F4PK11RangeFB58F4i");
f32 Fn_RandomUnit(u64) __asm__("_Z10RandomUnitPj");

struct ObjFB177C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
};

u64 InitFB177C(ObjFB177C* self, u8* a1, u32 a2, u8* a3);

// 0x7100FB177C
u64 InitFB177C(ObjFB177C* self, u8* a1, u32 a2, u8* a3) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    f32 r0 = Fn_RandomUnit(v1);
    u64 v2 = (u64)(s32)self->mUnk80;
    u64 m17;
    if ((u32)v2 == 0) {
        m17 = 0x0;
    } else {
        u64 v3 = self->mUnk88;
        u64 t0 = (u64)(v2 << 2);
        u64 m11;
        u64 l0 = v3;
        u64 l1 = t0;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            u64 m6;
            if ((u32)(v4 + 0x1u) == 0) {
                m6 = 0x0;
            } else {
                u64 t1 = (u64)((u64)v4 & 0x1FFFFull);
                u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
                u64 v5 = At<u64>((void*)t3, 0x0);
                u64 m3;
                if (v5 == 0) {
                    m3 = 0x0;
                } else {
                    u32 v6 = At<u32>((void*)v5, 0x18);
                    u64 m1;
                    if (v6 != v4) {
                        m1 = 0x0;
                    } else {
                        u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                        u32 t4 = (u32)(v7 & 0x6u);
                        u64 m0;
                        if (t4 != 0x2u) {
                            m0 = 0x0;
                        } else {
                            m0 = v5;
                        }
                        m1 = m0;
                    }
                    m3 = m1;
                }
                m6 = m3;
            }
            u64 r1 = Fn_7100FB4840(m6);
            if (r1 == 0) {
                u64 t5 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t5;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m11 = 0x0;
                    break;
                }
            } else {
                u32 v8 = (u32)At<u8>((void*)r1, 0x1C);
                u32 t6 = (u32)(v8 & 0xF8u);
                if (t6 != 0xD8u) {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m11 = 0x0;
                        break;
                    }
                } else {
                    u32 v9 = At<u32>(a3, 0x0);
                    u32 t8 = (u32)(v9 + 0x1u);
                    At<u32>(a3, 0x0) = t8;
                    u32 v10 = (u32)At<u8>((void*)r1, 0x95);
                    if (v10 == 0) {
                        u32 v11 = (u32)At<u8>((void*)r1, 0x94);
                        if (v11 == 0) {
                            u64 t9 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                u64 nl1 = t9;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m11 = 0x0;
                                break;
                            }
                        } else {
                            f32 v12 = At<f32>((void*)r1, 0x84);
                            if (!(v12 <= r0)) {
                                u64 t10 = (u64)(l1 - 0x4ull);
                                if (l1 != 0x4ull) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                    u64 nl1 = t10;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m11 = 0x0;
                                    break;
                                }
                            } else {
                                f32 v13 = At<f32>((void*)r1, 0x88);
                                if (!(v13 > r0)) {
                                    u64 t11 = (u64)(l1 - 0x4ull);
                                    if (l1 != 0x4ull) {
                                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                        u64 nl1 = t11;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m11 = 0x0;
                                        break;
                                    }
                                } else {
                                    u64 r2 = Fn_ClampRangeFB58F4(r1, (u64)(u32)a2);
                                    if ((s32)(u32)r2 <= (s32)0x0u) {
                                        u64 t12 = (u64)(l1 - 0x4ull);
                                        if (l1 != 0x4ull) {
                                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                            u64 nl1 = t12;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            m11 = 0x0;
                                            break;
                                        }
                                    } else {
                                        m11 = r1;
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        u32 v14 = At<u32>((void*)r1, 0x7C);
                        u32 v15 = At<u32>((void*)r1, 0x90);
                        if ((s32)v14 < (s32)v15) {
                            u32 v16 = (u32)At<u8>((void*)r1, 0x94);
                            if (v16 == 0) {
                                u64 t13 = (u64)(l1 - 0x4ull);
                                if (l1 != 0x4ull) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                    u64 nl1 = t13;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m11 = 0x0;
                                    break;
                                }
                            } else {
                                f32 v17 = At<f32>((void*)r1, 0x84);
                                if (!(v17 <= r0)) {
                                    u64 t14 = (u64)(l1 - 0x4ull);
                                    if (l1 != 0x4ull) {
                                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                        u64 nl1 = t14;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m11 = 0x0;
                                        break;
                                    }
                                } else {
                                    f32 v18 = At<f32>((void*)r1, 0x88);
                                    if (!(v18 > r0)) {
                                        u64 t15 = (u64)(l1 - 0x4ull);
                                        if (l1 != 0x4ull) {
                                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                            u64 nl1 = t15;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            m11 = 0x0;
                                            break;
                                        }
                                    } else {
                                        u64 r3 = Fn_ClampRangeFB58F4(r1, (u64)(u32)a2);
                                        if ((s32)(u32)r3 <= (s32)0x0u) {
                                            u64 t16 = (u64)(l1 - 0x4ull);
                                            if (l1 != 0x4ull) {
                                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                                u64 nl1 = t16;
                                                l0 = nl0;
                                                l1 = nl1;
                                                continue;
                                            } else {
                                                m11 = 0x0;
                                                break;
                                            }
                                        } else {
                                            m11 = r1;
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            u64 t17 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                u64 nl1 = t17;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m11 = 0x0;
                                break;
                            }
                        }
                    }
                }
            }
        }
        m17 = m11;
    }
    return m17;
}
