// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 Vtable_71017FA9E0[] __asm__("g_71017FA9E0");
Result Fn_71006576A8(u64) __asm__("Fn_71006576A8");
void Fn_7100777640(void*, u64) __asm__("Fn_7100777640");
void Fn_7100777680(void*, void*) __asm__("Fn_7100777680");
void Fn_71007776F4(void*, u64) __asm__("Fn_71007776F4");

struct Obj777578 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

void Fn_7100777578(Obj777578* self, u64 a1) __asm__("Fn_7100777578");

// 0x7100777578
[[gnu::cold]] void Fn_7100777578(Obj777578* self, u64 a1) {  // hot
    alignas(16) u8 frame[0x10];
    Fn_7100777640(self, a1);
    self->mUnk20 = 0;
    self->mVtable = Vtable_71017FA9E0;
    u8* v0 = (u8*)(self->mUnk08);
    self->mUnk18 = 0;
    u64 v1 = (u64)(s32)At<u32>(v0, 0x18);
    Fn_71007776F4((u8*)self + 0x18, v1);
    u8* v2 = (u8*)(self->mUnk08);
    if (!((s32)At<u32>(v2, 0x18) < (s32)1)) {
        s64 l1 = 0;
        u64 l0 = 0;
        u8* l2 = v2;
        for (;;) {
            new (frame) Result(Fn_71006576A8(At<u64>(l2, 0x20) + l0));  // count 100000
            if (At<u64>(frame, 0x8) != 0) {  // count 100000
                Fn_7100777680((u8*)self + 0x18, frame);  // count 100000
            }
            if (At<u8>(frame, 0) != 0) {  // count 100000
                u8* v7 = (u8*)(At<u64>(frame, 0x8));  // count 100000
                if ((u64)v7 != 0) {  // count 100000
                    ((void (*)(u64))VtableEntry(v7, 0x8))((u64)v7);  // count 100000
                }
            }
            l2 = (u8*)self->mUnk08;
            l1 = l1 + 1;
            l0 = l0 + 0x10;
            asm volatile("" : "+r"(l0), "+r"(l1) : : "memory");
            if ((s64)l1 >= (s64)(s32)At<u32>(l2, 0x18))
                break;
        }
    }
}
