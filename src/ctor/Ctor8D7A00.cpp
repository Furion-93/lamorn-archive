// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })

void Fn_71008D7AD8(void*, u64, u64, u64, u64) __asm__("Fn_71008D7AD8");
void Fn_71008D7B70(void*, u64) __asm__("Fn_71008D7B70");
void Init8D7C00(u64, u64, f32) __asm__("_Z10Init8D7C00P9Obj8D7C00Phf");

struct Obj8D7A00 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg1_8D7A00 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

struct Arg2_8D7A00 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct Arg3_8D7A00 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct Arg4_8D7A00 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

void Fn_71008D7A00(Obj8D7A00* self, Arg1_8D7A00* a1, Arg2_8D7A00* a2, Arg3_8D7A00* a3,
                   Arg4_8D7A00* a4) __asm__("Fn_71008D7A00");

// 0x71008D7A00
[[gnu::cold]] void Fn_71008D7A00(Obj8D7A00* self, Arg1_8D7A00* a1, Arg2_8D7A00* a2, Arg3_8D7A00* a3, Arg4_8D7A00* a4) {
    self->mUnk00 = 0;
    self->mUnk08 = 0;
    u64 v0 = (u64)(s32)a1->mUnk00;
    Fn_71008D7B70(self, v0);
    if (!((s32)(u32)v0 < (s32)1)) {
        u64 n = v0 & 0xFFFFFFFFull;
        asm volatile("" : : "r"(n));
        u64 l0 = 0;
        asm("" : "+r"(l0));
        u64 t1 = n << 2;
        asm("" : "+r"(t1));
#pragma nounroll
        for (;;) {  // warm 10
            u64 v1 = a1->mUnk08;  // warm 10
            u64 t2 = v1 + l0;  // warm 10
            u64 v2 = a2->mUnk08;  // warm 10
            u64 v3 = a3->mUnk08;  // warm 10
            u64 v4 = a4->mUnk08;  // warm 10
            Fn_71008D7AD8(self, t2, v2 + l0, v3 + l0, v4 + l0);  // warm 10
            l0 = l0 + 0x4;  // warm 10
            asm volatile("" : "+r"(l0) : : "memory");  // warm 10
            if (t1 != l0) {  // warm 10
                continue;  // warm 10
            } else {  // warm 10
                break;  // warm 10
            }
        }
    }
    u64 v5 = self->mUnk08;
    u64 v6 = (u64)(s32)At<u32>(self, 0);
    Init8D7C00(v5, v5 + (v6 << 4), JUNK_S(0));
    u64 v7 = (u64)(s32)At<u32>(self, 0);
    if ((u32)v7 != 0) {
        u64 t7 = v7 << 4;
        f32 l1 = 0.0f;
        u64 l2 = t7;
        u64 l3 = (u64)self->mUnk08 + 0x8;
        bool more = true;  // warm 10
        while (more) {  // warm 10
            asm("" : "+r"(l2));  // warm 10
            u64 t8 = l2 - 0x10ull;  // warm 10
            f32 t9 = l1 + At<f32>(l3, 0);  // warm 10
            At<f32>(l3, 0) = t9;  // warm 10
            more = !(l2 == 0x10ull);  // warm 10
            u64 nl2 = t8;  // warm 10
            u64 nl3 = (u64)l3 + 0x10;  // warm 10
            l1 = t9;  // warm 10
            l2 = nl2;  // warm 10
            l3 = nl3;  // warm 10
        }
    }
}
