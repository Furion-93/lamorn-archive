// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kEmptyBoundsC[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 Vtable_71017B5990[] __asm__("g_71017B5990");
extern u8 Vtable_71017B59F0[] __asm__("g_71017B59F0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj4D9A38;

struct Ret4D9A38 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret4D9A38 Init4D9A38(Obj4D9A38* self, u8* a1);

// 0x71004D9A38
Ret4D9A38 Init4D9A38(Obj4D9A38* self, u8* a1) {
    Ret4D9A38 ret;
    u64 r0 = AllocTagged(0x168, kAllocTag, 0);
    At<u64>((void*)r0, 0x18) = 0;
    At<u32>((void*)r0, 0x8) = 1;
    At<u32>((void*)r0, 0x10) = 0;
    At<void*>((void*)r0, 0) = Vtable_71017B59F0;
    At<u32>((void*)r0, 0x20) = 0;
    At<u64>((void*)r0, 0x28) = 0;
    At<u64>((void*)r0, 0x30) = 0;
    u64 v0 = (u64)Got_7101822E08;
    At<u64>((void*)r0, 0x38) = v0;
    ADD_REF_COUNT(v0);
    At<u32>((void*)r0, 0x40) = 0;
    u64 v1 = At<u64>(kEmptyBoundsC, 0);
    u64 v2 = At<u64>(kEmptyBoundsC, 0x8);
    u64 v3 = At<u64>(kEmptyBoundsC, 0x10);
    At<u64>((void*)r0, 0x48) = 0;
    At<u64>((void*)r0, 0x50) = 0;
    At<u64>((void*)r0, 0x58) = 0;
    At<u64>((void*)r0, 0x60) = 0;
    At<u32>((void*)r0, 0x78) = 0;
    At<u64>((void*)r0, 0x8C) = v3;
    At<u64>((void*)r0, 0x7C) = v1;
    At<void*>((void*)r0, 0x150) = (u8*)r0 + 0xAC;
    At<u64>((void*)r0, 0x84) = v2;
    At<u32>((void*)r0, 0xA0) = 0;
    At<u8>((void*)r0, 0xA4) = 0;
    At<u32>((void*)r0, 0xA8) = 0;
    At<u32>((void*)r0, 0x158) = 0xFFFFFFFF;
    At<u64>((void*)r0, 0x160) = 0;
    At<u32>((void*)r0, 0x94) = 0;
    At<u16>((void*)r0, 0x98) = 0;
    At<u64>((void*)r0, 0x68) = 0;
    At<u64>((void*)r0, 0x70) = 0;
    At<u64>((void*)r0, 0x140) = 0;
    At<u64>((void*)r0, 0x148) = 0;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    At<u32>((void*)r0, 0x50) = At<u32>(a1, 0x40);
    At<f32>((void*)r0, 0x54) = At<f32>(a1, 0x44);
    At<f32>((void*)r0, 0x58) = At<f32>(a1, 0x48);
    u64 v7 = At<u64>(a1, 0x4C);
    At<u32>((void*)r0, 0x64) = At<u32>(a1, 0x54);
    At<u64>((void*)r0, 0x5C) = v7;
    u8* t4 = (u8*)((u64)(self) + 0x23640ull);
    u32 v9 = At<u32>(t4, 0);
    u32 t5 = (u32)(v9 - 1);
    u8* t6 = (u8*)((u64)(self) + 0x23640ull);
    At<u32>(t6, 0) = t5;
    At<u32>((void*)r0, 0x68) = v9;
    At<u32>((void*)r0, 0x6C) = At<u32>(a1, 0x5C);
    u64 v11 = At<u64>(a1, 0x20);
    u8* t7 = (u8*)((u64)((v11 == 0) ? (u64)((u64)a1 + 0x58) : (u64)((u64)v11 + 0x638)));
    u32 v12 = At<u32>(t7, 0);
    u64 r1 = AllocTagged(0x650, kAllocTag, 0);
    At<u8>((void*)r1, 0x14) = 0;
    At<u32>((void*)r1, 0x8) = 1;
    At<void*>((void*)r1, 0x210) = (u8*)r1 + 0x20;
    At<void*>((void*)r1, 0x418) = (u8*)r1 + 0x228;
    At<void*>((void*)r1, 0x500) = (u8*)r1 + 0x430;
    At<void*>((void*)r1, 0) = Vtable_71017B5990;
    At<u32>((void*)r1, 0x10) = 0;
    At<u32>((void*)r1, 0x18) = 0;
    At<u64>((void*)r1, 0x200) = 0;
    At<u64>((void*)r1, 0x208) = 0;
    At<u32>((void*)r1, 0x218) = 0;
    At<u8>((void*)r1, 0x21C) = 0;
    At<u32>((void*)r1, 0x220) = 0;
    At<u64>((void*)r1, 0x408) = 0;
    At<u64>((void*)r1, 0x410) = 0;
    At<u32>((void*)r1, 0x420) = 0;
    At<u8>((void*)r1, 0x424) = 0;
    At<u32>((void*)r1, 0x428) = 0;
    At<u64>((void*)r1, 0x4F8) = 0;
    At<u64>((void*)r1, 0x4F0) = 0;
    At<u32>((void*)r1, 0x508) = 0;
    At<u8>((void*)r1, 0x50C) = 0;
    At<u32>((void*)r1, 0x510) = 0;
    At<u64>((void*)r1, 0x610) = 0;
    At<u64>((void*)r1, 0x608) = 0;
    At<void*>((void*)r1, 0x618) = (u8*)r1 + 0x514;
    At<u32>((void*)r1, 0x620) = 0;
    At<u32>((void*)r1, 0x648) = v12;
    u64 v13 = At<u64>((void*)r0, 0x30);
    u64 m10;
    if (v13 == (u64)((u64)r1 + 0x10)) {
        m10 = r1;
    } else {
        if ((s32)DROP_REF_COUNT(At<u64>((void*)r0, 0x38)) <= 0) {
            u64 v15 = At<u64>((void*)r0, 0x38);  // cold
            u64 r2 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v15, 0), 0x8)))(v15);  // cold
        }
        At<void*>((void*)r0, 0x30) = (u8*)r1 + 0x10;
        At<u64>((void*)r0, 0x38) = r1;
        ADD_REF_COUNT(v0);
        m10 = v0;
    }
    if ((s32)DROP_REF_COUNT(m10) <= 0) {
        u64 v19 = (u64)VtableEntry(m10, 0x8);  // cold
        ((void (*)(u64, u64))v19)(m10, v19);  // cold
        return ret;  // cold
    }
    return ret;
}
