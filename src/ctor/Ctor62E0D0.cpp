// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710062E0D0(u64, u64) __asm__("Fn_710062E0D0");
void Fn_710062F600(void*, void*) __asm__("Fn_710062F600");
void Fn_710062FC20(void*, u64, void*) __asm__("Fn_710062FC20");

struct Obj62E0D0;

u64 Fn_710062E0D0(Obj62E0D0* self, u8* a1) __asm__("Fn_710062E0D0");

// 0x710062E0D0
u64 Fn_710062E0D0(Obj62E0D0* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u64 t0 = (u64)((u64)a1 - (u64)self);
    u64 m29;
    if ((s64)t0 >= (s64)0x50ull) {
        u64 t1 = (u64)((s64)t0 >> 3);
        u64 t2 = t1 * 0xCCCCCCCCCCCCCCCDull;
        u64 m23;
        if (t2 > 0x14ull) {
            u64 t4 = (u64)((u64)self + (t2 >> 1) * 0x28ull);
            At<void*>(frame, 0x8) = self;
            At<u64>(frame, 0x10) = (u64)a1;
            Fn_710062FC20(self, t4, (u8*)a1 - 0x28);
            u32 v0 = At<u32>((void*)t4, 0);
            At<u32>(frame, 0x18) = v0;
            u64 v1 = At<u64>((void*)t4, 0x8);
            At<u64>(frame, 0x20) = v1;
            u64 v2 = At<u64>((void*)t4, 0x10);
            u64 v3 = At<u64>((void*)t4, 0x18);
            At<u64>(frame, 0x28) = v2;
            At<u64>(frame, 0x30) = v3;
            u64 v4 = At<u64>((void*)t4, 0x20);
            At<u64>(frame, 0x38) = v4;
            if (v4 != 0) {
                At<void*>(frame, 0x20) = (frame + 0x20);
            }
            u64 v5 = At<u64>(frame, 0x8);
            u8* v6 = At<u8*>(frame, 0x10);
            void* m6;
            u64 l0 = v5;
            u64 l1 = (u64)v6 - 0x50;
            u64 l2 = (u64)v0;
            for (;;) {
                u64 l3 = l0;
                u64 l4 = l0;
                for (;;) {
                    u32 v7 = At<u32>((void*)l3, 0x28);
                    if ((s32)v7 < (s32)(u32)l2) {
                        l3 = (u64)(u8*)l3 + 0x28;
                        l4 = (u64)(u8*)l4 + 0x28;
                        continue;
                    }
                    break;
                }
                u64 l5 = l1;
                for (;;) {
                    if ((s32)(u32)l2 < (s32)At<u32>((void*)l5, 0)) {
                        l5 = (u64)(u8*)l5 - 0x28;
                        continue;
                    }
                    break;
                }
                if ((u64)((u8*)l3 + 0x28) >= (u64)((u8*)l5)) {
                    m6 = (u8*)l4 + 0x28;
                    break;
                }
                Fn_710062F600((u8*)l3 + 0x28, (u8*)l5);
                u32 v9 = At<u32>(frame, 0x18);
                l0 = (u64)(u8*)l3 + 0x28;
                l1 = (u64)(u8*)l5 - 0x28;
                l2 = (u64)v9;
            }
            u64 v10 = At<u64>(frame, 0x8);
            Fn_710062E0D0(v10, (u64)m6);
            u64 v11 = At<u64>(frame, 0x10);
            u64 r3 = Fn_710062E0D0((u64)m6, v11);
            m23 = r3;
        } else {
            if (!((u64)((u8*)self + 0x28) >= (u64)a1)) {
                u64 l6 = (u64)(u8*)self + 0x28;
                u64 l7 = (u64)self;
                for (;;) {
                    u64 v12 = At<u64>((void*)l7, 0x30);
                    u64 v13 = At<u64>((void*)l7, 0x38);
                    u32 v14 = At<u32>((void*)l6, 0);
                    At<u32>(frame, 0x18) = v14;
                    u64 v15 = At<u64>((void*)l7, 0x40);
                    u64 v16 = At<u64>((void*)l7, 0x48);
                    At<u64>(frame, 0x20) = v12;
                    At<u64>(frame, 0x28) = v13;
                    At<u64>(frame, 0x30) = v15;
                    At<u64>(frame, 0x38) = v16;
                    if (v16 != 0) {
                        At<void*>(frame, 0x20) = (frame + 0x20);
                    }
                    u64 m10;
                    u32 m11;
                    if (l6 <= (u64)self) {
                        m10 = l6;
                        m11 = v14;
                    } else {
                        u64 m7;
                        u32 m8;
                        u64 l8 = l6;
                        for (;;) {
                            u32 v17 = At<u32>(frame, 0x18);
                            u32 v18 = At<u32>((void*)l8, -0x28);
                            if ((s32)v17 >= (s32)v18) {
                                m7 = l8;
                                m8 = v17;
                                break;
                            }
                            u64 v19 = At<u64>((void*)l8, -0x20);
                            u64 v20 = At<u64>((void*)l8, -0x18);
                            At<u32>((void*)l8, 0) = v18;
                            At<u64>((void*)l8, 0x8) = v19;
                            u64 v21 = At<u64>((void*)l8, -0x10);
                            u64 v22 = At<u64>((void*)l8, -8);
                            At<u64>((void*)l8, 0x20) = v22;
                            At<u64>((void*)l8, 0x10) = v20;
                            At<u64>((void*)l8, 0x18) = v21;
                            if (v22 != 0) {
                                At<void*>((void*)l8, 0x8) = (u8*)l8 + 0x8;
                            }
                            if ((u64)((u8*)l8 - 0x28) > (u64)self) {
                                l8 = (u64)(u8*)l8 - 0x28;
                                continue;
                            }
                            u32 v23 = At<u32>(frame, 0x18);
                            m7 = (u64)(u8*)l8 - 0x28;
                            m8 = v23;
                            break;
                        }
                        m10 = m7;
                        m11 = m8;
                    }
                    At<u32>((void*)m10, 0) = m11;
                    if (!((u8*)((frame + 0x18)) == (u8*)m10)) {
                        At<u64>((void*)m10, 0x8) = At<u64>(frame, 0x20);
                        u64 v25 = At<u64>(frame, 0x28);
                        u64 v26 = At<u64>(frame, 0x30);
                        At<u64>((void*)m10, 0x10) = v25;
                        At<u64>((void*)m10, 0x18) = v26;
                        u64 v27 = At<u64>(frame, 0x38);
                        At<u64>((void*)m10, 0x20) = v27;
                        if (v27 != 0) {
                            At<void*>((void*)m10, 0x8) = (u8*)m10 + 0x8;
                        }
                    }
                    if ((u64)((u8*)l6 + 0x28) < (u64)a1) {
                        u64 nl7 = l6;
                        l6 = (u64)(u8*)l6 + 0x28;
                        l7 = nl7;
                        continue;
                    }
                    break;
                }
            }
            m23 = (u64)self;
        }
        m29 = m23;
    } else {
        m29 = (u64)self;
    }
    return m29;
}
