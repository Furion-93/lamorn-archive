// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100544F50(void*, u64, void*) __asm__("Fn_7100544F50");
u64 Fn_71006CEB50(void*, u64) __asm__("Fn_71006CEB50");
u64 Fn_71007FF5F4(u64) __asm__("Fn_71007FF5F4");
u64 Fn_7100B05650(void*, u64) __asm__("Fn_7100B05650");
u64 ActivateObject3C29A0(void*, u64, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB0552C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
};

void InitB0552C(ObjB0552C* self, u64 a1, u8* a2);

// 0x7100B0552C
void InitB0552C(ObjB0552C* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x18];
    u32 value40 = At<u32>(a2, 0x40);
    if (value40 == 0x2DD62E3C) {
        u32 bits = self->mUnk1C & 248;
        if (bits == 216) {
            u64 field20 = self->mUnk20;
            u8* inner = loc8;
            asm volatile("" : "+r"(inner));
            At<u32>(loc8, 0x10) = 0;
            At<u64>(loc8, 0) = At<u64>(field20, 0x90);
            At<u64>(loc8, 8) = 0;
            Fn_7100544F50(self, a1, inner);
        }
        return;
    }
    if ((s32)value40 <= 0x49434D4F) {
        u32 constant = 0x41434D4F;  // count 700
        asm volatile("" : "+r"(constant));  // count 700
        if ((s32)value40 > (s32)constant) {  // count 700
            asm volatile("" : : : "memory");  // count 700
            if (value40 == 0x41434D50) {  // cold
                ActivateObject3C29A0(self, a1, (u64)a2);  // warm 1
                return;  // warm 1
            }
            u32 constant2 = 0x41435456;
            asm("" : "+r"(constant2));
            if (value40 == constant2) {
                HandleACTV(self);
                return;
            }
            Fn_710042FD18();  // cold
            return;  // cold
        }
        if (value40 == 0x15A4AC3E) {
            Fn_7100B05650(self, a1);
            return;
        }
        if (value40 != 0xBB811D3B) {  // warm 10
            Fn_710042FD18();  // warm 10
            return;  // warm 10
        }
        u32 bits2 = self->mUnk1C & 248;
        if (bits2 == 216) {
            Fn_71006CEB50(self, a1);
            return;
        }
        return;
    }
    if (value40 == 0x5844454C) {
        u32 made = At<u8>(self->mUnk30, 0x99);
        if (made != 0) {
            Fn_71007FF5F4(self->mUnk48);
            return;
        }
        return;
    }
    if (value40 == 0x49434D50) {  // count 50
        Node55868C_ClearPending(self);  // cold
        return;  // cold
    }
    u32 constant3 = 0x49435456;
    asm volatile("" : "+r"(constant3));
    if (value40 == constant3) {
        HandleICTV(self);
        return;
    }
    Fn_710042FD18();  // warm 1
}
