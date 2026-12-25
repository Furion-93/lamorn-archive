// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv --real --no-step-in (tools/synth/AnyFlagged_D1FDB0.py, 8 states) 0 different, 100/100 % (returns a bool);
// only placeholder s0..s3 at the iterator Fn_7100065950. Breaks caught: both flag masks / type checks, +0x5CD.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100065950(u64, void*, u64, void*) __asm__("Fn_7100065950");

struct ObjD1FDB0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u32 Fn_7100D1FDB0(ObjD1FDB0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100D1FDB0");

// 0x7100D1FDB0
u32 Fn_7100D1FDB0(ObjD1FDB0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc18[0x78];
    alignas(16) u8 loc0[0x18];
    u64 v0 = self->mUnk10;
    At<u32>(loc18, 0x68) = 0xD04D6737;
    At<void*>(loc0, 0x10) = (loc18 + 0x50);
    At<void*>(loc18, 0x58) = self;
    At<void*>(loc18, 0x60) = (u8*)a1 + 0x38;
    u64 v1 = At<u64>((void*)v0, 0x58);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<u64>(loc18, 0x70) = 0x0;
    At<void*>(loc18, 0x50) = (u8*)v0 + 0x40;
    u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u);
    At<u8>(loc18, 0x18) = 0x0;
    At<u64>(loc18, 0x28) = 0x0;
    At<u64>(loc18, 0x30) = 0x0;
    At<u32>(loc18, 0x20) = 0xFFFFFFFF;
    At<u32>(loc18, 0x48) = 0xFFFFFFFF;
    At<u64>(loc18, 0x38) = 0x0;
    At<u64>(loc18, 0x40) = 0x0;
    At<u64>(loc0, 0x0) = v1;
    At<u64>(loc0, 0x8) = t0;
    u64 m19;
    u64 m12;
    u64 m8;
    if ((u32)v2 == 0) {
        m19 = v1;
        m12 = t0;
        m8 = (u64)(u64)self;
    } else {
        u64 r0 = Fn_7100065950((u64)(u64)(loc18 + 0x50), (loc0 + 0x0), t0, (loc18 + 0x0));
        u64 v3 = At<u64>(loc0, 0x0);
        u64 v4 = At<u64>(loc0, 0x8);
        m19 = v3;
        m12 = v4;
        m8 = r0;
    }
    u32 m80;
    if ((u8*)m19 == (u8*)m12) {
        goto tail0;
    }
    {
        u64 l0 = m8;
        u64 l1 = 0x0;
        u64 l2 = m12;
        for (;;) {
            u32 v5 = At<u32>(loc18, 0x48);
            if ((u32)(v5 + 0x1u) == 0) {
                goto tail1;
            } else {
                u64 t1 = (u64)((u64)v5 & 0x1FFFFull);
                u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
                u64 v6 = At<u64>((void*)t3, 0x0);
                if (v6 == 0) {
                    goto tail1;
                } else {
                    u32 v7 = At<u32>((void*)v6, 0x18);
                    if (v7 != v5) {
                        goto tail1;
                    } else {
                        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                        u32 t4 = (u32)(v8 & 0x6u);
                        if (t4 != 0x2u) {
                            goto tail1;
                        } else {
                            u64 v9 = At<u64>((void*)v6, 0x20);
                            if (v9 == 0) {
                                goto tail1;
                            } else {
                                u64 v10 = At<u64>((void*)v9, 0xF0);
                                u64 v11 = (u64)(s32)At<u32>((void*)v9, 0xE8);
                                u64 m23;
                                u64 m32;
                                if ((u32)v11 == 0) {
                                    m23 = v10;  // cold
                                    goto tail6;  // cold
                                }
                                {
                                    u64 t5 = (u64)(v11 << 2);
                                    u64 l3 = v10;
                                    u64 l4 = t5;
                                    for (;;) {
                                        u32 v12 = At<u32>((void*)l3, 0x0);
                                        if (v12 == 0x949E5BBEu) {
                                            m23 = l3;
                                            goto tail6;
                                        } else {
                                            u64 t6 = (u64)(l4 - 0x4ull);
                                            if (l4 != 0x4ull) {
                                                u64 nl3 = (u64)((u64)l3 + 0x4);
                                                u64 nl4 = t6;
                                                l3 = nl3;
                                                l4 = nl4;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m32 = (u64)(u64)G_71013CE3C0;
                                    goto tail7;
                                }
                                tail6:;
                                {
                                    u64 t7 = (u64)(v10 + (v11 << 2));
                                    u64 m26;
                                    if ((u8*)m23 == (u8*)t7) {
                                        m26 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v13 = At<u64>((void*)v9, 0xB0);
                                        u64 t8 = (u64)(m23 - v10);
                                        u64 t9 = (u64)(v13 + t8);
                                        m26 = t9;
                                    }
                                    m32 = m26;
                                }
                                tail7:;
                                u32 v14 = At<u32>((void*)m32, 0x0);
                                if ((u32)(v14 + 0x1u) == 0) {
                                    goto tail1;
                                } else {
                                    u64 t10 = (u64)((u64)v14 & 0x1FFFFull);
                                    u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t10];
                                    u64 v15 = At<u64>((void*)t12, 0x0);
                                    if (v15 == 0) {
                                        goto tail1;
                                    } else {
                                        u32 v16 = At<u32>((void*)v15, 0x18);
                                        if (v16 != v14) {
                                            goto tail1;
                                        } else {
                                            u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
                                            u32 t13 = (u32)(v17 & 0x6u);
                                            if (t13 != 0x2u) {
                                                goto tail1;
                                            } else {
                                                u64 v18 = At<u64>((void*)v15, 0x0);
                                                u64 v19 = At<u64>((void*)v18, 0x10);
                                                u64 r1 = ((u64 (*)(u64))v19)(v15);
                                                if ((u32)r1 != 0x949E5BBEu) {
                                                    goto tail1;
                                                } else {
                                                    u64 v20 = At<u64>((void*)v15, 0x0);
                                                    u64 v21 = At<u64>((void*)v20, 0x10);
                                                    u64 r2 = ((u64 (*)(u64))v21)(v15);
                                                    if ((u32)r2 != 0x949E5BBEu) {
                                                        goto tail1;
                                                    } else {
                                                        u32 v22 = (u32)At<u8>((void*)v15, 0x5CD);
                                                        if (v22 != 0) {
                                                            break;
                                                        } else {
                                                            goto tail1;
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
                }
            }
            tail1:;
            {
                u64 v23 = At<u64>(loc0, 0x10);
                u64 r3 = Fn_7100065950(v23, (loc0 + 0x0), l2, (loc18 + 0x0));
                u64 v24 = At<u64>(loc0, 0x0);
                u64 v25 = At<u64>(loc0, 0x8);
                if ((u8*)v24 != (u8*)v25) {
                    u64 nl0 = r3;
                    u64 nl2 = v25;
                    l0 = nl0;
                    l2 = nl2;
                    continue;
                } else {
                    goto tail0;
                }
            }
        }
        m80 = 0x1;
        goto tail12;
    }
    tail0:;
    {
        m80 = 0x0;
    }
    tail12:;
    return m80;
}
