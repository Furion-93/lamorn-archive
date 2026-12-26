// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 gRefValueBaseVtbl[] __asm__("g_7101776380");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_71018238C8[];  // GOT entry 0x71018238C8
extern u64 G_71018238F0 __asm__("g_71018238F0");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Init17FD60(void*, void*) __asm__("_Z10Init17FD60P9Obj17FD60Ph");

struct Obj17FBD0;

struct Ret17FBD0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret17FBD0 Fn_710017FBD0(Obj17FBD0* self) __asm__("Fn_710017FBD0");

// 0x710017FBD0
Ret17FBD0 Fn_710017FBD0(Obj17FBD0* self) {
    alignas(16) u8 frame[0x40];
    Ret17FBD0 ret;
    u64 r0 = AllocTagged(0x40, 2, 1, 8, kAllocTag, G_710139F555);
    At<u32>((void*)r0, 0x8) = 1;
    u8* v0 = (u8*)G_71018238F0;
    At<void*>((void*)r0, 0x10) = gRefValueBaseVtbl;
    u64 v1 = (u64)Got_7101822E08;
    At<void*>((void*)r0, 0) = v0 + 0x10;
    At<u64>((void*)r0, 0x18) = 0;
    At<u64>((void*)r0, 0x20) = v1;
    ADD_REF_COUNT(v1);
    At<u32>((void*)r0, 0x38) = 0;
    At<u64>((void*)r0, 0x28) = 0;
    At<u64>((void*)r0, 0x30) = 0;
    At<u64>(frame, 0x8) = r0;
    At<void*>((void*)r0, 0x10) = ((u8*)((u64)Got_71018238C8)) + 0x10;
    ADD_REF_COUNT(v1);
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x8)))(v1);  // cold
    }
    u64 r2 = Init17FD60((u8*)r0 + 0x10, self);
    u64 m8;
    void* m9;
    if ((((u32)r2 >> 0) & 1) == 0) {
        m8 = 0;  // warm 1
        m9 = (u8*)&ret + 0x8;  // warm 1
    } else {
        ret.mUnk08 = At<u64>(frame, 0x8);
        m8 = (u64)((u64)r0 + 0x10);
        m9 = (frame + 0x8);
    }
    ret.mUnk00 = m8;
    At<u64>((void*)m9, 0) = v1;
    ADD_REF_COUNT(v1);
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v7 = At<u64>(frame, 0x8);  // warm 2
        u64 v9 = (u64)VtableEntry(v7, 0x8);  // warm 2
        ((void (*)(u64, u64))v9)(v7, v9);  // warm 2
        return ret;  // warm 2
    }
    return ret;
}
