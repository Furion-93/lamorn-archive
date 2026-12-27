// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101AC6220[] __asm__("g_7101AC6220");
extern u8 G_7101AC6228[] __asm__("g_7101AC6228") __attribute__((aligned(8)));
extern u8 G_7101AC622C[] __asm__("g_7101AC622C") __attribute__((aligned(4)));
u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 HandleICTV(void*, u64) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, u64) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjD2E0DC {
    u8 mPad00[0x40];
    u32 mUnk40;  // 0x40
};

u64 InitD2E0DC(ObjD2E0DC* self, u64 a1, u8* a2);

// 0x7100D2E0DC
u64 InitD2E0DC(ObjD2E0DC* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41434D4Fu) {
        switch (v0) {
            case 0x56D28F99: {
                u32 v1 = self->mUnk40;
                u32 m6;
                u64 m4;
                if (((v1 >> 0) & 1) == 0) {
                    m6 = v1;
                    m4 = (u64)self;
                } else {
                    u64 r7 = CEntityComponent_SendState(self, (u64)At<u32>(G_7101AC6228, 0), a1);
                    m6 = self->mUnk40;
                    m4 = r7;
                }
                self->mUnk40 = m6 & 0xFFFFFFFEu;
                return m4;
            }
            case 0x5844454C:  // 'XDEL'  // cold
                return (u64)self;  // cold
            case 0x49434D50:  // 'ICMP'  // cold
                return Node55868C_ClearPending(self, a1);  // cold
            case 0x49435456:  // 'ICTV'  // cold
                return HandleICTV(self, a1);  // cold
            case 0x41434D50:  // 'ACMP'  // cold
                return ActivateObject3C29A0(self, a1);  // cold
            case 0x41435456:  // 'ACTV'  // cold
                return HandleACTV(self, a1);  // cold
            default:  // cold
                return Fn_710042FD18(self, a1);  // cold
        }
    }
    if (v0 != 0xCEA3D576u) {
        if ((v0 == 0x9A552147u) || (v0 == 0x995EC436u)) {
            u32 v6 = self->mUnk40;
            if (((v6 >> 0) & 1) == 0) {
                return (u64)self;
            }
            self->mUnk40 = v6 & 0xFFFFFFFEu;
            return CEntityComponent_SendState(self, (u64)At<u32>(G_7101AC622C, 0), a1);
        }
        return Fn_710042FD18(self, a1);
    }
    u32 v8 = self->mUnk40;
    void* m7;
    if (((v8 >> 0) & 1) != 0) {
        m7 = G_7101AC6220;
    } else {
        self->mUnk40 = v8 | 1;
        m7 = G_7101AC6220 + 0x4;
    }
    return CEntityComponent_SendState(self, (u64)At<u32>(m7, 0), a1);
}
