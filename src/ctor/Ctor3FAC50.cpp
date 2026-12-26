// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71003FA638(void*, void*) __asm__("Fn_71003FA638") NOCAPTURE;
u64 Fn_71003FC098(void*, u64) __asm__("Fn_71003FC098");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
u64 DestroyStringPairArray3FC270(u64) __asm__("_ZN21StringPairArray3FC270D2Ev");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3FAC50 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init3FAC50(Obj3FAC50* self, u8* a1);

// 0x71003FAC50
void Init3FAC50(Obj3FAC50* self, u8* a1) {
    alignas(4) u8 locC[0x4];
    alignas(16) u8 loc10[0x10];
    u32 v0 = At<u8>(a1, 0x29);
    At<u32>(loc10, 0) = 0;
    u32 m2;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, loc10, 4, 0);
        m2 = At<u32>(loc10, 0);
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
        m2 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = (v6 != 0) ? m2 : ((u32)__builtin_bswap32(m2));
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u32 t3 = v7 + t2;
    u32 m18;
    if (v8 >= t3) {
        m18 = t2;
    } else {
        u64 t4 = (u64)((u64)((s64)(u64)((u64)t3 << 32) >> 32) << 4);
        u64 r1 = AllocArrayTagged(t4, kAllocTag, 0);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m10;
        u32 m11;
        if ((u32)v10 != 0) {
            u64 t5 = v9 + (v10 << 4);
            At<u32>(locC, 0) = t2;
            u64 l0 = v9;
            u64 l1 = r1;
            for (;;) {
                u32 v11 = At<u32>(l0, 0);
                At<u32>(l1, 0) = v11;
                At<u32>(l1, 0x4) = At<u32>(l0, 0x4);
                At<u64>(l1, 0x8) = At<u64>(l0, 0x8);
                At<u64>(l0, 0) = 0;
                At<u64>(l0, 0x8) = 0;
                if ((u64)((u8*)l0 + 0x10) != t5) {
                    l0 = (u64)l0 + 0x10;
                    l1 = (u64)l1 + 0x10;
                    continue;
                }
                break;
            }
            u64 v14 = self->mUnk08;
            u64 v15 = (u64)(s32)self->mUnk00;
            u64 m7;
            if ((u32)v15 == 0) {
                m7 = v14;
            } else {
                u64 l2 = v14;
                u64 l3 = v15 << 4;
                for (;;) {
                    DestroyStringPairArray3FC270(l2);
                    u64 t7 = l3 - 0x10ull;
                    if (l3 == 0x10ull) {
                        break;
                    }
                    l2 = (u64)l2 + 0x10;
                    l3 = t7;
                }
                m7 = self->mUnk08;
            }
            u32 v17 = At<u32>(locC, 0);
            m10 = m7;
            m11 = v17;
        } else {
            m10 = v9;
            m11 = t2;
        }
        if (m10 != 0) {
            HeapFree((void*)m10);
        }
        self->mUnk08 = r1;
        self->mUnk04 = t3;
        m18 = m11;
    }
    if (!((s32)m18 < (s32)1)) {
        u64 l5 = (u64)m18;
        for (;;) {
            At<u64>(loc10, 0) = 0;
            At<u64>(loc10, 0x8) = 0;
            Fn_71003FA638(loc10, a1);
            u32 v24 = self->mUnk00;
            u32 v25 = self->mUnk04;
            u32 m21;
            if ((s32)v24 >= (s32)v25) {
                u64 t15 = (u64)(s32)((v25 == 0) ? 4 : (v25 << 1));
                Fn_71003FC098(self, t15);
                u32 v26 = self->mUnk00;
                m21 = v26;
            } else {
                m21 = v24;
            }
            u64 v27 = self->mUnk08;
            u32 t17 = (u32)l5 - 1;
            self->mUnk00 = m21 + 1;
            u8* t18 = (u8*)((u64)(v27 + ((u64)(s32)m21 << 4)));
            At<u32>(t18, 0) = At<u32>(loc10, 0);
            At<u32>(t18, 0x4) = At<u32>(loc10, 0x4);
            u64 v30 = At<u64>(loc10, 0x8);
            At<u64>(t18, 0x8) = v30;
            if ((u32)l5 != 1) {
                l5 = (u64)t17;
                continue;
            }
            break;
        }
    }
}
