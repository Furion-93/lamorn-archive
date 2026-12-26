// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_7100141E98(u64, void*, u64) __asm__("Fn_7100141E98");
Pair2 CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Free(u64, u64) __asm__("_Z4FreePv");
void ReserveRecordsWithArray(void*,
                             u64) __asm__("_Z23ReserveRecordsWithArrayP12PolicyVectorI17RecordWithArray2819HeapUncheckedPolicyEm");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj141C9C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init141C9C(Obj141C9C* self, u8* a1, u64 a2);

// 0x7100141C9C
void Init141C9C(Obj141C9C* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0xC) = 0;
    u32 m2;
    if (v0 == 0) {
        Pair2 p0 = CInputStream_Read(a1, (frame + 0xC), 2, 0);
        u64 y0 = p0.y;
        m2 = (u32)At<u16>(frame, 0xC);
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = (u32)At<u16>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
        m2 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0) ? m2 : t1);
    u64 v7 = (u64)(s32)self->mUnk04;
    if (!(v7 >= (u64)(u32)t2)) {
        u64 t3 = (u64)((u64)t2 + ((u64)t2 << 2));
        u64 r1 = AllocArrayTagged(t3 << 3, kAllocTag, 0);
        u64 v8 = self->mUnk08;
        u64 v9 = (u64)(s32)self->mUnk00;
        u64 m14;
        if ((u32)v9 != 0) {
            u64 t5 = (u64)(v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x28u);
            u64 l0 = v8;
            u64 l1 = r1;
            for (;;) {
                u64 v10 = At<u64>((void*)l0, 0);
                u64 v11 = At<u64>((void*)l0, 0x8);
                At<u16>((void*)l1, 0x10) = (u16)((u32)At<u16>((void*)l0, 0x10));
                At<u64>((void*)l1, 0) = v10;
                At<u64>((void*)l1, 0x8) = v11;
                At<u32>((void*)l1, 0x18) = At<u32>((void*)l0, 0x18);
                At<u32>((void*)l1, 0x1C) = At<u32>((void*)l0, 0x1C);
                At<u64>((void*)l1, 0x20) = At<u64>((void*)l0, 0x20);
                At<u64>((void*)l0, 0x18) = 0;
                At<u64>((void*)l0, 0x20) = 0;
                if ((u64)((u8*)l0 + 0x28) != t5) {
                    l0 = (u64)(u8*)l0 + 0x28;
                    l1 = (u64)(u8*)l1 + 0x28;
                    continue;
                }
                break;
            }
            u64 v16 = self->mUnk08;
            u64 v17 = (u64)(s32)self->mUnk00;
            u64 m11;
            if ((u32)v17 == 0) {
                m11 = v16;
            } else {
                u64 t6 = (u64)(v17 + (v17 << 2));
                u64 l2 = t6 << 3;
                u64 l3 = (u64)(u8*)v16 + 0x20;
                for (;;) {
                    u64 v18 = At<u64>((void*)l3, 0);
                    At<void*>(frame, 0) = (u8*)l3 + 0x28;
                    Free(v18, 0);
                    u64 v19 = At<u64>(frame, 0);
                    u64 t8 = l2 - 0x28ull;
                    if (l2 == 0x28ull) {
                        break;
                    }
                    l2 = t8;
                    l3 = v19;
                }
                m11 = self->mUnk08;
            }
            m14 = m11;
        } else {
            m14 = v8;
        }
        if (m14 != 0) {
            HeapFree((void*)m14);
        }
        self->mUnk08 = r1;
        self->mUnk04 = t2;
    }
    if (t2 != 0) {
        u64 l6 = 0;
        for (;;) {
            u32 v27 = self->mUnk00;
            u32 v28 = self->mUnk04;
            u32 m24;
            if ((s32)v27 >= (s32)v28) {
                u32 t14 = (u32)(v28 << 1);
                u32 t15 = (u32)((v28 == 0) ? 4 : t14);
                u64 t16 = (u64)(s32)t15;
                ReserveRecordsWithArray(self, t16);
                m24 = self->mUnk00;
            } else {
                m24 = v27;
            }
            u64 v30 = self->mUnk08;
            u32 t17 = (u32)(m24 + 1);
            self->mUnk00 = t17;
            u64 t18 = (u64)(v30 + (u64)(s64)(s32)m24 * (u64)(s64)(s32)0x28u);
            Pair2 p5 = Fn_7100141E98(t18, a1, a2);
            u64 y5 = p5.y;
            u32 t19 = (u32)((u32)l6 + 1);
            if (t2 > (u32)(u16)t19) {
                l6 = (u64)t19;
                continue;
            }
            break;
        }
    }
}
