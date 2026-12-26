// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100FED688[] __asm__("g_7100FED688");
extern u8 G_7100FED6C8[] __asm__("g_7100FED6C8");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017B7988[] __asm__("g_71017B7988");
extern u8 Vtable_71017BE978[] __asm__("g_71017BE978");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjC399FC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x20];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
};

u64 InitC399FC(ObjC399FC* self, u8* a1);

// 0x7100C399FC
u64 InitC399FC(ObjC399FC* self, u8* a1) {
    if (((u32)At<u8>((void*)self->mUnk30, 0x18)) != 0) {
        u64 v2 = self->mUnk58;  // cold
        if (v2 != 0) {  // cold
            u64 v3 = self->mUnk20;  // cold
            RawMemcpy((u8*)v2 + 0x235F0, At<u64>((void*)v3, 0x38), 0x30);  // cold
        }
    }
    u64 v5 = At<u64>(a1, 0x30);
    u64 r1 = AllocTagged(0x40, kAllocTag, 0);
    At<void*>((void*)r1, 0) = Vtable_71017B7988;
    At<u64>((void*)r1, 0x8) = 0;
    At<u64>((void*)r1, 0x10) = 0;
    At<void*>((void*)r1, 0x18) = self;
    At<void*>((void*)r1, 0x20) = G_7100FED6C8;
    At<u64>((void*)r1, 0x28) = 0;
    At<u64>((void*)r1, 0x30) = 0;
    At<void*>((void*)r1, 0x38) = (u8*)v5 + 0x18;
    u64 v6 = At<u64>((void*)v5, 0x20);
    At<u64>((void*)r1, 0x8) = v6;
    At<u64>((void*)r1, 0x10) = 0;
    if (v6 != 0) {
        At<u64>((void*)v6, 0x10) = r1;
    }
    u64 v7 = At<u64>((void*)v5, 0x28);
    At<void*>((void*)v5, 0x28) = (u8*)v7 + 0x1;
    if (At<u64>((void*)v5, 0x18) == 0) {
        At<u64>((void*)v5, 0x18) = r1;
    }
    if (!((u8*)v6 != (u8*)At<u64>((void*)v5, 0x20))) {
        At<u64>((void*)v5, 0x20) = r1;
    }
    u64 v10 = self->mUnk68;
    if (v10 != r1) {
        self->mUnk68 = r1;  // cold
        if (v10 != 0) {  // cold
            u64 v11 = At<u64>((void*)v10, 0);  // cold
            ((void (*)(u64))At<u64>((void*)v11, 0x8))(v10);  // cold
        }
    }
    u64 v13 = self->mUnk20;
    u64 r3 = AllocTagged(0x40, kAllocTag, 0);
    At<void*>((void*)r3, 0) = Vtable_71017BE978;
    At<u64>((void*)r3, 0x8) = 0;
    At<u64>((void*)r3, 0x10) = 0;
    At<void*>((void*)r3, 0x18) = self;
    At<void*>((void*)r3, 0x20) = G_7100FED688;
    At<u64>((void*)r3, 0x28) = 0;
    At<u64>((void*)r3, 0x30) = 0;
    At<void*>((void*)r3, 0x38) = (u8*)v13 + 0x178;
    u64 v14 = At<u64>((void*)v13, 0x180);
    At<u64>((void*)r3, 0x8) = v14;
    At<u64>((void*)r3, 0x10) = 0;
    if (v14 != 0) {
        At<u64>((void*)v14, 0x10) = r3;  // cold
    }
    u64 v15 = At<u64>((void*)v13, 0x188);
    At<void*>((void*)v13, 0x188) = (u8*)v15 + 0x1;
    if (At<u64>((void*)v13, 0x178) == 0) {
        At<u64>((void*)v13, 0x178) = r3;
    }
    if (!((u8*)v14 != (u8*)At<u64>((void*)v13, 0x180))) {
        At<u64>((void*)v13, 0x180) = r3;
    }
    u64 v18 = self->mUnk70;
    if (v18 != r3) {
        self->mUnk70 = r3;  // cold
        if (v18 == 0) {  // cold
            return r3;  // cold
        }
        u64 v19 = At<u64>((void*)v18, 0);  // cold
        u64 v20 = At<u64>((void*)v19, 0x8);  // cold
        return ((u64 (*)(u64, u64))v20)(v18, v20);  // cold
    }
    return r3;
}
