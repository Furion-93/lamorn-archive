// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC118CC {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
};

void InitC118CC(ObjC118CC* self, u64 a1, u8* a2) __asm__("_Z10InitC118CCP9ObjC118CCmPhmmmmm");

// 0x7100C118CC
void InitC118CC(ObjC118CC* self, u64 a1, u8* a2) {  // hot 100
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x41435456:  // 'ACTV'
            HandleACTV(self);
            return;
        case 0x41434D50:  // 'ACMP'
            ActivateObject3C29A0(self);
            return;
        case 0x49435456:  // 'ICTV'
            HandleICTV(self);
            return;
        case 0x49434D50:  // 'ICMP'
            Node55868C_ClearPending(self);
            return;
        case 0x0E91B819: {
            u32 kind = At<u32>(At<u64>(a2, 0x48), 0x8);
            u64 v7 = At<u64>(self, 0xA0);
            At<u32>(self, 0xB0) = kind;
            if (v7 == 0)
                return;
            u64 v8 = At<u64>(At<u64>(v7, 0), 0x30);
            ((u64 (*)(u64, u64))v8)(v7, v8);
            return;
        }
        case 0x5844454C: {  // 'XDEL'
            u64 v1 = self->mUnk48;
            if (v1 != 0) {
                ((void (*)(u64, void*))VtableEntry(v1, 0x8))(v1, (u8*)self + 0x40);  // count 100000
            }
            u64 v4 = self->mUnk80;  // count 100000
            self->mUnk48 = 0;  // count 100000
            if (v4 != 0) {  // count 100000
                self->mUnk80 = 0;  // count 3000
                u64 v6 = At<u64>(At<u64>(v4, 0), 0x8);  // count 3000
                ((u64 (*)(u64, u64))v6)(v4, v6);  // count 3000
                return;  // count 3000
            }
            return;
        }
        default:
            Fn_710042FD18(self);
            return;
    }
}
