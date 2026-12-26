// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_7100618F60(void*, u64) __asm__("Fn_7100618F60");
void Init618D50(u64, u64) __asm__("_Z10Init618D50P9Obj618D50Ph");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj618B50 {
    u8 mPad00[0x78];
    u32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
    u64 mUnk80;  // 0x80
};

struct Arg2_618B50 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

void Fn_7100618B50(Obj618B50* self, u32 a1, Arg2_618B50* a2) __asm__("Fn_7100618B50");

// 0x7100618B50
void Fn_7100618B50(Obj618B50* self, u32 a1, Arg2_618B50* a2) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk78;
    u64 v1 = (u64)(s32)self->mUnk7C;
    u64 t0 = (u64)(s32)v0;
    u64 t1 = t0 + 1;
    u32 m20;
    u64 m19;
    if (t1 <= v1) {
        m20 = v0;
        m19 = v1;
    } else {
        u32 t2 = (u32)((u32)v1 << 1);
        u32 t3 = (u32)((t2 > 1) ? t2 : 0 + 1);
        u64 t4 = (u64)(s32)t3;
        u64 l0 = t4;
        for (;;) {
            u64 t5 = l0 << 1;
            if (l0 < t1) {
                l0 = t5;
                continue;
            } else {
                break;
            }
        }
        u64 t6 = l0 << 6;
        u32 m4;
        u64 m5;
        u64 m3;
        if (t6 == 0) {
            m4 = v0;  // cold
            m5 = t0;  // cold
            m3 = 0;  // cold
        } else {
            u64 r0 = AllocArrayTagged(t6, kAllocTag, 0);
            u32 v2 = self->mUnk78;
            u64 t7 = (u64)(s32)v2;
            m4 = v2;
            m5 = t7;
            m3 = r0;
        }
        u64 v3 = self->mUnk80;
        u64 m10;
        if (m4 != 0) {
            u8* t8 = (u8*)((u64)(v3 + (m5 << 6)));  // warm 10
            u64 l1 = v3;  // warm 10
            u64 l2 = (u64)((u64)m3 + 0x20);  // warm 10
            for (;;) {  // warm 10
                u64 nl1 = (u64)((u64)l1 + 0x40);
                u64 nl2 = (u64)((u64)l2 + 0x40);
                u64 v4 = At<u64>((void*)l1, 0);  // cold
                u64 v5 = At<u64>((void*)l1, 0x8);  // cold
                u64 v6 = At<u64>((void*)l1, 0x10);  // cold
                At<u64>((void*)l2, 0) = 0;  // cold
                At<u64>((void*)l2, 0x8) = 0;  // cold
                At<u64>((void*)l2, -8) = 0;  // cold
                At<u64>((void*)l2, 0x10) = 0;  // cold
                At<u64>((void*)l2, -0x20) = v4;  // cold
                At<u64>((void*)l2, -0x18) = v5;  // cold
                At<u64>((void*)l2, -0x10) = v6;  // cold
                At<u64>((void*)l2, -8) = At<u64>((void*)l1, 0x18);  // cold
                u64 v8 = At<u64>((void*)l1, 0x20);  // cold
                u64 v9 = At<u64>((void*)l1, 0x28);  // cold
                At<u64>((void*)l2, 0) = v8;  // cold
                At<u64>((void*)l2, 0x8) = v9;  // cold
                u64 v10 = At<u64>((void*)l1, 0x30);  // cold
                At<u64>((void*)l2, 0x10) = v10;  // cold
                if (v10 != 0) {  // cold
                    At<void*>((void*)l2, -8) = (u8*)l2 - 8;  // cold
                }
                At<u32>((void*)l2, 0x18) = At<u32>((void*)l1, 0x38);  // cold
                if ((u8*)((u64)l1 + 0x40) != t8) {  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    continue;
                } else {
                    break;
                }
            }
            m10 = self->mUnk80;  // warm 10
        } else {
            m10 = v3;
        }
        if (m10 != 0) {
            HeapFree((void*)m10);  // cold
        }
        u32 v19 = self->mUnk78;
        self->mUnk80 = m3;
        self->mUnk7C = (u32)l0;
        m20 = v19;
        m19 = l0;
    }
    u32 m23;
    if ((s32)m20 >= (s32)(u32)m19) {
        u32 t14 = (u32)((u32)m19 << 1);  // cold
        u32 t15 = (u32)(((u32)m19 == 0) ? 4 : t14);  // cold
        u64 t16 = (u64)(s32)t15;  // cold
        Fn_7100618F60((u8*)self + 0x78, t16);  // cold
        m23 = self->mUnk78;  // cold
    } else {
        m23 = m20;
    }
    u64 v21 = self->mUnk80;
    u32 t17 = (u32)(m23 + 1);
    u64 t18 = (u64)(s32)m23;
    self->mUnk78 = t17;
    u64 v22 = a2->mUnk08;
    u64 v23 = a2->mUnk10;
    u8* t19 = (u8*)((u64)(v21 + (t18 << 6)));
    u64 v24 = a2->mUnk18;
    u64 m24;
    if (v24 != 0) {
        m24 = (u64)(frame + 0);  // cold
    } else {
        m24 = a2->mUnk00;
    }
    At<u32>(t19, 0) = (u32)a1;
    At<u64>(t19, 0x18) = m24;
    At<u64>(t19, 0x8) = 0;
    At<u64>(t19, 0x10) = 0;
    At<u64>(t19, 0x30) = v24;
    At<u64>(t19, 0x20) = v22;
    At<u64>(t19, 0x28) = v23;
    if (v24 != 0) {
        At<void*>(t19, 0x18) = t19 + 0x18;  // cold
    }
    At<u32>(t19, 0x38) = 0;
    u64 v26 = self->mUnk80;
    u64 v27 = (u64)(s32)self->mUnk78;
    u64 t20 = (u64)(v26 + (v27 << 6));
    Init618D50(v26, t20);
}
