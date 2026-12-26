// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71017B16B8[] __asm__("g_71017B16B8");
extern u8 Vtable_71017B1800[] __asm__("g_71017B1800");
extern ENGINE_API u8 gNullOwner[] __asm__("g_7101822E08");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjE3A5BC;

struct RetE3A5BC {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetE3A5BC InitE3A5BC(ObjE3A5BC* self);

// 0x7100E3A5BC
RetE3A5BC InitE3A5BC(ObjE3A5BC* self) {
    RetE3A5BC ret;
    u64 r0 = AllocGameMemory(0x150, 1, 0x23, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71017B1800;
    At<u64>((void*)r0, 0x18) = 0;
    At<u32>((void*)r0, 0x20) = 1;
    At<u32>((void*)r0, 0x28) = 5;
    At<u32>((void*)r0, 0x98) = 0;
    At<u64>((void*)r0, 0xE0) = 0;
    At<u64>((void*)r0, 0xE8) = 0;
    RawMemset((u8*)r0 + 0x2C, 0, 0x69);
    At<void*>((void*)r0, 0xF0) = (u8*)r0 + 0x9C;
    At<u32>((void*)r0, 0xF8) = 0xFFFFFFFF;
    At<u64>((void*)r0, 0x118) = 0;
    At<u64>((void*)r0, 0x120) = 0;
    At<u64>((void*)r0, 0x148) = 0;
    At<u64>((void*)r0, 0xFC) = 0;
    At<void*>((void*)r0, 0x10) = G_71017B16B8;
    At<u64>((void*)r0, 0x114) = 0;
    At<u64>((void*)r0, 0x104) = 0;
    At<u64>((void*)r0, 0x10C) = 0;
    At<u64>((void*)r0, 0x128) = 0;
    At<u64>((void*)r0, 0x130) = 0;
    At<u64>((void*)r0, 0x138) = 0;
    At<u64>((void*)r0, 0x140) = 0;
    u64 v0 = At<u64>(gNullOwner, 0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    ADD_REF_COUNT(v0);
    if ((s32)DROP_REF_COUNT(v0) <= 0) {
        u64 v2 = (u64)VtableEntry(v0, 0x8);  // cold
        ((void (*)(u64, u64))v2)(v0, v2);  // cold
        return ret;  // cold
    }
    return ret;
}
