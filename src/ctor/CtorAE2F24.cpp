// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ShowLinkedMapItem(void*, u64) __asm__("Fn_7100AE3050");
u64 Fn_7100AE3628(void*, u64, f32, f32) __asm__("Fn_7100AE3628");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjAE2F24 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
};

u64 InitAE2F24(ObjAE2F24* self, u64 a1, u8* a2, f32 f0, f32 f1);

// 0x7100AE2F24
u64 InitAE2F24(ObjAE2F24* self, u64 a1, u8* a2, f32 f0, f32 f1) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x4226C7E6:  // count 3000
            return ShowLinkedMapItem(self, a1);  // count 3000
        case 0x71F1CE27:
            return Fn_7100AE3628(self, a1, f0, f1);
        case 0x41435456:  // 'ACTV'
            return HandleACTV(self);
        case 0x49434D50:  // 'ICMP'
            return Node55868C_ClearPending(self);
        case 0x49435456:  // 'ICTV'
            return HandleICTV(self);
        case 0x41434D50:  // 'ACMP'
            return ActivateObject3C29A0(self);
        case 0x5844454C: {  // 'XDEL'
            u64 v1 = self->mUnk48;
            u64 m0;
            if (v1 == 0) {
                m0 = v1;
            } else {
                u64 r8 = ((u64 (*)(u64, void*))VtableEntry(v1, 0x8))(v1, (u8*)self + 0x40);  // count 100000
                m0 = r8;  // count 100000
            }
            self->mUnk48 = 0;  // count 100000
            return m0;  // count 100000
        }
        default:
            return Fn_710042FD18(self);
    }
}
