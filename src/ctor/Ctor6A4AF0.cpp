// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71006A4AF0(void*, void*) __asm__("Fn_71006A4AF0");
bool Fn_71006A4BF8(void*, void*) __asm__("Fn_71006A4BF8");
void Fn_71009795F0(void*, u64, void*) __asm__("Fn_71009795F0");
u64 Init6A4D10(void*, void*) __asm__("_Z10Init6A4D10P9Obj6A4D10m");

struct Obj6A4AF0;

u64 Fn_71006A4AF0(Obj6A4AF0* self, u8* a1) __asm__("Fn_71006A4AF0");

// 0x71006A4AF0
u64 Fn_71006A4AF0(Obj6A4AF0* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u64 t0 = (u64)((u64)a1 - (u64)self);
    if ((s64)t0 < (s64)0x20ull) {
        return (u64)self;
    }
    if (t0 > 0x14Full) {
        u64 t1 = (u64)((s64)t0 >> 4);
        u64 t3 = (u64)((u64)self + ((t1 >> 1) << 4));
        Fn_71009795F0(self, t3, (u8*)a1 - 0x10);
        u64 v0 = At<u64>((void*)t3, 0);
        u64 v1 = At<u64>((void*)t3, 0x8);
        At<u64>(frame, 0) = v0;
        At<u64>(frame, 0x8) = v1;
        void* m7;
        u64 l0 = (u64)self;
        u64 l1 = (u64)((u64)a1 - 0x20);
        for (;;) {
            bool m0;
            u64 l2 = l0;
            u64 l3 = l0;
            for (;;) {
                bool r1 = Fn_71006A4BF8((u8*)l2 + 0x10, (frame + 0));
                if (r1) {
                    l2 = (u64)((u64)l2 + 0x10);
                    l3 = (u64)((u64)l3 + 0x10);
                    continue;
                }
                m0 = r1;
                break;
            }
            bool l4 = m0;
            u64 l5 = (u64)((u64)l1 + 0x10);
            for (;;) {
                bool r2 = Fn_71006A4BF8((frame + 0), (u8*)l5 - 0x10);
                if (r2) {
                    l4 = r2;
                    l5 = (u64)((u64)l5 - 0x10);
                    continue;
                }
                break;
            }
            if ((u64)((u64)l2 + 0x10) >= (u64)((u64)l5 - 0x10)) {
                m7 = (u8*)l3 + 0x10;
                break;
            }
            u64 v2 = At<u64>((void*)l2, 0x10);
            u64 v3 = At<u64>((void*)l2, 0x18);
            At<u64>(frame, 0x10) = v2;
            At<u64>(frame, 0x18) = v3;
            u64 v4 = At<u64>((void*)l5, -0x10);
            u64 v5 = At<u64>((void*)l5, -8);
            At<u64>((void*)l2, 0x10) = v4;
            At<u64>((void*)l2, 0x18) = v5;
            At<u64>((void*)l5, -0x10) = v2;
            At<u64>((void*)l5, -8) = v3;
            l0 = (u64)((u64)l2 + 0x10);
            l1 = (u64)((u64)l5 - 0x20);
        }
        Fn_71006A4AF0(self, m7);
        u64 r4 = Fn_71006A4AF0(m7, a1);
        return r4;
    }
    return Init6A4D10(self, a1);
}
