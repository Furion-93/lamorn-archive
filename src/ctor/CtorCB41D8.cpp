// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE564[] __asm__("g_71013BE564") __attribute__((aligned(4)));
extern u8 G_71013BEE50[] __asm__("g_71013BEE50") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710024D3A4(u64, u64, u32, u64, void*, f32, f32) __asm__("Fn_710024D3A4");
u64 Fn_Init121499C(void*, u64, f32) __asm__("_Z11Init121499CP10Obj121499CPhf");

struct ObjCB41D8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x170];
    f32 mUnk198;  // 0x198
    u8 mPad19C[0x23];
    u8 mUnk1BF;  // 0x1BF
};

u64 InitCB41D8(ObjCB41D8* self, u64 a1, u64 a2, f32 f0);

// 0x7100CB41D8
u64 InitCB41D8(ObjCB41D8* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk1BF;
    if (v0 != 0) {
        f32 v1 = self->mUnk198;  // cold
        f32 v2 = At<f32>(G_71013BEE50, 0);  // cold
        if (!(v1 < v2)) {  // cold
            u64 v3 = self->mUnk20;  // cold
            u64 v4 = At<u64>((void*)v3, 0xF0);  // cold
            u64 v5 = (u64)(s32)At<u32>((void*)v3, 0xE8);  // cold
            u64 m11;  // cold
            if ((u32)v5 == 0) {  // cold
                u64 t0 = (u64)(v4 + (v5 << 2));  // cold
                u64 m0;  // cold
                if (v4 == t0) {  // cold
                    m0 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v6 = At<u64>((void*)v3, 0xB0);  // warm 1
                    u64 t1 = (u64)(v4 - v4);  // warm 1
                    u64 t2 = (u64)(v6 + t1);  // warm 1
                    m0 = t2;  // warm 1
                }
                m11 = m0;  // warm 2
            } else {
                u64 t3 = (u64)(v5 << 2);  // warm 3
                u64 m4;  // warm 3
                u64 l0 = v4;  // warm 3
                u64 l1 = t3;  // warm 3
                for (;;) {  // warm 3
                    u32 v7 = At<u32>((void*)l0, 0x0);  // warm 3
                    if (v7 == 0xD77368BBu) {  // warm 3
                        u64 t4 = (u64)&((f32*)(v4))[v5];  // warm 3
                        if (l0 == t4) {  // warm 3
                            m4 = (u64)(u64)G_71013CE3C0;  // warm 3
                            break;
                        } else {
                            u64 v8 = At<u64>((void*)v3, 0xB0);  // warm 4
                            u64 t5 = (u64)(l0 - v4);  // warm 4
                            u64 t6 = (u64)(v8 + t5);  // warm 4
                            m4 = t6;  // warm 4
                            break;
                        }
                    } else {
                        u64 t7 = (u64)(l1 - 0x4ull);  // warm 5
                        if (l1 != 0x4ull) {  // warm 5
                            u64 nl0 = (u64)((u64)l0 + 0x4);  // warm 5
                            u64 nl1 = t7;  // warm 5
                            l0 = nl0;  // warm 5
                            l1 = nl1;  // warm 5
                            continue;
                        } else {
                            m4 = (u64)(u64)G_71013CE3C0;  // warm 6
                            break;
                        }
                    }
                }
                m11 = m4;  // warm 7
            }
            u32 v9 = At<u32>((void*)m11, 0x0);  // warm 8
            u64 m43;  // warm 8
            if ((u32)(v9 + 0x1u) == 0) {  // warm 8
                m43 = (u64)(u64)self;  // warm 8
            } else {
                u64 t8 = (u64)((u64)v9 & 0x1FFFFull);  // warm 9
                u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);  // warm 9
                u64 t10 = (u64)((u8*)t9) + 0x570160ull;  // warm 9
                u64 v10 = At<u64>((void*)t10, 0x0);  // warm 9
                u64 m37;  // warm 9
                if (v10 == 0) {  // warm 9
                    m37 = (u64)(u64)self;  // warm 9
                } else {
                    u32 v11 = At<u32>((void*)v10, 0x18);  // warm 10
                    u64 m31;  // warm 10
                    if (v11 != v9) {  // warm 10
                        m31 = (u64)(u64)self;  // warm 10
                    } else {
                        u32 v12 = (u32)At<u8>((void*)v10, 0x1C);  // warm 11
                        u32 t11 = (u32)(v12 & 0x6u);  // warm 11
                        u64 m25;  // warm 11
                        if (t11 != 0x2u) {  // warm 11
                            m25 = (u64)(u64)self;  // warm 11
                        } else {
                            u64 v13 = At<u64>((void*)v10, 0x0);  // warm 12
                            u64 v14 = At<u64>((void*)v13, 0x10);  // warm 12
                            u64 r0 = ((u64 (*)(u64, f32, f32))v14)(v10, v1, v2);  // warm 12
                            u64 m19;  // warm 12
                            if ((u32)r0 != 0xD77368BBu) {  // warm 12
                                m19 = r0;  // warm 12
                            } else {
                                u32 v15 = (u32)At<u8>((void*)v10, 0x780);  // warm 13
                                At<u8>(frame, 0x28) = 0x0;  // warm 13
                                f32 v16 = At<f32>(G_71013BE564, 0);  // warm 13
                                f32 t12 = (v15 == 0x0u) ? 3.0f : v16;  // warm 13
                                u64 r1 = Fn_710024D3A4(v10, a1, 0x0, a2, (frame + 0x8), t12, f0);  // warm 13
                                m19 = r1;  // warm 13
                            }
                            m25 = m19;  // warm 14
                        }
                        m31 = m25;  // warm 15
                    }
                    m37 = m31;  // warm 16
                }
                m43 = m37;  // warm 17
            }
            return m43;  // warm 18
        } else {
            return Fn_Init121499C(self, a2, f0);  // warm 19
        }
    } else {
        u64 v17 = self->mUnk20;
        u64 v18 = At<u64>((void*)v17, 0xF0);
        u64 v19 = (u64)(s32)At<u32>((void*)v17, 0xE8);
        u64 m56;
        if ((u32)v19 == 0) {
            u64 t13 = (u64)(v18 + (v19 << 2));
            u64 m45;
            if (v18 == t13) {
                m45 = (u64)(u64)G_71013CE3C0;  // warm 20
            } else {
                u64 v20 = At<u64>((void*)v17, 0xB0);
                u64 t14 = (u64)(v18 - v18);
                u64 t15 = (u64)(v20 + t14);
                m45 = t15;
            }
            m56 = m45;
        } else {
            u64 t16 = (u64)(v19 << 2);
            u64 m49;
            u64 l2 = v18;
            u64 l3 = t16;
            for (;;) {
                u32 v21 = At<u32>((void*)l2, 0x0);
                if (v21 == 0xD77368BBu) {
                    u64 t17 = (u64)&((f32*)(v18))[v19];
                    if (l2 == t17) {
                        m49 = (u64)(u64)G_71013CE3C0;  // warm 21
                        break;
                    } else {
                        u64 v22 = At<u64>((void*)v17, 0xB0);
                        u64 t18 = (u64)(l2 - v18);
                        u64 t19 = (u64)(v22 + t18);
                        m49 = t19;
                        break;
                    }
                } else {
                    u64 t20 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t20;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m49 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m56 = m49;
        }
        u32 v23 = At<u32>((void*)m56, 0x0);
        u64 m88;
        if ((u32)(v23 + 0x1u) == 0) {
            m88 = (u64)(u64)self;
        } else {
            u64 t21 = (u64)((u64)v23 & 0x1FFFFull);
            u64 t22 = (u64)((Stride<16>*)(u64)a1 + t21);
            u64 t23 = (u64)((u8*)t22) + 0x570160ull;
            u64 v24 = At<u64>((void*)t23, 0x0);
            u64 m82;
            if (v24 == 0) {
                m82 = (u64)(u64)self;
            } else {
                u32 v25 = At<u32>((void*)v24, 0x18);
                u64 m76;
                if (v25 != v23) {
                    m76 = (u64)(u64)self;
                } else {
                    u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
                    u32 t24 = (u32)(v26 & 0x6u);
                    u64 m70;
                    if (t24 != 0x2u) {
                        m70 = (u64)(u64)self;
                    } else {
                        u64 v27 = At<u64>((void*)v24, 0x0);
                        u64 v28 = At<u64>((void*)v27, 0x10);
                        u64 r3 = ((u64 (*)(u64))v28)(v24);
                        u64 m64;
                        if ((u32)r3 != 0xD77368BBu) {
                            m64 = r3;
                        } else {
                            u32 v29 = (u32)At<u8>((void*)v24, 0x780);
                            At<u8>(frame, 0x28) = 0x0;
                            f32 v30 = At<f32>(G_71013BE564, 0);
                            f32 t25 = (v29 == 0x0u) ? 3.0f : v30;
                            u64 r4 = Fn_710024D3A4(v24, a1, 0x0, a2, (frame + 0x8), t25, f0);
                            m64 = r4;
                        }
                        m70 = m64;
                    }
                    m76 = m70;
                }
                m82 = m76;
            }
            m88 = m82;
        }
        return m88;
    }
}
