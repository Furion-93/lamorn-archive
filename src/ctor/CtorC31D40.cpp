// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 FindSceneCounter(u64, u64, void*) __asm__("Fn_71001028E0");
u64 Fn_710042FD18(void*, u64, void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*, u64, void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, u64, void*) __asm__("Fn_7100507A34");
u64 Fn_7100577BF4(void*, u64, u64, u64, u64, void*) __asm__("Fn_7100577BF4");
u64 ActivateObject3C29A0(void*, u64, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*, u64, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC31D40 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u64 InitC31D40(ObjC31D40* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100C31D40
u64 InitC31D40(ObjC31D40* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C: {  // 'XDEL'  // cold
            u64 v9 = self->mUnk38;  // cold
            if (v9 != 0) {  // cold
                self->mUnk38 = 0;  // cold
                u64 v11 = (u64)VtableEntry(v9, 0x8);  // cold
                return ((u64 (*)(u64, u64, void*, u64, u64, u64, u64, u64))v11)(v9, v11, a2, a3, a4, a5, a6, a7);  // cold
            }  // cold
            return v9;  // cold
        }  // cold
        case 0x1CC53033: {
            u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
            if (t0 != 0xD8u) {
                return (u64)self;
            }
            u8* v2 = (u8*)self->mUnk30;
            if (At<u64>(v2, 0x8) == 0) {
                if (At<u64>(v2, 0x10) != 0) {
                    u64 r3 = FindSceneCounter(At<u64>((u8*)self->mUnk20, 0x90), a1, v2 + 0x8);
                    if ((u64)(r3 & 0xFF00000000ull) == 0) {
                        return r3;
                    }
                    return Fn_7100577BF4(self, a1, r3, (u64)(u32)r3, 0, (u8*)a2 + 0x8);
                }
                return (u64)self;
            }
            u64 r5 = FindSceneCounter(At<u64>((u8*)self->mUnk20, 0x90), a1, v2 + 0x8);
            if ((u64)(r5 & 0xFF00000000ull) == 0) {
                return r5;
            }
            return Fn_7100577BF4(self, a1, r5, (u64)(u32)r5, 0, (u8*)a2 + 0x8);
        }
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self, a1, a2);  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self, a1, a2);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self, a1, a2);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self, a1, a2);  // cold
        default:  // cold
            return Fn_710042FD18(self, a1, a2);  // cold
    }
}
