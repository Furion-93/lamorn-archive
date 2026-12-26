// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100859D84(void*, u64) __asm__("Fn_7100859D84");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj859AAC {
    u8 mPad00[0x3B8];
    u32 mUnk3B8;  // 0x3B8
    u32 mUnk3BC;  // 0x3BC
    u64 mUnk3C0;  // 0x3C0
    u8 mPad3C8[0x102];
    u8 mUnk4CA;  // 0x4CA
};

void Init859AAC(Obj859AAC* self, u8* a1, u32 a2);

// 0x7100859AAC
void Init859AAC(Obj859AAC* self, u8* a1, u32 a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk3B8;
    u64 v1 = (u64)(s32)self->mUnk3BC;
    u64 t0 = (u64)(s32)v0;
    u64 t1 = t0 + 1;
    u64 m17;
    if (t1 <= v1) {
        m17 = v1;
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
            }
            break;
        }
        u64 t6 = (u64)(l0 + (l0 << 2));
        u64 t7 = t6 << 3;
        u32 m5;
        u64 m4;
        u64 m3;
        if (t7 == 0) {
            m5 = v0;  // cold
            m4 = t0;  // cold
            m3 = 0;  // cold
        } else {
            u64 r0 = AllocArrayTagged(t7, kAllocTag, 0);
            u32 v2 = self->mUnk3B8;
            u64 t8 = (u64)(s32)v2;
            m5 = v2;
            m4 = t8;
            m3 = r0;
        }
        u64 v3 = self->mUnk3C0;
        u64 m8;
        if (m5 != 0) {
            u8* t9 = (u8*)((u64)(v3 + (u64)(s64)(s32)(u32)m4 * (u64)(s64)(s32)0x28u));  // warm 1
            u64 l1 = v3;  // warm 1
            u64 l2 = (u64)((u64)m3 + 0x10);  // warm 1
            for (;;) {  // warm 1
                u64 nl1 = (u64)((u64)l1 + 0x28);
                u32 v4 = At<u32>((void*)l1, 0);  // warm 1
                At<u64>((void*)l2, 0x10) = 0;  // warm 1
                At<u64>((void*)l2, -8) = 0;  // warm 1
                At<u64>((void*)l2, 0) = 0;  // warm 1
                At<u64>((void*)l2, 0x8) = 0;  // warm 1
                At<u32>((void*)l2, -0x10) = v4;  // warm 1
                At<u64>((void*)l2, -8) = At<u64>((void*)l1, 0x8);  // warm 1
                u64 v6 = At<u64>((void*)l1, 0x10);  // warm 1
                u64 v7 = At<u64>((void*)l1, 0x18);  // warm 1
                At<u64>((void*)l2, 0) = v6;  // warm 1
                At<u64>((void*)l2, 0x8) = v7;  // warm 1
                u64 v8 = At<u64>((void*)l1, 0x20);  // warm 1
                At<u64>((void*)l2, 0x10) = v8;  // warm 1
                if (v8 != 0) {  // warm 1
                    At<void*>((void*)l2, -8) = (u8*)l2 - 8;  // warm 1
                }
                if ((u8*)((u64)l1 + 0x28) != t9) {  // warm 1
                    u64 nl2 = (u64)((u64)l2 + 0x28);  // warm 1
                    l1 = nl1;  // warm 1
                    l2 = nl2;  // warm 1
                    continue;
                }
                break;
            }
            m8 = self->mUnk3C0;  // warm 1
        } else {
            m8 = v3;
        }
        if (m8 != 0) {
            HeapFree((void*)m8);  // warm 10
        }
        self->mUnk3C0 = m3;
        self->mUnk3BC = (u32)l0;
        m17 = l0;
    }
    u64 v16 = At<u64>(a1, 0);
    u64 v17 = At<u64>(a1, 0x8);
    At<u32>(frame, 0x8) = (u32)a2;
    At<u64>(frame, 0x10) = v16;
    At<u64>(frame, 0x18) = v17;
    u64 v18 = At<u64>(a1, 0x10);
    u64 v19 = At<u64>(a1, 0x18);
    At<u64>(frame, 0x20) = v18;
    At<u64>(frame, 0x28) = v19;
    if (v19 != 0) {
        At<void*>(frame, 0x10) = (frame + 0x10);  // cold
    }
    u32 v20 = self->mUnk3B8;
    u32 m21;
    u32 m20;
    if ((s32)v20 >= (s32)(u32)m17) {
        u32 t15 = (u32)((u32)m17 << 1);  // warm 1
        u32 t16 = (u32)(((u32)m17 == 0) ? 4 : t15);  // warm 1
        u64 t17 = (u64)(s32)t16;  // warm 1
        Fn_7100859D84((u8*)self + 0x3B8, t17);  // warm 1
        u32 v21 = self->mUnk3B8;  // warm 1
        u32 v22 = At<u32>(frame, 0x8);  // warm 1
        m21 = v21;  // warm 1
        m20 = v22;  // warm 1
    } else {
        m21 = v20;
        m20 = (u32)a2;
    }
    u64 v23 = self->mUnk3C0;
    u32 t18 = (u32)(m21 + 1);
    self->mUnk3B8 = t18;
    u8* t19 = (u8*)((u64)(v23 + (u64)(s64)(s32)m21 * (u64)(s64)(s32)0x28u));
    At<u32>(t19, 0) = m20;
    At<u64>(t19, 0x10) = 0;
    At<u64>(t19, 0x18) = 0;
    At<u64>(t19, 0x20) = 0;
    At<u64>(t19, 0x8) = 0;
    At<u64>(t19, 0x8) = At<u64>(frame, 0x10);
    u64 v25 = At<u64>(frame, 0x18);
    u64 v26 = At<u64>(frame, 0x20);
    At<u64>(t19, 0x10) = v25;
    At<u64>(t19, 0x18) = v26;
    u64 v27 = At<u64>(frame, 0x28);
    At<u64>(t19, 0x20) = v27;
    if (v27 != 0) {
        At<void*>(t19, 0x8) = t19 + 0x8;  // warm 1
    }
    self->mUnk4CA = 1;
}
