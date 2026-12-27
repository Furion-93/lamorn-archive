// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710086BCB4(void*, u64, void*) __asm__("Fn_710086BCB4");

struct ObjF44C04 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x14];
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
        switch (v0) {
            case 0x41434D50: {  // 'ACMP'  // cold
                u32 v4 = self->mUnk1C;  // cold
                u32 t1 = v4 & 0xF8u;  // cold
                u64 v5 = self->mUnk20;  // cold
                u32 t2 = v4 | 8;  // cold
                self->mUnk1C = (u8)t2;  // cold
                u32 m1;  // cold
                if (v5 != (u64)self) {  // cold
                    m1 = t2;  // cold
                } else {  // cold
                    u32 t3 = v4 | 0x18u;  // cold
                    self->mUnk1C = (u8)t3;  // cold
                    m1 = t3;  // cold
                }  // cold
                if ((t1 == 0xD8u) != ((m1 & 0xF8u) == 0xD8u)) {  // cold
                    u64 v7 = At<u64>((u8*)self->mUnk00, 0x38);  // cold
                    return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v7)(self, a1, a2, v7, a4, a5, a6, a7);  // cold
                }  // cold
                return (u64)self;  // cold
            }  // cold
            case 0x9AA9BD64: {  // cold
                u32 t0 = self->mUnk1C & 0xF8u;  // cold
                u64 m0;  // cold
                if (t0 != 0xD8u) {  // cold
                    m0 = (u64)self;  // cold
                } else {  // cold
                    u8* v2 = At<u8*>(a2, 0x48);  // cold
                    At<u32>(frame, 0) = 0;  // cold
                    At<void*>(frame, 0x8) = v2 + 0x8;  // cold
                    u64 r0 = Fn_710086BCB4(self, a1, frame);  // cold
                    m0 = r0;  // cold
                }  // cold
                return m0;  // cold
            }  // cold
            case 0x27543781: {  // cold
                u8* v3 = At<u8*>(a2, 0x48);  // cold
                At<u32>(frame, 0) = 0;  // cold
                At<void*>(frame, 0x8) = v3 + 0x8;  // cold
                u64 r1 = Fn_710086BCB4(self, a1, frame);  // cold
                return r1;  // cold
            }  // cold
            default:  // cold
                return (u64)self;  // cold
        }
    }
    if ((s32)v0 > (s32)0x49435455u) {
        if (v0 == 0x49435456u) {
            u64 v9 = At<u64>((u8*)self->mUnk00, 0x38);
            return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v9)(self, a1, a2, v9, a4, a5, a6, a7);
        }
        void* m2;
        if (v0 != 0x5844454Cu) {
            m2 = self;
        } else {
            self->mUnk38 = 0;
            self->mUnk48 = 0;
            m2 = self;
        }
        return (u64)m2;
    }
    if (v0 == 0x41435456u) {
        u64 v11 = At<u64>((u8*)self->mUnk00, 0x38);
        return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v11)(self, a1, a2, v11, a4, a5, a6, a7);
    }
    if (v0 != 0x49434D50u) {
        return (u64)self;
    }
    u32 v12 = self->mUnk1C;
    u32 t8 = v12 & 0xF8u;
    self->mUnk1C = (u8)(v12 & 0xFFFFFFF7u);
    if (!(self->mUnk20 != (u64)self)) {
        self->mUnk1C = (u8)(v12 & 0xFFFFFFE7u);
    }
    if (t8 != 0xD8u) {
        return (u64)self;
    }
    u64 v15 = At<u64>((u8*)self->mUnk00, 0x38);
    return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v15)(self, a1, a2, v15, a4, a5, a6, a7);
}
