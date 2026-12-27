// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100900158(void*, u64, u64) __asm__("Fn_7100900158");
u64 Fn_7100900184(void*, u64) __asm__("Fn_7100900184");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Invoke69D91C(void*, u64) __asm__("_Z12Invoke69D91CP18DelegateList8ADC54Pv");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj900054 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x9C];
    u8 mUnkD4;  // 0xD4
    u8 mPadD5[0x3];
    u32 mUnkD8;  // 0xD8
};

void Init900054(Obj900054* self, u64 a1, u8* a2);

// 0x7100900054
void Init900054(Obj900054* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x49434D50:  // 'ICMP'  // count 100
            Node55868C_ClearPending(self);  // count 100
            break;  // count 100
        case 0x6B6B4FEB:  // count 100
            self->mUnkD4 = 0;  // count 100
            return;  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            ActivateObject3C29A0(self);  // count 100
            return;  // count 100
        case 0x41435456:  // 'ACTV'  // count 100
            HandleACTV(self);  // count 100
            return;  // count 100
        case 0x5844454C:  // 'XDEL'  // count 100
            Fn_7100900184(self, a1);  // count 100
            return;  // count 100
        case 0xC6922D16: {  // count 100
            u64 v4 = At<u64>(a2, 0x48);  // count 100
            self->mUnkD4 = 1;  // count 100
            Fn_7100900158(self, a1, (u64)At<u32>(v4, 0x8));  // count 100
            return;  // count 100
        }  // count 100
        case 0xC18D9B77: {  // count 100
            self->mUnkD4 = 1;  // count 100
            u64 v1 = self->mUnk30;  // count 100
            if (At<u8>(v1, 0x2C) == 0) {  // count 100
                return;  // count 100
            }  // count 100
            if ((s32)At<u32>(v1, 0x18) < (s32)1) {  // count 100
                return;  // count 100
            }  // count 100
            self->mUnkD8 = 0;  // count 100
            Invoke69D91C((u8*)self + 0x78, a1);  // count 100
            return;  // count 100
        }  // count 100
        case 0x49435456:  // 'ICTV'
            HandleICTV(self);
            return;
        default:  // count 100
            Fn_710042FD18();  // count 100
            return;  // count 100
    }
}
