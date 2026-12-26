// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNearlyEqualEps[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
void ClosestPoint(void*, u64, void*, void*) __asm__("Fn_71000931D0");
u64 Fn_71006F99AC(u64, u64) __asm__("Fn_71006F99AC");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjCDB5DC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 InitCDB5DC(ObjCDB5DC* self, u8* a1);

// 0x7100CDB5DC
u64 InitCDB5DC(ObjCDB5DC* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u64 r0 = Fn_71006F99AC(At<u64>((u8*)self->mUnk20, 0x90), 0x1D);
    u64 m9;
    if (r0 == 0) {
        m9 = r0;
    } else {
        u64 v2 = At<u64>(r0, 0x10);
        u32 m5;
        if (v2 == 0) {
            m5 = 0 & 1;
        } else {
            f32 v3 = At<f32>(kNearlyEqualEps, 0);
            u32 m0;
            u64 l0 = 0;
            u64 l1 = v2;
            for (;;) {
                u32 v5 = At<u8>(At<u8*>(l1, 0x30), 0x25);
                u32 t1 = (u32)((((u32)((u32)l0 & 1) == 0) ? v5 != 0 : 0) ? 1 : 0);
                if ((((u32)l0 >> 0) & 1) == 0) {
                    u64 v6 = At<u64>(l1, 0xE0);
                    if (v6 == 0) {
                        u64 v7 = At<u64>(l1, 0x188);
                        if (v7 != 0) {
                            l1 = v7;
                            continue;
                        }
                        m0 = (u32)l0 & 1;
                        break;
                    }
                    u8* v8 = At<u8*>(l1, 0x20);
                    At<u32>(frame, 0x10) = 0;
                    At<u64>(frame, 0x8) = 0;
                    u64 v9 = At<u64>(v8, 0x38);
                    RawMemcpy(frame + 0x18, v9, 0x30);
                    u32 v10 = At<u32>(v9, 0x38);
                    u64 v11 = At<u64>(v9, 0x30);
                    At<u64>(frame, 0x54) = 0;
                    At<u32>(frame, 0x5C) = 0;
                    At<u64>(frame, 0x48) = v11;
                    At<u32>(frame, 0x50) = v10;
                    ClosestPoint(frame + 0x18, v6, a1, frame + 0x8);
                    if (__builtin_fabsf(At<f32>(frame, 0x8) - At<f32>(a1, 0)) < v3) {
                        f32 t5 = __builtin_fabsf(At<f32>(frame, 0x10) - At<f32>(a1, 0x8));
                        u32 t7 = (u32)((!(t5 < v3)) ? (u32)l0 : 0 + 1);
                        if (((t5 < v3) ? t1 : 0 + 1) == 1) {
                            u64 v16 = At<u64>(l1, 0x188);
                            if (v16 != 0) {
                                u64 nl0 = (u64)t7;
                                u64 nl1 = v16;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            }
                            m0 = t7 & 1;
                            break;
                        }
                        m0 = 0;
                        break;
                    }
                    u64 v17 = At<u64>(l1, 0x188);
                    if (v17 != 0) {
                        l1 = v17;
                        continue;
                    }
                    m0 = (u32)l0 & 1;
                    break;
                }
                if (v5 != 0) {
                    u64 v18 = At<u64>(l1, 0x188);
                    if (v18 != 0) {
                        l1 = v18;
                        continue;
                    }
                    m0 = (u32)l0 & 1;
                    break;
                }
                u64 v19 = At<u64>(l1, 0xE0);
                if (v19 == 0) {
                    u64 v20 = At<u64>(l1, 0x188);
                    if (v20 != 0) {
                        l1 = v20;
                        continue;
                    }
                    m0 = (u32)l0 & 1;
                    break;
                }
                u8* v21 = At<u8*>(l1, 0x20);
                At<u32>(frame, 0x10) = 0;
                At<u64>(frame, 0x8) = 0;
                u64 v22 = At<u64>(v21, 0x38);
                RawMemcpy(frame + 0x18, v22, 0x30);
                u32 v23 = At<u32>(v22, 0x38);
                u64 v24 = At<u64>(v22, 0x30);
                At<u64>(frame, 0x54) = 0;
                At<u32>(frame, 0x5C) = 0;
                At<u64>(frame, 0x48) = v24;
                At<u32>(frame, 0x50) = v23;
                ClosestPoint(frame + 0x18, v19, a1, frame + 0x8);
                if (__builtin_fabsf(At<f32>(frame, 0x8) - At<f32>(a1, 0)) < v3) {
                    f32 t14 = __builtin_fabsf(At<f32>(frame, 0x10) - At<f32>(a1, 0x8));
                    u32 t16 = (u32)((!(t14 < v3)) ? (u32)l0 : 0 + 1);
                    if (((t14 < v3) ? t1 : 0 + 1) == 1) {
                        u64 v29 = At<u64>(l1, 0x188);
                        if (v29 != 0) {
                            u64 nl0 = (u64)t16;
                            u64 nl1 = v29;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        }
                        m0 = t16 & 1;
                        break;
                    }
                    m0 = 0;
                    break;
                }
                u64 v30 = At<u64>(l1, 0x188);
                if (v30 != 0) {
                    l1 = v30;
                    continue;
                }
                m0 = (u32)l0 & 1;
                break;
            }
            m5 = m0;
        }
        m9 = (u64)m5;
    }
    return m9;
}
