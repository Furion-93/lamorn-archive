// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100F020B0(u64) __asm__("Fn_7100F020B0");
void Fn_7100FE4C90(void*, u64) __asm__("Fn_7100FE4C90");
void Fn_7100FE4D28(void*, u64) __asm__("Fn_7100FE4D28");
u64 Fn_7100FE4D60(void*, u64) __asm__("Fn_7100FE4D60");
u64 Fn_71010307DC(void*, u64, u64, u64) __asm__("Fn_71010307DC");
u64 ValueF020C4(u64) __asm__("_Z11ValueF020C4PK12TaggedF020C4");

struct ObjFE4F3C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xE8];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x4];
    u8 mUnk128;  // 0x128
    u8 mPad129[0x7];
    u64 mUnk130;  // 0x130
};

void InitFE4F3C(ObjFE4F3C* self, u64 a1, u64 a2, u64 a3);

// 0x7100FE4F3C
void InitFE4F3C(ObjFE4F3C* self, u64 a1, u64 a2, u64 a3) {
    if (((self->mUnk1C & 0xF8) != 0xD8) | (self->mUnk128 == 0))
        return;
    switch ((u32)Fn_7100F020B0(a3)) {
        case 6: {
            Fn_71010307DC((u8*)self + 0x38, a1, (u32)a2, a3);
            u32 flags = ValueF020C4(a3);
            if (At<u8>(self->mUnk30, 0x1A) != 0 && (flags & 0x80) != 0) {
                u64 state = self->mUnk130;
                At<u32>(state, 0x8) = 0;
                At<u32>(state, 0xC) = At<u32>(state, 0x4) - 1;
            }
            u32 index = self->mUnk120;
            if (index == 8 || ((flags >> index) & 1) == 0)
                return;
            Fn_7100FE4C90(self, a1);
            Fn_7100FE4D60(self, a1);
            return;
        }
        case 3:
        case 7:
            Fn_7100FE4D28(self, a1);
            [[fallthrough]];
        default:
            Fn_71010307DC((u8*)self + 0x38, a1, (u32)a2, a3);
    }
}
