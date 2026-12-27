// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B02DC0(void*) __asm__("Fn_7100B02DC0");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB02C88 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x15D];
    u8 mUnk17A;  // 0x17A
};

u64 InitB02C88(ObjB02C88* self, u64 a1, u8* a2);

// 0x7100B02C88
u64 InitB02C88(ObjB02C88* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x23306276:  // '#0bv'
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                u64 v10 = At<u64>(a2, 0x48);
                u32 t7 = self->mUnk17A & 0xFEu;
                u32 v12 = At<u8>(v10, 0x8);
                self->mUnk17A = (u8)(t7 | v12);
            }
            return (u64)self;
        case 0x49435456:  // 'ICTV'
            return HandleICTV(self);
        case 0x988CF47:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                u64 v6 = At<u64>(a2, 0x48);
                u32 t4 = self->mUnk17A & 0xFFFFFFFDu;
                u32 v8 = At<u8>(v6, 0x8);
                self->mUnk17A = (u8)(t4 | (v8 << 1));
            }
            return (u64)self;
        case 0x41435456:  // 'ACTV'
            return HandleACTV(self);
        case 0x49434D50:  // 'ICMP'
            return Node55868C_ClearPending(self);
        case 0x4A7E34C5:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                u64 v2 = At<u64>(a2, 0x48);
                u32 t1 = self->mUnk17A & 0xFFFFFFFBu;
                u32 v4 = At<u8>(v2, 0x8);
                self->mUnk17A = (u8)(t1 | (v4 << 2));
            }
            return (u64)self;
        case 0x5844454C:  // 'XDEL'
            return Fn_7100B02DC0(self);
        case 0x41434D50:  // 'ACMP'
            return ActivateObject3C29A0(self);
        default:
            return Fn_710042FD18();
    }
}
