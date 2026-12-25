// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100605990(void*, void*) __asm__("Fn_7100605990");
void Fn_7100605B70(void*, void*) __asm__("Fn_7100605B70");
void Fn_7100605D20(void*, u64, void*) __asm__("Fn_7100605D20");

struct Obj605990 {
    u8 mData[1];
};

u64 Fn_7100605990(Obj605990* self, u8* a1) __asm__("Fn_7100605990");

// 0x7100605990
u64 Fn_7100605990(Obj605990* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m31;
    if ((s64)t0 < (s64)0x50ull) {
        m31 = (u64)(u64)self;
    } else {
        u64 t1 = (u64)((s64)t0 >> 3);
        u64 t2 = (u64)(t1 * 0xCCCCCCCCCCCCCCCDull);
        u64 m23;
        if (t2 > 0x14ull) {
            u64 t3 = (u64)(t2 >> 1);  // cold
            u64 t4 = (u64)((u64)(u64)self + t3 * 0x28ull);  // cold
            Fn_7100605D20(self, t4, (u8*)a1 - 0x28);  // cold
            u32 v0 = At<u32>((void*)t4, 0x0);  // cold
            At<u32>(frame, 0x8) = v0;  // cold
            u64 v1 = At<u64>((void*)t4, 0x8);  // cold
            At<u64>(frame, 0x10) = v1;  // cold
            u64 v2 = At<u64>((void*)t4, 0x10);  // cold
            u64 v3 = At<u64>((void*)t4, 0x18);  // cold
            At<u64>(frame, 0x18) = v2;  // cold
            At<u64>(frame, 0x20) = v3;  // cold
            u64 v4 = At<u64>((void*)t4, 0x20);  // cold
            At<u64>(frame, 0x28) = v4;  // cold
            if (v4 != 0) {  // cold
                At<void*>(frame, 0x10) = (frame + 0x10);  // cold
            }
            void* m6;  // cold
            u64 l0 = (u64)(u64)self;  // cold
            u64 l1 = (u64)((u64)a1 - 0x50);  // cold
            u64 l2 = (u64)v0;  // cold
            for (;;) {  // cold
                u64 l3 = l0;  // cold
                u64 l4 = l0;  // cold
                for (;;) {  // cold
                    u32 v5 = At<u32>((void*)l3, 0x28);  // cold
                    if ((s32)v5 < (s32)(u32)l2) {  // cold
                        u64 nl3 = (u64)((u64)l3 + 0x28);  // cold
                        u64 nl4 = (u64)((u64)l4 + 0x28);  // cold
                        l3 = nl3;  // cold
                        l4 = nl4;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u64 l5 = l1;  // cold
                for (;;) {  // cold
                    u32 v6 = At<u32>((void*)l5, 0x0);  // cold
                    if ((s32)(u32)l2 < (s32)v6) {  // cold
                        l5 = (u64)((u64)l5 - 0x28);  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)((u64)l3 + 0x28) >= (u64)(u64)((u8*)l5)) {  // cold
                    m6 = (u8*)l4 + 0x28;  // cold
                    break;
                } else {
                    Fn_7100605B70((u8*)l3 + 0x28, (u8*)l5);  // cold
                    u32 v7 = At<u32>(frame, 0x8);  // cold
                    u64 nl0 = (u64)((u64)l3 + 0x28);  // cold
                    u64 nl1 = (u64)((u64)l5 - 0x28);  // cold
                    u64 nl2 = (u64)v7;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    continue;
                }
            }
            Fn_7100605990(self, m6);  // cold
            u64 r3 = Fn_7100605990(m6, a1);  // cold
            m23 = r3;  // cold
        } else {
            if (!((u64)((u64)self + 0x28) >= (u64)(u64)a1)) {
                u64 l6 = (u64)((u64)self + 0x28);
                u64 l7 = (u64)(u64)self;
                for (;;) {
                    u64 v8 = At<u64>((void*)l7, 0x30);
                    u64 v9 = At<u64>((void*)l7, 0x38);
                    u32 v10 = At<u32>((void*)l6, 0x0);
                    At<u32>(frame, 0x8) = v10;
                    u64 v11 = At<u64>((void*)l7, 0x40);
                    u64 v12 = At<u64>((void*)l7, 0x48);
                    At<u64>(frame, 0x10) = v8;
                    At<u64>(frame, 0x18) = v9;
                    At<u64>(frame, 0x20) = v11;
                    At<u64>(frame, 0x28) = v12;
                    if (v12 != 0) {
                        At<void*>(frame, 0x10) = (frame + 0x10);  // cold
                    }
                    u64 m10;
                    u32 m11;
                    if (l6 <= (u64)(u64)self) {
                        m10 = l6;
                        m11 = v10;
                    } else {
                        u64 m7;
                        u32 m8;
                        u64 l8 = l6;
                        for (;;) {
                            u32 v13 = At<u32>(frame, 0x8);
                            u32 v14 = At<u32>((void*)l8, -0x28);
                            if ((s32)v13 >= (s32)v14) {
                                m7 = l8;
                                m8 = v13;
                                break;
                            } else {
                                u64 v15 = At<u64>((void*)l8, -0x20);
                                u64 v16 = At<u64>((void*)l8, -0x18);
                                At<u32>((void*)l8, 0x0) = v14;
                                At<u64>((void*)l8, 0x8) = v15;
                                u64 v17 = At<u64>((void*)l8, -0x10);
                                u64 v18 = At<u64>((void*)l8, -0x8);
                                At<u64>((void*)l8, 0x20) = v18;
                                At<u64>((void*)l8, 0x10) = v16;
                                At<u64>((void*)l8, 0x18) = v17;
                                if (v18 != 0) {
                                    At<void*>((void*)l8, 0x8) = (u8*)l8 + 0x8;  // cold
                                }
                                if ((u64)((u64)l8 - 0x28) > (u64)(u64)self) {
                                    l8 = (u64)((u64)l8 - 0x28);
                                    continue;
                                } else {
                                    u32 v19 = At<u32>(frame, 0x8);
                                    m7 = (u64)((u64)l8 - 0x28);
                                    m8 = v19;
                                    break;
                                }
                            }
                        }
                        m10 = m7;
                        m11 = m8;
                    }
                    At<u32>((void*)m10, 0x0) = m11;
                    if (!((u64)(u64)((frame + 0x8)) == m10)) {
                        u64 v20 = At<u64>(frame, 0x10);
                        At<u64>((void*)m10, 0x8) = v20;
                        u64 v21 = At<u64>(frame, 0x18);
                        u64 v22 = At<u64>(frame, 0x20);
                        At<u64>((void*)m10, 0x10) = v21;
                        At<u64>((void*)m10, 0x18) = v22;
                        u64 v23 = At<u64>(frame, 0x28);
                        At<u64>((void*)m10, 0x20) = v23;
                        if (v23 != 0) {
                            At<void*>((void*)m10, 0x8) = (u8*)m10 + 0x8;  // cold
                        }
                    }
                    if ((u64)((u64)l6 + 0x28) < (u64)(u64)a1) {
                        u64 nl6 = (u64)((u64)l6 + 0x28);
                        u64 nl7 = l6;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m23 = (u64)(u64)self;
        }
        m31 = m23;
    }
    return m31;
}
