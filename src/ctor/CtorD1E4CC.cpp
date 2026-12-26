// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoState[] __asm__("g_7101AA7684") __attribute__((aligned(4)));
Pair2 Fn_FindEntry50B01C(void*, f32, f32, f32, f32, f32, f32, f32,
                         f32) __asm__("_Z15FindEntry50B01CP11Query50B01C") NOCAPTURE;
void FireConnection(void*, u64, u64, u64,
                    u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct ObjD1E4CC {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

void Fn_7100D1E4CC(ObjD1E4CC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4,
                   f32 f5, f32 f6, f32 f7) __asm__("Fn_7100D1E4CC");

// 0x7100D1E4CC
void Fn_7100D1E4CC(ObjD1E4CC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4,
                   f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x10];
    u64 v0 = self->mUnk10;
    u64 t0 = (u64)((0x74775000000000ull & ~(u64)0xFFFFFFFF) | (((u64)a2 >> 0) & 0xFFFFFFFF));
    At<void*>(loc10, 0) = (u8*)v0 + 0x20;
    At<u64>(loc10, 0x8) = t0;
    Pair2 p0 = Fn_FindEntry50B01C(loc10, f0, f1, f2, f3, f4, f5, f6, f7);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 v1 = At<u64>(loc10, 0);
    u64 v2 = At<u64>(v1, 0x18);
    u64 v3 = (u64)(s32)At<u32>(v1, 0x10);
    u64 t1 = v2 + (v3 << 6);
    if (!((u8*)t1 == (u8*)y0)) {
        u64 l0 = y0;
        for (;;) {
            if (At<u32>(At<u64>(l0, 0x20), 0x8) == (u32)a3) {
                FireConnection(self, a1, l0, a4, a5);
            }
            u64 v6 = At<u64>(r0, 0);
            u32 v7 = At<u32>(kNoState, 0);
            u64 v8 = At<u64>(v6, 0x18);
            u64 v9 = (u64)(s32)At<u32>(v6, 0x10);
            u64 t2 = v8 + (v9 << 6);
            u32 v10 = At<u32>(r0, 0x8);
            u64 m8;
            if (v10 == v7) {
                At<u64>(loc8, 0) = t2;  // cold
                u64 m3;  // cold
                if ((u8*)((u64)l0 + 0x40) == (u8*)t2) {  // cold
                    m3 = (u64)((u64)l0 + 0x40);  // cold
                } else {
                    u32 v11 = At<u32>(r0, 0xC);
                    u64 m2;
                    u64 l1 = (u64)l0 + 0x40;
                    for (;;) {
                        u64 v12 = At<u64>(l1, 0x20);
                        u64 m0;
                        if (v12 == 0) {
                            m0 = v12;
                        } else {
                            u64 r2 = ((u64 (*)(u64))VtableEntry(v12, 0x10))(v12);
                            m0 = r2;
                        }
                        if (v11 == (u32)m0) {
                            m2 = l1;
                            break;
                        }
                        if ((u8*)((u64)l1 + 0x40) != (u8*)At<u64>(loc8, 0)) {
                            l1 = (u64)((u64)l1 + 0x40);
                            continue;
                        }
                        m2 = At<u64>(loc8, 0);
                        break;
                    }
                    m3 = m2;
                }
                m8 = m3;
            } else {
                u64 m7;
                if ((u8*)((u64)l0 + 0x40) == (u8*)t2) {
                    m7 = (u64)((u64)l0 + 0x40);
                } else {
                    u64 m5;
                    u64 l2 = (u64)l0 + 0x40;
                    for (;;) {
                        if (v10 == At<u32>(l2, 0)) {
                            m5 = l2;
                            break;
                        }
                        if ((u8*)((u64)l2 + 0x40) != (u8*)t2) {
                            l2 = (u64)((u64)l2 + 0x40);
                            continue;
                        }
                        m5 = t2;
                        break;
                    }
                    m7 = m5;
                }
                m8 = m7;
            }
            if ((u8*)m8 != (u8*)t1) {
                l0 = m8;
                continue;
            }
            break;
        }
    }
}
