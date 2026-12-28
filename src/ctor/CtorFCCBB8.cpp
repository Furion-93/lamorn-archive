// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FCCD78(void*, u64) __asm__("Fn_7100FCCD78");
u64 Fn_7100FCDABC(void*, u64, u64) __asm__("Fn_7100FCDABC");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFCCBB8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mPad84[0xC];
    u32 mUnk90;  // 0x90
};

void InitFCCBB8(ObjFCCBB8* self, u64 a1, u8* a2);

// 0x7100FCCBB8
[[gnu::cold]] void InitFCCBB8(ObjFCCBB8* self, u64 a1, u8* a2) {  // hot
    switch (At<u32>(a2, 0x40)) {
        case 0x5844454C: {  // 'XDEL'
            u64 v6 = self->mUnk48;  // cold
            if (v6 != 0) {  // cold
                ((u64 (*)(u64, void*))VtableEntry(v6, 0x8))(v6, (u8*)self + 0x40);  // cold
            }
            self->mUnk48 = 0;  // cold
            return;
        }
        case 0x41435456:  // 'ACTV'  // cold
            HandleACTV(self);  // cold
            return;  // cold
        case 0x3BE57E88:  // cold
            Fn_7100FCCD78(self, a1);  // cold
            return;  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            Node55868C_ClearPending(self);  // cold
            return;  // cold
        case 0x49435456:  // 'ICTV'  // cold
            HandleICTV(self);  // cold
            return;  // cold
        case 0xAB03EB4E: {  // cold
            u32 v1 = self->mUnk90;  // cold
            if (v1 != 3) {  // cold
                u64 v2 = self->mUnk48;  // cold
                if (v2 != 0) {  // cold
                    u32 t0 = self->mUnk1C & 0xF8;  // cold
                    u32 t1 = t0 == 0xD8;  // cold
                    u64 v4 = At<u64>(v2, 0);  // cold
                    ((u64 (*)(u64, void*, u64))At<u64>(v4, 0x10))(v2, (u8*)self + 0x40, (u64)t1);  // cold
                }
                self->mUnk80 = 0;  // cold
                self->mUnk90 = 3;  // cold
            }
            return;
        }
        case 0x41434D50:  // 'ACMP'  // cold
            ActivateObject3C29A0(self);  // cold
            return;  // cold
        case 0xEE636816:  // cold
            Fn_7100FCDABC(self, a1, 1);  // cold
            return;  // cold
        case 0x2DBF99ED:  // cold
            Fn_7100FCDABC(self, a1, 2);  // cold
            return;  // cold
        default:  // cold
            Fn_710042FD18(self);  // cold
            return;  // cold
    }
}
