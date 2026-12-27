// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100F5D144(void*, u64) __asm__("Fn_7100F5D144");
void Fn_71011D5CE4(void*, void*) __asm__("Fn_71011D5CE4");

struct Obj1091EE0 {
    u8 mPad00[0x20];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u8 mUnk40;  // 0x40
};

struct Arg1_1091EE0 {
    u8 mPad00[0x28];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u8 mUnk40;  // 0x40
};

void Fn_7101091EE0(Obj1091EE0* self, Arg1_1091EE0* a1) __asm__("Fn_7101091EE0");

// 0x7101091EE0
void Fn_7101091EE0(Obj1091EE0* self, Arg1_1091EE0* a1) {
    alignas(16) u8 frame[0x10];
    Fn_71011D5CE4((u8*)self + 0x8, (u8*)a1 + 0x8);
    u64 v0 = (u64)(s32)self->mUnk20;
    Fn_7100F5D144((u8*)a1 + 0x10, v0);
    if (!((s32)self->mUnk20 < (s32)1)) {
        u64 v2 = (u64)Got_7101822E08;
        u64 l0 = 0;
        u64 l1 = 0;
        for (;;) {
            u64 t0 = l0 << 4;
            u8* t1 = (u8*)((u64)((Stride<16>*)(u64)self->mUnk28 + l0));
            u64 v4 = At<u64>(t1, 0);
            u64 m1;
            u64 m0;
            if (v4 == 0) {
                asm("");  // warm 300
                m1 = 0;  // warm 300
                m0 = v2;  // warm 300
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
            u64 v9 = a1->mUnk28;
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
                    u64 v18 = At<u64>(frame, 0x8);  // cold
                    ((void (*)(u64))VtableEntry(v18, 0x8))(v18);  // cold
                    m47 = 0;  // cold
                } else {
                    m47 = (u64)m39;
                }
                m55 = m47;
            }
            u64 v21 = (u64)(s32)self->mUnk20;
            if ((s64)(u64)((u64)l0 + 0x1) < (s64)v21) {
                l0 = (u64)l0 + 0x1;
                l1 = m55;
                continue;
            }
            break;
        }
    }
    a1->mUnk30 = self->mUnk30;
    a1->mUnk34 = self->mUnk34;
    a1->mUnk38 = self->mUnk38;
    a1->mUnk3C = self->mUnk3C;
    a1->mUnk40 = (u8)self->mUnk40;
}
