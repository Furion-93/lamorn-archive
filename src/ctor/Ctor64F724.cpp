// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_710064F8A8(void*, u64) __asm__("Fn_710064F8A8");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj64F724 {
    u8 mPad00[0xD0];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
};

void Init64F724(Obj64F724* self, u64 a1, u8* a2);

// 0x710064F724
void Init64F724(Obj64F724* self, u64 a1, u8* a2) {  // hot 100000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {  // count 99999
        case 0xC6E50F54:
            Fn_710064F8A8(self, At<u64>(a2, 0x48));  // count 41343
            return;  // count 41343
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 2648
            return;  // count 2648
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 2353
            return;  // count 2353
        default:
            Fn_710042FD18(self);  // count 2522
            return;  // count 2522
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 3701
            return;  // count 3701
        case 0x5844454C: {  // XDEL
            u64 fieldD0 = self->mUnkD0;  // count 44907
            if (fieldD0 != 0) {  // count 44907
                self->mUnkD0 = 0;  // count 22453
                ((void (*)(u64))VtableEntry(fieldD0, 0x8))(fieldD0);  // count 22453
            }
            u64 fieldD8 = self->mUnkD8;  // count 44907
            if (fieldD8 != 0) {  // count 44907
                self->mUnkD8 = 0;  // count 22453
                ((void (*)(u64))VtableEntry(fieldD8, 0x8))(fieldD8);  // count 22453
            }
            u64 fieldE8 = self->mUnkE8;  // count 44907
            if (fieldE8 != 0) {  // count 44907
                self->mUnkE8 = 0;  // count 22453
                ((void (*)(u64))VtableEntry(fieldE8, 0x8))(fieldE8);  // count 22453
            }
            u64 fieldF0 = self->mUnkF0;  // count 44907
            if (fieldF0 != 0) {  // count 44907
                self->mUnkF0 = 0;  // count 22453
                ((void (*)(u64))VtableEntry(fieldF0, 0x8))(fieldF0);  // count 22453
            }
            u64 fieldE0 = self->mUnkE0;  // count 44907
            if (fieldE0 != 0) {  // count 44907
                self->mUnkE0 = 0;  // count 22453
                u64 value8 = At<u64>(At<u64>(fieldE0, 0), 0x8);  // count 22453
                ((u64 (*)(u64, u64))value8)(fieldE0, value8);  // count 22453
                return;  // count 22453
            }
            return;  // count 44907
        }
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 2522
            return;  // count 2522
    }
}
