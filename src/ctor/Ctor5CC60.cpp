// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101833118[] __asm__("g_7101833118");
u64 Fn_710005D0C8(u64, u64) __asm__("Fn_710005D0C8");
f32 FinishAudioSlot(u64) __asm__("_Z15FinishAudioSlotPKj");

struct Obj5CC60 {
    u64 mUnk00;  // 0x00
};

u64 Fn_710005CC60(Obj5CC60* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_710005CC60");

// 0x710005CC60
u64 Fn_710005CC60(Obj5CC60* self, u64 a1, u64 a2, f32 f0) {
    if ((u32)a2 != 1) {
        if ((u32)a2 != 0) {
            return (u64)self;
        } else {
            u64 v0 = self->mUnk00;
            if (v0 != 0) {
                return Fn_710005D0C8(v0, a1);
            } else {
                return v0;
            }
        }
    } else {
        u64 v1 = self->mUnk00;
        if (v1 == 0) {
            return (u64)self;
        } else {
            u64 v2 = (u64)(s32)At<u32>(v1, 0x68);
            if ((u32)v2 != 0) {
                u64 v3 = At<u64>(v1, 0xA0);
                u64 m4;
                f32 l0 = f0;
                u64 l1 = (u64)self;
                u64 l2 = v3;
                u64 l3 = v2 << 2;
                for (;;) {  // warm
                    f32 r1 = FinishAudioSlot(l2);  // warm
                    u64 t1 = l3 - 4;  // warm
                    if (l3 == 4) {  // warm
                        m4 = 0;  // warm
                        break;  // warm
                    }
                    l0 = r1;  // cold
                    l1 = 0;  // cold
                    l2 = (u64)l2 + 0x4;  // cold
                    l3 = t1;  // cold
                }
                u64 v4 = (u64)(s32)At<u32>(v1, 0x68);
                if ((u32)v4 == 0) {
                    return m4;
                } else {
                    u64 l4 = At<u64>(v1, 0xA0);
                    u64 l5 = v4 << 2;
                    for (;;) {  // warm
                        u32 v6 = At<u32>(l4, 0);  // cold
                        if ((u32)(v6 + 1) == 0) {  // cold
                            u64 t3 = l5 - 4;  // cold
                            if (l5 == 4) {  // cold
                                return m4;  // cold
                            } else {
                                u64 nl4 = (u64)l4 + 0x4;  // cold
                                u64 nl5 = t3;  // cold
                                l4 = nl4;  // cold
                                l5 = nl5;  // cold
                                continue;  // cold
                            }
                        } else {
                            u64 t4 = (u64)v6 & 0x7Full;  // cold
                            u8* t5 = (u8*)((u64)((u64)G_7101833118 + (u64)(u32)t4 * (u64)(u32)0x3B8u));  // cold
                            if (At<u32>(t5, 0x8) != v6) {  // cold
                                u64 t6 = l5 - 4;  // cold
                                if (l5 == 4) {  // cold
                                    return m4;  // cold
                                } else {
                                    u64 nl4 = (u64)l4 + 0x4;  // cold
                                    u64 nl5 = t6;  // cold
                                    l4 = nl4;  // cold
                                    l5 = nl5;  // cold
                                    continue;  // cold
                                }
                            } else {
                                u8* t7 = (u8*)((u64)((u64)G_7101833118 + (u64)(u32)t4 * (u64)(u32)0x3B8u));  // cold
                                u32 v8 = At<u16>(t7, 0x62);  // cold
                                if (((v8 >> 4) & 1) != 0) {  // cold
                                    return Fn_710005D0C8(v1, a1);  // cold
                                } else {
                                    u64 t8 = l5 - 4;  // cold
                                    if (l5 == 4) {  // cold
                                        return m4;  // cold
                                    } else {
                                        u64 nl4 = (u64)l4 + 0x4;  // cold
                                        u64 nl5 = t8;  // cold
                                        l4 = nl4;  // cold
                                        l5 = nl5;  // cold
                                        continue;  // cold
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
    }
}
