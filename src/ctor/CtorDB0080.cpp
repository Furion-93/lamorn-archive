// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 OffsetCell(u64, u32, u32) __asm__("Fn_7100DACE8C");
u64 Fn_7100DB071C(u64, u64, u64) __asm__("Fn_7100DB071C");
bool Fn_7100DB0744(u64, u32) __asm__("Fn_7100DB0744");
bool Fn_7100DB0758(u64, u32) __asm__("Fn_7100DB0758");
bool Fn_7100DB076C(u64) __asm__("Fn_7100DB076C");

struct ObjDB0080;

void Fn_7100DB0080(ObjDB0080* self, u64 a1, u64 a2) __asm__("Fn_7100DB0080");

// 0x7100DB0080
void Fn_7100DB0080(ObjDB0080* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0xB0];
    bool r0 = Fn_7100DB076C(a1);
    Pair2 p1 = OffsetCell(a2, 0xFFFFFFFC, 0xFFFFFFFC);
    u64 r1 = p1.x;
    At<u64>(frame, 0x40) = r1 >> 32;
    At<void*>(frame, 0x48) = self;
    u64 t1 = (s64)r1 >> 32;
    u64 t2 = t1 + 1;
    u64 t3 = t1 + 2;
    At<u64>(frame, 0x8) = t1;
    At<u64>(frame, 0x30) = t3;
    At<u64>(frame, 0x38) = t2;
    u64 t4 = t1 + 3;
    u64 t6 = (u64)(s32)(u32)p1.y;
    At<u64>(frame, 0x20) = t1 + 4;
    At<u64>(frame, 0x28) = t4;
    u64 t7 = t1 + 5;
    u64 t8 = t1 + 6;
    u64 t9 = t1 + 7;
    u64 t10 = t1 + 8;
    At<u64>(frame, 0x10) = t8;
    At<u64>(frame, 0x18) = t7;
    u64 l0 = t6;
    u64 l1 = 0;
    u64 l2 = 0;
    for (;;) {
        u64 m70;
        u32 m71;
        if (!r0) {
            u64 t11 = l2 + (l2 << 3);
            u8* t12 = (u8*)((u64)((u8*)self + 0x51) + t11);
            At<u64>(t12, 0) = 0;
            m70 = t11;
            m71 = 0;
        } else {
            bool r2 = Fn_7100DB0758(a1, (u64)(u32)l0);
            u32 m69;
            if (!r2) {
                u8* t13 = (u8*)((u64)((u8*)self + 0x51) + l1);
                At<u64>(t13, 0) = 0;
                m69 = 0;
            } else {
                bool r3 = Fn_7100DB0744(a1, (u32)At<u64>(frame, 0x40));
                u32 m6;
                if (!r3) {
                    m6 = 0;
                } else {
                    u8* r4 = (u8*)Fn_7100DB071C(a1, At<u64>(frame, 0x8), l0);
                    m6 = At<u8>(r4, 0);
                }
                u8* t14 = (u8*)(At<u64>(frame, 0x48) + l1);
                u64 v4 = At<u64>(frame, 0x38);
                At<u8>(t14, 0x51) = (u8)m6;
                bool r5 = Fn_7100DB0744(a1, (u32)((u64)(u32)v4));
                u32 m13;
                if (!r5) {
                    m13 = 0;
                } else {
                    u8* r6 = (u8*)Fn_7100DB071C(a1, v4, l0);
                    m13 = At<u8>(r6, 0);
                }
                u64 v6 = At<u64>(frame, 0x30);
                At<u8>(t14, 0x52) = (u8)m13;
                bool r7 = Fn_7100DB0744(a1, (u32)((u64)(u32)v6));
                u32 m20;
                if (!r7) {
                    m20 = 0;
                } else {
                    u8* r8 = (u8*)Fn_7100DB071C(a1, v6, l0);
                    m20 = At<u8>(r8, 0);
                }
                u64 v8 = At<u64>(frame, 0x28);
                At<u8>(t14, 0x53) = (u8)m20;
                bool r9 = Fn_7100DB0744(a1, (u32)((u64)(u32)v8));
                u32 m27;
                if (!r9) {
                    m27 = 0;
                } else {
                    u8* r10 = (u8*)Fn_7100DB071C(a1, v8, l0);
                    m27 = At<u8>(r10, 0);
                }
                u64 v10 = At<u64>(frame, 0x20);
                At<u8>(t14, 0x54) = (u8)m27;
                bool r11 = Fn_7100DB0744(a1, (u32)((u64)(u32)v10));
                u32 m34;
                if (!r11) {
                    m34 = 0;
                } else {
                    u8* r12 = (u8*)Fn_7100DB071C(a1, v10, l0);
                    m34 = At<u8>(r12, 0);
                }
                u64 v12 = At<u64>(frame, 0x18);
                At<u8>(t14, 0x55) = (u8)m34;
                bool r13 = Fn_7100DB0744(a1, (u32)((u64)(u32)v12));
                u32 m41;
                if (!r13) {
                    m41 = 0;
                } else {
                    u8* r14 = (u8*)Fn_7100DB071C(a1, v12, l0);
                    m41 = At<u8>(r14, 0);
                }
                u64 v14 = At<u64>(frame, 0x10);
                At<u8>(t14, 0x56) = (u8)m41;
                bool r15 = Fn_7100DB0744(a1, (u32)((u64)(u32)v14));
                u32 m48;
                if (!r15) {
                    m48 = 0;
                } else {
                    u8* r16 = (u8*)Fn_7100DB071C(a1, v14, l0);
                    m48 = At<u8>(r16, 0);
                }
                At<u8>(t14, 0x57) = (u8)m48;
                bool r17 = Fn_7100DB0744(a1, (u32)((u64)(u32)t9));
                u32 m55;
                if (!r17) {
                    m55 = 0;
                } else {
                    u8* r18 = (u8*)Fn_7100DB071C(a1, t9, l0);
                    m55 = At<u8>(r18, 0);
                }
                At<u8>(t14, 0x58) = (u8)m55;
                bool r19 = Fn_7100DB0744(a1, (u32)((u64)(u32)t10));
                u32 m62;
                if (!r19) {
                    m62 = 0;
                } else {
                    u8* r20 = (u8*)Fn_7100DB071C(a1, t10, l0);
                    m62 = At<u8>(r20, 0);
                }
                m69 = m62;
            }
            m70 = l1;
            m71 = m69;
        }
        u8* t15 = (u8*)((u64)(m70 + (u64)((u8*)self + 0x51)));
        At<u8>(t15, 0x8) = (u8)m71;
        if ((u64)((u8*)l1 + 0x9) != 0x51ull) {
            l0 = (u64)l0 + 0x1;
            l1 = (u64)l1 + 0x9;
            l2 = (u64)l2 + 0x1;
            continue;
        }
        break;
    }
}
