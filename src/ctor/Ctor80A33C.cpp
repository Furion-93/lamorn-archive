// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const u32 G_7101A5E79C __asm__("g_7101A5E79C");
extern u8 G_7101A5E7A0[] __asm__("g_7101A5E7A0") __attribute__((aligned(8)));
void CEntityComponent_SendState(u64, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 SendStateFrom(u64, u64, u64,
                  u64) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");

struct Obj80A33C {
    u8 mUnk00;  // 0x00
};

u64 Init80A33C(Obj80A33C* self, u64 a1, u64 a2, u64 a3);

// 0x710080A33C
u64 Init80A33C(Obj80A33C* self, u64 a1, u64 a2, u64 a3) {
    self->mUnk00 = 0;
    CEntityComponent_SendState(a1, (u64)G_7101A5E79C, a2);
    return SendStateFrom(a1, (u64)At<u32>(G_7101A5E7A0, 0), a2, a3);
}
