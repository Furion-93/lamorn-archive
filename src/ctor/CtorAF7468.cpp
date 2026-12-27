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
    switch (v0) {
        case 0x5844454C:  // 'XDEL'  // count 100000
            return (u64)self;  // count 100000
        case 0x2DE273A6: {
            u8* v6 = At<u8*>(a2, 0x48);
            self->mUnk38 = 0;
            return Fn_7100AF7580((u8*)self + 0x38, v6 + 0x8);
        }
        case 0x41435456:  // 'ACTV'  // count 100
            return HandleACTV(self);  // count 100
        case 0x7CEBB9A2: {
            u64 v1 = self->mUnk30;  // count 100
            self->mUnk38 = At<u32>(v1, 0x8);  // count 100
            return CopyU64Items57AA60((u8*)v1 + 0x10, (u8*)self + 0x40);  // count 100
        }
        case 0xCD7F5531: {
            u64 v4 = At<u64>(a2, 0x48);  // count 100
            return Fn_7100AF7594(self, (u8*)v4 + 0x8, (u64)At<u32>(v4, 0xC));  // count 100
        }
        case 0x3E9832CF:  // count 100
            return Fn_7100AF7580((u8*)self + 0x38, At<u8*>(a2, 0x48) + 0x8);  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            return ActivateObject3C29A0(self);  // count 100
        case 0x49434D50:  // 'ICMP'  // count 100
            return Node55868C_ClearPending(self);  // count 100
        case 0x49435456:  // 'ICTV'  // count 100
            return HandleICTV(self);  // count 100
        default:
            return Fn_710042FD18();  // count 100
    }
}
