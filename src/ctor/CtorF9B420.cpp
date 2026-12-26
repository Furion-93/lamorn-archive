// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100F9B588(void*) __asm__("Fn_7100F9B588");
u64 Fn_7100F9C410(void*, u64, void*) __asm__("Fn_7100F9C410");
u64 Fn_7100F9C65C(void*, u64, void*) __asm__("Fn_7100F9C65C");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjF9B420 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

u64 InitF9B420(ObjF9B420* self, u64 a1, u8* a2);

// 0x7100F9B420
u64 InitF9B420(ObjF9B420* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[8];
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41435455u) {
        if ((s32)v0 > (s32)0x49435455u) {
            if (v0 == 0x49435456u) {
                return HandleICTV(self);
            }
            if (v0 != 0x5844454Cu) {
                return Fn_710042FD18();
            }
            return Fn_7100F9B588(self);
        }
        if (v0 == 0x41435456u) {
            return HandleACTV(self);
        }
        if (v0 != 0x49434D50u) {
            return Fn_710042FD18();
        }
        return Node55868C_ClearPending(self);
    }
    if ((s32)v0 > (s32)0x1FD904CDu) {
        if (v0 == 0x1FD904CEu) {
            u8* v1 = At<u8*>(a2, 0x48);
            u32 v2 = At<u32>(v1, 0x10);
            u32 v3 = At<u32>(v1, 0x14);
            At<u8>(loc8, 0x4) = (u8)v2;
            u32 v4 = At<u32>(v1, 0x8);
            u32 v5 = At<u32>(v1, 0xC);
            At<u8>(loc8, 0x5) = (u8)v3;
            At<u8>(loc8, 0x6) = (u8)v4;
            At<u8>(loc8, 0x7) = (u8)v5;
            u64 r6 = Fn_7100F9C410(self, a1, loc8 + 0x4);
            return r6;
        }
        if (v0 != 0x41434D50u) {
            return Fn_710042FD18();
        }
        return ActivateObject3C29A0(self);
    }
    if (v0 == 0xADE14FB6u) {
        u8* v6 = (u8*)self->mUnk30;
        At<u8>(loc8, 0x3) = 0;
        At<u8>(loc8, 0) = (u8)At<u32>(v6, 0x8C);
        At<u16>(loc8, 0x1) = 0x7F;
        u64 r9 = Fn_7100F9C410(self, a1, loc8);
        return r9;
    }
    if (v0 != 0xEE27E536u) {
        return Fn_710042FD18();
    }
    return Fn_7100F9C65C(self, a1, (u8*)self + 0x1E0);
}
