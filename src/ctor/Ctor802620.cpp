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
Result LookupSharedById(void*, u32, u64) __asm__("Fn_71002EDCB0");
u32 Fn_71007323E0(void*, void*, u64, u32) __asm__("Fn_71007323E0");
u64 Fn_7100BCFB20(void*, void*) __asm__("Fn_7100BCFB20");
void CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj802620 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
};

struct Arg1_802620 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

void Fn_7100802620(Obj802620* self, Arg1_802620* a1, u64 a2) __asm__("Fn_7100802620");

// 0x7100802620
void Fn_7100802620(Obj802620* self, Arg1_802620* a1, u64 a2) {
    alignas(16) u8 frame[0x20];
    u32 r0 = Fn_71007323E0(self, a1, a2, (u64)self->mUnk10);
    if (r0 != 0) {
        u64 v1 = (u64)Got_7101822E08;
        u64 l0 = 0;
        for (;;) {
            u32 v2 = a1->mUnk29;
            At<u32>(frame, 0x10) = 0;
            u32 m0;
            if (v2 == 0) {
                CInputStream_Read(a1, frame + 0x10, 4, 0);  // cold
                m0 = At<u32>(frame, 0x10);  // cold
            } else {
                u8* v4 = (u8*)a1->mUnk20;
                u64 v5 = a1->mUnk08;
                u64 t0 = (u64)(v4) + v5;
                u32 v6 = At<u32>(t0, 0);
                At<void*>(a1, 0x8) = (u8*)v5 + 0x4;
                At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
                m0 = v6;
            }
            if (a1->mUnk38 == 0) {
                u32 t1 = (u32)__builtin_bswap32(m0);  // cold
                if (t1 != 0) {  // cold
                    new (frame) Result(LookupSharedById(a1, (u64)t1, a2));
                } else {  // cold
                    At<u64>(frame, 0) = 0;
                    At<u64>(frame, 0x8) = v1;
                    ADD_REF_COUNT(v1);
                }
            } else {
                if (m0 == 0) {
                    At<u64>(frame, 0) = 0;
                    At<u64>(frame, 0x8) = v1;
                    ADD_REF_COUNT(v1);
                } else {
                    new (frame) Result(LookupSharedById(a1, (u64)m0, a2));
                }
            }
            u64 v9 = At<u64>(frame, 0);
            u64 v10 = At<u64>(frame, 0x8);
            At<u64>(frame, 0x10) = v9;
            At<u64>(frame, 0x18) = v10;
            ADD_REF_COUNT(v10);
            Fn_7100BCFB20(self, frame + 0x10);
            ReleaseRefAtWarm1((u8*)frame + 0x18);
            ReleaseRefAtWarm1((u8*)frame + 0x8);
            u32 t22 = (u32)l0 + 1;
            if (t22 == r0) {
                break;
            }
            l0 = (u64)t22;
        }
    }
}
