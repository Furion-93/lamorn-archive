// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj375A40 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mUnk34;  // 0x34
};

struct Arg1_375A40 {
    u64 mUnk00;  // 0x00
};

struct Arg2_375A40 {
    u64 mUnk00;  // 0x00
};

u64 Fn_7100375A40(Obj375A40* self, Arg1_375A40* a1, Arg2_375A40* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0,
                  f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100375A40");

// 0x7100375A40
u64 Fn_7100375A40(Obj375A40* self, Arg1_375A40* a1, Arg2_375A40* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0,
                  f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u64 v0 = a1->mUnk00;
    u64 v1 = a2->mUnk00;
    u64 m44;
    if (v1 == v0) {
        m44 = (u64)self;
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
        u64 l8 = (u64)self;
        u64 l9 = v0;
        for (;;) {
            u32 v2 = At<u32>(l9, 0);
            u32 v3 = self->mUnk30;
            u32 m0 = v3 == 0 ? (u32)__builtin_bswap32(v2) : v2;
            u8* v4 = (u8*)self->mUnk28;
            At<u32>(frame, 0xC) = m0;
            At<void*>(self, 0x28) = v4 + 0x4;
            u64 v5 = self->mUnk08;
            u64 v6 = self->mUnk10;
            u64 m30;
            if ((u64)((u8*)v5 + 0x4) > v6) {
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
                u64 l25 = 4;
                u64 l26 = a3;
                u64 l27 = a4;
                u64 l28 = a5;
                u64 l29 = a6;
                u64 l30 = a7;
                for (;;) {
                    u64 v7 = self->mUnk10;
                    u64 t1 = v7 - l24;
                    u64 t2 = (l25 < t1) ? l25 : t1;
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
                            u8* v8 = (u8*)self->mUnk00;
                            u64 r0 = ((u64 (*)(void*, u64, u64))At<u64>(v8, 0x10))(self, self->mUnk20, l24);
                            if (self->mUnk34 != 0) {
                                u64 v12 = self->mUnk20;
                                u64 v13 = self->mUnk08;
                                u64 v14 = self->mUnk10;
                                self->mUnk20 = v12 + v13;
                                self->mUnk10 = (v14 < v13) ? 0 : (v14 - v13);
                            }
                            self->mUnk08 = 0;
                            m6 = r0;
                            m7 = 0;
                        }
                        m15 = l25;
                        m13 = m6;
                        m14 = m7;
                    } else {
                        u64 v15 = self->mUnk20;
                        u64 t6 = (u64)(frame + 0x10) - l25;
                        u64 r1 = RawMemcpy(v15 + l24, t6, t2);
                        u64 v16 = self->mUnk08;
                        u64 t8 = l25 - t2;
                        u64 t9 = v16 + t2;
                        self->mUnk08 = t9;
                        m15 = t8;
                        m13 = r1;
                        m14 = t9;
                    }
                    if (m15 == 0) {
                        m21 = m13;
                        break;
                    }
                    l23 = m13;
                    l24 = m14;
                    l25 = m15;
                }
                m30 = m21;
            } else {
                u8* t10 = (u8*)((u64)((u8*)self->mUnk20) + v5);
                At<u32>(t10, 0) = m0;
                At<void*>(self, 0x8) = ((u8*)self->mUnk08) + 0x4;
                m30 = l8;
            }
            u64 v19 = a2->mUnk00;
            if ((u64)((u8*)l9 + 0x4) != v19) {
                l8 = m30;
                l9 = (u64)l9 + 0x4;
                continue;
            }
            m37 = m30;
            break;
        }
        m44 = m37;
    }
    return m44;
}
