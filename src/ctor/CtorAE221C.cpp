// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101A399C8[] __asm__("g_7101A399C8") __attribute__((aligned(8)));
u64 Fn_FireTypedConnectionsDAF90(void*, u64, u64, void*, void*, void*) __asm__("_Z25FireTypedConnectionsDAF90P16CEntityComponentP12StateContext7StateIdPKjP14ConnectionArgsP10SenderInfo");
u64 Fn_SlotOwner829C7C_Get(void*, u64) __asm__("_ZN15SlotOwner829C7C3GetEm");

struct ObjAE221C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x101B];
    u32 mUnk1038;  // 0x1038
    u8 mPad103C[0x80];
    f32 mUnk10BC;  // 0x10BC
};

u64 Fn_7100AE221C(ObjAE221C* self, u64 a1, u8* a2) __asm__("Fn_7100AE221C");

// 0x7100AE221C
u64 Fn_7100AE221C(ObjAE221C* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 m4;
    if (t0 != 0xD8u) {
        m4 = 0x0;  // cold
    } else {
        f32 v1 = self->mUnk10BC;
        u32 v2 = self->mUnk1038;
        u64 r0 = Fn_SlotOwner829C7C_Get(self, a1);
        u32 m1;
        if (((v2 >> 0) & 1) == 0) {
            u32 v3 = At<u32>((void*)r0, 0x4);
            m1 = v3;
        } else {
            u32 m0;
            if (v1 > 0.0f) {
                u32 v4 = At<u32>((void*)r0, 0x0);  // cold
                m0 = v4;  // cold
            } else {
                u32 v5 = At<u32>((void*)r0, 0x4);
                m0 = v5;
            }
            m1 = m0;
        }
        m4 = m1;
    }
    At<u32>(frame, 0x1C) = m4;
    u32 v6 = At<u32>(G_7101A399C8, 0);
    u64 v7 = (u64)Got_7101822E08;
    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = v7;
    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 r1 = Fn_FireTypedConnectionsDAF90(self, a1, (u64)v6, (frame + 0x1C), (frame + 0x0), (u8*)a2 + 0x8);
    u64 v8 = At<u64>(frame, 0x8);
    u32 m10;
    u32 t10 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m10 = t10;
    u64 m15;
    if ((s32)m10 <= (s32)0x0u) {
        u64 v9 = At<u64>(frame, 0x8);  // cold
        u64 v10 = At<u64>((void*)v9, 0x0);  // cold
        u64 v11 = At<u64>((void*)v10, 0x8);  // cold
        u64 r2 = ((u64 (*)(u64))v11)(v9);  // cold
        m15 = r2;  // cold
    } else {
        m15 = r1;
    }
    u32 m18;
    u32 t14 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m18 = t14;
    u64 m23;
    if ((s32)m18 <= (s32)0x0u) {
        u64 v12 = At<u64>((void*)v7, 0x0);  // cold
        u64 v13 = At<u64>((void*)v12, 0x8);  // cold
        u64 r3 = ((u64 (*)(u64))v13)(v7);  // cold
        m23 = r3;  // cold
    } else {
        m23 = m15;
    }
    return m23;
}
