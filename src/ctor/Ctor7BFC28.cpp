// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BECF8[] __asm__("g_71013BECF8");
extern u8 G_71013BEF4C[] __asm__("g_71013BEF4C");
extern u8 G_7101850CB6[] __asm__("g_7101850CB6");
extern u8 G_7101874D50[] __asm__("g_7101874D50");
void Fn_CEntityComponent_SendState(u64, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_CSystemStateWatcher_SendGraphicsModeState(u64, u64) __asm__("_ZN19CSystemStateWatcher21SendGraphicsModeStateEP12StateContext");
void Fn_CSystemStateWatcher_SendSystemByteState(void*, u64) __asm__("_ZN19CSystemStateWatcher19SendSystemByteStateEP12StateContext");

struct Obj7BFC28 {
    u8 mPad0[0x80];
    u8 mUnk80;  // 0x80
    u8 mUnk81;  // 0x81
};

u64 Init7BFC28(Obj7BFC28* self, u64 a1);

// 0x71007BFC28
u64 Init7BFC28(Obj7BFC28* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk80;
    u64 v1 = At<u64>(G_7101874D50, 0x8);
    u32 v2 = (u32)(s8)At<u8>((void*)v1, 0x8);
    if (v0 != (u32)(u8)v2) {
        u32 t0 = (u32)(v2 & 0xFFu);
        self->mUnk80 = (u8)t0;
        if (v2 != 0x1u) {
            if (!(v2 != 0)) {
                u32 v3 = At<u32>(G_71013BECF8, 0);
                Fn_CEntityComponent_SendState((u64)(u64)self, (u64)v3, a1);
            }
        } else {
            u32 v4 = At<u32>(G_71013BEF4C, 0);
            Fn_CEntityComponent_SendState((u64)(u64)self, (u64)v4, a1);
        }
    }
    u32 v5 = (u32)self->mUnk81;
    u32 v6 = (u32)At<u8>(G_7101850CB6, 0);
    u64 m3;
    if (v5 != v6) {
        self->mUnk81 = (u8)v6;
        At<void*>(frame, 0x8) = self;
        Fn_CSystemStateWatcher_SendSystemByteState(self, a1);
        u64 v7 = At<u64>(frame, 0x8);
        m3 = v7;
    } else {
        m3 = (u64)(u64)self;
    }
    u32 v8 = At<u32>((void*)m3, 0x84);
    u64 v9 = At<u64>(G_7101874D50, 0);
    u32 v10 = At<u32>((void*)v9, 0x0);
    u32 t1 = (u32)((v10 == 0x1u) ? 0x0u : v10);
    if (v8 != t1) {
        At<u32>((void*)m3, 0x84) = t1;
        Fn_CEntityComponent_SendState(m3, 0x929D3F9, a1);
        return Fn_CSystemStateWatcher_SendGraphicsModeState(m3, a1);
    } else {
        return m3;
    }
}
