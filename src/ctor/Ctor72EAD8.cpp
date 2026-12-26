// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_710072EC24(u64) __asm__("Fn_710072EC24");
u64 Fn_710072EC6C(u64, void*) __asm__("Fn_710072EC6C");
u64 Fn_710072ECB0(u64) __asm__("Fn_710072ECB0");
u64 Fn_710072ECF8(void*, void*, u64, u64, void*, void*) __asm__("Fn_710072ECF8");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj72EAD8;

u64 Init72EAD8(Obj72EAD8* self, u8* a1, u64 a2, u8* a3);

// 0x710072EAD8
u64 Init72EAD8(Obj72EAD8* self, u8* a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x14];
    u8* v0 = At<u8*>(a3, 0x20);
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 m0 = v1 == (v1 + (v2 << 2)) ? (u64)kNoParam : At<u64>(v0, 0xB0) + (v1 - v1);
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0xA9584C89u) {
                u8* t4 = (u8*)((u64)&((f32*)(v1))[v2]);
                if ((u8*)l0 == t4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                break;
            }
            u64 t7 = l1 - 4;
            if (l1 == 4) {
                m4 = (u64)kNoParam;
                break;
            }
            l0 = (u64)l0 + 0x4;
            l1 = t7;
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    u64 m23;
    if ((u32)(v6 + 1) != 0) {
        u8* t9 = (u8*)((u64)((u64)((u8*)a1 + 0x38) + (((u64)v6 & 0x1FFFFull) << 4)));
        u8* t10 = (u8*)((u64)(t9) + 0x570128ull);
        u64 v7 = At<u64>(t10, 0);
        u64 m18;
        if (v7 == 0) {
            m18 = 0;
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            u64 m16;
            if (v8 != v6) {
                m16 = 0;
            } else {
                u32 v9 = At<u8>(v7, 0x1C);
                u64 m15 = (v9 & 6) != 2 ? 0 : v7;
                m16 = m15;
            }
            m18 = m16;
        }
        u64 r0 = Fn_710072ECB0(m18);
        u64 m21;
        if (r0 == 0) {
            m21 = r0;
        } else {
            u64 r1 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)At<u32>(r0, 0x58));
            u64 r2 = Fn_710072EC24(r1);
            At<u64>(locC, 0x8) = 0;
            At<u64>(locC, 0) = 0xFFFFFFFF;
            At<u8>(locC, 0x10) = 1;
            u64 r3 = Fn_710072EC6C(r2, (u8*)a1 + 0x38);
            u64 r4 = Fn_710072ECF8(self, a1, (u64)(u32)a2, (u64)(u32)r3, (u8*)r2 + 0x88, locC);
            m21 = r4;
        }
        m23 = m21;
    } else {
        m23 = (u64)self;
    }
    return m23;
}
