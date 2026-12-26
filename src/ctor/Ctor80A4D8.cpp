// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const u32 G_7101A5E7CC __asm__("g_7101A5E7CC");
extern u8 G_7101A5E7D0[] __asm__("g_7101A5E7D0") __attribute__((aligned(8)));
void CEntityComponent_SendState(u64, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void SendStateFrom(u64, u64, u64,
                   u64) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");

struct Obj80A4D8 {
    u8 mUnk00;  // 0x00
    u8 mPad01[0x7];
    u32 mUnk08;  // 0x08
};

void Init80A4D8(Obj80A4D8* self, u64 a1, u64 a2, u64 a3);

// 0x710080A4D8
void Init80A4D8(Obj80A4D8* self, u64 a1, u64 a2, u64 a3) {
    self->mUnk00 = 0;
    CEntityComponent_SendState(a1, (u64)G_7101A5E7CC, a2);
    SendStateFrom(a1, (u64)At<u32>(G_7101A5E7D0, 0), a2, a3);
    self->mUnk08 = 0xFFFFFFFF;
}
