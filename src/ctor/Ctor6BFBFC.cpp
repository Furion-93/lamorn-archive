// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 Free(u64) __asm__("_Z4FreePv");
u64 DestroyLocalArrays6BFD50(void*) __asm__("_ZN2b517LocalArrays6BFD50D1Ev");
f32 DestroyObj560CF0(u64) __asm__("_ZN2b59Obj560CF0D1Ev");

struct Obj6BFBFC {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x108];
    u64 mUnk150;  // 0x150
    u8 mPad158[0x8];
    u64 mUnk160;  // 0x160
    u8 mPad168[0x10];
    u64 mUnk178;  // 0x178
    u32 mUnk180;  // 0x180
    u8 mPad184[0x4];
    u64 mUnk188;  // 0x188
};

void Fn_71006BFBFC(Obj6BFBFC* self, f32 f0) __asm__("Fn_71006BFBFC");

// 0x71006BFBFC
void Fn_71006BFBFC(Obj6BFBFC* self, f32 f0) {
    u64 v0 = self->mUnk188;
    u64 v1 = (u64)(s32)self->mUnk180;
    u64 m18;
    u64 t0 = (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x760u;
    u8* e3 = (u8*)((u64)((u8*)v0 + (t0)));
    if ((u8*)v0 == e3) {
        m18 = v0;
    } else {
        u8* l2 = (u8*)(v0);
        bool again;
#pragma nounroll
        do {  // warm
            u64 xj0_0 = JUNK_X(0);  // warm
            u8* nl2 = l2 + 0x760;  // warm
            DestroyObj560CF0((u64)l2);  // warm
            again = nl2 != e3;  // warm
            l2 = nl2;  // warm
        } while (again);  // warm
        m18 = self->mUnk188;
    }
    if (self->mUnk178 != m18) {
        Free(m18);
    } else {
        At<void*>(self, 0x178) = (u8*)self + 0x170;
    }
    u64 v4 = self->mUnk160;
    if (self->mUnk150 != v4) {
        if (v4 != 0) {
            HeapFree((void*)v4);
        }
    } else {
        At<void*>(self, 0x150) = (u8*)self + 0x148;
    }
    DestroyLocalArrays6BFD50((u8*)self + 0x50);
    u64 v12 = self->mUnk40;
    u64 v13 = (u64)(s32)self->mUnk38;
    u64 m124;
    if ((u32)v13 != 0) {
        u64 t7 = v12 + (v13 << 4);  // warm 10
        u64 l4 = v12;  // warm 10
#pragma nounroll
        for (;;) {  // warm 10
            ReleaseRefAt((u8*)l4 + 0x8);  // cold
            if ((u64)l4 + 0x10 != t7) {  // cold
                l4 = (u64)((u64)l4 + 0x10);  // cold
                continue;  // cold
            }
            break;  // cold
        }
        m124 = self->mUnk40;  // cold
    } else {
        m124 = v12;
    }
    if (self->mUnk30 != m124) {
        Free(m124);
        return;
    }
    At<void*>(self, 0x30) = (u8*)self + 0x28;
}
