// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
void Fn_71008D7A00(Obj8D7A00* self, Arg1_8D7A00* a1, Arg2_8D7A00* a2, Arg3_8D7A00* a3, Arg4_8D7A00* a4) {
    self->mUnk00 = 0;
    self->mUnk08 = 0;
    u64 v0 = (u64)(s32)a1->mUnk00;
    Fn_71008D7B70(self, v0);
    if (!((s32)(u32)v0 < (s32)1)) {
        u64 t1 = (v0 & 0xFFFFFFFFull) << 2;
        u64 l0 = 0;
        for (;;) {
            u64 v1 = a1->mUnk08;
            u64 t2 = v1 + l0;
            u64 v2 = a2->mUnk08;
            u64 v3 = a3->mUnk08;
            u64 v4 = a4->mUnk08;
            Fn_71008D7AD8(self, t2, v2 + l0, v3 + l0, v4 + l0);
            if (t1 != (u64)((u64)l0 + 0x4)) {
                l0 = (u64)((u64)l0 + 0x4);
                continue;
            } else {
                break;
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
        for (;;) {
            u64 t8 = l2 - 0x10ull;
            f32 t9 = l1 + At<f32>(l3, 0);
            At<f32>(l3, 0) = t9;
            if (l2 == 0x10ull) {
                break;
            }
            u64 nl2 = t8;
            u64 nl3 = (u64)l3 + 0x10;
            l1 = t9;
            l2 = nl2;
            l3 = nl3;
        }
    }
}
