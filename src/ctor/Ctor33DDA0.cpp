// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 ReadGuid(void*, void*) __asm__("Fn_7100144F8C");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 ReserveTaggedPodElems33EDF8(void*, u64) __asm__("_Z27ReserveTaggedPodElems33EDF8P12PodElemArrayILm16EEm");

struct Obj33DDA0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init33DDA0(Obj33DDA0* self, u8* a1);

// 0x710033DDA0
void Init33DDA0(Obj33DDA0* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0) = 0;
    u32 m2;
    if (v0 == 0) {
        CInputStream_Read(a1, (frame + 0), 4, 0);
        m2 = At<u32>(frame, 0);
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
        m2 = v4;
    }
    u32 t2 = (u32)((At<u32>(a1, 0x38) != 0) ? m2 : ((u32)__builtin_bswap32(m2)));
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u32 t3 = (u32)(v7 + t2);
    if (v8 < t3) {
        u64 t4 = (u64)((u64)((s64)(u64)((u64)t3 << 32) >> 32) << 4);
        u64 r1 = AllocTagged(t4, 2, 1, 8, kAllocTag, G_710139F555);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m6;
        if ((u32)v10 != 0) {
            u64 l0 = v9;
            u64 l1 = v10 << 4;
            u64 l2 = r1;
            for (;;) {
                u64 v11 = At<u64>((void*)l0, 0);
                u64 v12 = At<u64>((void*)l0, 0x8);
                u64 t6 = l1 - 0x10ull;
                At<u64>((void*)l2, 0) = v11;
                At<u64>((void*)l2, 0x8) = v12;
                if (l1 == 0x10ull) {
                    break;
                }
                l0 = (u64)(u8*)l0 + 0x10;
                l1 = t6;
                l2 = (u64)(u8*)l2 + 0x10;
            }
            m6 = self->mUnk08;
        } else {
            m6 = v9;
        }
        if (m6 != 0) {
            HeapFree((void*)m6);
        }
        self->mUnk08 = r1;
        self->mUnk04 = t3;
    }
    if (!((s32)t2 < (s32)1)) {
        u64 l4 = (u64)t2;
        for (;;) {
            ReadGuid((frame + 0), a1);
            u32 v20 = self->mUnk00;
            u32 v21 = self->mUnk04;
            u64 v22 = At<u64>(frame, 0);
            u64 v23 = At<u64>(frame, 0x8);
            u32 m17;
            u64 m16;
            if ((s32)v20 >= (s32)v21) {
                u32 t12 = (u32)(v21 << 1);
                At<u64>(frame, 0x28) = v23;
                u32 t13 = (u32)((v21 == 0) ? 4 : t12);
                u64 t14 = (u64)(s32)t13;
                ReserveTaggedPodElems33EDF8(self, t14);
                u64 v24 = At<u64>(frame, 0x28);
                m17 = self->mUnk00;
                m16 = v24;
            } else {
                m17 = v20;
                m16 = v23;
            }
            u64 v26 = self->mUnk08;
            u32 t15 = (u32)(m17 + 1);
            u32 t16 = (u32)((u32)l4 - 1);
            self->mUnk00 = t15;
            u8* t17 = (u8*)((u64)(v26 + ((u64)(s32)m17 << 4)));
            At<u64>(t17, 0) = v22;
            At<u64>(t17, 0x8) = m16;
            if ((u32)l4 != 1) {
                l4 = (u64)t16;
                continue;
            }
            break;
        }
    }
}
