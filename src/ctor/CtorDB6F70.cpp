// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 Fn_7100DB6F70(u64, void*) __asm__("Fn_7100DB6F70");
void Sort3RecDB7FC0(u64, u64, void*) __asm__("_Z14Sort3RecDB7FC0P13SortRecDB7FC0S0_S0_");

struct ObjDB6F70;

u64 InitDB6F70(ObjDB6F70* self, u8* a1, f32 f0);

// 0x7100DB6F70
u64 InitDB6F70(ObjDB6F70* self, u8* a1, f32 f0) {
    u64 t0 = (u64)((u64)a1 - (u64)self);
    u64 m14;
    if ((s64)t0 < (s64)8) {
        m14 = (u64)self;
    } else {
        u64 m10;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = (u64)self;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0x53ull) {
                u64 l4 = (u64)((u64)l2 + 0x4);
                for (;;) {
                    if (l4 >= (u64)a1) {
                        break;
                    } else {
                        u32 v0 = At<u32>((void*)l4, 0);
                        u64 m2;
                        if (l4 <= l2) {
                            m2 = l4;
                        } else {
                            u64 m0;
                            u64 l5 = l4;
                            for (;;) {
                                u32 v1 = (u32)(s16)At<u16>((void*)l5, -2);
                                if ((s32)v1 <= (s32)(u32)((s32)v0 >> 16)) {
                                    m0 = l5;
                                    break;
                                } else {
                                    At<u32>((void*)l5, 0) = At<u32>((void*)l5, -4);
                                    if ((u64)((u64)l5 - 4) > l2) {
                                        l5 = (u64)((u64)l5 - 4);
                                        continue;
                                    } else {
                                        m0 = (u64)((u64)l5 - 4);
                                        break;
                                    }
                                }
                            }
                            m2 = m0;
                        }
                        At<u32>((void*)m2, 0) = v0;
                        l4 = (u64)((u64)l4 + 0x4);
                        continue;
                    }
                }
                m10 = l1;
                break;
            } else {
                u64 t2 = (u64)(l2 + ((l3 >> 3) << 2));
                Sort3RecDB7FC0(l2, t2, (u8*)a1 - 4);
                u32 v3 = At<u32>((void*)t2, 0);
                void* m7;
                u64 l6 = (u64)((u64)a1 - 8);
                u64 l7 = l2;
                for (;;) {
                    u64 l8 = l7;
                    u64 l9 = l7;
                    for (;;) {
                        u32 v4 = (u32)(s16)At<u16>((void*)l9, 0x6);
                        if ((s32)v4 < (s32)(u32)((s32)v3 >> 16)) {
                            u64 nl8 = (u64)((u64)l8 + 0x4);
                            u64 nl9 = (u64)((u64)l9 + 0x4);
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 l10 = (u64)((u64)l6 + 0x4);
                    for (;;) {
                        u32 v5 = (u32)(s16)At<u16>((void*)l10, -2);
                        if ((s32)v5 > (s32)(u32)((s32)v3 >> 16)) {
                            l10 = (u64)((u64)l10 - 4);
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)((u64)l9 + 0x4) >= (u64)((u64)l10 - 4)) {
                        m7 = (u8*)l8 + 0x4;
                        break;
                    } else {
                        u32 v6 = At<u32>((void*)l9, 0x4);
                        At<u32>((void*)l9, 0x4) = At<u32>((void*)l10, -4);
                        At<u32>((void*)l10, -4) = v6;
                        u64 nl6 = (u64)((u64)l10 - 8);
                        u64 nl7 = (u64)((u64)l9 + 0x4);
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    }
                }
                f32 r1 = Fn_7100DB6F70(l2, m7);
                u64 xj1_0 = JUNK_X(0);
                u64 t3 = (u64)((u64)a1 - (u64)m7);
                if ((s64)t3 > (s64)7) {
                    u64 nl3 = t3;
                    l0 = r1;
                    l1 = xj1_0;
                    l2 = (u64)m7;
                    l3 = nl3;
                    continue;
                } else {
                    m10 = xj1_0;
                    break;
                }
            }
        }
        m14 = m10;
    }
    return m14;
}
