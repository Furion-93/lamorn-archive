// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_71018238B0[];  // GOT entry 0x71018238B0
extern ENGINE_API u8 Got_71018238E0[];  // GOT entry 0x71018238E0
extern u64 G_710182E4F0 __asm__("g_710182E4F0");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Init15AE90(void*, u64, void*) __asm__("_Z10Init15AE90P9Obj15AE90mPh");

struct Obj52983C;

struct Ret52983C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret52983C Fn_710052983C(Obj52983C* self) __asm__("Fn_710052983C");

// 0x710052983C
Ret52983C Fn_710052983C(Obj52983C* self) {
    alignas(16) u8 frame[0x40];
    Ret52983C ret;
    u64 r0 = AllocTagged(0xC0, 2, 1, 8, kAllocTag, G_710139F555);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0x10) = ((u8*)((u64)Got_71018238B0)) + 0x10;
    At<u8>((void*)r0, 0x18) = 0xFF;
    At<u32>((void*)r0, 0x1C) = 0;
    At<void*>((void*)r0, 0) = ((u8*)((u64)Got_71018238E0)) + 0x10;
    u64 v2 = (u64)Got_7101822E08;
    At<u16>((void*)r0, 0x20) = 0;
    At<u64>((void*)r0, 0x28) = 0;
    At<u64>((void*)r0, 0x30) = v2;
    ADD_REF_COUNT(v2);
    At<u32>((void*)r0, 0x38) = 0;
    At<u8>((void*)r0, 0x3C) = 0;
    At<void*>((void*)r0, 0x88) = (u8*)r0 + 0x48;
    At<u32>((void*)r0, 0x40) = 0;
    At<u32>((void*)r0, 0x94) = 0xFFFFFFFF;
    At<u16>((void*)r0, 0x90) = 0;
    At<u8>((void*)r0, 0x98) = 0;
    At<u32>((void*)r0, 0xB0) = 0;
    At<u8>((void*)r0, 0xB4) = 0xFF;
    At<u32>((void*)r0, 0xB8) = 0;
    At<u64>(frame, 0x8) = r0;
    At<u64>((void*)r0, 0x78) = 0;
    At<u64>((void*)r0, 0x80) = 0;
    At<u64>((void*)r0, 0xA0) = 0;
    At<u64>((void*)r0, 0xA8) = 0;
    ADD_REF_COUNT(v2);
    if ((s32)DROP_REF_COUNT(v2) <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v2, 0), 0x8)))(v2);  // cold
    }
    u64 r2 = Init15AE90((u8*)r0 + 0x10, G_710182E4F0, self);
    u64 m8;
    void* m9;
    if ((((u32)r2 >> 0) & 1) == 0) {
        m8 = 0;  // cold
        m9 = (u8*)&ret + 0x8;  // cold
    } else {
        ret.mUnk08 = At<u64>(frame, 0x8);
        m8 = (u64)((u64)r0 + 0x10);
        m9 = (frame + 0x8);
    }
    ret.mUnk00 = m8;
    At<u64>((void*)m9, 0) = v2;
    ADD_REF_COUNT(v2);
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v8 = At<u64>(frame, 0x8);  // warm 1
        u64 v10 = (u64)VtableEntry(v8, 0x8);  // warm 1
        ((void (*)(u64, u64))v10)(v8, v10);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
