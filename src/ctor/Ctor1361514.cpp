// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100D29640(void*) __asm__("Fn_7100D29640");
u64 Fn_710130F0E0(u64, void*) __asm__("Fn_710130F0E0");
u64 FindCastEntity5D0550(u64, void*) __asm__("_Z20FindCastEntity5D0550RK8ParamSetP11EntityWorld");

struct Obj1361514 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

u64 Init1361514(Obj1361514* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7101361514
u64 Init1361514(Obj1361514* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C:  // 'XDEL'
            return Fn_7100D29640(self);
        case 0x74787FE: {
            u64 t3 = (u64)(a1) + 0x6F0268ull;
            u64 v8 = At<u64>(At<u64>(t3, 0), 0x20);
            if (v8 == 0) {
                return v8;
            }
            u64 r3 = FindCastEntity5D0550(v8, a1);
            if (r3 == 0) {
                return r3;
            }
            return Fn_710130F0E0(r3, a1);
        }
        case 0x41434D50: {  // 'ACMP'
            u32 v9 = self->mUnk1C;
            u32 t4 = v9 & 0xF8u;
            u64 v10 = self->mUnk20;
            u32 t5 = v9 | 8;
            self->mUnk1C = (u8)t5;
            u32 m1;
            if (v10 != (u64)self) {
                m1 = t5;
            } else {
                u32 t6 = v9 | 0x18u;
                self->mUnk1C = (u8)t6;
                m1 = t6;
            }
            if ((t4 == 0xD8u) == ((m1 & 0xF8u) == 0xD8u)) {
                return (u64)self;
            }
            u64 v12 = At<u64>(self->mUnk00, 0x38);
            return ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v12)(self, a1, a2, v12, a4, a5, a6, a7);
        }
        case 0x49435456: {  // 'ICTV'
            u64 v6 = At<u64>(self->mUnk00, 0x38);
            return ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v6)(self, a1, a2, v6, a4, a5, a6, a7);
        }
        case 0x41435456: {  // 'ACTV'
            u64 v14 = At<u64>(self->mUnk00, 0x38);
            return ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v14)(self, a1, a2, v14, a4, a5, a6, a7);
        }
        case 0x49434D50: {  // 'ICMP'
            u32 v1 = self->mUnk1C;
            u32 t1 = v1 & 0xF8u;
            self->mUnk1C = (u8)(v1 & 0xFFFFFFF7u);
            if (!(self->mUnk20 != (u64)self)) {
                self->mUnk1C = (u8)(v1 & 0xFFFFFFE7u);
            }
            if (t1 == 0xD8u) {
                u64 v4 = At<u64>(self->mUnk00, 0x38);
                return ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v4)(self, a1, a2, v4, a4, a5, a6, a7);
            }
            return (u64)self;
        }
        default:
            return (u64)self;
    }
}
