// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710026DFF8(void*, void*) __asm__("Fn_710026DFF8");
void Fn_710026E1E0(void*, u64) __asm__("Fn_710026E1E0");

struct ObjBCF230 {
    u8 mData[1];
};

u64 InitBCF230(ObjBCF230* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100BCF230
u64 InitBCF230(ObjBCF230* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    At<u32>(a2, 0x0) = 0x0;
    At<u32>(a2, 0x8) = 0x0;
    At<u32>(a2, 0x90) = 0x0;
    u64 t0 = (u64)(self) + 0x6F0178ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x60);
    u64 m31;
    if ((u32)v1 == 0) {
        m31 = (u64)(u64)self;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x68);
        u64 t1 = (u64)(v2 + (v1 << 4));
        u64 t2 = (u64)(v1 << 4);
        u64 m28;
        u64 l0 = v2;
        u64 l1 = t2;
        for (;;) {  // warm
            u64 v3 = At<u64>((void*)l0, 0x0);  // warm
            if (v3 == 0) {  // warm
                u64 t3 = (u64)(l1 - 0x10ull);  // warm
                if (l1 != 0x10ull) {  // warm
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;  // warm
                    u64 nl1 = t3;  // warm
                    l0 = nl0;  // warm
                    l1 = nl1;  // warm
                    continue;  // warm
                } else {
                    m28 = (u64)(u64)self;  // warm
                    break;  // warm
                }
            } else {
                u64 v4 = At<u64>((void*)v3, 0x10);  // warm
                if (v4 != 0) {  // warm
                    u64 m22;  // warm
                    f32 l2 = f0;  // warm
                    f32 l3 = f1;  // warm
                    f32 l4 = f2;  // warm
                    f32 l5 = f3;  // warm
                    f32 l6 = f4;  // warm
                    f32 l7 = f5;  // warm
                    f32 l8 = f6;  // warm
                    f32 l9 = f7;  // warm
                    u64 l10 = (u64)(u64)self;  // warm
                    u64 l11 = l0;  // warm
                    u64 l12 = (u64)(u64)(u8*)v3 + 0x10;  // warm
                    u64 l13 = v4;  // warm
                    u64 l14 = a3;  // warm
                    u64 l15 = a4;  // warm
                    u64 l16 = a5;  // warm
                    u64 l17 = a6;  // warm
                    u64 l18 = a7;  // warm
                    for (;;) {  // warm
                        u64 t4 = (u64)((l13 != 0x0ull) ? (u64)(u64)((u8*)l13 + 0x40) : l12);  // warm
                        u64 v5 = At<u64>((void*)t4, 0x0);  // warm
                        u32 m7;  // warm
                        u64 m4;  // warm
                        u64 m5;  // warm
                        u64 m6;  // warm
                        if (v5 == 0) {  // warm
                            u32 m3;  // warm
                            u64 m0;  // warm
                            u64 m1;  // warm
                            u64 m2;  // warm
                            u64 l19 = l11;  // warm
                            for (;;) {  // warm
                                if ((u8*)((u8*)l19 + 0x10) == (u8*)t1) {  // warm
                                    m3 = 0x1;  // warm
                                    m0 = t1;  // warm
                                    m1 = l12;  // warm
                                    m2 = 0x0;  // warm
                                    break;  // warm
                                } else {
                                    u64 v6 = At<u64>((void*)l19, 0x10);  // warm
                                    if (v6 == 0) {  // warm
                                        l19 = (u64)(u64)(u8*)l19 + 0x10;  // warm
                                        continue;  // warm
                                    } else {
                                        u64 v7 = At<u64>((void*)v6, 0x10);  // warm
                                        if (v7 == 0) {  // warm
                                            l19 = (u64)(u64)(u8*)l19 + 0x10;  // warm
                                            continue;  // warm
                                        } else {
                                            m3 = 0x0;  // warm
                                            m0 = (u64)(u64)(u8*)l19 + 0x10;  // warm
                                            m1 = (u64)(u64)(u8*)v6 + 0x10;  // warm
                                            m2 = v7;  // warm
                                            break;  // warm
                                        }
                                    }
                                }
                            }
                            m7 = m3;  // warm
                            m4 = m0;  // warm
                            m5 = m1;  // warm
                            m6 = m2;  // warm
                        } else {
                            m7 = 0x0;  // warm
                            m4 = l11;  // warm
                            m5 = l12;  // warm
                            m6 = v5;  // warm
                        }
                        u32 v8 = (u32)At<u8>((void*)l13, 0x1C);  // warm
                        u32 t5 = (u32)(v8 & 0xF8u);  // warm
                        u64 m20;  // warm
                        if (t5 != 0xD8u) {  // warm
                            m20 = l10;  // warm
                        } else {
                            u64 v9 = At<u64>((void*)l13, 0x20);  // warm
                            u32 v10 = (u32)At<u16>((void*)v9, 0x8C);  // warm
                            u64 m18;  // warm
                            if (((v10 >> 8) & 1) == 0) {  // warm
                                m18 = l10;  // warm
                            } else {
                                u32 v11 = At<u32>((void*)v9, 0x18);  // warm
                                u64 v12 = At<u64>(a1, 0x0);  // warm
                                u64 v13 = At<u64>((void*)v12, 0x10);  // warm
                                u64 r0 = ((u64 (*)(void*, void*, u64))v13)(a1, self, (u64)v11);  // warm
                                u64 m16;  // warm
                                if ((((u32)r0 >> 0) & 1) != 0) {  // warm
                                    u64 v14 = (u64)(s32)At<u32>(a2, 0x0);  // warm
                                    u32 v15 = (u32)At<u8>(a2, 0x4);  // warm
                                    if (v15 != 0) {  // warm
                                        u64 v16 = (u64)(s32)At<u32>(a2, 0x94);  // warm
                                        if (!((u64)(u64)((u8*)v14 + 0x1) <= v16)) {  // warm
                                            u64 t6 = (u64)(v16 << 1);  // warm
                                            u64 t7 = (u64)((t6 > 0x1ull) ? t6 : 0x0ull + 1);  // warm
                                            u64 l20 = t7;  // warm
                                            for (;;) {  // warm
                                                u64 t8 = (u64)(l20 << 1);  // warm
                                                if (l20 < (u64)(u64)((u8*)v14 + 0x1)) {  // warm
                                                    l20 = t8;  // warm
                                                    continue;  // warm
                                                } else {
                                                    break;  // warm
                                                }
                                            }
                                            Fn_710026E1E0(a2, l20);  // warm
                                        }
                                    } else {
                                        if ((u64)(u64)((u8*)v14 + 0x1) > 0x20ull) {  // warm
                                            u64 t9 = (u64)((0x40ull > 0x1ull) ? 0x40ull : 0x0ull + 1);  // warm
                                            u64 l21 = t9;  // warm
                                            for (;;) {  // warm
                                                u64 t10 = (u64)(l21 << 1);  // warm
                                                if (l21 < (u64)(u64)((u8*)v14 + 0x1)) {  // warm
                                                    l21 = t10;  // warm
                                                    continue;  // warm
                                                } else {
                                                    break;  // warm
                                                }
                                            }
                                            Fn_710026E1E0(a2, l21);  // warm
                                        }
                                    }
                                    u64 r3 = Fn_710026DFF8(a2, (u8*)l13 + 0x18);  // warm
                                    m16 = r3;  // warm
                                } else {
                                    m16 = r0;  // warm
                                }
                                m18 = m16;  // warm
                            }
                            m20 = m18;  // warm
                        }
                        if (m7 != 0) {  // warm
                            m22 = m20;  // warm
                            break;  // warm
                        } else {
                            u64 nl10 = m20;  // warm
                            u64 nl11 = m4;  // warm
                            u64 nl12 = m5;  // warm
                            u64 nl13 = m6;  // warm
                            l10 = nl10;  // warm
                            l11 = nl11;  // warm
                            l12 = nl12;  // warm
                            l13 = nl13;  // warm
                            continue;  // warm
                        }
                    }
                    m28 = m22;  // warm
                    break;  // warm
                } else {
                    u64 t11 = (u64)(l1 - 0x10ull);  // warm
                    if (l1 != 0x10ull) {  // warm
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;  // cold
                        u64 nl1 = t11;  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        continue;  // cold
                    } else {
                        m28 = (u64)(u64)self;  // warm
                        break;  // warm
                    }
                }
            }
        }
        m31 = m28;
    }
    return m31;
}
