// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj792050 {
    u8 mPad0[0xF0];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x4];
    u64 mUnkF8;  // 0xF8
};

u32 Get792050(Obj792050* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100792050
u32 Get792050(Obj792050* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = (u64)(s32)self->mUnkF0;
    if ((u32)v0 == 0) {
        return 0x1;
    } else {
        u64 v1 = self->mUnkF8;
        u64 t0 = (u64)(v0 << 2);
        u32 m0;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)a1;
        u64 l10 = (u64)(u64)a2;
        u64 l11 = v1;
        u64 l12 = t0;
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        for (;;) {
            u32 v2 = At<u32>((void*)l11, 0x0);
            if ((u32)(v2 + 0x1u) == 0) {
                u64 t1 = (u64)(l12 - 0x4ull);
                if (l12 != 0x4ull) {
                    u64 nl11 = (u64)((u64)l11 + 0x4);
                    u64 nl12 = t1;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    m0 = 0x1;
                    break;
                }
            } else {
                u64 t2 = (u64)((u64)v2 & 0x1FFFFull);
                u64 t4 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t2];
                u64 v3 = At<u64>((void*)t4, 0x0);
                if (v3 == 0) {
                    u64 t5 = (u64)(l12 - 0x4ull);
                    if (l12 != 0x4ull) {
                        u64 nl11 = (u64)((u64)l11 + 0x4);
                        u64 nl12 = t5;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    } else {
                        m0 = 0x1;
                        break;
                    }
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x18);
                    if (v4 != v2) {
                        u64 t6 = (u64)(l12 - 0x4ull);
                        if (l12 != 0x4ull) {
                            u64 nl11 = (u64)((u64)l11 + 0x4);
                            u64 nl12 = t6;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            m0 = 0x1;
                            break;
                        }
                    } else {
                        u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                        u32 t7 = (u32)(v5 & 0x6u);
                        if (t7 != 0x2u) {
                            u64 t8 = (u64)(l12 - 0x4ull);
                            if (l12 != 0x4ull) {
                                u64 nl11 = (u64)((u64)l11 + 0x4);
                                u64 nl12 = t8;
                                l11 = nl11;
                                l12 = nl12;
                                continue;
                            } else {
                                m0 = 0x1;
                                break;
                            }
                        } else {
                            u64 v6 = At<u64>((void*)v3, 0x0);
                            u64 v7 = At<u64>((void*)v6, 0x10);
                            Pair2 p0 = ((Pair2 (*)(u64))v7)(v3);
                            u64 r0 = p0.x;
                            u64 y0 = p0.y;
                            if ((u32)r0 != 0x340E196u) {
                                u64 t9 = (u64)(l12 - 0x4ull);
                                if (l12 != 0x4ull) {
                                    f32 nl0 = 0.0f;
                                    f32 nl1 = 0.0f;
                                    f32 nl2 = 0.0f;
                                    f32 nl3 = 0.0f;
                                    u64 nl8 = r0;
                                    u64 nl9 = y0;
                                    u64 nl11 = (u64)((u64)l11 + 0x4);
                                    u64 nl12 = t9;
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                } else {
                                    m0 = 0x1;
                                    break;
                                }
                            } else {
                                u64 v8 = At<u64>((void*)v3, 0x30);
                                u32 v9 = At<u32>(a2, 0x0);
                                u32 v10 = At<u32>((void*)v8, 0x44);
                                if (v10 != v9) {
                                    u64 t10 = (u64)(l12 - 0x4ull);
                                    if (l12 != 0x4ull) {
                                        f32 nl0 = 0.0f;
                                        f32 nl1 = 0.0f;
                                        f32 nl2 = 0.0f;
                                        f32 nl3 = 0.0f;
                                        u64 nl8 = r0;
                                        u64 nl9 = y0;
                                        u64 nl11 = (u64)((u64)l11 + 0x4);
                                        u64 nl12 = t10;
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        l3 = nl3;
                                        l8 = nl8;
                                        l9 = nl9;
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                    } else {
                                        m0 = 0x1;
                                        break;
                                    }
                                } else {
                                    u32 v11 = (u32)At<u8>((void*)v3, 0x1C);
                                    u32 t11 = (u32)(v11 & 0xF8u);
                                    if (t11 != 0xD8u) {
                                        u64 t12 = (u64)(l12 - 0x4ull);
                                        if (l12 != 0x4ull) {
                                            f32 nl0 = 0.0f;
                                            f32 nl1 = 0.0f;
                                            f32 nl2 = 0.0f;
                                            f32 nl3 = 0.0f;
                                            u64 nl8 = r0;
                                            u64 nl9 = y0;
                                            u64 nl11 = (u64)((u64)l11 + 0x4);
                                            u64 nl12 = t12;
                                            l0 = nl0;
                                            l1 = nl1;
                                            l2 = nl2;
                                            l3 = nl3;
                                            l8 = nl8;
                                            l9 = nl9;
                                            l11 = nl11;
                                            l12 = nl12;
                                            continue;
                                        } else {
                                            m0 = 0x1;
                                            break;
                                        }
                                    } else {
                                        u32 v12 = At<u32>((void*)v3, 0xA0);
                                        u64 t13 = (u64)((u64)v12 & 0x1FFFFull);
                                        u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
                                        u64 v13 = At<u64>((void*)t15, 0x0);
                                        u64 v14 = At<u64>((void*)v13, 0x0);
                                        u64 v15 = At<u64>((void*)v14, 0x10);
                                        ((void (*)(u64))v15)(v13);
                                        u64 v16 = At<u64>((void*)v13, 0x88);
                                        u64 v17 = At<u64>((void*)v16, 0x0);
                                        u64 v18 = At<u64>((void*)v17, 0x78);
                                        Floats4f r2 = ((Floats4f (*)(u64, void*))v18)(v16, a1);
                                        if (r2.f0 > 0.0f) {
                                            m0 = 0x0;
                                            break;
                                        } else {
                                            u64 t16 = (u64)(l12 - 0x4ull);
                                            if (l12 != 0x4ull) {
                                                f32 nl0 = r2.f0;
                                                f32 nl1 = r2.f1;
                                                f32 nl2 = r2.f2;
                                                f32 nl3 = r2.f3;
                                                u64 nl8 = 0x0;
                                                u64 nl9 = 0x0;
                                                u64 nl11 = (u64)((u64)l11 + 0x4);
                                                u64 nl12 = t16;
                                                l0 = nl0;
                                                l1 = nl1;
                                                l2 = nl2;
                                                l3 = nl3;
                                                l8 = nl8;
                                                l9 = nl9;
                                                l11 = nl11;
                                                l12 = nl12;
                                                continue;
                                            } else {
                                                m0 = 0x1;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        return m0;
    }
}
