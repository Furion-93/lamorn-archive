// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 ReadGuid(void*, void*) __asm__("Fn_7100144F8C");
u64 AllocTagged(u64, s32, s32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 ReservePacked16HeapArray(void*, u64) __asm__("_Z24ReservePacked16HeapArrayP9HeapArrayI8Packed16Em");

struct Obj141E98 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u16 mUnk10;  // 0x10
    u8 mPad12[0x6];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

struct Arg1_141E98 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

void Fn_7100141E98(Obj141E98* self, Arg1_141E98* a1) __asm__("Fn_7100141E98");

// 0x7100141E98
void Fn_7100141E98(Obj141E98* self, Arg1_141E98* a1) {
    alignas(16) u8 frame[0x10];
    self->mUnk20 = 0;
    self->mUnk00 = 0;
    self->mUnk08 = 0;
    self->mUnk10 = 0x101;
    self->mUnk18 = 0;
    ReadGuid((frame + 0), a1);
    u64 v0 = At<u64>(frame, 0);
    u64 v1 = At<u64>(frame, 0x8);
    At<u8>(frame, 0) = 0;
    self->mUnk00 = v0;
    self->mUnk08 = v1;
    u32 v2 = (u32)a1->mUnk29;
    u32 m6;
    if (v2 == 0) {
        CInputStream_Read(a1, (frame + 0), 1, 0);  // cold
        m6 = (u32)At<u8>(frame, 0);  // cold
    } else {
        u8* v4 = (u8*)a1->mUnk20;
        u64 v5 = a1->mUnk08;
        u8* t0 = (u8*)((u64)(v4) + v5);
        u32 v6 = (u32)At<u8>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v5 + 0x1;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x1;
        m6 = v6;
    }
    At<u8>(frame, 0) = 0;
    u32 t1 = (u32)((m6 != 0) ? 1 : 0);
    At<u8>(self, 0x10) = (u8)t1;
    u32 v8 = (u32)a1->mUnk29;
    u32 m13;
    if (v8 == 0) {
        CInputStream_Read(a1, (frame + 0), 1, 0);  // warm 1
        m13 = (u32)At<u8>(frame, 0);  // warm 1
    } else {
        u8* v10 = (u8*)a1->mUnk20;
        u64 v11 = a1->mUnk08;
        u8* t2 = (u8*)((u64)(v10) + v11);
        u32 v12 = (u32)At<u8>(t2, 0);
        At<void*>(a1, 0x8) = (u8*)v11 + 0x1;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x1;
        m13 = v12;
    }
    At<u16>(frame, 0) = 0;
    u32 t3 = (u32)((m13 != 0) ? 1 : 0);
    At<u8>(self, 0x11) = (u8)t3;
    u32 v14 = (u32)a1->mUnk29;
    u32 m20;
    if (v14 == 0) {
        CInputStream_Read(a1, (frame + 0), 2, 0);  // warm 2
        m20 = (u32)At<u16>(frame, 0);  // warm 2
    } else {
        u8* v16 = (u8*)a1->mUnk20;
        u64 v17 = a1->mUnk08;
        u8* t4 = (u8*)((u64)(v16) + v17);
        u32 v18 = (u32)At<u16>(t4, 0);
        At<void*>(a1, 0x8) = (u8*)v17 + 0x2;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x2;
        m20 = v18;
    }
    u32 v20 = a1->mUnk38;
    u32 m21;
    if (v20 == 0) {
        u32 t5 = (u32)(((m20 >> 8) & 0x00FF00FF) | ((m20 & 0x00FF00FF) << 8));  // warm 3
        m21 = t5;  // warm 3
    } else {
        m21 = m20;
    }
    u64 v21 = (u64)(s32)At<u32>(self, 0x1C);
    if (!(v21 >= (u64)(u32)m21)) {
        u64 t6 = (u64)((u64)m21 << 4);
        u64 r4 = AllocTagged(t6, 2, 1, 8, kAllocTag, G_710139F555);
        u64 v22 = self->mUnk20;
        u64 v23 = (u64)(s32)At<u32>(self, 0x18);
        u64 m25;
        u8* e1 = (u8*)((u64)((u8*)v22 + (v23 << 4)));
        if ((u8*)v22 != e1) {
            u8* l0 = (u8*)(v22);  // warm 4
            u64 l2 = r4;  // warm 4
            for (;;) {  // warm 4
                u64 v24 = At<u64>(l0, 0);  // warm 4
                u64 v25 = At<u64>(l0, 0x8);  // warm 4
                At<u64>((void*)l2, 0) = v24;  // warm 4
                At<u64>((void*)l2, 0x8) = v25;  // warm 4
                u8* nl0 = l0 + 0x10;
                if (nl0 == e1) {  // warm 4
                    break;
                }
                l0 = nl0;  // warm 4
                l2 = (u64)((u64)l2 + 0x10);  // warm 4
            }
            m25 = self->mUnk20;  // warm 5
        } else {
            m25 = v22;
        }
        if (m25 != 0) {
            HeapFree((void*)m25);  // warm 6
        }
        self->mUnk20 = r4;
        At<u32>(self, 0x1C) = m21;
    }
    if (m21 != 0) {
        u64 l4 = (u64)m21;
        bool again;
#pragma nounroll
        do {  // warm
            ReadGuid((frame + 0), a1);  // warm
            u32 v33 = At<u32>(self, 0x18);  // warm
            u32 v34 = At<u32>(self, 0x1C);  // warm
            u32 m39;  // warm
            if ((s32)v33 >= (s32)v34) {  // warm
                u32 t14 = (u32)(v34 << 1);  // warm
                u32 t15 = (u32)((v34 == 0) ? 4 : t14);  // warm
                u64 t16 = (u64)(s32)t15;  // warm
                ReservePacked16HeapArray((u8*)self + 0x18, t16);  // warm
                m39 = At<u32>(self, 0x18);  // warm
            } else {
                m39 = v33;  // warm
            }
            u64 v36 = self->mUnk20;  // warm
            u32 t17 = (u32)(m39 + 1);  // warm
            u32 t18 = (u32)((u32)l4 - 1);  // warm
            At<u32>(self, 0x18) = t17;  // warm
            u8* t19 = (u8*)((u64)(v36 + ((u64)(s32)m39 << 4)));  // warm
            u64 v37 = At<u64>(frame, 0);  // warm
            u64 v38 = At<u64>(frame, 0x8);  // warm
            At<u64>(t19, 0) = v37;  // warm
            At<u64>(t19, 0x8) = v38;  // warm
            again = (u32)l4 != 1;  // warm
            l4 = (u64)t18;  // warm
        } while (again);  // warm
    }
}
