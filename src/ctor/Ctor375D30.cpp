// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj375D30 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u32 mUnk30;  // 0x30
    u8 mUnk34;  // 0x34
};

u64 Fn_7100375D30(Obj375D30* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100375D30");

// 0x7100375D30
u64 Fn_7100375D30(Obj375D30* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a2, 0x0);
    u64 m53;
    if ((u8*)v1 == (u8*)v0) {
        m53 = (u64)(u64)self;
    } else {
        u64 m50;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = v0;
        u64 l10 = a3;
        u64 l11 = a4;
        u64 l12 = a5;
        u64 l13 = a6;
        u64 l14 = a7;
        for (;;) {
            u32 v2 = At<u32>((void*)l9, 0x0);
            u32 v3 = self->mUnk30;
            u32 m0;
            if (v3 == 0) {
                u32 t0 = (u32)__builtin_bswap32(v2);
                m0 = t0;
            } else {
                m0 = v2;
            }
            u64 v4 = At<u64>(self, 0x28);
            At<u32>(frame, 0x18) = m0;
            At<void*>(self, 0x28) = (u8*)v4 + 0x4;
            u64 v5 = At<u64>(self, 0x8);
            u64 v6 = self->mUnk10;
            u64 m31;
            u64 m30;
            if ((u64)(u64)((u8*)v5 + 0x4) > v6) {
                u64 m22;
                u64 m21;
                f32 l15 = l0;
                f32 l16 = l1;
                f32 l17 = l2;
                f32 l18 = l3;
                f32 l19 = l4;
                f32 l20 = l5;
                f32 l21 = l6;
                f32 l22 = l7;
                u64 l23 = l8;
                u64 l24 = v5;
                u64 l25 = 0x4;
                u64 l26 = l10;
                u64 l27 = l11;
                u64 l28 = l12;
                u64 l29 = l13;
                u64 l30 = l14;
                u64 l31 = v5;
                for (;;) {
                    u64 v7 = self->mUnk10;
                    u64 t1 = (u64)(v7 - l31);
                    u64 t2 = (u64)((l25 < t1) ? l25 : t1);
                    u64 m15;
                    u64 m13;
                    u64 m14;
                    u64 m16;
                    if (t2 == 0) {
                        u64 m6;
                        u64 m7;
                        u64 m8;
                        if (l31 == 0) {
                            m6 = l23;
                            m7 = l24;
                            m8 = l31;
                        } else {
                            u64 v8 = self->mUnk00;
                            u64 v9 = self->mUnk20;
                            u64 v10 = At<u64>((void*)v8, 0x10);
                            u64 r0 = ((u64 (*)(void*, u64, u64))v10)(self, v9, l31);
                            u32 v11 = (u32)self->mUnk34;
                            if (v11 != 0) {
                                u64 v12 = self->mUnk20;
                                u64 v13 = At<u64>(self, 0x8);
                                u64 v14 = self->mUnk10;
                                u64 t3 = (u64)(v12 + v13);
                                self->mUnk20 = t3;
                                u64 t4 = (u64)(v14 - v13);
                                u64 t5 = (u64)((v14 < v13) ? 0x0ull : t4);
                                self->mUnk10 = t5;
                            }
                            At<u64>(self, 0x8) = 0x0;
                            m6 = r0;
                            m7 = 0x0;
                            m8 = 0x0;
                        }
                        m15 = l25;
                        m13 = m6;
                        m14 = m7;
                        m16 = m8;
                    } else {
                        u64 v15 = self->mUnk20;
                        u64 t6 = (u64)((u64)(u64)((frame + 0x1C)) - l25);
                        u64 t7 = (u64)(v15 + l31);
                        u64 r1 = Fn_memcpy(t7, t6, t2);
                        u64 v16 = At<u64>(self, 0x8);
                        u64 t8 = (u64)(l25 - t2);
                        u64 t9 = (u64)(v16 + t2);
                        At<u64>(self, 0x8) = t9;
                        m15 = t8;
                        m13 = r1;
                        m14 = t9;
                        m16 = t9;
                    }
                    if (m15 != 0) {
                        u64 nl23 = m13;
                        u64 nl24 = m14;
                        u64 nl25 = m15;
                        u64 nl31 = m16;
                        l23 = nl23;
                        l24 = nl24;
                        l25 = nl25;
                        l31 = nl31;
                        continue;
                    } else {
                        m22 = m14;
                        m21 = m13;
                        break;
                    }
                }
                m31 = m22;
                m30 = m21;
            } else {
                u64 v17 = self->mUnk20;
                u64 t10 = (u64)((u8*)v17) + v5;
                At<u32>((void*)t10, 0x0) = m0;
                u64 v18 = At<u64>(self, 0x8);
                At<void*>(self, 0x8) = (u8*)v18 + 0x4;
                m31 = (u64)(u64)(u8*)v18 + 0x4;
                m30 = l8;
            }
            u32 v19 = At<u32>((void*)l9, 0x4);
            u32 v20 = self->mUnk30;
            u32 m33;
            if (v20 == 0) {
                u32 t11 = (u32)__builtin_bswap32(v19);
                m33 = t11;
            } else {
                m33 = v19;
            }
            u64 v21 = At<u64>(self, 0x28);
            At<u32>(frame, 0x1C) = m33;
            u64 v22 = self->mUnk10;
            At<void*>(self, 0x28) = (u8*)v21 + 0x4;
            u64 m47;
            if ((u64)(u64)((u8*)m31 + 0x4) > v22) {
                u64 m42;
                u64 l32 = m30;
                u64 l33 = m31;
                u64 l34 = 0x4;
                for (;;) {
                    u64 v23 = self->mUnk10;
                    u64 t12 = (u64)(v23 - l33);
                    u64 t13 = (u64)((l34 < t12) ? l34 : t12);
                    u64 m40;
                    u64 m38;
                    u64 m39;
                    if (t13 == 0) {
                        u64 m35;
                        u64 m36;
                        if (l33 == 0) {
                            m35 = l32;
                            m36 = l33;
                        } else {
                            u64 v24 = self->mUnk00;
                            u64 v25 = self->mUnk20;
                            u64 v26 = At<u64>((void*)v24, 0x10);
                            u64 r2 = ((u64 (*)(void*, u64, u64))v26)(self, v25, l33);
                            u32 v27 = (u32)self->mUnk34;
                            if (v27 != 0) {
                                u64 v28 = self->mUnk20;
                                u64 v29 = At<u64>(self, 0x8);
                                u64 v30 = self->mUnk10;
                                u64 t14 = (u64)(v28 + v29);
                                self->mUnk20 = t14;
                                u64 t15 = (u64)(v30 - v29);
                                u64 t16 = (u64)((v30 < v29) ? 0x0ull : t15);
                                self->mUnk10 = t16;
                            }
                            At<u64>(self, 0x8) = 0x0;
                            m35 = r2;
                            m36 = 0x0;
                        }
                        m40 = l34;
                        m38 = m35;
                        m39 = m36;
                    } else {
                        u64 v31 = self->mUnk20;
                        u64 t17 = (u64)((u64)(u64)((frame + 0x20)) - l34);
                        u64 t18 = (u64)(v31 + l33);
                        u64 r3 = Fn_memcpy(t18, t17, t13);
                        u64 v32 = At<u64>(self, 0x8);
                        u64 t19 = (u64)(l34 - t13);
                        u64 t20 = (u64)(v32 + t13);
                        At<u64>(self, 0x8) = t20;
                        m40 = t19;
                        m38 = r3;
                        m39 = t20;
                    }
                    if (m40 != 0) {
                        u64 nl32 = m38;
                        u64 nl33 = m39;
                        u64 nl34 = m40;
                        l32 = nl32;
                        l33 = nl33;
                        l34 = nl34;
                        continue;
                    } else {
                        m42 = m38;
                        break;
                    }
                }
                m47 = m42;
            } else {
                u64 v33 = self->mUnk20;
                u64 t21 = (u64)((u8*)v33) + m31;
                At<u32>((void*)t21, 0x0) = m33;
                u64 v34 = At<u64>(self, 0x8);
                At<void*>(self, 0x8) = (u8*)v34 + 0x4;
                m47 = m30;
            }
            u64 v35 = At<u64>(a2, 0x0);
            if ((u8*)((u8*)l9 + 0x8) != (u8*)v35) {
                u64 nl8 = m47;
                u64 nl9 = (u64)(u64)(u8*)l9 + 0x8;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                m50 = m47;
                break;
            }
        }
        m53 = m50;
    }
    return m53;
}
