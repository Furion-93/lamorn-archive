// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B210B0(void*, u64) __asm__("Fn_7100B210B0");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB20ED0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0xAB];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x10];
    u8 mUnkDC;  // 0xDC
};

void InitB20ED0(ObjB20ED0* self, u64 a1, u8* a2);

// 0x7100B20ED0
void InitB20ED0(ObjB20ED0* self, u64 a1, u8* a2) {  // hot 100000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {  // count 100000
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 10920
            return;  // count 10920
        case 0x4AEB52CA: {
            u32 bits = self->mUnk1C & 0xF8u;  // count 3544
            if (bits != 0xD8u) {  // count 3544
                return;  // count 3190
            }
            self->mUnkC8 = 0;  // count 3544
            return;  // count 3544
        }
        case 0xABA5F5BE:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 4170
                self->mUnkDC = (u8)(self->mUnkDC & 0xFFFFFFBFu);  // count 4170
            }
            return;  // count 4170
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 4602
            return;  // count 4602
        default:
            Fn_710042FD18();  // count 3972
            return;  // count 3972
        case 0xA1CF902F: {
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 3707
                u32 bits_2 = self->mUnkDC & 0xC0u;  // count 1112
                u32 part = bits_2 | 1;  // count 1112
                self->mUnkDC = (u8)part;  // count 1112
            }
            return;  // count 3707
        }
        case 0x88A46462: {
            u32 bits_3 = self->mUnk1C & 0xF8u;  // count 4139
            if (bits_3 == 0xD8u) {  // count 4139
                self->mUnkDC = (u8)(self->mUnkDC | 0x40u);  // count 2897
            }
            return;  // count 4139
        }
        case 0xF4AE6A33: {
            u32 bits_4 = self->mUnk1C & 0xF8u;  // count 3644
            if (bits_4 == 0xD8u) {  // count 3644
                self->mUnkDC = (u8)(self->mUnkDC & 0xC0u);  // count 2551
            }
            return;  // count 3644
        }
        case 0x838333AC: {
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 4184
                self->mUnkC8 = 0;  // count 2092
                self->mUnkDC = (u8)(self->mUnkDC | 0x40u);  // count 2092
            }
            return;  // count 4184
        }
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 1205
            return;  // count 1205
        case 0xD2E5CF42: {
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 3813
                u32 fieldDC = self->mUnkDC;  // count 4576
                u32 bits_5 = fieldDC & 0x3Fu;  // count 4576
                self->mUnkDC = (u8)((fieldDC & 0xC0u) | (bits_5 != 1));  // count 4576
            }
            return;  // count 3813
        }
        case 0x5844454C:  // XDEL
            Fn_7100B210B0(self, a1);  // count 42811
            return;  // count 42811
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 9282
            return;  // count 9282
    }
}
