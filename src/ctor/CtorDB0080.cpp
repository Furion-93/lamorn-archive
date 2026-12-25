// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100DACE8C(u64, u32, u32) __asm__("Fn_7100DACE8C");
u64 Fn_7100DB071C(u64, u64, u64) __asm__("Fn_7100DB071C");
bool Fn_7100DB0744(u64, u32) __asm__("Fn_7100DB0744");
bool Fn_7100DB0758(u64, u32) __asm__("Fn_7100DB0758");
bool Fn_7100DB076C(u64) __asm__("Fn_7100DB076C");

struct ObjDB0080 {
    u8 mData[1];
};

void Fn_7100DB0080(ObjDB0080* self, u64 a1, u64 a2) __asm__("Fn_7100DB0080");

// 0x7100DB0080
void Fn_7100DB0080(ObjDB0080* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0xB0];
    bool r0 = Fn_7100DB076C(a1);
    Pair2 p1 = Fn_7100DACE8C(a2, 0xFFFFFFFC, 0xFFFFFFFC);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u64 t0 = (u64)(r1 >> 32);
    At<u64>(frame, 0x40) = t0;
    At<void*>(frame, 0x48) = self;
    u64 t1 = (u64)((s64)r1 >> 32);
    u64 t2 = (u64)(t1 + 0x1ull);
    u64 t3 = (u64)(t1 + 0x2ull);
    At<u64>(frame, 0x8) = t1;
    At<u64>(frame, 0x30) = t3;
    At<u64>(frame, 0x38) = t2;
    u64 t4 = (u64)(t1 + 0x3ull);
    u64 t5 = (u64)(t1 + 0x4ull);
    u64 t6 = (u64)(s32)(u32)y1;
    At<u64>(frame, 0x20) = t5;
    At<u64>(frame, 0x28) = t4;
    u64 t7 = (u64)(t1 + 0x5ull);
    u64 t8 = (u64)(t1 + 0x6ull);
    u64 t9 = (u64)(t1 + 0x7ull);
    u64 t10 = (u64)(t1 + 0x8ull);
    At<u64>(frame, 0x10) = t8;
    At<u64>(frame, 0x18) = t7;
    u64 l0 = t6;
    u64 l1 = 0x0;
    u64 l2 = 0x0;
    for (;;) {
        u64 m70;
        u32 m71;
        if (!r0) {
            u64 t11 = (u64)(l2 + (l2 << 3));
            u64 t12 = (u64)((u8*)self + 0x51) + t11;
            At<u64>((void*)t12, 0x0) = 0x0;
            m70 = t11;
            m71 = 0x0;
        } else {
            bool r2 = Fn_7100DB0758(a1, (u64)(u32)l0);
            u32 m69;
            if (!r2) {
                u64 t13 = (u64)((u8*)self + 0x51) + l1;
                At<u64>((void*)t13, 0x0) = 0x0;
                m69 = 0x0;
            } else {
                u64 v0 = At<u64>(frame, 0x40);
                bool r3 = Fn_7100DB0744(a1, (u32)v0);
                u32 m6;
                if (!r3) {
                    m6 = 0x0;
                } else {
                    u64 v1 = At<u64>(frame, 0x8);
                    u64 r4 = Fn_7100DB071C(a1, v1, l0);
                    u32 v2 = (u32)At<u8>((void*)r4, 0x0);
                    m6 = v2;
                }
                u64 v3 = At<u64>(frame, 0x48);
                u64 t14 = (u64)(v3 + l1);
                u64 v4 = At<u64>(frame, 0x38);
                At<u8>((void*)t14, 0x51) = (u8)m6;
                bool r5 = Fn_7100DB0744(a1, (u32)((u64)(u32)v4));
                u32 m13;
                if (!r5) {
                    m13 = 0x0;
                } else {
                    u64 r6 = Fn_7100DB071C(a1, v4, l0);
                    u32 v5 = (u32)At<u8>((void*)r6, 0x0);
                    m13 = v5;
                }
                u64 v6 = At<u64>(frame, 0x30);
                At<u8>((void*)t14, 0x52) = (u8)m13;
                bool r7 = Fn_7100DB0744(a1, (u32)((u64)(u32)v6));
                u32 m20;
                if (!r7) {
                    m20 = 0x0;
                } else {
                    u64 r8 = Fn_7100DB071C(a1, v6, l0);
                    u32 v7 = (u32)At<u8>((void*)r8, 0x0);
                    m20 = v7;
                }
                u64 v8 = At<u64>(frame, 0x28);
                At<u8>((void*)t14, 0x53) = (u8)m20;
                bool r9 = Fn_7100DB0744(a1, (u32)((u64)(u32)v8));
                u32 m27;
                if (!r9) {
                    m27 = 0x0;
                } else {
                    u64 r10 = Fn_7100DB071C(a1, v8, l0);
                    u32 v9 = (u32)At<u8>((void*)r10, 0x0);
                    m27 = v9;
                }
                u64 v10 = At<u64>(frame, 0x20);
                At<u8>((void*)t14, 0x54) = (u8)m27;
                bool r11 = Fn_7100DB0744(a1, (u32)((u64)(u32)v10));
                u32 m34;
                if (!r11) {
                    m34 = 0x0;
                } else {
                    u64 r12 = Fn_7100DB071C(a1, v10, l0);
                    u32 v11 = (u32)At<u8>((void*)r12, 0x0);
                    m34 = v11;
                }
                u64 v12 = At<u64>(frame, 0x18);
                At<u8>((void*)t14, 0x55) = (u8)m34;
                bool r13 = Fn_7100DB0744(a1, (u32)((u64)(u32)v12));
                u32 m41;
                if (!r13) {
                    m41 = 0x0;
                } else {
                    u64 r14 = Fn_7100DB071C(a1, v12, l0);
                    u32 v13 = (u32)At<u8>((void*)r14, 0x0);
                    m41 = v13;
                }
                u64 v14 = At<u64>(frame, 0x10);
                At<u8>((void*)t14, 0x56) = (u8)m41;
                bool r15 = Fn_7100DB0744(a1, (u32)((u64)(u32)v14));
                u32 m48;
                if (!r15) {
                    m48 = 0x0;
                } else {
                    u64 r16 = Fn_7100DB071C(a1, v14, l0);
                    u32 v15 = (u32)At<u8>((void*)r16, 0x0);
                    m48 = v15;
                }
                At<u8>((void*)t14, 0x57) = (u8)m48;
                bool r17 = Fn_7100DB0744(a1, (u32)((u64)(u32)t9));
                u32 m55;
                if (!r17) {
                    m55 = 0x0;
                } else {
                    u64 r18 = Fn_7100DB071C(a1, t9, l0);
                    u32 v16 = (u32)At<u8>((void*)r18, 0x0);
                    m55 = v16;
                }
                At<u8>((void*)t14, 0x58) = (u8)m55;
                bool r19 = Fn_7100DB0744(a1, (u32)((u64)(u32)t10));
                u32 m62;
                if (!r19) {
                    m62 = 0x0;
                } else {
                    u64 r20 = Fn_7100DB071C(a1, t10, l0);
                    u32 v17 = (u32)At<u8>((void*)r20, 0x0);
                    m62 = v17;
                }
                m69 = m62;
            }
            m70 = l1;
            m71 = m69;
        }
        u64 t15 = (u64)(m70 + (u64)(u64)((u8*)self + 0x51));
        At<u8>((void*)t15, 0x8) = (u8)m71;
        if ((u64)(u64)((u8*)l1 + 0x9) != 0x51ull) {
            u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
            u64 nl1 = (u64)(u64)(u8*)l1 + 0x9;
            u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
            l0 = nl0;
            l1 = nl1;
            l2 = nl2;
            continue;
        } else {
            break;
        }
    }
}
