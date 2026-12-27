// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 HandleICTV(void*, u64) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, u64) __asm__("Fn_7100507A34");
u64 Fn_7100764500(void*, u64) __asm__("Fn_7100764500");
u64 ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u64 ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");

struct ObjBCAB74 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
};

void InitBCAB74(ObjBCAB74* self, u64 a1, u8* a2);

// 0x7100BCAB74
void InitBCAB74(ObjBCAB74* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x41435456:  // 'ACTV'  // cold
            HandleACTV(self, a1);  // cold
            return;  // cold
        case 0x49435456:  // 'ICTV'  // cold
            HandleICTV(self, a1);  // cold
            return;  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            ActivateObject3C29A0(self, a1);  // cold
            return;  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            Node55868C_ClearPending(self, a1);  // cold
            return;  // cold
        case 0x5844454C:  // 'XDEL'
            break;
        default:  // cold
            Fn_710042FD18(self, a1);  // cold
            return;  // cold
    }
        u32 v1 = self->mUnk38;
        u64 m2;
    if ((u32)(v1 + 1) != 0) {
        u64 r6 = Fn_7100764500(self, a1);
        u64 m0;
        if (r6 == 0) {
            m0 = r6;
        } else {
            u64 r7 = ParamUserUnk18(self);
            u64 r8 = ((u64 (*)(u64, u64, u64))VtableEntry(r6, 0x88))(r6, a1, (u64)At<u32>(r7, 0));
            m0 = r8;
        }
        u32 v5 = self->mUnk38;
        if (!((u32)(v5 + 1) == 0)) {
            self->mUnk3C = v5;
        }
        self->mUnk38 = 0xFFFFFFFF;
        m2 = m0;
    } else {
        m2 = (u64)self;
    }
}
