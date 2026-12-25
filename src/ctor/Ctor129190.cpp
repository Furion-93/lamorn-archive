// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100129190(void*, void*, u64) __asm__("Fn_7100129190");
void Fn_7100129490(void*, u64, void*, u64) __asm__("Fn_7100129490");

struct Obj129190 {
    u8 mData[1];
};

u64 Fn_7100129190(Obj129190* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_7100129190");

// 0x7100129190
u64 Fn_7100129190(Obj129190* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x40];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m40;
    if ((s64)t0 < (s64)0x38ull) {
        m40 = (u64)(u64)self;
    } else {
        u64 t1 = (u64)((s64)t0 >> 2);
        u64 t2 = (u64)(t1 * 0x6DB6DB6DB6DB6DB7ull);
        u64 m37;
        if (t2 > 0x14ull) {
            u64 t3 = (u64)(t2 >> 1);
            u64 t4 = (u64)((u64)(u64)self + t3 * 0x1Cull);
            Fn_7100129490(self, t4, (u8*)a1 - 0x1C, a2);
            u64 v0 = At<u64>((void*)t4, 0x0);
            u64 v1 = At<u64>((void*)t4, 0x8);
            u64 v2 = At<u64>((void*)t4, 0x10);
            u32 v3 = At<u32>((void*)t4, 0x18);
            At<u32>(frame, 0x18) = v3;
            At<u64>(frame, 0x8) = v1;
            At<u64>(frame, 0x10) = v2;
            At<u64>(frame, 0x0) = v0;
            void* m19;
            u64 l0 = (u64)(u64)self;
            u64 l1 = (u64)((u64)a1 - 0x38);
            for (;;) {
                u64 m4;
                u64 l2 = l0;
                u64 l3 = l0;
                for (;;) {
                    u64 r1 = ((u64 (*)(void*, void*))(u64)a2)((u8*)l2 + 0x1C, (frame + 0x0));
                    if ((((u32)r1 >> 0) & 1) != 0) {
                        u64 nl2 = (u64)((u64)l2 + 0x1C);
                        u64 nl3 = (u64)((u64)l3 + 0x1C);
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m4 = r1;
                        break;
                    }
                }
                u64 l4 = m4;
                u64 l5 = (u64)((u64)l1 + 0x1C);
                for (;;) {
                    u64 r2 = ((u64 (*)(void*, void*))(u64)a2)((frame + 0x0), (u8*)l5 - 0x1C);
                    if ((((u32)r2 >> 0) & 1) != 0) {
                        u64 nl4 = r2;
                        u64 nl5 = (u64)((u64)l5 - 0x1C);
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)((u64)l2 + 0x1C) >= (u64)((u64)l5 - 0x1C)) {
                    m19 = (u8*)l3 + 0x1C;
                    break;
                } else {
                    u64 v4 = At<u64>((void*)l2, 0x1C);
                    u64 v5 = At<u64>((void*)l2, 0x24);
                    u64 v6 = At<u64>((void*)l2, 0x2C);
                    At<u64>(frame, 0x20) = v4;
                    At<u64>(frame, 0x28) = v5;
                    u32 v7 = At<u32>((void*)l2, 0x34);
                    At<u64>(frame, 0x30) = v6;
                    At<u32>(frame, 0x38) = v7;
                    u32 v8 = At<u32>((void*)l5, -0x4);
                    u64 v9 = At<u64>((void*)l5, -0x14);
                    u64 v10 = At<u64>((void*)l5, -0xC);
                    u64 v11 = At<u64>((void*)l5, -0x1C);
                    At<u64>((void*)l2, 0x1C) = v11;
                    At<u64>((void*)l2, 0x24) = v9;
                    At<u64>((void*)l2, 0x2C) = v10;
                    At<u32>((void*)l2, 0x34) = v8;
                    At<u32>((void*)l5, -0x4) = v7;
                    At<u64>((void*)l5, -0x14) = v5;
                    At<u64>((void*)l5, -0xC) = v6;
                    At<u64>((void*)l5, -0x1C) = v4;
                    u64 nl0 = (u64)((u64)l2 + 0x1C);
                    u64 nl1 = (u64)((u64)l5 - 0x38);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
            }
            Fn_7100129190(self, m19, a2);
            u64 r4 = Fn_7100129190(m19, a1, a2);
            m37 = r4;
        } else {
            u64 m34;
            if ((u64)((u64)self + 0x1C) >= (u64)(u64)a1) {
                m34 = (u64)(u64)self;
            } else {
                u64 m28;
                f32 l6 = f0;
                u64 l7 = (u64)(u64)self;
                u64 l8 = (u64)(u64)self;
                u64 l9 = (u64)((u64)self + 0x1C);
                for (;;) {
                    u64 v12 = At<u64>((void*)l9, 0x0);
                    u64 v13 = At<u64>((void*)l9, 0x8);
                    u64 v14 = At<u64>((void*)l9, 0x10);
                    u32 v15 = At<u32>((void*)l9, 0x18);
                    At<u64>(frame, 0x20) = v12;
                    At<u32>(frame, 0x38) = v15;
                    At<u64>(frame, 0x28) = v13;
                    At<u64>(frame, 0x30) = v14;
                    u64 m27;
                    u64 m25;
                    if (l9 <= (u64)(u64)self) {
                        m27 = l9;
                        m25 = l7;
                    } else {
                        void* m24;
                        u64 m21;
                        f32 l10 = l6;
                        u64 l11 = l7;
                        u64 l12 = l8;
                        for (;;) {
                            u64 r5 = ((u64 (*)(void*, u64))(u64)a2)((frame + 0x20), l12);
                            if ((((u32)r5 >> 0) & 1) != 0) {
                                u64 v16 = At<u64>((void*)l12, 0x0);
                                u64 v17 = At<u64>((void*)l12, 0x8);
                                u64 v18 = At<u64>((void*)l12, 0x10);
                                At<u64>((void*)l12, 0x1C) = v16;
                                At<u64>((void*)l12, 0x24) = v17;
                                u32 v19 = At<u32>((void*)l12, 0x18);
                                At<u64>((void*)l12, 0x2C) = v18;
                                At<u32>((void*)l12, 0x34) = v19;
                                if (l12 > (u64)(u64)self) {
                                    f32 nl10 = 0.0f;
                                    u64 nl11 = r5;
                                    u64 nl12 = (u64)((u64)l12 - 0x1C);
                                    l10 = nl10;
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                } else {
                                    m24 = (u8*)l12;
                                    m21 = r5;
                                    break;
                                }
                            } else {
                                m24 = (u8*)l12 + 0x1C;
                                m21 = r5;
                                break;
                            }
                        }
                        m27 = (u64)(u64)m24;
                        m25 = m21;
                    }
                    u64 v20 = At<u64>(frame, 0x20);
                    u64 v21 = At<u64>(frame, 0x28);
                    u64 v22 = At<u64>(frame, 0x30);
                    u32 v23 = At<u32>(frame, 0x38);
                    At<u64>((void*)m27, 0x0) = v20;
                    At<u32>((void*)m27, 0x18) = v23;
                    At<u64>((void*)m27, 0x8) = v21;
                    At<u64>((void*)m27, 0x10) = v22;
                    if ((u64)((u64)l9 + 0x1C) < (u64)(u64)a1) {
                        u64 nl7 = m25;
                        u64 nl8 = l9;
                        u64 nl9 = (u64)((u64)l9 + 0x1C);
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        m28 = m25;
                        break;
                    }
                }
                m34 = m28;
            }
            m37 = m34;
        }
        m40 = m37;
    }
    return m40;
}
