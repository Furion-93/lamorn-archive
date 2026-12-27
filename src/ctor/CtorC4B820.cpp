// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");

struct ObjC4B820 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

void InitC4B820(ObjC4B820* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100C4B820
void InitC4B820(ObjC4B820* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x49434D50: {  // 'ICMP'
            u32 v12 = self->mUnk1C;
            u32 t7 = v12 & 0xF8u;
            self->mUnk1C = (u8)(v12 & 0xFFFFFFF7u);
            if (!(self->mUnk20 != (u64)self)) {
                self->mUnk1C = (u8)(v12 & 0xFFFFFFE7u);
            }
            if (t7 == 0xD8u) {
                u64 v15 = At<u64>(self->mUnk00, 0x38);
                ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v15)(self, a1, a2, v15, a4, a5, a6, a7);
                return;
            }
            break;
        }
        case 0x41434D50: {  // 'ACMP'
            u32 v8 = self->mUnk1C;
            u32 t0 = v8 & 0xF8u;
            u64 v9 = self->mUnk20;
            u32 t1 = v8 | 8;
            self->mUnk1C = (u8)t1;
            u32 m0;
            if (v9 != (u64)self) {
                m0 = t1;
            } else {
                u32 t2 = v8 | 0x18u;
                self->mUnk1C = (u8)t2;
                m0 = t2;
            }
            if ((t0 == 0xD8u) == ((m0 & 0xF8u) == 0xD8u)) {
                return;
            }
            u64 v11 = At<u64>(self->mUnk00, 0x38);
            ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v11)(self, a1, a2, v11, a4, a5, a6, a7);
            return;
        }
        case 0x41435456:  // 'ACTV'  // cold
            HandleACTV(self);  // cold
            return;  // cold
        case 0x5844454C: {  // 'XDEL'
            u64 v5 = At<u64>(At<u64>(At<u64>(At<u64>(self->mUnk20, 0x90), 0x88), 0x38), 0x10);
            u64 v7 = At<u64>(At<u64>(v5, 0), 0x38);
            ((u64 (*)(u64, void*, u64, u64, u64, u64, u64, u64))v7)(v5, self, v7, a3, a4, a5, a6, a7);
            return;
        }
        case 0x49435456:  // 'ICTV'
            HandleICTV(self);
            return;
        default:
            Fn_710042FD18(self);
            return;
    }
}
