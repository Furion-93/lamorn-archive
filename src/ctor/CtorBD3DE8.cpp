// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*, void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBD3DE8 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
};

u64 InitBD3DE8(ObjBD3DE8* self, u8* a1, u8* a2);

// 0x7100BD3DE8
u64 InitBD3DE8(ObjBD3DE8* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x49434D50u) {
                return Node55868C_ClearPending(self, a1);
            } else {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18(self, a1);
                } else {
                    return HandleICTV(self, a1);
                }
            }
        } else {
            if (v0 == 0x41434D50u) {
                return ActivateObject3C29A0(self, a1);
            } else {
                if (v0 != 0x41435456u) {
                    return Fn_710042FD18(self, a1);
                } else {
                    return HandleACTV(self, a1);
                }
            }
        }
    } else {
        u64 v1 = self->mUnk48;
        u64 m0;
        if (v1 == 0) {
            m0 = v1;
        } else {
            u64 r6 = ((u64 (*)(u64, void*))VtableEntry(v1, 0x8))(v1, (u8*)self + 0x40);
            m0 = r6;
        }
        u64 v4 = self->mUnk30;
        self->mUnk48 = 0;
        u64 t0 = (u64)(a1) + 0x6F02B0ull;
        u64 v5 = At<u64>(t0, 0);
        if (At<u8>(v4, 0xC) != 0) {
            At<u16>(v5, 0x6C) = 0;
        }
        if (At<u8>(v4, 0xD) != 0) {
            At<u16>(v5, 0x6E) = 0;
        }
        if (At<u8>(v4, 0xE) != 0) {
            At<u8>(v5, 0x70) = (u8)(At<u8>(v5, 0x70) & 0xFFFFFFFDu);
        }
        return m0;
    }
}
