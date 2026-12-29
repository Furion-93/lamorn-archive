// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDCFE10 {
    u8 mPad00[0xC];
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0x60];
    u16 mUnk70;  // 0x70
    u16 mUnk72;  // 0x72
    u16 mUnk74;  // 0x74
    u16 mUnk76;  // 0x76
    u16 mUnk78;  // 0x78
    u8 mPad7A[0x2];
    u32 mUnk7C;  // 0x7C
    u8 mPad80[0xC];
    u32 mUnk8C;  // 0x8C
};

void InitDCFE10(ObjDCFE10* self, u64 a1, u32 a2) __asm__("_Z10InitDCFE10P9ObjDCFE10mm");

// 0x7100DCFE10
[[gnu::cold]] void InitDCFE10(ObjDCFE10* self, u64 a1, u32 a2) {
    if ((u32)(self->mUnk7C + 1) != 0) {
        u64 channels = (s32)self->mUnk0C;
        if ((u32)channels != 0) {
            u64 end = ((u64)self + 0x10) + (channels << 4);
            s64 rowBytes = (u64)(((u64)a2 & 0xFFFFFFFF) << 2);
            asm("" : "+r"(rowBytes));
            u64 samples = a1;
            u64 state = (u64)self + 0x10;
            for (;;) {
                u64 next;
                if ((u32)a2 == 0) {
                    next = samples;
                } else {
                    u64 rowEnd = (u64)((f32*)samples + a2);
                    u64 sample = samples;
                    u64 left = rowBytes;
                    for (;;) {
                        u64 input = (s32)At<u32>(sample, 0);
                        u64 factor0 = (s16)self->mUnk70;
                        u64 sum0 = factor0 * input;
                        u64 rest = left - 4;
                        u64 factor1 = (s16)self->mUnk72;
                        u64 input1 = (s32)At<u32>(state, 0);
                        u64 factor2 = (s16)self->mUnk74;
                        u64 input2 = (s32)At<u32>(state, 4);
                        u64 sum1 = sum0 + input1 * factor1;
                        u64 sum2 = sum1 + input2 * factor2;
                        u64 factor3 = (s16)self->mUnk76;
                        u64 output1 = (s32)At<u32>(state, 8);
                        u64 sum3 = sum2 + output1 * factor3;
                        u64 factor4 = (s16)self->mUnk78;
                        At<u32>(state, 0) = (u32)input;
                        u64 output2 = (s32)At<u32>(state, 0xC);
                        At<u32>(state, 4) = (u32)input1;
                        u64 sum4 = sum3 + output2 * factor4;
                        u64 output = (s64)sum4 >> 14;
                        At<u32>(state, 8) = (u32)output;
                        At<u32>(state, 0xC) = (u32)output1;
                        u64 gain = (s32)self->mUnk8C;
                        At<u32>(sample, 0) = (u32)((output * gain) >> 16);
                        if (left == 4) {
                            break;
                        }
                        sample = sample + 4;
                        left = rest;
                    }
                    next = rowEnd;
                }
                if (state + 0x10 != end) {
                    samples = next;
                    state = state + 0x10;
                    continue;
                }
                break;
            }
        }
    }
}
