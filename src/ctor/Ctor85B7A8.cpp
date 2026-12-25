// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100293274(u64, void*, f32, f32) __asm__("Fn_7100293274");
u64 Fn_710121B834(void*, u64, f32) __asm__("Fn_710121B834");

struct Obj85B7A8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x30];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x10];
    u32 mUnk6C;  // 0x6C
    u8 mPad70[0x28];
    u32 mUnk98;  // 0x98
};

u64 Fn_710085B7A8(Obj85B7A8* self, u64 a1, f32 f0) __asm__("Fn_710085B7A8");

// 0x710085B7A8
u64 Fn_710085B7A8(Obj85B7A8* self, u64 a1, f32 f0) {
    alignas(4) u8 loc4[0x2C];
    u32 v0 = self->mUnk98;
    u64 m31;
    if (v0 == 0) {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t0 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if (v2 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t1 = (u64)(v2 - v2);
                u64 t2 = (u64)(v4 + t1);
                m0 = t2;
            }
            m11 = m0;
        } else {
            u64 t3 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t3;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0xE7D5ED8Bu) {
                    u64 t4 = (u64)&((f32*)(v2))[v3];
                    if ((u8*)l0 == (u8*)t4) {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t5 = (u64)(l0 - v2);
                        u64 t6 = (u64)(v6 + t5);
                        m4 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v7 = At<u32>((void*)m11, 0x0);
        u64 m27;
        if ((u32)(v7 + 0x1u) == 0) {
            m27 = (u64)(u64)self;
        } else {
            u64 t8 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
            u64 t10 = (u64)((u8*)t9) + 0x570160ull;
            u64 v8 = At<u64>((void*)t10, 0x0);
            u64 m25;
            if (v8 == 0) {
                m25 = (u64)(u64)self;
            } else {
                u32 v9 = At<u32>((void*)v8, 0x18);
                u64 m23;
                if (v9 != v7) {
                    m23 = (u64)(u64)self;
                } else {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t11 = (u32)(v10 & 0x6u);
                    u64 m21;
                    if (t11 != 0x2u) {
                        m21 = (u64)(u64)self;
                    } else {
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u64 r0 = ((u64 (*)(u64))v12)(v8);
                        u64 m19;
                        if ((u32)r0 != 0xE7D5ED8Bu) {
                            m19 = r0;
                        } else {
                            u32 v13 = self->mUnk58;
                            u64 m15;
                            if ((u32)(v13 + 0x1u) == 0) {
                                m15 = r0;
                            } else {
                                At<u32>(loc4, 0x0) = v13;
                                At<u64>(loc4, 0x4) = 0x3F8000003F800000;
                                At<u64>(loc4, 0xC) = 0x0;
                                At<u64>(loc4, 0x24) = 0xFFFFFFFF00000000;
                                At<u64>(loc4, 0x14) = 0x0;
                                At<u64>(loc4, 0x1C) = 0x0;
                                At<u8>(loc4, 0x1F) = 0x1;
                                At<u8>(loc4, 0x15) = 0x1;
                                u64 v14 = At<u64>((void*)v8, 0x208);
                                u64 v15 = At<u64>((void*)v14, 0x0);
                                u64 v16 = At<u64>((void*)v15, 0x8);
                                u64 r1 = Fn_7100293274(v16, (loc4 + 0x0), JUNK_S(0), JUNK_S(1));
                                m15 = r1;
                            }
                            u32 v17 = self->mUnk6C;
                            u64 m17;
                            if ((u32)(v17 + 0x1u) == 0) {
                                m17 = m15;
                            } else {
                                At<u32>(loc4, 0x0) = v17;
                                At<u64>(loc4, 0x4) = 0x3F8000003F800000;
                                At<u64>(loc4, 0xC) = 0x0;
                                At<u64>(loc4, 0x24) = 0xFFFFFFFF00000000;
                                At<u64>(loc4, 0x14) = 0x0;
                                At<u64>(loc4, 0x1C) = 0x0;
                                At<u8>(loc4, 0x1F) = 0x1;
                                At<u8>(loc4, 0x15) = 0x1;
                                u64 v18 = At<u64>((void*)v8, 0x208);
                                u64 v19 = At<u64>((void*)v18, 0x0);
                                u64 v20 = At<u64>((void*)v19, 0x8);
                                u64 r2 = Fn_7100293274(v20, (loc4 + 0x0), JUNK_S(0), JUNK_S(1));
                                m17 = r2;
                            }
                            m19 = m17;
                        }
                        m21 = m19;
                    }
                    m23 = m21;
                }
                m25 = m23;
            }
            m27 = m25;
        }
        u32 v21 = self->mUnk98;
        u32 t12 = (u32)(v21 + 0x1u);
        self->mUnk98 = t12;
        u64 m29;
        if (v21 != 0) {
            m29 = m27;
        } else {
            u64 r3 = Fn_710121B834(self, a1, f0);
            m29 = r3;
        }
        m31 = m29;
    } else {
        u32 t13 = (u32)(v0 + 0x1u);
        self->mUnk98 = t13;
        m31 = (u64)(u64)self;
    }
    return m31;
}
