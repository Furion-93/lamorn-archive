// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101A399C8[] __asm__("g_7101A399C8") __attribute__((aligned(8)));
u32 FireTypedConnectionsDAF90(void*, u64, u64, void*, void*,
                              void*) __asm__("_Z25FireTypedConnectionsDAF90P16CEntityComponentP12StateContext7StateIdPKjP14ConnectionArgsP10SenderInfo");
u64 SlotOwner829C7C_Get(void*, u64) __asm__("_ZN15SlotOwner829C7C3GetEm");

struct ObjAE221C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x101B];
    u32 mUnk1038;  // 0x1038
    u8 mPad103C[0x80];
    f32 mUnk10BC;  // 0x10BC
};

u32 Fn_7100AE221C(ObjAE221C* self, u64 a1, u8* a2) __asm__("Fn_7100AE221C");

// 0x7100AE221C
u32 Fn_7100AE221C(ObjAE221C* self, u64 a1, u8* a2) {
    alignas(4) u8 loc1C[0x4];
    alignas(8) u8 loc0[0x10];
    u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    u32 m4;
    if (t0 != 0xD8u) {
        m4 = 0;  // cold
    } else {
        f32 v1 = self->mUnk10BC;
        u32 v2 = self->mUnk1038;
        u8* r0 = (u8*)SlotOwner829C7C_Get(self, a1);
        u32 m1;
        if (((v2 >> 0) & 1) == 0) {
            m1 = At<u32>(r0, 0x4);
        } else {
            u32 m0;
            if (v1 > 0.0f) {
                asm("");  // warm 1
                m0 = At<u64>(r0, 0);  // warm 1
            } else {
                m0 = At<u32>(r0, 0x4);
            }
            m1 = m0;
        }
        m4 = m1;
    }
    At<u32>(loc1C, 0x0) = m4;
    u32 v6 = At<u32>(G_7101A399C8, 0);
    u64 v7 = (u64)Got_7101822E08;
    ADD_REF_COUNT(v7);
    At<u64>(loc0, 0x0) = 0;
    At<u64>(loc0, 0x8) = v7;
    ADD_REF_COUNT(v7);
    u64 r1 = FireTypedConnectionsDAF90(self, a1, (u64)v6, loc1C, loc0, (u8*)a2 + 0x8);
    u32 m10 = DROP_REF_COUNT(At<u64>(loc0, 0x8));
    u64 m15;
    if ((s32)m10 <= 0) {
        u64 v9 = At<u64>(loc0, 0x8);  // cold
        u32 r2 = ((u64 (*)(u64))(At<u64>(At<u8*>(v9, 0), 0x8)))(v9);  // cold
        m15 = r2;  // cold
    } else {
        m15 = r1;
    }
    u32 m18 = DROP_REF_COUNT(v7);
    u64 m23;
    if ((s32)m18 <= 0) {
        u32 r3 = ((u64 (*)(u64))(At<u64>(At<u8*>(v7, 0), 0x8)))(v7);  // cold
        m23 = r3;  // cold
    } else {
        m23 = m15;
    }
    return m23;
}
