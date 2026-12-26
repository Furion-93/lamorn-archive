// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_710028F3D0(u64, void*) __asm__("Fn_710028F3D0");
u32 Init122DE10(u64, u64) __asm__("_Z11Init122DE10P10Obj122DE10m");
void Init290240(u64, u64, void*) __asm__("_Z10Init290240P9Obj290240PhS1_");

struct Obj28F3D0;

u32 Init28F3D0(Obj28F3D0* self, u8* a1, f32 f0);

// 0x710028F3D0
u32 Init28F3D0(Obj28F3D0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 t0 = (u64)((u64)a1 - (u64)self);
    if ((s64)t0 >= (s64)0x30ull) {
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = (u64)a1;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0x1F7ull) {
                return Init122DE10(l1, l2);
            }
            u64 t1 = (u64)(((unsigned __int128)(u64)l3 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
            u64 t3 = l1 + (t1 >> 5) * 0x18ull;
            Init290240(l1, t3, (u8*)a1 - 0x18);
            u32 v0 = At<u32>((void*)t3, 0x14);
            void* m4;
            u64 l4 = (u64)(u8*)a1 - 0x30;
            u64 l5 = l1;
            for (;;) {
                u64 l6 = l5;
                u64 l7 = l5;
                for (;;) {
                    u32 v1 = At<u32>((void*)l7, 0x2C);
                    if ((s32)v0 > (s32)v1) {
                        l6 = (u64)(u8*)l6 + 0x18;
                        l7 = (u64)(u8*)l7 + 0x18;
                        continue;
                    }
                    break;
                }
                u64 l8 = (u64)(u8*)l4 + 0x18;
                for (;;) {
                    if ((s32)At<u32>((void*)l8, -4) > (s32)v0) {
                        l8 = (u64)(u8*)l8 - 0x18;
                        continue;
                    }
                    break;
                }
                if ((u64)((u8*)l7 + 0x18) >= (u64)((u8*)l8 - 0x18)) {
                    m4 = (u8*)l6 + 0x18;
                    break;
                }
                u64 v3 = At<u64>((void*)l7, 0x18);
                u64 v4 = At<u64>((void*)l7, 0x20);
                u64 v5 = At<u64>((void*)l7, 0x28);
                At<u64>(frame, 0x8) = v3;
                At<u64>(frame, 0x10) = v4;
                At<u64>(frame, 0x18) = v5;
                u64 v6 = At<u64>((void*)l8, -0x18);
                u64 v7 = At<u64>((void*)l8, -0x10);
                u64 v8 = At<u64>((void*)l8, -8);
                At<u64>((void*)l7, 0x20) = v7;
                At<u64>((void*)l7, 0x28) = v8;
                At<u64>((void*)l7, 0x18) = v6;
                At<u64>((void*)l8, -0x10) = v4;
                At<u64>((void*)l8, -8) = v5;
                At<u64>((void*)l8, -0x18) = v3;
                l4 = (u64)(u8*)l8 - 0x30;
                l5 = (u64)(u8*)l7 + 0x18;
            }
            f32 r2 = Fn_710028F3D0(l1, m4);
            u64 t4 = (u64)(l2 - (u64)m4);
            if ((s64)t4 <= (s64)0x2Full) {
                return (u64)m4;
            }
            l0 = r2;
            l1 = (u64)m4;
            l3 = t4;
        }
    } else {
        return (u64)self;
    }
}
