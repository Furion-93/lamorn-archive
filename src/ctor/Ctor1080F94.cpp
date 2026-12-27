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
void Fn_7100F637A0(void*, u64) __asm__("Fn_7100F637A0");
void Fn_71011CE344(void*, void*) __asm__("Fn_71011CE344");

struct Obj1080F94 {
    u8 mPad00[0xE8];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

struct Arg1_1080F94 {
    u8 mPad00[0xF0];
    u64 mUnkF0;  // 0xF0
};

void Fn_7101080F94(Obj1080F94* self, Arg1_1080F94* a1) __asm__("Fn_7101080F94");

// 0x7101080F94
void Fn_7101080F94(Obj1080F94* self, Arg1_1080F94* a1) {
    alignas(16) u8 frame[0x10];
    Fn_71011CE344((u8*)self + 0x8, (u8*)a1 + 0x8);
    u64 v0 = (u64)(s32)self->mUnkE8;
    Fn_7100F637A0((u8*)a1 + 0xD8, v0);
    if (!((s32)self->mUnkE8 < (s32)1)) {
        u64 v2 = (u64)Got_7101822E08;
        u64 l0 = 0;
        for (;;) {
            u64 t0 = l0 << 4;
            u8* t1 = (u8*)((u64)((Stride<16>*)(u64)self->mUnkF0 + l0));
            u64 v4 = At<u64>(t1, 0);
            u64 m1;
            u64 m0;
            if (v4 == 0) {
                asm("");  // warm 300
                m1 = 0;  // warm 300
                m0 = v2;  // warm 300
            } else {
                new (frame) Result(((Result (*)(u64))(At<u64>(At<u8*>(v4, 0), 0x20)))(v4));
                u64 v7 = At<u64>(frame, 0);
                u64 v8 = At<u64>(frame, 0x8);
                At<u64>(frame, 0) = 0;
                At<u64>(frame, 0x8) = v2;
                m1 = v7;
                m0 = v8;
            }
            ADD_REF_COUNT(v2);
            u64 v9 = a1->mUnkF0;
            u8* t6 = (u8*)((u64)(v9 + (l0 << 4)));
            u64 v10 = At<u64>(t6, 0);
            u64 m24;
            if (v10 != m1) {
                u8* ref1 = (u8*)t6 + 0x8;  // warm 300
                ReleaseRefAt(ref1);  // warm 300
                asm("" : "+r"(ref1));  // warm 300
                At<u64>(t6, 0) = m1;  // warm 300
                asm volatile("" ::: "memory");  // warm 300
                At<u64>(ref1, 0) = m0;  // warm 300
                ADD_REF_COUNT(v2);  // warm 300
                m24 = v2;  // warm 300
            } else {
                m24 = m0;
            }
            if ((s32)DROP_REF_COUNT(m24) <= 0) {
                ((void (*)(u64))(At<u64>(At<u8*>(m24, 0), 0x8)))(m24);  // warm 10
            }
            if (v4 != 0) {
                if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
                    u64 v18 = At<u64>(frame, 0x8);  // cold
                    ((void (*)(u64))(At<u64>(At<u8*>(v18, 0), 0x8)))(v18);  // cold
                }
            }
            u64 v21 = (u64)(s32)self->mUnkE8;
            if ((s64)(u64)((u64)l0 + 0x1) < (s64)v21) {
                l0 = (u64)l0 + 0x1;
                continue;
            }
            break;
        }
    }
}
