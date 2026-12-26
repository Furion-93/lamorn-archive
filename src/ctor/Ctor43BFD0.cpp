// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 ReadGuid(void*, void*) __asm__("Fn_7100144F8C");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj43BFD0 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
};

void Init43BFD0(Obj43BFD0* self, u8* a1);

// 0x710043BFD0
void Init43BFD0(Obj43BFD0* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u8>(a1, 0x29);
    At<u16>(frame, 0) = 0;
    u32 m2;
    if (v0 == 0) {
        CInputStream_Read(a1, frame, 2, 0);
        m2 = At<u16>(frame, 0);
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u16>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
        m2 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));
    u32 t2 = (v6 != 0) ? m2 : t1;
    u64 m15;
    if (t2 != 0) {
        u64 t3 = (u64)((u64)t2 + ((u64)t2 << 3));
        u64 t4 = t3 << 2;
        u64 r1 = AllocTagged(t4, 2, 1, 8, kAllocTag, G_710139F555);
        u64 l0 = 0;
        for (;;) {
            u8* t5 = (u8*)(r1 + l0);
            At<u32>(t5, 0x20) = 0;
            At<u64>(t5, 0x10) = 0;
            At<u64>(t5, 0x18) = 0;
            At<u64>(t5, 0) = 0;
            At<u64>(t5, 0x8) = 0;
            if (t4 != (u64)((u8*)l0 + 0x24)) {
                l0 = (u64)l0 + 0x24;
                continue;
            }
            break;
        }
        u64 l1 = 0;
        for (;;) {
            u8* t6 = (u8*)(r1 + l1);
            ReadGuid(frame, a1);
            u64 v7 = At<u64>(frame, 0);
            u64 v8 = At<u64>(frame, 0x8);
            At<u64>(t6, 0) = v7;
            At<u64>(t6, 0x8) = v8;
            At<u32>(frame, 0) = 0;
            u32 v9 = At<u8>(a1, 0x29);
            u32 m6;
            if (v9 == 0) {
                CInputStream_Read(a1, frame, 4, 0);
                m6 = At<u32>(frame, 0);
            } else {
                u8* v11 = At<u8*>(a1, 0x20);
                u64 v12 = At<u64>(a1, 0x8);
                u8* t7 = (u8*)((u64)(v11) + v12);
                u32 v13 = At<u32>(t7, 0);
                At<void*>(a1, 0x8) = (u8*)v12 + 0x4;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                m6 = v13;
            }
            u32 v15 = At<u32>(a1, 0x38);
            u32 m7 = v15 == 0 ? (u32)__builtin_bswap32(m6) : m6;
            At<u32>(t6, 0x14) = m7;
            if (t4 != (u64)((u8*)l1 + 0x24)) {
                l1 = (u64)l1 + 0x24;
                continue;
            }
            break;
        }
        m15 = r1;
    } else {
        m15 = 0;
    }
    u8* v16 = (u8*)self->mUnk20;
    self->mUnk18 = t2;
    self->mUnk1C = t2;
    self->mUnk20 = m15;
    if (v16 != 0) {
        HeapFree(v16);
    }
}
