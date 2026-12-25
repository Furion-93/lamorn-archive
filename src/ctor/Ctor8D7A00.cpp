// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71008D7AD8(void*, u64, u64, u64, u64) __asm__("Fn_71008D7AD8");
void Fn_71008D7B70(void*, u64) __asm__("Fn_71008D7B70");
void Fn_Init8D7C00(u64, u64, f32) __asm__("_Z10Init8D7C00P9Obj8D7C00Phf");

struct Obj8D7A00 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void Fn_71008D7A00(Obj8D7A00* self, u8* a1, u8* a2, u8* a3, u8* a4) __asm__("Fn_71008D7A00");

// 0x71008D7A00
void Fn_71008D7A00(Obj8D7A00* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    At<u64>(self, 0x0) = 0x0;
    self->mUnk08 = 0x0;
    u64 v0 = (u64)(s32)At<u32>(a1, 0x0);
    Fn_71008D7B70(self, v0);
    if (!((s32)(u32)v0 < (s32)0x1u)) {
        u64 t0 = (u64)(v0 & 0xFFFFFFFFull);
        u64 t1 = (u64)(t0 << 2);
        u64 l0 = 0x0;
        for (;;) {
            u64 v1 = At<u64>(a1, 0x8);
            u64 t2 = (u64)(v1 + l0);
            u64 v2 = At<u64>(a2, 0x8);
            u64 v3 = At<u64>(a3, 0x8);
            u64 v4 = At<u64>(a4, 0x8);
            u64 t3 = (u64)(v2 + l0);
            u64 t4 = (u64)(v3 + l0);
            u64 t5 = (u64)(v4 + l0);
            Fn_71008D7AD8(self, t2, t3, t4, t5);
            if (t1 != (u64)((u64)l0 + 0x4)) {
                l0 = (u64)((u64)l0 + 0x4);
                continue;
            } else {
                break;
            }
        }
    }
    u64 v5 = self->mUnk08;
    u64 v6 = (u64)(s32)At<u32>(self, 0x0);
    u64 t6 = (u64)(v5 + (v6 << 4));
    Fn_Init8D7C00(v5, t6, JUNK_S(0));
    u64 v7 = (u64)(s32)At<u32>(self, 0x0);
    if (!((u32)v7 == 0)) {
        u64 v8 = self->mUnk08;
        u64 t7 = (u64)(v7 << 4);
        f32 l1 = 0.0f;
        u64 l2 = t7;
        u64 l3 = (u64)((u64)v8 + 0x8);
        for (;;) {
            f32 v9 = At<f32>((void*)l3, 0x0);
            u64 t8 = (u64)(l2 - 0x10ull);
            f32 t9 = l1 + v9;
            At<f32>((void*)l3, 0x0) = t9;
            if (l2 != 0x10ull) {
                f32 nl1 = t9;
                u64 nl2 = t8;
                u64 nl3 = (u64)((u64)l3 + 0x10);
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }
}
