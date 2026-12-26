// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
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
    alignas(16) u8 frame[0x20];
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
            u64 t0 = l0 << 4;  // warm
            u8* t1 = (u8*)((u64)((Stride<16>*)(u64)self->mUnk1E8 + l0));  // warm
            u64 v4 = At<u64>(t1, 0);  // warm
            u64 m1;  // warm
            u64 m0;  // warm
            if (v4 == 0) {  // warm
                m1 = 0;  // warm
                m0 = v2;  // warm
            } else {
                new (frame) Result(((Result (*)(u64))VtableEntry(v4, 0x20))(v4));  // warm
                u64 v7 = At<u64>(frame, 0);  // warm
                u64 v8 = At<u64>(frame, 0x8);  // warm
                At<u64>(frame, 0) = 0;  // warm
                At<u64>(frame, 0x8) = v2;  // warm
                m1 = v7;  // warm
                m0 = v8;  // warm
            }
            ADD_REF_COUNT(v2);  // warm
            u64 v9 = a1->mUnk1E8;  // warm
            u8* t6 = (u8*)((u64)(v9 + (l0 << 4)));  // warm
            u64 v10 = At<u64>(t6, 0);  // warm
            u64 m26;  // warm
            if (v10 == m1) {  // warm
                m26 = m0;  // warm
            } else {
                if ((s32)DROP_REF_COUNT(At<u64>(t6, 0x8)) > 0) {  // warm
                } else {
                    u64 v12 = At<u64>(t6, 0x8);  // warm
                    u64 r3 = ((u64 (*)(u64))VtableEntry(v12, 0x8))(v12);  // warm
                }
                At<u64>(t6, 0) = m1;  // warm
                At<u64>(t6, 0x8) = m0;  // warm
                ADD_REF_COUNT(v2);  // warm
                m26 = v2;  // warm
            }
            u32 m31 = DROP_REF_COUNT(m26);  // warm
            u64 m40;  // warm
            if ((s32)m31 > 0) {  // warm
                m40 = (u64)m31;  // warm
            } else {
                u64 r4 = ((u64 (*)(u64))VtableEntry(m26, 0x8))(m26);  // warm
                m40 = 0;  // warm
            }
            u64 m60;  // warm
            if (v4 == 0) {  // warm
                m60 = m40;  // warm
            } else {
                u32 m42 = DROP_REF_COUNT(At<u64>(frame, 0x8));  // warm
                u64 m51;  // warm
                if ((s32)m42 <= 0) {  // warm
                    u64 v18 = At<u64>(frame, 0x8);  // warm  // warm 1
                    u64 r5 = ((u64 (*)(u64))VtableEntry(v18, 0x8))(v18);  // warm  // warm 1
                    m51 = 0;  // warm  // warm 1
                } else {
                    m51 = (u64)m42;  // warm
                }
                m60 = m51;  // warm
            }
            u64 v21 = (u64)(s32)self->mUnk1E0;  // warm
            if ((s64)(u64)((u64)l0 + 0x1) < (s64)v21) {  // warm
                l0 = (u64)l0 + 0x1;  // warm
                l1 = m60;  // warm
                continue;  // warm
            }
            break;  // warm
        }
    }
    f32 v22 = self->mUnk1F0;
    a1->mUnk1F0 = v22;
    a1->mUnk1F4 = (u8)self->mUnk1F4;
    a1->mUnk1F5 = (u8)self->mUnk1F5;
    return v22;
}
