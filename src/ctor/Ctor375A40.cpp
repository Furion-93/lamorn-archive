// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj375A40 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u32 mUnk30;  // 0x30
    u8 mUnk34;  // 0x34
};

u64 Fn_7100375A40(Obj375A40* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100375A40");

// 0x7100375A40
u64 Fn_7100375A40(Obj375A40* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a2, 0x0);
    u64 m44;
    if (v1 == v0) {
        m44 = (u64)(u64)self;
    } else {
        u64 m37;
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
            At<u32>(frame, 0xC) = m0;
            At<void*>(self, 0x28) = (u8*)v4 + 0x4;
            u64 v5 = At<u64>(self, 0x8);
            u64 v6 = self->mUnk10;
            u64 m30;
            if ((u64)(u64)((u8*)v5 + 0x4) > v6) {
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
                for (;;) {
                    u64 v7 = self->mUnk10;
                    u64 t1 = (u64)(v7 - l24);
                    u64 t2 = (u64)((l25 < t1) ? l25 : t1);
                    u64 m15;
                    u64 m13;
                    u64 m14;
                    if (t2 == 0) {
                        u64 m6;
                        u64 m7;
                        if (l24 == 0) {
                            m6 = l23;
                            m7 = l24;
                        } else {
                            u64 v8 = self->mUnk00;
                            u64 v9 = self->mUnk20;
                            u64 v10 = At<u64>((void*)v8, 0x10);
                            u64 r0 = ((u64 (*)(void*, u64, u64))v10)(self, v9, l24);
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
                        }
                        m15 = l25;
                        m13 = m6;
                        m14 = m7;
                    } else {
                        u64 v15 = self->mUnk20;
                        u64 t6 = (u64)((u64)(u64)((frame + 0x10)) - l25);
                        u64 t7 = (u64)(v15 + l24);
                        u64 r1 = Fn_memcpy(t7, t6, t2);
                        u64 v16 = At<u64>(self, 0x8);
                        u64 t8 = (u64)(l25 - t2);
                        u64 t9 = (u64)(v16 + t2);
                        At<u64>(self, 0x8) = t9;
                        m15 = t8;
                        m13 = r1;
                        m14 = t9;
                    }
                    if (m15 != 0) {
                        u64 nl23 = m13;
                        u64 nl24 = m14;
                        u64 nl25 = m15;
                        l23 = nl23;
                        l24 = nl24;
                        l25 = nl25;
                        continue;
                    } else {
                        m21 = m13;
                        break;
                    }
                }
                m30 = m21;
            } else {
                u64 v17 = self->mUnk20;
                u64 t10 = (u64)((u8*)v17) + v5;
                At<u32>((void*)t10, 0x0) = m0;
                u64 v18 = At<u64>(self, 0x8);
                At<void*>(self, 0x8) = (u8*)v18 + 0x4;
                m30 = l8;
            }
            u64 v19 = At<u64>(a2, 0x0);
            if ((u64)(u64)((u8*)l9 + 0x4) != v19) {
                u64 nl8 = m30;
                u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                m37 = m30;
                break;
            }
        }
        m44 = m37;
    }
    return m44;
}
