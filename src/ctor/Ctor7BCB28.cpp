// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71007BCC2C(void*, u64) __asm__("Fn_71007BCC2C");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj7BCB28 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u64 mUnk38;  // 0x38
};

void Init7BCB28(Obj7BCB28* self, u64 a1, u8* a2);

// 0x71007BCB28
void Init7BCB28(Obj7BCB28* self, u64 a1, u8* a2) {
    u32 value40 = At<u32>(a2, 0x40);
    if (value40 != 0x4CF4ED4) {
        if ((s32)value40 <= 0x41434D4F) {
            if (value40 == 0x2E9A4F38) {
                Fn_71007BCC2C(self, a1);  // count 5000
                return;  // count 5000
            } else {
                asm volatile("" : : : "memory");  // warm 10
            }
            if (value40 != 0x8567BC1A) {  // cold
                Fn_710042FD18();  // cold
                return;  // cold
            }
            u32 bits = self->mUnk1C & 248;
            if (bits == 216) {
                self->mUnk38 = 0;
                return;
            }
            return;
        }
        u32 constant = 0x49435455;  // count 400
        asm volatile("" : "+r"(constant));  // count 400
        if ((s32)value40 > (s32)constant) {  // count 400
            if (value40 == 0x5844454C) {
                return;
            }
            if (value40 != 0x49435456) {  // warm 1
                Fn_710042FD18();
                return;
            }
            HandleICTV(self);
            return;
        }
        u32 constant2 = 0x41434D50;  // warm 10
        asm("" : "+r"(constant2));  // warm 10
        if (value40 == constant2) {  // warm 10
            ActivateObject3C29A0(self);  // count 200
            return;  // count 200
        }
        u32 constant3 = 0x41435456;
        asm("" : "+r"(constant3));
        if (value40 == constant3) {
            HandleACTV(self);
            return;
        }
        if (value40 == 0x49434D50) {  // count 5000
            Node55868C_ClearPending(self);
            return;
        }
        Fn_710042FD18();  // count 50
        return;  // count 50
    }
    u32 bits2 = self->mUnk1C & 248;
    if (bits2 == 216) {
        u32 made = At<u32>(self, 0x3C) - 1;
        if (made <= 1) {
            At<u32>(self, 0x3C) = 3;  // count 400
        }
    }
}
