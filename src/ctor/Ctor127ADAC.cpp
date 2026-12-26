// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
u64 CallDelegateSlot2(u64, u64, u64, void*) __asm__("_Z17CallDelegateSlot2P13DelegateSlot2PvjS1_");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj127ADAC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x9A8];
    u32 mUnk9D0;  // 0x9D0
    u8 mPad9D4[0x28];
    u32 mUnk9FC;  // 0x9FC
    u8 mPadA00[0xE0];
    u64 mUnkAE0;  // 0xAE0
};

void Fn_710127ADAC(Obj127ADAC* self, u64 a1, f32 f0) __asm__("Fn_710127ADAC");

// 0x710127ADAC
void Fn_710127ADAC(Obj127ADAC* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x90];
    u64 v0 = (u64)(s32)self->mUnk9D0;
    At<u64>(frame, 0) = a1;
    if ((u32)v0 != 0) {
        u64 l2 = (u64)self + 0x9D4;
        u64 l3 = v0 << 2;
        for (;;) {
            u32 v1 = At<u32>(l2, 0);
            if (!(((v1 >> 31) & 1) != 0)) {
                if (!((s32)self->mUnk9FC <= (s32)v1)) {
                    u64 v3 = At<u64>(kNoRef, 0);
                    u64 v4 = At<u64>(kNoRef, 0x8);
                    u8* t1 = (u8*)((u64)((u64)((u8*)self + 0x734) + (u64)(u32)v1 * (u64)(u32)0x4Cu));
                    u32 v5 = At<u32>(kNoRef, 0x10);
                    At<u32>(frame, 0x10) = 0;
                    At<u64>(frame, 0x8) = 0;
                    u32 v6 = At<u32>(t1, 0x18);
                    u32 v7 = At<u32>(t1, 0x34);
                    At<u64>(frame, 0x14) = v3;
                    At<u64>(frame, 0x1C) = v4;
                    At<u32>(frame, 0x24) = v5;
                    At<u64>(frame, 0x28) = v3;
                    At<u64>(frame, 0x30) = v4;
                    At<u32>(frame, 0x38) = v5;
                    At<u32>(frame, 0x3C) = 0xE;
                    RawMemcpy(frame + 0x40, frame + 0x8, 0x34);
                    u64 v8 = self->mUnkAE0;
                    At<u64>(frame, 0x74) = 0;
                    At<u32>(frame, 0x7C) = v6;
                    At<u32>(frame, 0x80) = v7;
                    At<u64>(frame, 0x84) = 0;
                    At<u32>(frame, 0x8C) = 3;
                    if (v8 != 0) {
                        u32 v11 = At<u32>((u8*)self->mUnk20, 0x18);
                        CallDelegateSlot2(v8, At<u64>(frame, 0), (u64)v11, frame + 0x3C);
                    }
                }
            }
            u64 t2 = l3 - 4;
            if (l3 == 4) {
                break;
            }
            l2 = (u64)l2 + 0x4;  // warm 1
            l3 = t2;  // warm 1
        }
    }
}
