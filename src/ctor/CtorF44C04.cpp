// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710086BCB4(void*, u64, void*) __asm__("Fn_710086BCB4");

struct ObjF44C04 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u32 mUnk48;  // 0x48
};

u64 InitF44C04(ObjF44C04* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100F44C04
u64 InitF44C04(ObjF44C04* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x41435455u) {
        if (v0 == 0x9AA9BD64u) {
            u32 v1 = (u32)self->mUnk1C;
            u32 t0 = (u32)(v1 & 0xF8u);
            u64 m0;
            if (t0 != 0xD8u) {
                m0 = (u64)(u64)self;
            } else {
                u64 v2 = At<u64>(a2, 0x48);
                At<u32>(frame, 0x0) = 0x0;
                At<void*>(frame, 0x8) = (u8*)v2 + 0x8;
                u64 r0 = Fn_710086BCB4(self, a1, (frame + 0x0));
                m0 = r0;
            }
            return m0;
        } else {
            if (v0 == 0x27543781u) {
                u64 v3 = At<u64>(a2, 0x48);
                At<u32>(frame, 0x0) = 0x0;
                At<void*>(frame, 0x8) = (u8*)v3 + 0x8;
                u64 r1 = Fn_710086BCB4(self, a1, (frame + 0x0));
                return r1;
            } else {
                if (v0 != 0x41434D50u) {
                    return (u64)(u64)self;
                } else {
                    u32 v4 = (u32)self->mUnk1C;
                    u32 t1 = (u32)(v4 & 0xF8u);
                    u64 v5 = self->mUnk20;
                    u32 t2 = (u32)(v4 | 0x8u);
                    self->mUnk1C = (u8)t2;
                    u32 m1;
                    if (v5 != (u64)(u64)self) {
                        m1 = t2;
                    } else {
                        u32 t3 = (u32)(v4 | 0x18u);
                        self->mUnk1C = (u8)t3;
                        m1 = t3;
                    }
                    u32 t4 = (u32)(m1 & 0xF8u);
                    u32 t5 = (u32)((t1 == 0xD8u) ? 1 : 0);
                    u32 t6 = (u32)((t4 == 0xD8u) ? 1 : 0);
                    if (t5 != t6) {
                        u64 v6 = self->mUnk00;
                        u64 v7 = At<u64>((void*)v6, 0x38);
                        return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v7)(self, a1, a2, v7, a4, a5, a6, a7);
                    } else {
                        return (u64)(u64)self;
                    }
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0x49435455u) {
            if (v0 == 0x49435456u) {
                u64 v8 = self->mUnk00;
                u64 v9 = At<u64>((void*)v8, 0x38);
                return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v9)(self, a1, a2, v9, a4, a5, a6, a7);
            } else {
                void* m2;
                if (v0 != 0x5844454Cu) {
                    m2 = self;
                } else {
                    self->mUnk38 = 0x0;
                    self->mUnk48 = 0x0;
                    m2 = self;
                }
                return (u64)(u64)m2;
            }
        } else {
            if (v0 == 0x41435456u) {
                u64 v10 = self->mUnk00;
                u64 v11 = At<u64>((void*)v10, 0x38);
                return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v11)(self, a1, a2, v11, a4, a5, a6, a7);
            } else {
                if (v0 != 0x49434D50u) {
                    return (u64)(u64)self;
                } else {
                    u32 v12 = (u32)self->mUnk1C;
                    u32 t7 = (u32)(v12 & 0xFFFFFFF7u);
                    u32 t8 = (u32)(v12 & 0xF8u);
                    self->mUnk1C = (u8)t7;
                    u64 v13 = self->mUnk20;
                    if (!(v13 != (u64)(u64)self)) {
                        u32 t9 = (u32)(v12 & 0xFFFFFFE7u);
                        self->mUnk1C = (u8)t9;
                    }
                    if (t8 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        u64 v14 = self->mUnk00;
                        u64 v15 = At<u64>((void*)v14, 0x38);
                        return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v15)(self, a1, a2, v15, a4, a5, a6, a7);
                    }
                }
            }
        }
    }
}
