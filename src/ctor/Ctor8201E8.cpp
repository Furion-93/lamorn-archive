// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100820364(void*, u64) __asm__("Fn_7100820364");
u64 Fn_71008203D4(u64, u32) __asm__("Fn_71008203D4");
u64 Fn_7100820440(void*, u64) __asm__("Fn_7100820440");
u64 Fn_71009A2F90(u64, u32) __asm__("Fn_71009A2F90");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj8201E8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u32 mUnk48;  // 0x48
};

void Init8201E8(Obj8201E8* self, u64 a1, u8* a2);

// 0x71008201E8
void Init8201E8(Obj8201E8* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0xC1C75D5C:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            }
            Fn_7100820440(self, a1);
            break;
        case 0x5844454C:  // 'XDEL'  // count 100
            Fn_7100820364(self, a1);  // count 100
            return;  // count 100
        case 0x49434D50:  // 'ICMP'  // count 100
            Node55868C_ClearPending(self);  // count 100
            return;  // count 100
        case 0x72D65E8E: {  // count 100
            u32 t0 = self->mUnk1C & 0xF8u;  // count 100
            u64 m2;  // count 100
            if (t0 != 0xD8u) {  // count 100
                m2 = (u64)self;  // count 100
            } else {  // count 100
                u32 v2 = self->mUnk48;  // count 100
                u64 m0;  // count 100
                if (v2 == 0) {  // count 100
                    m0 = (u64)self;  // count 100
                } else {  // count 100
                    u64 r6 = Fn_71009A2F90(a1, (u64)v2);  // count 100
                    self->mUnk48 = 0;  // count 100
                    m0 = r6;  // count 100
                }  // count 100
                m2 = m0;  // count 100
            }  // count 100
            return;  // count 100
        }  // count 100
        case 0x8E36B31F: {  // count 100
            u32 t1 = self->mUnk1C & 0xF8u;  // count 100
            u64 m6;  // count 100
            if (t1 != 0xD8u) {  // count 100
                m6 = (u64)self;  // count 100
            } else {  // count 100
                u32 v4 = self->mUnk48;  // count 100
                u64 m4;  // count 100
                if (v4 != 0) {  // count 100
                    u64 r9 = Fn_71008203D4(a1, (u64)v4);  // count 100
                    self->mUnk48 = 0;  // count 100
                    m4 = r9;  // count 100
                } else {  // count 100
                    m4 = (u64)self;  // count 100
                }  // count 100
                m6 = m4;  // count 100
            }  // count 100
            return;  // count 100
        }  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            ActivateObject3C29A0(self);  // count 100
            return;  // count 100
        case 0x41435456:  // 'ACTV'  // count 100
            HandleACTV(self);  // count 100
            return;  // count 100
        case 0x49435456:  // 'ICTV'  // count 100
            HandleICTV(self);  // count 100
            return;  // count 100
        default:  // count 100
            Fn_710042FD18();  // count 100
            return;  // count 100
    }
}
