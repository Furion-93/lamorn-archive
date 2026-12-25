// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_7100141E98(u64, void*, u64) __asm__("Fn_7100141E98");
Pair2 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_Free(u64, u64) __asm__("_Z4FreePv");
void Fn_ReserveRecordsWithArray(void*, u64) __asm__("_Z23ReserveRecordsWithArrayP12PolicyVectorI17RecordWithArray2819HeapUncheckedPolicyEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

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
    At<u16>(frame, 0xC) = 0x0;
    u32 m2;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x2, 0x0);
        u64 y0 = p0.y;
        u32 v1 = (u32)At<u16>(frame, 0xC);
        m2 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m2 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m2 : t1);
    u64 v7 = (u64)(s32)self->mUnk04;
    if (!(v7 >= (u64)(u32)t2)) {
        u64 t3 = (u64)((u64)t2 + ((u64)t2 << 2));
        u64 t4 = (u64)(t3 << 3);
        u64 r1 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
        u64 v8 = self->mUnk08;
        u64 v9 = (u64)(s32)self->mUnk00;
        u64 m14;
        if ((u32)v9 != 0) {
            u64 t5 = (u64)(v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x28u);
            u64 l0 = v8;
            u64 l1 = r1;
            for (;;) {
                u64 v10 = At<u64>((void*)l0, 0x0);
                u64 v11 = At<u64>((void*)l0, 0x8);
                u32 v12 = (u32)At<u16>((void*)l0, 0x10);
                At<u16>((void*)l1, 0x10) = (u16)v12;
                At<u64>((void*)l1, 0x0) = v10;
                At<u64>((void*)l1, 0x8) = v11;
                u32 v13 = At<u32>((void*)l0, 0x18);
                At<u32>((void*)l1, 0x18) = v13;
                u32 v14 = At<u32>((void*)l0, 0x1C);
                At<u32>((void*)l1, 0x1C) = v14;
                u64 v15 = At<u64>((void*)l0, 0x20);
                At<u64>((void*)l1, 0x20) = v15;
                At<u64>((void*)l0, 0x18) = 0x0;
                At<u64>((void*)l0, 0x20) = 0x0;
                if ((u64)(u64)((u8*)l0 + 0x28) != t5) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x28;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x28;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v16 = self->mUnk08;
            u64 v17 = (u64)(s32)self->mUnk00;
            u64 m11;
            if ((u32)v17 == 0) {
                m11 = v16;
            } else {
                u64 t6 = (u64)(v17 + (v17 << 2));
                u64 t7 = (u64)(t6 << 3);
                u64 l2 = t7;
                u64 l3 = (u64)(u64)(u8*)v16 + 0x20;
                for (;;) {
                    u64 v18 = At<u64>((void*)l3, 0x0);
                    At<void*>(frame, 0x0) = (u8*)l3 + 0x28;
                    Fn_Free(v18, 0x0);
                    u64 v19 = At<u64>(frame, 0x0);
                    u64 t8 = (u64)(l2 - 0x28ull);
                    if (l2 != 0x28ull) {
                        u64 nl2 = t8;
                        u64 nl3 = v19;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v20 = self->mUnk08;
                m11 = v20;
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
    if (!(t2 == 0)) {
        u64 l6 = 0x0;
        for (;;) {
            u32 v27 = self->mUnk00;
            u32 v28 = self->mUnk04;
            u32 m24;
            if ((s32)v27 >= (s32)v28) {
                u32 t14 = (u32)(v28 << 1);
                u32 t15 = (u32)((v28 == 0x0u) ? 0x4u : t14);
                u64 t16 = (u64)(s32)t15;
                Fn_ReserveRecordsWithArray(self, t16);
                u32 v29 = self->mUnk00;
                m24 = v29;
            } else {
                m24 = v27;
            }
            u64 v30 = self->mUnk08;
            u32 t17 = (u32)(m24 + 0x1u);
            self->mUnk00 = t17;
            u64 t18 = (u64)(v30 + (u64)(s64)(s32)m24 * (u64)(s64)(s32)0x28u);
            Pair2 p5 = Fn_7100141E98(t18, a1, a2);
            u64 y5 = p5.y;
            u32 t19 = (u32)((u32)l6 + 0x1u);
            if (t2 > (u32)(u16)t19) {
                u64 nl6 = (u64)t19;
                l6 = nl6;
                continue;
            } else {
                break;
            }
        }
    }
}
