// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 Fn_71007AC580(u64, u64, void*, void*) __asm__("Fn_71007AC580");
u64 Init7AC750(u64, u64, void*, void*) __asm__("_Z10Init7AC750P9Obj7AC750mm");
void Init7AC840(void*, void*, void*) __asm__("_Z10Init7AC840P9Obj7AC840PhS1_");

struct Obj7AC580;

u64 Fn_71007AC580(Obj7AC580* self, u64 a1, u8* a2, u8* a3, f32 f0) __asm__("Fn_71007AC580");

// 0x71007AC580
u64 Fn_71007AC580(Obj7AC580* self, u64 a1, u8* a2, u8* a3, f32 f0) {
    alignas(8) u8 loc28[0x18];
    alignas(8) u8 loc18[0x10];
    alignas(8) u8 loc8[0x10];
    u64 t0 = (u64)((u64)a2 - (u64)self);
    if ((s64)t0 < (s64)0x28ull) {
        return (u64)self;
    }
    f32 l0 = f0;
    u64 l1 = (u64)self;
    u64 l2 = a1;
    u64 l3 = (u64)self;
    u64 l4 = (u64)self;
    u64 l5 = t0;
    u64 l6 = 0xCCCCCCCCCCCCCCCD;
    for (;;) {
        if (l5 <= 0x1A3ull) {
            return Init7AC750(l3, l2, a2, a3);
        }
        u64 t1 = (u64)(((unsigned __int128)(u64)l5 * (unsigned __int128)(u64)l6) >> 64);
        At<u64>(loc28, 0) = l4;
        At<u64>(loc28, 0x8) = l2;
        At<void*>(loc8, 0) = (u8*)a2 - 0x14;
        At<void*>(loc8, 0x8) = (u8*)a3 - 0x14;
        u64 t4 = (u64)(((t1 >> 5) << 2) + (t1 >> 5));
        u64 t5 = (u64)(l4 + (t4 << 2));
        u64 t6 = (u64)(l2 + (t4 << 2));
        At<u64>(loc18, 0) = t5;
        At<u64>(loc18, 0x8) = t6;
        Init7AC840((loc28 + 0), (loc18 + 0), (loc8 + 0));
        u8* t7 = (u8*)((u64)((u8*)l4) + (t4 << 2));
        u32 v0 = At<u32>(t7, 0);
        void* m5;
        void* m6;
        u64 l7 = l2;
        u64 l8 = (u64)((u64)a2 - 0x28);
        u64 l9 = (u64)((u64)a3 - 0x28);
        u64 l10 = l4;
        u64 l11 = l4;
        for (;;) {
            u64 l12 = l7;
            u64 l13 = l10;
            u64 l14 = l7;
            u64 l15 = l11;
            for (;;) {
                u32 v1 = At<u32>((void*)l15, 0x14);
                if (v1 < v0) {
                    l12 = (u64)((u64)l12 + 0x14);
                    l13 = (u64)((u64)l13 + 0x14);
                    l14 = (u64)((u64)l14 + 0x14);
                    l15 = (u64)((u64)l15 + 0x14);
                    continue;
                }
                break;
            }
            u64 l16 = l8;
            u64 l17 = l9;
            u64 l18 = (u64)At<u32>((void*)l8, 0);
            for (;;) {
                if (v0 >= (u32)l18) {
                    break;
                }
                u32 v3 = At<u32>((void*)l16, -0x14);
                l16 = (u64)((u64)l16 - 0x14);
                l17 = (u64)((u64)l17 - 0x14);
                l18 = (u64)v3;
            }
            if ((u64)((u64)l15 + 0x14) >= l16) {
                m5 = (u8*)l13 + 0x14;
                m6 = (u8*)l14 + 0x14;
                break;
            }
            u64 v4 = At<u64>((void*)l15, 0x14);
            u64 v5 = At<u64>((void*)l15, 0x1C);
            u32 v6 = At<u32>((void*)l15, 0x24);
            At<u64>(loc28, 0) = v4;
            At<u64>(loc28, 0x8) = v5;
            At<u32>(loc28, 0x10) = v6;
            u64 v7 = At<u64>((void*)l16, 0);
            u64 v8 = At<u64>((void*)l16, 0x8);
            u32 v9 = At<u32>((void*)l16, 0x10);
            At<u32>((void*)l15, 0x24) = v9;
            At<u64>((void*)l15, 0x14) = v7;
            At<u64>((void*)l15, 0x1C) = v8;
            At<u32>((void*)l16, 0x10) = v6;
            At<u64>((void*)l16, 0) = v4;
            At<u64>((void*)l16, 0x8) = v5;
            u64 v10 = At<u64>((void*)l12, 0x14);
            u64 v11 = At<u64>((void*)l12, 0x1C);
            u32 v12 = At<u32>((void*)l12, 0x24);
            At<u64>(loc28, 0) = v10;
            At<u64>(loc28, 0x8) = v11;
            At<u32>(loc28, 0x10) = v12;
            u64 v13 = At<u64>((void*)l17, 0);
            u64 v14 = At<u64>((void*)l17, 0x8);
            At<u32>((void*)l12, 0x24) = At<u32>((void*)l17, 0x10);
            At<u64>((void*)l12, 0x14) = v13;
            At<u64>((void*)l12, 0x1C) = v14;
            At<u32>((void*)l17, 0x10) = v12;
            At<u64>((void*)l17, 0) = v10;
            At<u64>((void*)l17, 0x8) = v11;
            l7 = (u64)((u64)l12 + 0x14);
            l8 = (u64)((u64)l16 - 0x14);
            l9 = (u64)((u64)l17 - 0x14);
            l10 = (u64)((u64)l15 + 0x14);
            l11 = (u64)((u64)l15 + 0x14);
        }
        f32 r2 = Fn_71007AC580(l3, l2, m5, m6);
        u64 xj2_0 = JUNK_X(0);
        u64 t8 = (u64)((u64)a2 - (u64)m5);
        if ((s64)t8 > (s64)0x27ull) {
            l0 = r2;
            l1 = xj2_0;
            l2 = (u64)m6;
            l3 = (u64)m5;
            l4 = (u64)m5;
            l5 = t8;
            l6 = 0xCCCCCCCCCCCCCCCD;
            continue;
        }
        return xj2_0;
    }
}
