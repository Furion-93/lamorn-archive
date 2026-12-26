// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");

struct ObjE4D3F0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x6];
    u16 mUnk16;  // 0x16
};

u32 Fn_7100E4D3F0(ObjE4D3F0* self, u32 a1, u64 a2, f32 f0) __asm__("Fn_7100E4D3F0");

// 0x7100E4D3F0
u32 Fn_7100E4D3F0(ObjE4D3F0* self, u32 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x40];
    u32 m50;
    if ((((u32)a1 >> 31) & 1) != 0) {
        m50 = 0;
    } else {
        u8* v0 = (u8*)self->mUnk08;
        u32 v1 = At<u16>(v0, 0x3C);
        u32 m44;
        if ((s32)v1 <= (s32)(u32)a1) {
            m44 = 0;
        } else {
            u8* t0 = (u8*)((u64)&((u64*)(At<u64>(v0, 0x48)))[(u64)(u32)a1]);
            u64 v3 = At<u64>(t0, 0);
            u32 m37;
            if (v3 == 0) {
                m37 = 0;
            } else {
                u32 t1 = At<u16>(v3, 0x11) & 0x107Fu;
                u32 m30;
                if (t1 != 0x1002u) {
                    m30 = 0;
                } else {
                    if (!((s32)At<u32>(v3, 0x2C) < (s32)1)) {
                        u64 t2 = (u64)self + (u64)self->mUnk16;
                        f32 l0 = f0;
                        u64 l1 = (u64)self;
                        u64 l2 = 0;
                        u64 l3 = t2 + 0x30ull;
                        u64 l4 = t2;
                        u64 l5 = (u64)v3 + 0x30;
                        u64 l6 = a2;
                        u64 l7 = v3;
                        for (;;) {
                            u8* t4 = (u8*)((u64)&((f32*)(l5))[l2]);
                            u32 v7 = At<u32>(t4, 0);
                            u8* t5 = (u8*)((u64)&((f32*)(l6))[l2]);
                            u32 v8 = At<u32>(t5, 0);
                            u64 m8;
                            u64 m3;
                            u64 m1;
                            u64 m4;
                            u64 m5;
                            u64 m6;
                            u64 m7;
                            if (((v7 >> 31) & 1) != 0) {
                                At<u64>(frame, 0x20) = l6;
                                At<u64>(frame, 0x28) = l4;
                                At<u64>(frame, 0x10) = l3;
                                At<u64>(frame, 0x18) = l7;
                                At<u64>(frame, 0) = l5;
                                At<u64>(frame, 0x8) = l2;
                                u64 r0 = RunOpsE56A68(l4, (u64)v7, (u64)v8);
                                u64 v9 = At<u64>(frame, 0);
                                u64 v10 = At<u64>(frame, 0x8);
                                u64 v11 = At<u64>(frame, 0x10);
                                u64 v13 = At<u64>(frame, 0x20);
                                u64 v14 = At<u64>(frame, 0x28);
                                m8 = At<u64>(frame, 0x18);
                                m3 = v10;
                                m1 = r0;
                                m4 = v11;
                                m5 = v14;
                                m6 = v9;
                                m7 = v13;
                            } else {
                                u64 t6 = (u64)(((u64)v7 >> 21) & 7);
                                u8* t8 = (u8*)((u64)&((u64*)(l3))[t6]);
                                u8* t9 = (u8*)((u64)&((u64*)(At<u64>(t8, 0)))[((u64)v7 & 0x3Full)]);
                                u8* t11 = (u8*)((u64)&((f32*)(At<u64>(t9, 0)))[(u64)(u32)((v7 >> 6) & 0x3FF)]);
                                At<u32>(t11, 0x4) = v8;
                                m8 = l7;
                                m3 = l2;
                                m1 = l1;
                                m4 = l3;
                                m5 = l4;
                                m6 = l5;
                                m7 = l6;
                            }
                            u64 v17 = (u64)(s32)At<u32>(m8, 0x2C);
                            if ((s64)(u64)((u8*)m3 + 0x1) < (s64)v17) {
                                l1 = m1;
                                l2 = (u64)m3 + 0x1;
                                l3 = m4;
                                l4 = m5;
                                l5 = m6;
                                l6 = m7;
                                l7 = m8;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m30 = 1;
                }
                m37 = m30;
            }
            m44 = m37;
        }
        m50 = m44;
    }
    return m50;
}
