// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100837AD0(u64, u64) __asm__("Fn_7100837AD0");
u64 Fn_710098E284(u64, u64, u64) __asm__("Fn_710098E284");

struct Obj98E3D0 {
    u8 mPad00[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
};

void Fn_710098E3D0(Obj98E3D0* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_710098E3D0");

// 0x710098E3D0
void Fn_710098E3D0(Obj98E3D0* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnkAA8;
    u64 m37;
    if ((u32)v0 == 0) {
        m37 = (u64)self;
    } else {
        u64 t0 = v0 << 2;
        u8* vla0 = (u8*)__builtin_alloca((t0 + 0xFull) & 0xFFFFFFFFFFFFFFF0ull);
        if (!((s32)(u32)v0 < (s32)1)) {
            u64 l0 = 0;
            for (;;) {
                u64 t3 = (u64)(vla0) + (l0 << 2);
                At<u32>(t3, 0) = (u32)l0;
                if (v0 != (u64)((u64)l0 + 0x1)) {
                    l0 = (u64)((u64)l0 + 0x1);
                    continue;
                }
                break;
            }
        }
        u64 m23;
        f32 l1 = f0;
        u64 l2 = (u64)self;
        u64 l3 = t0;
        u64 l4 = (u64)vla0;
        for (;;) {
            u64 v1 = (u64)(s32)At<u32>(l4, 0);
            u64 t4 = (u64)((u8*)self->mUnkAB0) + (v1 << 2);
            u64 v3 = (u64)(s32)At<u32>(t4, 0);
            u64 v4 = self->mUnkAA0;
            u64 t5 = v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x8Cu;
            u64 r0 = Fn_7100837AD0(a1, (u64)At<u32>(t5, 0x7C));
            u64 m14;
            if (r0 == 0) {
                m14 = r0;
            } else {
                u32 t6 = At<u8>(r0, 0x1C) & 0xF8u;
                u32 v7 = At<u32>(r0, 0xDBC);
                u64 m5;
                if ((t6 == 0xD8u && (v7 & 0x8000u) == 0) ? (v7 & 0x400000u) != 0 : 1) {
                    m5 = r0;
                } else {
                    u64 r1 = Fn_710098E284(r0, a3, a2);
                    m5 = r1;
                }
                m14 = m5;
            }
            u64 t9 = l3 - 4;
            if (l3 != 4) {
                l2 = m14;
                l3 = t9;
                l4 = (u64)l4 + 0x4;
                continue;
            }
            m23 = m14;
            break;
        }
        m37 = m23;
    }
}
