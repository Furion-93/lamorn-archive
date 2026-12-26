// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct ObjE4305C {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x68];
    u64 mUnkB0;  // 0xB0
};

void InitE4305C(ObjE4305C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E4305C
void InitE4305C(ObjE4305C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = (u64)(s32)self->mUnk38;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnk40;  // warm
        u64 v2 = (u64)Got_7101822E08;  // warm
        u64 t0 = v1 + (v0 << 6);  // warm
        u64 l11 = v1;  // warm
        bool again;
#pragma nounroll
        do {  // warm
            u64 nl11 = (u64)l11 + 0x40;  // warm
            u32 v3 = At<u32>(l11, 0);  // warm
            u64 v4 = self->mUnkB0;  // warm
            u64 t1 = v4 + (u64)(u32)v3 * (u64)(u32)0x158u;  // warm
            u64 v5 = At<u64>(l11, 0x8);  // warm
            u64 v6 = At<u64>(l11, 0x10);  // warm
            u64 t2 = t1 + 0x108ull;  // warm
            At<u64>(t1, 0xB8) = v5;  // warm
            At<u64>(t1, 0xC0) = v6;  // warm
            At<u32>(t1, 0x104) = At<u32>(l11, 0x18);  // warm
            if (At<u64>(t1, 0x120) != At<u64>(l11, 0x20)) {  // warm
                ReleaseRefAtWarm1((u8*)t2 + 0x20);  // warm
                At<u64>(t2, 0x18) = At<u64>(l11, 0x20);  // warm
                At<u64>(t2, 0x20) = At<u64>(l11, 0x28);  // warm
                At<u64>(l11, 0x20) = 0;  // warm
                At<u64>(l11, 0x28) = v2;  // warm
                ADD_REF_COUNT(v2);  // warm
            }
            if (At<u64>(t2, 0x40) != At<u64>(l11, 0x30)) {  // warm
                ReleaseRefAtWarm1((u8*)t2 + 0x48);  // warm
                At<u64>(t2, 0x40) = At<u64>(l11, 0x30);  // warm
                At<u64>(t2, 0x48) = At<u64>(l11, 0x38);  // warm
                At<u64>(l11, 0x30) = 0;  // warm
                At<u64>(l11, 0x38) = v2;  // warm
                ADD_REF_COUNT(v2);  // warm
            }
            again = (u64)((u64)l11 + 0x40) != t0;  // warm 1
            l11 = nl11;  // warm 1
        } while (again);  // warm 1
        u64 v24 = (u64)(s32)self->mUnk38;  // warm 1
        if ((u32)v24 != 0) {  // warm 1
            u64 v25 = self->mUnk40;  // warm 1
            u64 t19 = v25 + (v24 << 6);  // warm 1
            u64 l19 = v25;  // warm 1
            bool again;
#pragma nounroll
            do {  // warm 1
                u64 nl19 = (u64)l19 + 0x40;  // warm 1
                ReleaseRefAtWarm1((u8*)l19 + 0x38);  // warm 1
                ReleaseRefAtWarm1((u8*)l19 + 0x28);  // warm 1
                again = !((u64)((u64)l19 + 0x40) == t19);  // warm 1
                l19 = nl19;  // warm 1
            } while (again);  // warm 1
        }
        self->mUnk38 = 0;  // cold
    }

}
