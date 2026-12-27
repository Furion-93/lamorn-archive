// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B3DADC(void*, u64) __asm__("Fn_7100B3DADC");
u64 Fn_7100B3DC48(void*, u64) __asm__("Fn_7100B3DC48");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u64 Sound5EA7AC_Stop(void*) __asm__("_ZN11Sound5EA7AC4StopEv");

struct ObjB3D990 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
};

u64 InitB3D990(ObjB3D990* self, u64 a1, u8* a2);

// 0x7100B3D990
u64 InitB3D990(ObjB3D990* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0xC3C0CE3A:  // cold
            return Fn_7100B3DADC(self, a1);  // cold
        case 0x625A8A2C:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            return Fn_7100B3DC48(self, a1);  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0x5844454C: {  // 'XDEL'
            u64 v2 = self->mUnk48;
            if (v2 != 0) {
                ((void (*)(u64, void*))VtableEntry(v2, 0x8))(v2, (u8*)self + 0x40);
            }
            self->mUnk48 = 0;
            return Sound5EA7AC_Stop(self);
        }
        default:  // cold
            return Fn_710042FD18(self);  // cold
    }
}
