// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100967110(void*, u64) __asm__("Fn_7100967110");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 FinishAudioSlot(void*) __asm__("_Z15FinishAudioSlotPKj");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj966FAC {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x20];
    u32 mUnkA8;  // 0xA8
};

void Init966FAC(Obj966FAC* self, u64 a1, u8* a2);

// 0x7100966FAC
void Init966FAC(Obj966FAC* self, u64 a1, u8* a2) {  // hot 10000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {  // count 10000
        case 0x9EE5208C:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 1295
                return;  // count 1165
            }
            Fn_7100967110(self, a1);  // count 906
            return;  // count 906
        case 0x5844454C: {  // XDEL
            u64 field48 = self->mUnk48;  // count 8210
            if (field48 != 0) {  // count 8210
                ((void (*)(u64, void*))VtableEntry(field48, 0x8))(field48, (u8*)self + 0x40);  // count 8210
            }
            u64 field80 = self->mUnk80;  // count 8210
            self->mUnk48 = 0;  // count 8210
            if (field80 != 0) {  // count 8210
                self->mUnk80 = 0;  // count 821
                ((u64 (*)(u64))VtableEntry(field80, 0x8))(field80);  // count 821
            }
            if (!((u32)(self->mUnkA8 + 1) == 0)) {  // count 8210
                FinishAudioSlot((u8*)self + 0xA8);  // count 9852
                self->mUnkA8 = 0xFFFFFFFF;  // count 9852
            }
            return;  // count 8210
        }
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 104
            return;  // count 104
        default:
            Fn_710042FD18(self);  // count 98
            return;  // count 98
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 104
            return;  // count 104
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 97
            return;  // count 97
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 88
            return;  // count 88
    }
}
