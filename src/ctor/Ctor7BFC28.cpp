// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kPlatformState0[] __asm__("g_71013BECF8");
extern u8 kPlatformState1[] __asm__("g_71013BEF4C");
extern u8 G_7101850CB6[] __asm__("g_7101850CB6");
extern u8 gVerbosityOut[] __asm__("g_7101874D50");
void CEntityComponent_SendState(u64, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 CSystemStateWatcher_SendGraphicsModeState(u64,
                                              u64) __asm__("_ZN19CSystemStateWatcher21SendGraphicsModeStateEP12StateContext");
void CSystemStateWatcher_SendSystemByteState(void*,
                                             u64) __asm__("_ZN19CSystemStateWatcher19SendSystemByteStateEP12StateContext");

struct Obj7BFC28 {
    u8 mPad00[0x80];
    u8 mUnk80;  // 0x80
    u8 mUnk81;  // 0x81
};

u64 Init7BFC28(Obj7BFC28* self, u64 a1);

// 0x71007BFC28
u64 Init7BFC28(Obj7BFC28* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk80;
    u32 v2 = (u32)(s8)At<u8>(At<u64>(gVerbosityOut, 0x8), 0x8);
    if (v0 != (u32)(u8)v2) {
        self->mUnk80 = (u8)(v2 & 0xFFu);
        if (v2 != 1) {
            if (v2 == 0) {
                CEntityComponent_SendState((u64)self, (u64)At<u32>(kPlatformState0, 0), a1);
            }
        } else {
            CEntityComponent_SendState((u64)self, (u64)At<u32>(kPlatformState1, 0), a1);
        }
    }
    u32 v5 = self->mUnk81;
    u32 v6 = At<u8>(G_7101850CB6, 0);
    u64 m3;
    if (v5 != v6) {
        self->mUnk81 = (u8)v6;
        At<void*>(frame, 0x8) = self;
        CSystemStateWatcher_SendSystemByteState(self, a1);
        m3 = At<u64>(frame, 0x8);
    } else {
        m3 = (u64)self;
    }
    u32 v10 = At<u32>(At<u64>(gVerbosityOut, 0), 0);
    u32 t1 = (v10 == 1) ? 0 : v10;
    if (At<u32>(m3, 0x84) != t1) {
        At<u32>(m3, 0x84) = t1;
        CEntityComponent_SendState(m3, 0x929D3F9, a1);
        return CSystemStateWatcher_SendGraphicsModeState(m3, a1);
    }
    return m3;
}
