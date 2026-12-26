// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 Fn_7100B45890(u64, void*) __asm__("Fn_7100B45890") NOCAPTURE;
u32 Fn_7100B45A20(u64, void*) __asm__("Fn_7100B45A20") NOCAPTURE;
void MedianOf3(u64, u64, void*) __asm__("Fn_7100B45B20") NOCAPTURE;
void Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;

struct ObjB45890;

u32 GetB45890(ObjB45890* self, u8* a1, f32 f0);

// 0x7100B45890
u32 GetB45890(ObjB45890* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x40];
    u64 t0 = (u64)a1 - (u64)self;
    if ((s64)t0 < (s64)0x60ull) {
        return (u64)self;
    }
    f32 l0 = f0;
    u64 l1 = (u64)self;
    u64 l2 = 0x30;
    u64 l3 = (u64)self;
    u64 l4 = t0;
    u64 l5 = 0xAAAAAAAAAAAAAAAB;
    for (;;) {
        if (l4 <= 0x3EFull) {
            return Fn_7100B45A20(l3, a1);
        }
        u64 t1 = (u64)(((unsigned __int128)(u64)l4 * (unsigned __int128)(u64)l5) >> 64);
        u64 t3 = l3 + (t1 >> 6) * l2;
        MedianOf3(l3, t3, (u8*)a1 - 0x30);
        f32 v0 = At<f32>(t3, 0x20);
        u32 v1 = At<u32>(t3, 0x2C);
        void* m8;
        u64 l6 = l3;
        u64 l7 = (u64)a1 - 0x60;
        for (;;) {
            f32 m0;
            u64 l8 = l6;
            u64 l9 = l6;
            for (;;) {
                f32 v2 = At<f32>(l8, 0x50);
                u32 v3 = At<u32>(l8, 0x5C);
                u32 t5 = (u32)(((s32)v3 < (s32)v1) ? 1 : 0);
                if (((((v3 == v1) ? (v2 < v0) : t5) >> 0) & 1) != 0) {
                    l8 = (u64)l8 + 0x30;
                    l9 = (u64)l9 + 0x30;
                    continue;
                }
                m0 = v2;
                break;
            }
            f32 l10 = m0;
            u64 l11 = (u64)l7 + 0x30;
            for (;;) {
                f32 v4 = At<f32>(l11, -0x10);
                u32 v5 = At<u32>(l11, -4);
                u32 t8 = (u32)(((s32)v1 < (s32)v5) ? 1 : 0);
                if (((((v1 == v5) ? (v0 < v4) : t8) >> 0) & 1) != 0) {
                    l10 = v4;
                    l11 = (u64)l11 - 0x30;
                    continue;
                }
                break;
            }
            if ((u64)((u64)l8 + 0x30) >= (u64)((u64)l11 - 0x30)) {
                m8 = (u8*)l9 + 0x30;
                break;
            }
            Fn_memcpy(frame, (u8*)l8 + 0x30, 0x30);
            Fn_memcpy((u8*)l8 + 0x30, (u8*)l11 - 0x30, 0x30);
            Fn_memcpy((u8*)l11 - 0x30, frame, 0x30);
            l6 = (u64)l8 + 0x30;
            l7 = (u64)l11 - 0x60;
        }
        f32 r5 = Fn_7100B45890(l3, m8);
        u64 xj5_0 = JUNK_X(0);
        u64 t10 = (u64)a1 - (u64)m8;
        if ((s64)t10 > (s64)0x5Full) {
            l0 = r5;
            l1 = xj5_0;
            l2 = 0x30;
            l3 = (u64)m8;
            l4 = t10;
            continue;
        }
        return xj5_0;
    }
}
