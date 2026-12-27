// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_7100E80CAC(u64, void*) __asm__("Fn_7100E80CAC");
Pair2 CurrentDateE808D8() __asm__("_Z17CurrentDateE808D8v");
u64 GetE80960(void*, void*) __asm__("_Z9GetE80960P9ObjE80960m");

struct Obj11FE73C;

u32 Init11FE73C(Obj11FE73C* self);

// 0x71011FE73C
u32 Init11FE73C(Obj11FE73C* self) {  // hot
    alignas(4) u8 loc24[0xB];
    alignas(8) u8 loc18[0xC];
    alignas(8) u8 loc8[0xC];
    alignas(4) u8 loc0[0x8];
    At<s32>(loc24, 0x4) = 0;
    At<u16>(loc24, 0x0) = 0x100;
    At<u32>(loc24, 0x7) = 0;
    Pair2 p0 = Fn_7100E80CAC((u64)self + 0xA270ull, loc24);
    u64 r0 = p0.x;
    At<u64>(loc18, 0x0) = r0;
    At<u32>(loc18, 0x8) = (u32)p0.y;
    At<u16>(loc18, 0x8) = 0;
    At<u8>(loc18, 0xA) = 1;
    Pair2 p1 = CurrentDateE808D8();
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u64 t1 = r1 >> 32;  // warm 1
    At<u64>(loc8, 0x0) = r1;
    u64 t2 = r0 >> 32;
    At<u32>(loc8, 0x8) = (u32)y1;
    u64 m40;
    if ((u32)t1 != (u32)t2) {
        u64 m4;
        if ((u32)t1 > (u32)t2) {
            m4 = 0;  // cold
        } else {
            u64 r2 = GetE80960(loc8, loc18);
            m4 = r2;
        }
        m40 = m4;
    } else {
        u32 t3 = (u32)r1 & 0xFFu;
        u32 t4 = (u32)r0 & 0xFFu;
        u64 m34;
        if (t3 != t4) {
            u64 m10;
            if (t3 > t4) {
                m10 = 0;
            } else {
                u64 r3 = GetE80960(loc8, loc18);
                m10 = r3;
            }
            m34 = m10;
        } else {
            u32 t5 = (u32)((r1 >> 8) & 0xFF);
            u32 t6 = (u32)(((u32)r0 >> 8) & 0xFF);
            u64 m28;
            if (t5 != t6) {
                u64 m16;
                if (t5 > t6) {
                    m16 = 0;
                } else {
                    u64 r4 = GetE80960(loc8, loc18);
                    m16 = r4;
                }
                m28 = m16;
            } else {
                u64 m22;
                if ((u64)(y1 & 0xFEFFFFull) == 0) {
                    u64 r5 = GetE80960(loc8, loc18);
                    m22 = r5;
                } else {
                    m22 = 0;
                }
                m28 = m22;
            }
            m34 = m28;
        }
        m40 = m34;
    }
    return m40;
}
