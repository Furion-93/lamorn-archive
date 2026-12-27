// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjF36B54 {
    u8 mPad00[0x40];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x40];
    u64 mUnk88;  // 0x88
};

u64 InitF36B54(ObjF36B54* self, u64 a1, u8* a2);

// 0x7100F36B54
u64 InitF36B54(ObjF36B54* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C: {  // 'XDEL'  // cold
            u64 v1 = self->mUnk40;  // cold
            if (v1 != 0) {  // cold
                self->mUnk40 = 0;  // cold
                ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
            }  // cold
            u64 v4 = self->mUnk88;  // cold
            u64 m10;  // cold
            if (v4 == 0) {  // cold
                m10 = v4;  // cold
            } else {  // cold
                u64 r9 = ((u64 (*)(u64, void*))VtableEntry(v4, 0x8))(v4, (u8*)self + 0x80);  // cold
                m10 = r9;  // cold
            }  // cold
            self->mUnk88 = 0;  // cold
            return m10;  // cold
        }  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x2D6C3F39:  // '-l?9'  // cold
        case 0x56403242:  // 'V@2B'  // cold
        case 0xB4B26FDA:  // cold
        case 0xCC354CB5:  // cold
            return (u64)self;  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        default:
            return Fn_710042FD18(self);
    }
}
