// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100AF7580(void*, void*) __asm__("Fn_7100AF7580");
u64 Fn_7100AF7594(void*, void*, u64) __asm__("Fn_7100AF7594");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 CopyU64Items57AA60(void*, void*) __asm__("_Z18CopyU64Items57AA60PK15U64Source57AA60P15U64Vector57AA60");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjAF7468 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

u64 InitAF7468(ObjAF7468* self, u64 a1, u8* a2);

// 0x7100AF7468
u64 InitAF7468(ObjAF7468* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x3E9832CEu) {
            if ((s32)v0 > (s32)0x49434D4Fu) {
                if (v0 == 0x49434D50u) {
                    return Node55868C_ClearPending(self);
                }
                if (v0 == 0x49435456u) {
                    return HandleICTV(self);
                }
                if (v0 != 0x7CEBB9A2u) {
                    return Fn_710042FD18();
                }
                u64 v1 = self->mUnk30;
                self->mUnk38 = At<u32>(v1, 0x8);
                return CopyU64Items57AA60((u8*)v1 + 0x10, (u8*)self + 0x40);
            }
            if (v0 == 0x3E9832CFu) {
                return Fn_7100AF7580((u8*)self + 0x38, At<u8*>(a2, 0x48) + 0x8);
            }
            if (v0 == 0x41434D50u) {
                return ActivateObject3C29A0(self);
            }
            if (v0 != 0x41435456u) {
                return Fn_710042FD18();
            }
            return HandleACTV(self);
        }
        if (v0 != 0x2DE273A6u) {
            if (v0 != 0xCD7F5531u) {
                return Fn_710042FD18();
            }
            u64 v4 = At<u64>(a2, 0x48);
            return Fn_7100AF7594(self, (u8*)v4 + 0x8, (u64)At<u32>(v4, 0xC));
        }
        u8* v6 = At<u8*>(a2, 0x48);
        self->mUnk38 = 0;
        return Fn_7100AF7580((u8*)self + 0x38, v6 + 0x8);
    }
    return (u64)self;
}
