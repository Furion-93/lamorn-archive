// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71001ED608(u64, void*, void*, f32, f32) __asm__("Fn_71001ED608");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

struct ObjD1F6B4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x78];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x18];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x4];
    f32 mUnkC8;  // 0xC8
    u8 mPadCC[0x6];
    u8 mUnkD2;  // 0xD2
};

u64 InitD1F6B4(ObjD1F6B4* self, u8* a1, f32 f0);

// 0x7100D1F6B4
u64 InitD1F6B4(ObjD1F6B4* self, u8* a1, f32 f0) {
    alignas(4) u8 loc4[0xC];
    f32 v0 = self->mUnkC8;
    u32 v1 = self->mUnkC0;
    f32 t0 = v0 + f0;
    f32 t1 = (v1 == 0x1u) ? t0 : 0.0f;
    self->mUnkC8 = t1;
    u64 v2 = self->mUnkA0;
    u64 v3 = At<u64>((void*)v2, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x30);
    u8* early1 = (u8*)a1 + 0x570160;
    u64 r0 = ((u64 (*)(u64, f32, f32))v4)(v2, f0, 0.0f);
    u32 v5 = (u32)self->mUnkD2;
    u64 m39;
    if (v5 == 0) {
        m39 = r0;
    } else {
        u64 r1 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xFC6C43CD);
        u64 m37;
        if ((u32)((u32)r1 + 0x1u) == 0) {
            m37 = r1;
        } else {
            u32 t2 = (u32)((u32)r1 & 0x1FFFFu);
            u64 t3 = (u64)(((u64)t2 & 0xFFFFFFFF) << 4);
            u64 v6 = At<u64>((u8*)early1 + (u64)t3, 0x0);
            u64 m35;
            if (v6 == 0) {
                m35 = r1;
            } else {
                u32 v7 = At<u32>((void*)v6, 0x18);
                u64 m33;
                if (v7 != (u32)r1) {
                    m33 = r1;
                } else {
                    u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                    u32 t5 = (u32)(v8 & 0x6u);
                    u64 m31;
                    if (t5 != 0x2u) {
                        m31 = r1;
                    } else {
                        u64 v9 = At<u64>((void*)v6, 0x20);
                        u64 m29;
                        if (v9 == 0) {
                            m29 = r1;
                        } else {
                            u64 v10 = At<u64>((void*)v9, 0xF0);
                            u64 v11 = (u64)(s32)At<u32>((void*)v9, 0xE8);
                            u64 m12;
                            if ((u32)v11 == 0) {
                                u64 t6 = (u64)(v10 + (v11 << 2));  // cold
                                u64 m1;  // cold
                                if (v10 == t6) {  // cold
                                    m1 = (u64)(u64)G_71013CE3C0;  // cold
                                } else {  // cold
                                    u64 v12 = At<u64>((void*)v9, 0xB0);
                                    u64 t7 = (u64)(v10 - v10);
                                    u64 t8 = (u64)(v12 + t7);
                                    m1 = t8;
                                }
                                m12 = m1;  // cold
                            } else {
                                u64 t9 = (u64)(v11 << 2);
                                u64 m5;
                                u64 l0 = v10;
                                u64 l1 = t9;
                                for (;;) {
                                    u32 v13 = At<u32>((void*)l0, 0x0);
                                    if (v13 == 0xBCA078F7u) {
                                        u64 t10 = (u64)&((f32*)(v10))[v11];
                                        if (l0 == t10) {
                                            m5 = (u64)(u64)G_71013CE3C0;  // cold
                                            break;
                                        } else {
                                            u64 v14 = At<u64>((void*)v9, 0xB0);
                                            u64 t11 = (u64)(l0 - v10);
                                            u64 t12 = (u64)(v14 + t11);
                                            m5 = t12;
                                            break;
                                        }
                                    } else {
                                        u64 t13 = (u64)(l1 - 0x4ull);
                                        if (l1 != 0x4ull) {
                                            u64 nl0 = (u64)((u64)l0 + 0x4);
                                            u64 nl1 = t13;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            m5 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m12 = m5;
                            }
                            u32 v15 = At<u32>((void*)m12, 0x0);
                            u64 m27;
                            if ((u32)(v15 + 0x1u) == 0) {
                                m27 = r1;
                            } else {
                                u64 t14 = (u64)((u64)v15 & 0x1FFFFull);
                                u64 t16 = (u64)&((Elem10*)(early1))[t14];
                                u64 v16 = At<u64>((void*)t16, 0x0);
                                u64 m25;
                                if (v16 == 0) {
                                    m25 = r1;
                                } else {
                                    u32 v17 = At<u32>((void*)v16, 0x18);
                                    u64 m23;
                                    if (v17 != v15) {
                                        m23 = r1;
                                    } else {
                                        u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
                                        u32 t17 = (u32)(v18 & 0x6u);
                                        u64 m21;
                                        if (t17 != 0x2u) {
                                            m21 = r1;
                                        } else {
                                            u64 v19 = At<u64>((void*)v16, 0x0);
                                            u64 v20 = At<u64>((void*)v19, 0x10);
                                            u64 r2 = ((u64 (*)(u64))v20)(v16);
                                            u64 m19;
                                            if ((u32)r2 != 0xBCA078F7u) {
                                                m19 = r2;
                                            } else {
                                                u64 v21 = self->mUnk20;
                                                u64 v22 = At<u64>((void*)v21, 0x38);
                                                f32 v23 = At<f32>((void*)v22, 0x8);
                                                f32 v24 = At<f32>((void*)v22, 0x18);
                                                f32 v25 = At<f32>((void*)v22, 0x28);
                                                u64 v26 = At<u64>((void*)v16, 0x2E8);
                                                At<f32>(loc4, 0x0) = v23;
                                                At<f32>(loc4, 0x4) = v24;
                                                At<f32>(loc4, 0x8) = v25;
                                                u64 v27 = At<u64>((void*)v26, 0x0);
                                                u64 r3 = Fn_71001ED608(v27, a1, (loc4 + 0x0), f0, f0);
                                                m19 = r3;
                                            }
                                            m21 = m19;
                                        }
                                        m23 = m21;
                                    }
                                    m25 = m23;
                                }
                                m27 = m25;
                            }
                            m29 = m27;
                        }
                        m31 = m29;
                    }
                    m33 = m31;
                }
                m35 = m33;
            }
            m37 = m35;
        }
        m39 = m37;
    }
    return m39;
}
