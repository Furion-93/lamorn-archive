// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100552580(void*, u64, void*, void*) __asm__("Fn_7100552580");
void Fn_7100552730(void*, u64, u64) __asm__("Fn_7100552730");
u64 Fn_7100552AC0(void*) __asm__("Fn_7100552AC0") NOCAPTURE;
void Fn_7100552B48(void*, void*) __asm__("Fn_7100552B48") NOCAPTURE;
bool Fn_7100552D50(void*, u64, void*, void*) __asm__("Fn_7100552D50");
void Fn_Init552C10(void*, void*, void*) __asm__("_Z10Init552C10P9Obj552C10PhS1_") NOCAPTURE;

struct Obj552580 {
    u8 mData[1];
};

bool Fn_7100552580(Obj552580* self, u64 a1, u8* a2, u8* a3) __asm__("Fn_7100552580");

// 0x7100552580
bool Fn_7100552580(Obj552580* self, u64 a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0xA0];
    u64 t0 = (u64)((u64)a2 - (u64)(u64)self);
    if ((s64)t0 < (s64)0x28ull) {
        return (u64)(u64)self;
    } else {
        u64 t1 = (u64)((s64)t0 >> 2);
        u64 t2 = (u64)(t1 * 0xCCCCCCCCCCCCCCCDull);
        if (t2 > 0x14ull) {
            u64 t3 = (u64)(t2 >> 1);
            u64 t4 = (u64)((u64)(u64)self + t3 * 0x14ull);
            u64 t5 = (u64)((u64)a1 + t3 * 0x60ull);
            At<void*>(frame, 0x0) = self;
            At<u64>(frame, 0x8) = a1;
            At<void*>(frame, 0x78) = (u8*)a2 - 0x14;
            At<void*>(frame, 0x80) = (u8*)a3 - 0x60;
            At<u64>(frame, 0x88) = t4;
            At<u64>(frame, 0x90) = t5;
            Fn_Init552C10((frame + 0x0), (frame + 0x88), (frame + 0x78));
            At<u64>(frame, 0x88) = t4;
            At<u64>(frame, 0x90) = t5;
            Fn_7100552B48((frame + 0x0), (frame + 0x88));
            void* m4;
            void* m3;
            u64 l0 = (u64)((u64)a3 - 0xC0);
            u64 l1 = a1;
            u64 l2 = (u64)((u64)a2 - 0x28);
            u64 l3 = (u64)(u64)self;
            for (;;) {
                u32 v0 = At<u32>(frame, 0x0);
                u64 l4 = l1;
                u64 l5 = l1;
                u64 l6 = l3;
                u64 l7 = l3;
                for (;;) {
                    u32 v1 = At<u32>((void*)l7, 0x14);
                    if (v1 < v0) {
                        u64 nl4 = (u64)((u64)l4 + 0x60);
                        u64 nl5 = (u64)((u64)l5 + 0x60);
                        u64 nl6 = (u64)((u64)l6 + 0x14);
                        u64 nl7 = (u64)((u64)l7 + 0x14);
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v2 = At<u32>((void*)l2, 0x0);
                u64 l8 = l0;
                u64 l9 = l2;
                u64 l10 = (u64)v2;
                for (;;) {
                    if (v0 >= (u32)l10) {
                        break;
                    } else {
                        u32 v3 = At<u32>((void*)l9, -0x14);
                        u64 nl8 = (u64)((u64)l8 - 0x60);
                        u64 nl9 = (u64)((u64)l9 - 0x14);
                        u64 nl10 = (u64)v3;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    }
                }
                if ((u64)((u64)l7 + 0x14) >= l9) {
                    m4 = (u8*)l6 + 0x14;
                    m3 = (u8*)l5 + 0x60;
                    break;
                } else {
                    u64 v4 = At<u64>((void*)l7, 0x14);
                    u64 v5 = At<u64>((void*)l7, 0x1C);
                    u32 v6 = At<u32>((void*)l7, 0x24);
                    At<u32>(frame, 0x98) = v6;
                    At<u64>(frame, 0x88) = v4;
                    At<u64>(frame, 0x90) = v5;
                    u32 v7 = At<u32>((void*)l9, 0x10);
                    u64 v8 = At<u64>((void*)l9, 0x0);
                    u64 v9 = At<u64>((void*)l9, 0x8);
                    At<u32>((void*)l7, 0x24) = v7;
                    At<u64>((void*)l7, 0x14) = v8;
                    At<u64>((void*)l7, 0x1C) = v9;
                    At<u32>((void*)l9, 0x10) = v6;
                    At<u64>((void*)l9, 0x0) = v4;
                    At<u64>((void*)l9, 0x8) = v5;
                    Fn_7100552730((u8*)l4 + 0x60, l8, JUNK_X(2));
                    u64 nl0 = (u64)((u64)l8 - 0x60);
                    u64 nl1 = (u64)((u64)l4 + 0x60);
                    u64 nl2 = (u64)((u64)l9 - 0x14);
                    u64 nl3 = (u64)((u64)l7 + 0x14);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
            }
            Fn_7100552580(self, a1, m4, m3);
            Fn_7100552580(m4, (u64)(u64)m3, a2, a3);
            u64 r5 = Fn_7100552AC0((frame + 0x0));
            return r5;
        } else {
            return Fn_7100552D50(self, a1, a2, a3);
        }
    }
}
