// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71003FA638(void*, void*) __asm__("Fn_71003FA638") NOCAPTURE;
u64 Fn_71003FC098(void*, u64) __asm__("Fn_71003FC098");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
u64 Fn_StringPairArray3FC270_D2Ev(u64) __asm__("_ZN21StringPairArray3FC270D2Ev");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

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
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc10, 0x0) = 0x0;
    u32 m2;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
        u32 v1 = At<u32>(loc10, 0x0);
        m2 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m2 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m2);
    u32 t2 = (u32)((v6 != 0x0u) ? m2 : t1);
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u32 t3 = (u32)(v7 + t2);
    u32 m18;
    if (v8 >= t3) {
        m18 = t2;
    } else {
        u64 t4 = (u64)((u64)((s64)(u64)((u64)t3 << 32) >> 32) << 4);
        u64 r1 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m10;
        u32 m11;
        if ((u32)v10 != 0) {
            u64 t5 = (u64)(v9 + (v10 << 4));
            At<u32>(locC, 0x0) = t2;
            u64 l0 = v9;
            u64 l1 = r1;
            for (;;) {
                u32 v11 = At<u32>((void*)l0, 0x0);
                At<u32>((void*)l1, 0x0) = v11;
                u32 v12 = At<u32>((void*)l0, 0x4);
                At<u32>((void*)l1, 0x4) = v12;
                u64 v13 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x8) = v13;
                At<u64>((void*)l0, 0x0) = 0x0;
                At<u64>((void*)l0, 0x8) = 0x0;
                if ((u64)(u64)((u8*)l0 + 0x10) != t5) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v14 = self->mUnk08;
            u64 v15 = (u64)(s32)self->mUnk00;
            u64 m7;
            if ((u32)v15 == 0) {
                m7 = v14;
            } else {
                u64 t6 = (u64)(v15 << 4);
                u64 l2 = v14;
                u64 l3 = t6;
                for (;;) {
                    Fn_StringPairArray3FC270_D2Ev(l2);
                    u64 t7 = (u64)(l3 - 0x10ull);
                    if (l3 != 0x10ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                        u64 nl3 = t7;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v16 = self->mUnk08;
                m7 = v16;
            }
            u32 v17 = At<u32>(locC, 0x0);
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
    if (!((s32)m18 < (s32)0x1u)) {
        u64 l5 = (u64)m18;
        for (;;) {
            At<u64>(loc10, 0x0) = 0x0;
            At<u64>(loc10, 0x8) = 0x0;
            Fn_71003FA638((loc10 + 0x0), a1);
            u32 v24 = self->mUnk00;
            u32 v25 = self->mUnk04;
            u32 m21;
            if ((s32)v24 >= (s32)v25) {
                u32 t13 = (u32)(v25 << 1);
                u32 t14 = (u32)((v25 == 0x0u) ? 0x4u : t13);
                u64 t15 = (u64)(s32)t14;
                Fn_71003FC098(self, t15);
                u32 v26 = self->mUnk00;
                m21 = v26;
            } else {
                m21 = v24;
            }
            u64 v27 = self->mUnk08;
            u32 t16 = (u32)(m21 + 0x1u);
            u32 t17 = (u32)((u32)l5 - 0x1u);
            self->mUnk00 = t16;
            u64 t18 = (u64)(v27 + ((u64)(s32)m21 << 4));
            u32 v28 = At<u32>(loc10, 0x0);
            At<u32>((void*)t18, 0x0) = v28;
            u32 v29 = At<u32>(loc10, 0x4);
            At<u32>((void*)t18, 0x4) = v29;
            u64 v30 = At<u64>(loc10, 0x8);
            At<u64>((void*)t18, 0x8) = v30;
            if ((u32)l5 != 0x1u) {
                u64 nl5 = (u64)t17;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
}
