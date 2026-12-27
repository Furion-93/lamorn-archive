// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_710125E904(void*, u64, u64) __asm__("Fn_710125E904");
void Fn_71012F58E4(void*, void*) __asm__("Fn_71012F58E4");

struct Obj12F6E1C {
    u8 mPad00[0x1E0];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x4];
    u64 mUnk1E8;  // 0x1E8
    f32 mUnk1F0;  // 0x1F0
    u8 mUnk1F4;  // 0x1F4
    u8 mUnk1F5;  // 0x1F5
};

struct Arg1_12F6E1C {
    u8 mPad00[0x1E8];
    u64 mUnk1E8;  // 0x1E8
    f32 mUnk1F0;  // 0x1F0
    u8 mUnk1F4;  // 0x1F4
    u8 mUnk1F5;  // 0x1F5
};

f32 Fn_71012F6E1C(Obj12F6E1C* self, Arg1_12F6E1C* a1) __asm__("Fn_71012F6E1C");

// 0x71012F6E1C
f32 Fn_71012F6E1C(Obj12F6E1C* self, Arg1_12F6E1C* a1) {
    alignas(16) u8 frame[0x10];
    Fn_71012F58E4((u8*)self + 0x8, (u8*)a1 + 0x8);
    u64 v0 = (u64)(s32)self->mUnk1E0;
    u64 r1 = Fn_710125E904((u8*)a1 + 0x1D0, v0, JUNK_X(2));
    u32 v1 = self->mUnk1E0;
    if ((s32)v1 < (s32)1) {
    } else {
        u64 v2 = (u64)Got_7101822E08;
        u64 l0 = 0;
        u64 l1 = 0;
        for (;;) {
            u64 t0 = l0 << 4;
            u8* t1 = (u8*)((u64)((Stride<16>*)(u64)self->mUnk1E8 + l0));
            u64 v4 = At<u64>(t1, 0);
            u64 m1;
            u64 m0;
            if (v4 == 0) {
                asm("");  // count 300
                m1 = 0;  // count 300
                m0 = v2;  // count 300
            } else {
                new (frame) Result(((Result (*)(u64))VtableEntry(v4, 0x20))(v4));
                u64 v7 = At<u64>(frame, 0);
                u64 v8 = At<u64>(frame, 0x8);
                At<u64>(frame, 0) = 0;
                At<u64>(frame, 0x8) = v2;
                m1 = v7;
                m0 = v8;
            }
            ADD_REF_COUNT(v2);
            u64 v9 = a1->mUnk1E8;
            u8* t6 = (u8*)((u64)(v9 + (l0 << 4)));
            u64 v10 = At<u64>(t6, 0);
            u64 m24;
            if (v10 == m1) {
                m24 = m0;
            } else {
                u8* ref1 = (u8*)t6 + 0x8;
                ReleaseRefAt(ref1);
                asm("" : "+r"(ref1));
                At<u64>(t6, 0) = m1;
                asm volatile("" ::: "memory");
                At<u64>(ref1, 0) = m0;
                ADD_REF_COUNT(v2);
                m24 = v2;
            }
            u32 m29 = DROP_REF_COUNT(m24);
            u64 m37;
            if ((s32)m29 > 0) {
                m37 = (u64)m29;
            } else {
                ((void (*)(u64))VtableEntry(m24, 0x8))(m24);
                m37 = 0;
            }
            u64 m55;
            if (v4 == 0) {
                m55 = m37;
            } else {
                u32 m39 = DROP_REF_COUNT(At<u64>(frame, 0x8));
                u64 m47;
                if ((s32)m39 <= 0) {
                    u64 v18 = At<u64>(frame, 0x8);  // warm 1
                    ((void (*)(u64))VtableEntry(v18, 0x8))(v18);  // warm 1
                    m47 = 0;  // warm 1
                } else {
                    m47 = (u64)m39;
                }
                m55 = m47;
            }
            u64 v21 = (u64)(s32)self->mUnk1E0;
            if ((s64)(u64)((u64)l0 + 0x1) < (s64)v21) {
                l0 = (u64)l0 + 0x1;
                l1 = m55;
                continue;
            }
            break;
        }
    }
    f32 v22 = self->mUnk1F0;
    a1->mUnk1F0 = v22;
    a1->mUnk1F4 = (u8)self->mUnk1F4;
    a1->mUnk1F5 = (u8)self->mUnk1F5;
    return v22;
}
