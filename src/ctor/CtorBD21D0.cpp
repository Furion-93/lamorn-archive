// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100264778(void*, void*) __asm__("Fn_7100264778");
void Fn_7100270110(void*, u64) __asm__("Fn_7100270110");

struct ObjBD21D0 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x6C];
    u64 mUnk78;  // 0x78
};

void InitBD21D0(ObjBD21D0* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x7100BD21D0
void InitBD21D0(ObjBD21D0* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    self->mUnk00 = 0x0;
    At<void*>(self, 0x80) = (u8*)self + 0xC;
    u32 v0 = At<u32>(a4, 0x0);
    self->mUnk04 = 0x0;
    self->mUnk08 = 0x0;
    At<u64>(self, 0x70) = 0x0;
    self->mUnk78 = 0x0;
    At<u32>(locC, 0x0) = v0;
    u64 r0 = Fn_7100264778(self, (locC + 0x0));
    u64 v1 = At<u64>(a1, 0x0);
    u64 v2 = (u64)(s32)At<u32>(a2, 0x0);
    u64 t0 = (u64)((u64)((u64)a2 + 0x4) + (v2 << 2));
    u64 m118;
    if ((u64)((u64)v1 + 0x4) == t0) {
        m118 = r0;
    } else {
        u32 v3 = At<u32>(a4, 0x4);
        u64 m104;
        u64 l0 = 0x0;
        u64 l1 = (u64)((u64)v1 + 0x4);
        u64 l2 = v2;
        for (;;) {
            u32 v4 = At<u32>((void*)l1, 0x0);
            u64 m98;
            u64 m95;
            u64 m90;
            if ((u32)(v4 + 0x1u) == 0) {
                m98 = l2;
                m95 = l0;
                m90 = 0x0;
            } else {
                u64 t1 = (u64)((u64)v4 & 0x7FFull);
                u64 t2 = (u64)&((u64*)(a3 + 0x10))[t1];
                u64 v5 = At<u64>((void*)t2, 0x0);
                u64 m84;
                u64 m82;
                u64 m77;
                if (v5 == 0) {
                    m84 = l2;
                    m82 = l0;
                    m77 = 0x0;
                } else {
                    u32 v6 = At<u32>((void*)v5, 0x0);
                    u64 m71;
                    u64 m69;
                    u64 m64;
                    if (v6 != v4) {
                        m71 = l2;
                        m69 = l0;
                        m64 = 0x0;
                    } else {
                        u32 v7 = At<u32>((void*)v5, 0x4);
                        u64 m58;
                        u64 m56;
                        u64 m51;
                        if (v3 == v7) {
                            u64 v8 = At<u64>(self, 0x80);
                            u64 v9 = (u64)(s32)self->mUnk00;
                            u64 m0;
                            u32 m33;
                            u64 m45;
                            u64 m1;
                            u64 m43;
                            u64 m38;
                            if ((u32)v9 == 0) {
                                m0 = v8;  // cold
                                m1 = l0;  // cold
                                goto tail0;  // cold
                            } else {
                                u64 t3 = (u64)(v9 << 2);
                                u64 l3 = v8;
                                u64 l4 = t3;
                                for (;;) {  // warm 10
                                    u32 v10 = At<u32>((void*)l3, 0x0);  // warm 10
                                    if (v10 == v4) {  // warm 10
                                        m0 = l3;  // warm 10
                                        m1 = l4;  // warm 10
                                        goto tail0;  // warm 10
                                    } else {
                                        u64 t4 = (u64)(l4 - 0x4ull);  // warm 10
                                        if (l4 != 0x4ull) {  // warm 10
                                            u64 nl3 = (u64)((u64)l3 + 0x4);  // cold
                                            u64 nl4 = t4;  // cold
                                            l3 = nl3;  // cold
                                            l4 = nl4;  // cold
                                            continue;  // cold
                                        } else {
                                            goto tail1;  // warm 10
                                        }
                                    }
                                }
                            }
                            tail0:;
                            {
                                u64 t5 = (u64)&((f32*)(v8))[v9];
                                if (!(m0 != t5)) {
                                    goto tail1;
                                }
                                m45 = l2;
                                m43 = m1;
                                m38 = 0x0;
                                goto tail3;
                            }
                            tail1:;
                            {
                                u32 v11 = (u32)self->mUnk04;
                                u32 v12 = At<u32>(self, 0x74);
                                u32 t6 = (u32)((v11 == 0x0u) ? 0x19u : v12);
                                u32 m20;
                                if ((u64)((u64)v9 + 0x1) > (u64)(s32)t6) {
                                    u32 t7 = (u32)(t6 << 1);  // cold
                                    u32 t8 = (u32)((t7 > 0x1u) ? t7 : 0x0u + 1);  // cold
                                    u64 t9 = (u64)(s32)t8;  // cold
                                    u64 l5 = t9;  // cold
                                    for (;;) {  // cold
                                        u64 t10 = (u64)(l5 << 1);  // cold
                                        if (l5 < (u64)((u64)v9 + 0x1)) {  // cold
                                            l5 = t10;  // cold
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    Fn_7100270110(self, l5);  // cold
                                    u32 v13 = At<u32>((void*)v5, 0x0);  // cold
                                    m20 = v13;  // cold
                                } else {
                                    m20 = v4;
                                }
                                m33 = m20;
                                goto tail2;
                            }
                            tail2:;
                            {
                                At<u32>(loc8, 0x0) = m33;
                                u64 r2 = Fn_7100264778(self, (loc8 + 0x0));
                                u32 v14 = At<u32>(a2, 0x0);
                                m45 = (u64)v14;
                                m43 = 0x0;
                                m38 = r2;
                                goto tail3;
                            }
                            tail3:;
                            m58 = m45;
                            m56 = m43;
                            m51 = m38;
                        } else {
                            m58 = l2;
                            m56 = l0;
                            m51 = 0x0;
                        }
                        m71 = m58;
                        m69 = m56;
                        m64 = m51;
                    }
                    m84 = m71;
                    m82 = m69;
                    m77 = m64;
                }
                m98 = m84;
                m95 = m82;
                m90 = m77;
            }
            u64 t11 = (u64)((u64)((u64)a2 + 0x4) + ((u64)(s32)(u32)m98 << 2));
            if ((u64)((u64)l1 + 0x4) != t11) {
                u64 nl0 = m95;
                u64 nl1 = (u64)((u64)l1 + 0x4);
                u64 nl2 = m98;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m104 = m90;
                break;
            }
        }
        m118 = m104;
    }
}
