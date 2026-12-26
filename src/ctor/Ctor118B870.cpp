// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 Fn_71001E382C(void*, u64, f32) __asm__("Fn_71001E382C");
void Fn_710118BA44(void*) __asm__("Fn_710118BA44");
u64 CastEntity60A9BC(u64) __asm__("_Z16CastEntity60A9BCP10EntityBase");

struct Obj118B870 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x28];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x1C];
    u8 mUnk74;  // 0x74
};

struct Arg1_118B870 {
    u64 mUnk00;  // 0x00
};

void Fn_710118B870(Obj118B870* self, Arg1_118B870* a1) __asm__("Fn_710118B870");

// 0x710118B870
void Fn_710118B870(Obj118B870* self, Arg1_118B870* a1) {
    self->mUnk74 = 1;
    u8* v0 = (u8*)self->mUnk08;
    u64 r0 = ((u64 (*)(void*, void*, u64))At<u64>(a1->mUnk00, 0x38))(a1, v0 + 0x40, 0xF0240D23);
    u64 r1 = CastEntity60A9BC(r0);
    if (r1 == 0) {
        goto tail0;  // cold
    } else {
        if (At<u32>(r1, 0x100) == 0) {
            goto tail0;  // cold
        } else {
            if (At<u32>(r1, 0x1B0) == 0) {
                goto tail0;  // cold
            } else {
                f32 s0 = 0.0f;  // s0 as the tail call finds it
                if (At<u8>(self->mUnk08, 0xD4) == 0) {
                    u64 v7 = self->mUnk50;  // cold
                    if (v7 != 0) {  // cold
                        ((void (*)(void*))At<u64>(self->mUnk20, 0xC0))((u8*)self + 0x20);  // cold
                        u64 v11 = At<u64>(At<u64>(v7, 0), 0x20);  // cold
                        ((void (*)(u64, void*))v11)(v7, (u8*)r1 + 0xC0); s0 = JUNK_S(0);  // cold
                    }
                } else {
                    Fn_710118BA44(self);
                    s0 = JUNK_S(0);
                }
                Fn_71001E382C((u8*)self + 0x58, r1, s0);
                return;
            }
        }
    }
    tail0:;
    {
        return;
    }
}
