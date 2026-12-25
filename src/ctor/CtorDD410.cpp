// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71000DD410(u64, void*) __asm__("Fn_71000DD410");
void Fn_Sort3Rec0DD5D0(u64, u64, void*) __asm__("_Z14Sort3Rec0DD5D0P13SortRec0DD5D0S0_S0_");

struct ObjDD410 {
    u8 mData[1];
};

void InitDD410(ObjDD410* self, u8* a1, f32 f0);

// 0x71000DD410
void InitDD410(ObjDD410* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x60];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m19;
    if ((s64)t0 < (s64)0x38ull) {
        m19 = (u64)(u64)self;
    } else {
        u64 m14;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0x24Bull) {
                if ((u64)((u64)l2 + 0x1C) >= (u64)a1) {
                    m14 = l1;
                    break;
                } else {
                    u64 l4 = (u64)((u64)l2 + 0x1C);
                    u64 l5 = l2;
                    for (;;) {
                        u64 v0 = At<u64>((void*)l5, 0x24);
                        u64 v1 = At<u64>((void*)l5, 0x2C);
                        At<u64>(frame, 0x0) = v0;
                        At<u64>(frame, 0x8) = v1;
                        u32 v2 = At<u32>((void*)l5, 0x34);
                        u32 v3 = At<u32>((void*)l5, 0x1C);
                        u32 v4 = At<u32>((void*)l5, 0x20);
                        At<u32>(frame, 0x10) = v2;
                        u64 m2;
                        if (l4 <= l2) {
                            m2 = l4;
                        } else {
                            u64 m0;
                            u64 l6 = l4;
                            for (;;) {
                                u32 v5 = At<u32>((void*)l6, -0x18);
                                if ((s32)v4 >= (s32)v5) {
                                    m0 = l6;
                                    break;
                                } else {
                                    u64 v6 = At<u64>((void*)l6, -0x1C);
                                    u64 v7 = At<u64>((void*)l6, -0x14);
                                    u64 v8 = At<u64>((void*)l6, -0xC);
                                    At<u64>((void*)l6, 0x10) = v8;
                                    At<u64>((void*)l6, 0x0) = v6;
                                    At<u64>((void*)l6, 0x8) = v7;
                                    u32 v9 = At<u32>((void*)l6, -0x4);
                                    At<u32>((void*)l6, 0x18) = v9;
                                    if ((u64)((u64)l6 - 0x1C) > l2) {
                                        l6 = (u64)((u64)l6 - 0x1C);
                                        continue;
                                    } else {
                                        m0 = (u64)((u64)l6 - 0x1C);
                                        break;
                                    }
                                }
                            }
                            m2 = m0;
                        }
                        At<u32>((void*)m2, 0x0) = v3;
                        At<u32>((void*)m2, 0x4) = v4;
                        u32 v10 = At<u32>(frame, 0x10);
                        At<u32>((void*)m2, 0x18) = v10;
                        u64 v11 = At<u64>(frame, 0x0);
                        u64 v12 = At<u64>(frame, 0x8);
                        At<u64>((void*)m2, 0x8) = v11;
                        At<u64>((void*)m2, 0x10) = v12;
                        if ((u64)((u64)l4 + 0x1C) < (u64)a1) {
                            u64 nl4 = (u64)((u64)l4 + 0x1C);
                            u64 nl5 = l4;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m14 = l1;
                    break;
                }
            } else {
                u64 t1 = (u64)(l3 >> 2);
                u64 t2 = (u64)(((unsigned __int128)(u64)t1 * (unsigned __int128)(u64)0x4924924924924925ull) >> 64);
                u64 t3 = (u64)(t2 >> 2);
                u64 t4 = (u64)(l2 + t3 * 0x1Cull);
                Fn_Sort3Rec0DD5D0(l2, t4, (u8*)a1 - 0x1C);
                u32 v13 = At<u32>((void*)t4, 0x4);
                void* m10;
                void* m11;
                u64 l7 = l2;
                u64 l8 = (u64)((u64)a1 - 0x38);
                for (;;) {
                    u64 t5 = (u64)((u64)(u64)a1 - l7);
                    u64 l9 = l7;
                    u64 l10 = t5;
                    for (;;) {
                        u32 v14 = At<u32>((void*)l9, 0x20);
                        if ((s32)v14 < (s32)v13) {
                            u64 nl9 = (u64)((u64)l9 + 0x1C);
                            u64 nl10 = (u64)((u64)l10 - 0x1C);
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 l11 = (u64)((u64)l8 + 0x1C);
                    for (;;) {
                        u32 v15 = At<u32>((void*)l11, -0x18);
                        if ((s32)v13 < (s32)v15) {
                            l11 = (u64)((u64)l11 - 0x1C);
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)((u64)l9 + 0x1C) >= (u64)((u64)l11 - 0x1C)) {
                        m10 = (u8*)l9 + 0x1C;  // cold
                        m11 = (u8*)l10 - 0x1C;  // cold
                        break;
                    } else {
                        u64 v16 = At<u64>((void*)l9, 0x1C);
                        u64 v17 = At<u64>((void*)l9, 0x24);
                        u64 v18 = At<u64>((void*)l9, 0x2C);
                        At<u64>(frame, 0x0) = v16;
                        At<u64>(frame, 0x8) = v17;
                        u32 v19 = At<u32>((void*)l9, 0x34);
                        At<u64>(frame, 0x10) = v18;
                        At<u32>(frame, 0x18) = v19;
                        u32 v20 = At<u32>((void*)l11, -0x4);
                        u64 v21 = At<u64>((void*)l11, -0x14);
                        u64 v22 = At<u64>((void*)l11, -0xC);
                        u64 v23 = At<u64>((void*)l11, -0x1C);
                        At<u64>((void*)l9, 0x1C) = v23;
                        At<u64>((void*)l9, 0x24) = v21;
                        At<u64>((void*)l9, 0x2C) = v22;
                        At<u32>((void*)l9, 0x34) = v20;
                        At<u32>((void*)l11, -0x4) = v19;
                        At<u64>((void*)l11, -0x14) = v17;
                        At<u64>((void*)l11, -0xC) = v18;
                        At<u64>((void*)l11, -0x1C) = v16;
                        u64 nl7 = (u64)((u64)l9 + 0x1C);
                        u64 nl8 = (u64)((u64)l11 - 0x38);
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    }
                }
                f32 r1 = Fn_71000DD410(l2, m10);
                u64 xj1_0 = JUNK_X(0);
                if ((s64)(u64)(u64)m11 > (s64)0x37ull) {
                    f32 nl0 = r1;
                    u64 nl1 = xj1_0;
                    u64 nl2 = (u64)(u64)m10;
                    u64 nl3 = (u64)(u64)m11;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m14 = xj1_0;
                    break;
                }
            }
        }
        m19 = m14;
    }

}
