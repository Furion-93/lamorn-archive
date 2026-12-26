// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017C8DE8[] __asm__("g_71017C8DE8");
extern u8 G_71017C8E18[] __asm__("g_71017C8E18");
extern u64 G_7101822E08 __asm__("g_7101822E08");
u64 AllocTagged(u32, void*, u32) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, void*, u32) __asm__("memcpy");

struct ObjA49A0;

struct RetA49A0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    void* mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

RetA49A0 InitA49A0(ObjA49A0* self, u8* a1);

// 0x71000A49A0
RetA49A0 InitA49A0(ObjA49A0* self, u8* a1) {
    alignas(16) u8 frame[0x90];
    RetA49A0 ret;
    RawMemcpy((frame + 0x2C), a1, 0x64);
    u32 v0 = (u32)At<u8>(a1, 0x74);
    if (v0 != 0) {
        u64 v1 = At<u64>(a1, 0x64);
        u64 v2 = At<u64>(a1, 0x6C);
        At<u64>(frame, 0x18) = v1;
        At<u64>(frame, 0x20) = v2;
    }
    u8* t0 = (u8*)((u64)((u64)((frame + 0xC)) | 3));
    At<u64>(frame, 0xF) = At<u64>(a1, 0x78);
    At<u8>(frame, 0x17) = (u8)((u32)At<u8>(a1, 0x80));
    u64 r1 = AllocTagged(0xA8, kAllocTag, 0);
    At<void*>((void*)r1, 0) = Vtable_71017C8DE8;
    At<u32>((void*)r1, 0x8) = 1;
    At<u32>((void*)r1, 0x18) = 0x47484352;
    At<u32>((void*)r1, 0x1C) = (u32)(u64)self;
    At<void*>((void*)r1, 0x10) = G_71017C8E18;
    RawMemcpy((u8*)r1 + 0x20, (frame + 0x2C), 0x64);
    At<u8>((void*)r1, 0x94) = (u8)v0;
    if (v0 != 0) {
        u64 v5 = At<u64>(frame, 0x18);
        u64 v6 = At<u64>(frame, 0x20);
        At<u64>((void*)r1, 0x84) = v5;
        At<u64>((void*)r1, 0x8C) = v6;
    }
    At<u64>((void*)r1, 0x98) = At<u64>(t0, 0);
    At<u8>((void*)r1, 0xA0) = (u8)((u32)At<u8>(t0, 0x8));
    u64 v9 = G_7101822E08;
    __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m3;
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 - 1);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        }
        m3 = t6;
        break;
    }
    if ((s32)m3 <= 0) {
        u64 r3 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v9, 0), 0x8)))(v9);
    }
    ret.mUnk08 = (u8*)r1 + 0x10;
    ret.mUnk10 = r1;
    ret.mUnk00 = 2;
    __atomic_add_fetch((u32*)((u8*)r1 + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m8;
    for (;;) {
        u32 t13 = __atomic_load_n((u32*)((u8*)r1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t14 = (u32)(t13 - 1);
        u32 t15 = t13;
        u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r1 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t16 != 0) {
            continue;
        }
        m8 = t14;
        break;
    }
    if ((s32)m8 <= 0) {
        u64 v13 = (u64)VtableEntry(r1, 0x8);
        TAIL_NEXT();
        ((void (*)(u64, u64))v13)(r1, v13);
        return ret;
    }
    return ret;
}
