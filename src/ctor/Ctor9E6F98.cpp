// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71009E7158(void*, u64) __asm__("Fn_71009E7158");
u64 Fn_71009E71C8(void*, u64) __asm__("Fn_71009E71C8");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj9E6F98 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x8];
    u8 mUnk90;  // 0x90
};

void Init9E6F98(Obj9E6F98* self, u64 a1, u8* a2);

// 0x71009E6F98
[[gnu::cold]] void Init9E6F98(Obj9E6F98* self, u64 a1, u8* a2) {  // hot 100000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        default:
            Fn_710042FD18(self);  // count 1279
            return;  // count 1279
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 1103
            return;  // count 1103
        case 0xDE97049B:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 2217
                self->mUnk90 = 1;  // count 1552
            }
            return;  // count 2217
        case 0xAC029219:
            Fn_71009E7158(self, a1);  // count 8318
            return;  // count 8318
        case 0x5844454C: {  // XDEL
            u64 field48 = self->mUnk48;  // count 73482
            if (field48 != 0) {  // count 73482
                ((void (*)(u64, void*))VtableEntry(field48, 0x8))(field48, (u8*)self + 0x40);  // count 73482
            }
            u64 field80 = self->mUnk80;  // count 73482
            self->mUnk48 = 0;  // count 73482
            if (field80 != 0) {  // count 73482
                self->mUnk80 = 0;  // count 7348
                u64 value8 = At<u64>(At<u64>(field80, 0), 0x8);  // count 7348
                ((u64 (*)(u64, u64))value8)(field80, value8);  // count 7348
                return;  // count 7348
            }
            return;  // count 73482
        }
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 1299
            return;  // count 1299
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 1323
            return;  // count 1323
        case 0x7C8B209B:
            Fn_71009E71C8(self, a1);  // count 8401
            return;  // count 8401
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 1353
            return;  // count 1353
        case 0x4D326A6D:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 1221
                self->mUnk90 = 0;  // count 1221
            }
            return;  // count 1221
    }
}
