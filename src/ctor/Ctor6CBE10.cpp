// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710182C348[] __asm__("g_710182C348");
void Fn_7100D379CC(u64) __asm__("Fn_7100D379CC");

struct Obj6CBE10;

void Fn_71006CBE10(Obj6CBE10* self, u64 a1, f32 f0) __asm__("Fn_71006CBE10");

// 0x71006CBE10
void Fn_71006CBE10(Obj6CBE10* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    if (!((u64)self == (u64)a1)) {
        u64 l1 = (u64)self;
        u64 l2 = a1;
        for (;;) {
            u64 v0 = At<u64>(l1, 0);  // warm
            u64 m13;  // warm
            u64 m14;  // warm
            if (v0 != 0) {  // warm
                At<u64>(l1, 0) = 0;  // warm
                At<u64>(frame, 0x18) = l1;  // warm
                At<u64>(frame, 0x8) = v0;  // warm
                At<u64>(frame, 0x10) = l2;  // warm
                Fn_7100D379CC(v0);  // warm
                u64 v1 = At<u64>(frame, 0x18);  // warm
                u64 v2 = At<u64>(frame, 0x8);  // warm
                u64 v3 = At<u64>(frame, 0x10);  // warm
                u8* v4 = At<u8*>(G_710182C348, 0x10);  // warm
                u64 t3 = (u64)(v4) + (((v2 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull);  // warm
                u64 v6 = At<u64>(t3, 0);  // warm
                u64 v7 = At<u64>(G_710182C348, 0x20);  // warm
                u64 t4 = (v6 == 0) ? v7 : v6;  // warm
                u64 m4;  // warm
                u64 m5;  // warm
                if (t4 == 0) {  // warm
                    m4 = v1;  // warm
                    m5 = v3;  // warm
                } else {
                    u64 v8 = At<u64>(t4, 0);  // warm
                    ((void (*)(u64, u64))At<u64>(v8, 0x30))(t4, v2);  // warm
                    u64 v11 = At<u64>(frame, 0x10);  // warm
                    m4 = At<u64>(frame, 0x18);  // warm
                    m5 = v11;  // warm
                }
                m13 = m4;  // warm
                m14 = m5;  // warm
            } else {
                m13 = l1;  // warm
                m14 = l2;  // warm
            }
            if ((u64)((u8*)m13 + 0x8) != m14) {  // warm
                l1 = (u64)m13 + 0x8;  // warm
                l2 = m14;  // warm
                continue;  // warm
            }
            break;  // warm
        }
    }
}
