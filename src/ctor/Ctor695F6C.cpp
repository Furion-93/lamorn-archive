// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100697DE4(void*, u64, u64, u64) __asm__("Fn_7100697DE4");
Pair2 ReserveU32HeapArrayNew(void*, u64, u64) __asm__("_Z22ReserveU32HeapArrayNewP9HeapArrayIjEm");

struct Obj695F6C {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x64];
    u32 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
};

void Init695F6C(Obj695F6C* self, u64 a1, u64 a2, u64 a3);

// 0x7100695F6C
void Init695F6C(Obj695F6C* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x50];
    u64 t0 = (u64)a3 - (u64)a2;
    u64 v0 = self->mUnk80;
    u64 t1 = (s64)t0 >> 2;
    u64 v1 = (u64)(s32)self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t2 = (u64)a1 - v0;
    u64 t3 = v1 + (u64)(s32)(u32)t1;
    self->mUnk00 = (u32)t3;
    u64 m17;
    u32 m13;
    u64 m16;
    u64 m14;
    u64 m15;
    if (((u32)t3 >= 0x1Au) ? v2 == 0 : 0) {
        At<u64>(frame, 0x10) = a2;
        At<u64>(frame, 0x18) = t1;
        self->mUnk04 = 1;
        At<u64>(frame, 0x20) = a3;
        At<u64>(frame, 0x28) = t2;
        Pair2 p0 = ReserveU32HeapArrayNew((u8*)self + 0x70, t3, t1);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v3 = (u64)(s32)self->mUnk08;
        if ((u32)v3 != 0) {
            u64 t4 = v3 << 2;
            u64 l0 = y0;
            u64 l1 = (u64)self + 0xC;
            u64 l2 = t4;
            for (;;) {
                u32 v4 = self->mUnk70;
                u32 v5 = self->mUnk74;
                u32 m1;
                u64 m3;
                u64 m2;
                u64 m0;
                if ((s32)v4 >= (s32)v5) {
                    At<u64>(frame, 0) = l2;
                    At<u64>(frame, 0x8) = l1;
                    u64 t7 = (u64)(s32)((v5 == 0) ? 4 : (v5 << 1));
                    Pair2 p1 = ReserveU32HeapArrayNew((u8*)self + 0x70, t7, 0);
                    u64 r1 = p1.x;
                    u64 v6 = At<u64>(frame, 0);
                    u64 v7 = At<u64>(frame, 0x8);
                    m1 = self->mUnk70;
                    m3 = v6;
                    m2 = v7;
                    m0 = p1.y;
                } else {
                    m1 = v4;
                    m3 = l2;
                    m2 = l1;
                    m0 = l0;
                }
                u32 t8 = m1 + 1;
                u64 v9 = self->mUnk78;
                u64 t9 = m3 - 4;
                self->mUnk70 = t8;
                u32 v10 = At<u32>(m2, 0);
                u8* t10 = (u8*)((u64)&((f32*)(v9))[(u64)(s32)m1]);
                At<u32>(t10, 0) = v10;
                if (m3 == 4) {
                    break;
                }
                l0 = m0;
                l1 = (u64)m2 + 0x4;
                l2 = t9;
            }
        }
        self->mUnk80 = self->mUnk78;
        u32 v12 = self->mUnk04;
        u64 v13 = At<u64>(frame, 0x10);
        u64 v14 = At<u64>(frame, 0x18);
        u64 v15 = At<u64>(frame, 0x20);
        m17 = At<u64>(frame, 0x28);
        m13 = v12;
        m16 = v13;
        m14 = v14;
        m15 = v15;
    } else {
        m17 = t2;
        m13 = v2;
        m16 = a2;
        m14 = t1;
        m15 = a3;
    }
    u64 t11 = (s64)m17 >> 2;
    if (m13 != 0) {
        u64 t12 = (u64)&((f32*)(self->mUnk78))[t11];
        Fn_7100697DE4((u8*)self + 0x70, t12, m14, m16);
        self->mUnk80 = self->mUnk78;
    } else {
        if (!(((m17 >> 63) & 1) != 0)) {
            if (m15 != m16) {
                u64 v19 = (u64)(s32)self->mUnk08;
                if (!((s64)t11 > (s64)v19)) {
                    u64 t14 = ((u64)self + (t11 << 2)) + 0xCull;
                    if (t11 != v19) {
                        u64 t16 = (t11 << 2) - (v19 << 2);
                        u64 l3 = t16;
                        u64 l4 = ((u64)self + (v19 << 2)) + 8;
                        for (;;) {
                            u32 v20 = At<u32>(l4, 0);
                            u8* t19 = (u8*)((u64)&((f32*)(l4))[m14]);
                            At<u32>(t19, 0) = v20;
                            if ((u64)((u64)l3 + 0x4) == 0) {
                                break;
                            }
                            l3 = (u64)l3 + 0x4;
                            l4 = (u64)l4 - 4;
                        }
                    }
                    u64 l5 = m16;
                    u64 l6 = t14;
                    for (;;) {
                        At<u32>(l6, 0) = At<u32>(l5, 0);
                        if ((u64)l5 + 0x4 != m15) {
                            l5 = (u64)l5 + 0x4;
                            l6 = (u64)l6 + 0x4;
                            continue;
                        }
                        break;
                    }
                    u32 v22 = self->mUnk08;
                    self->mUnk08 = v22 + (u32)m14;
                }
            }
        }
    }
}
