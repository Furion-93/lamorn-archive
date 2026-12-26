// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101833118[] __asm__("g_7101833118");
u64 Fn_710005D0C8(void*, u64) __asm__("Fn_710005D0C8");
f32 FinishAudioSlot(u64) __asm__("_Z15FinishAudioSlotPKj");

struct ObjA3D84 {
    u8 mPad00[0x68];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x34];
    u64 mUnkA0;  // 0xA0
};

u64 Fn_71000A3D84(ObjA3D84* self, u64 a1, f32 f0) __asm__("Fn_71000A3D84");

// 0x71000A3D84
u64 Fn_71000A3D84(ObjA3D84* self, u64 a1, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk68;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnkA0;
        u64 m4;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v1;
        u64 l3 = v0 << 2;
        for (;;) {
            f32 r0 = FinishAudioSlot(l2);
            u64 t1 = l3 - 4;
            if (l3 == 4) {
                m4 = 0;
                break;
            }
            l0 = r0;
            l1 = 0;
            l2 = (u64)l2 + 0x4;
            l3 = t1;
        }
        u64 v2 = (u64)(s32)self->mUnk68;
        if ((u32)v2 == 0) {
            return m4;
        } else {
            u64 l4 = self->mUnkA0;
            u64 l5 = v2 << 2;
            for (;;) {
                u32 v4 = At<u32>(l4, 0);
                if ((u32)(v4 + 1) == 0) {
                    u64 t3 = l5 - 4;
                    if (l5 == 4) {
                        return m4;
                    } else {
                        u64 nl4 = (u64)l4 + 0x4;
                        u64 nl5 = t3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                } else {
                    u64 t4 = (u64)v4 & 0x7Full;
                    u8* t5 = (u8*)((u64)((u64)G_7101833118 + (u64)(u32)t4 * (u64)(u32)0x3B8u));
                    if (At<u32>(t5, 0x8) != v4) {
                        u64 t6 = l5 - 4;
                        if (l5 == 4) {
                            return m4;
                        } else {
                            u64 nl4 = (u64)l4 + 0x4;
                            u64 nl5 = t6;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        }
                    } else {
                        u8* t7 = (u8*)((u64)((u64)G_7101833118 + (u64)(u32)t4 * (u64)(u32)0x3B8u));
                        if (((((u32)At<u16>(t7, 0x62)) >> 4) & 1) != 0) {
                            return Fn_710005D0C8(self, a1);
                        } else {
                            u64 t8 = l5 - 4;
                            if (l5 == 4) {
                                return m4;
                            } else {
                                u64 nl4 = (u64)l4 + 0x4;
                                u64 nl5 = t8;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            }
                        }
                    }
                }
            }
        }
    } else {
        return (u64)self;
    }
}
