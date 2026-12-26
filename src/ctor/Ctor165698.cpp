// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_7101775930[] __asm__("g_7101775930");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101823480[];  // GOT entry 0x7101823480
extern ENGINE_API u8 Got_71018238D8[];  // GOT entry 0x71018238D8
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj165698;

struct Ret165698 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret165698 Fn_7100165698(Obj165698* self) __asm__("Fn_7100165698");

// 0x7100165698
Ret165698 Fn_7100165698(Obj165698* self) {
    Ret165698 ret;
    u64 r0 = AllocTagged(0x178, 2, 1, 8, kAllocTag, G_710139F555);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0x10) = ((u8*)((u64)Got_71018238D8)) + 0x10;
    At<u64>((void*)r0, 0x18) = 0xFFFFFFFFFFFFFFFF;
    At<u32>((void*)r0, 0x20) = 0xFFFFFFFF;
    At<u64>((void*)r0, 0x24) = 0;
    At<u64>((void*)r0, 0x2C) = 0;
    At<u16>((void*)r0, 0x34) = 0;
    At<u64>((void*)r0, 0x38) = 0;
    At<u32>((void*)r0, 0x44) = 0;
    At<void*>((void*)r0, 0) = Vtable_7101775930;
    u64 v1 = (u64)Got_7101822E08;
    At<u16>((void*)r0, 0x40) = 0;
    At<u64>((void*)r0, 0x48) = 0;
    At<u64>((void*)r0, 0x50) = v1;
    ADD_REF_COUNT(v1);
    At<u64>((void*)r0, 0x58) = 0;
    At<u64>((void*)r0, 0x60) = 0;
    At<u64>((void*)r0, 0x68) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)r0, 0x70) = 0xFFFFFFFFFFFFFFFF;
    At<u32>((void*)r0, 0x78) = 0xFFFFFFFF;
    At<u64>((void*)r0, 0x80) = 0;
    At<u64>((void*)r0, 0x88) = 0;
    At<u64>((void*)r0, 0x90) = 0;
    At<u64>((void*)r0, 0x98) = 0;
    At<u32>((void*)r0, 0xA0) = 0;
    At<u64>((void*)r0, 0xA8) = 0;
    At<u64>((void*)r0, 0xB0) = v1;
    ADD_REF_COUNT(v1);
    At<u64>((void*)r0, 0xB8) = 0;
    At<u32>((void*)r0, 0xC0) = 0;
    At<u64>((void*)r0, 0xC8) = 0;
    At<u64>((void*)r0, 0xD0) = v1;
    ADD_REF_COUNT(v1);
    At<u32>((void*)r0, 0xD8) = 0x5040302;
    At<u64>((void*)r0, 0xDC) = 0;
    At<u64>((void*)r0, 0xE4) = 0;
    At<u32>((void*)r0, 0xEC) = 0;
    At<u64>((void*)r0, 0xF0) = v1;
    ADD_REF_COUNT(v1);
    At<u32>((void*)r0, 0xF8) = 0;
    At<u8>((void*)r0, 0xFC) = 0;
    At<u32>((void*)r0, 0x100) = 0;
    At<u64>((void*)r0, 0x138) = 0;
    At<u64>((void*)r0, 0x140) = 0;
    At<void*>((void*)r0, 0x148) = (u8*)r0 + 0x108;
    At<u16>((void*)r0, 0x150) = 0;
    At<u32>((void*)r0, 0x154) = 0xFFFFFFFF;
    At<u8>((void*)r0, 0x158) = 0;
    At<u32>((void*)r0, 0x160) = 0xFFFFFFFF;
    At<u64>((void*)r0, 0x168) = 0;
    At<u32>((void*)r0, 0x170) = 0xFFFFFFFF;
    u64 v3 = At<u64>((u8*)((u64)Got_7101823480), 0);
    At<u8>((void*)r0, 0x174) = 0xFF;
    ((void (*)(void*))v3)((u8*)r0 + 0x58);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    ADD_REF_COUNT(v1);
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 v5 = (u64)VtableEntry(v1, 0x8);  // cold
        ((void (*)(u64, u64))v5)(v1, v5);  // cold
        return ret;  // cold
    }
    return ret;
}
