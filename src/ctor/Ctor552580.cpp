// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

void Fn_7100552580(void*, u64, void*, void*) __asm__("Fn_7100552580");
void Fn_7100552730(void*, u64, u64) __asm__("Fn_7100552730");
u64 Fn_7100552AC0(void*) __asm__("Fn_7100552AC0") NOCAPTURE;
void Fn_7100552B48(void*, void*) __asm__("Fn_7100552B48") NOCAPTURE;
bool Fn_7100552D50(void*, u64, void*, void*) __asm__("Fn_7100552D50");
void Fn_Init552C10(void*, void*, void*) __asm__("_Z10Init552C10P9Obj552C10PhS1_") NOCAPTURE;

struct Obj552580;

bool Fn_7100552580(Obj552580* self, u64 a1, u8* a2, u8* a3) __asm__("Fn_7100552580");

// 0x7100552580
bool Fn_7100552580(Obj552580* self, u64 a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0xA0];
    u64 t0 = (u64)((u64)a2 - (u64)self);
    if ((s64)t0 < (s64)0x28ull) {
        return (u64)self;
    }
    u64 t1 = (u64)((s64)t0 >> 2);
    u64 t2 = t1 * 0xCCCCCCCCCCCCCCCDull;
    if (t2 > 0x14ull) {
        u64 t3 = t2 >> 1;
        u64 t4 = (u64)((u64)self + t3 * 0x14ull);
        u64 t5 = (u64)((u64)a1 + t3 * 0x60ull);
        At<void*>(frame, 0) = self;
        At<u64>(frame, 0x8) = a1;
        At<void*>(frame, 0x78) = (u8*)a2 - 0x14;
        At<void*>(frame, 0x80) = (u8*)a3 - 0x60;
        At<u64>(frame, 0x88) = t4;
        At<u64>(frame, 0x90) = t5;
        Fn_Init552C10((frame + 0), (frame + 0x88), (frame + 0x78));
        At<u64>(frame, 0x88) = t4;
        At<u64>(frame, 0x90) = t5;
        Fn_7100552B48((frame + 0), (frame + 0x88));
        void* m4;
        void* m3;
        u64 l0 = (u64)((u64)a3 - 0xC0);
        u64 l1 = a1;
        u64 l2 = (u64)((u64)a2 - 0x28);
        u64 l3 = (u64)self;
        for (;;) {
            u32 v0 = At<u32>(frame, 0);
            u64 l4 = l1;
            u64 l5 = l1;
            u64 l6 = l3;
            u64 l7 = l3;
            for (;;) {
                u32 v1 = At<u32>((void*)l7, 0x14);
                if (v1 < v0) {
                    l4 = (u64)((u64)l4 + 0x60);
                    l5 = (u64)((u64)l5 + 0x60);
                    l6 = (u64)((u64)l6 + 0x14);
                    l7 = (u64)((u64)l7 + 0x14);
                    continue;
                }
                break;
            }
            u64 l8 = l0;
            u64 l9 = l2;
            u64 l10 = (u64)At<u32>((void*)l2, 0);
            for (;;) {
                if (v0 >= (u32)l10) {
                    break;
                }
                u32 v3 = At<u32>((void*)l9, -0x14);
                l8 = (u64)((u64)l8 - 0x60);
                l9 = (u64)((u64)l9 - 0x14);
                l10 = (u64)v3;
            }
            if ((u64)((u64)l7 + 0x14) >= l9) {
                m4 = (u8*)l6 + 0x14;
                m3 = (u8*)l5 + 0x60;
                break;
            }
            u64 v4 = At<u64>((void*)l7, 0x14);
            u64 v5 = At<u64>((void*)l7, 0x1C);
            u32 v6 = At<u32>((void*)l7, 0x24);
            At<u32>(frame, 0x98) = v6;
            At<u64>(frame, 0x88) = v4;
            At<u64>(frame, 0x90) = v5;
            u32 v7 = At<u32>((void*)l9, 0x10);
            u64 v8 = At<u64>((void*)l9, 0);
            u64 v9 = At<u64>((void*)l9, 0x8);
            At<u32>((void*)l7, 0x24) = v7;
            At<u64>((void*)l7, 0x14) = v8;
            At<u64>((void*)l7, 0x1C) = v9;
            At<u32>((void*)l9, 0x10) = v6;
            At<u64>((void*)l9, 0) = v4;
            At<u64>((void*)l9, 0x8) = v5;
            Fn_7100552730((u8*)l4 + 0x60, l8, JUNK_X(2));
            l0 = (u64)((u64)l8 - 0x60);
            l1 = (u64)((u64)l4 + 0x60);
            l2 = (u64)((u64)l9 - 0x14);
            l3 = (u64)((u64)l7 + 0x14);
        }
        Fn_7100552580(self, a1, m4, m3);
        Fn_7100552580(m4, (u64)m3, a2, a3);
        u64 r5 = Fn_7100552AC0((frame + 0));
        return r5;
    }
    return Fn_7100552D50(self, a1, a2, a3);
}
