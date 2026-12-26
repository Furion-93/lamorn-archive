// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3699A8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

void Init3699A8(Obj3699A8* self, u64 a1);

// 0x71003699A8
void Init3699A8(Obj3699A8* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk18;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 t1 = t0 << 3;
        u64 m2;
        if (t1 == 0) {
            m2 = 0;
        } else {
            Pair2 p0 = AllocArrayTagged(t1, kAllocTag, 0);
            u64 y0 = p0.y;
            m2 = p0.x;
        }
        u64 v1 = (u64)(s32)self->mUnk1C;
        if ((u32)v1 != 0) {
            u64 l0 = m2;
            u64 l1 = 0;
            for (;;) {
                u64 v2 = self->mUnk00;
                u64 v3 = self->mUnk08;
                u64 t2 = v3 + l1;
                u64 v4 = (u64)(s32)self->mUnk18;
                u8* t5 = (u8*)(v2 + ((t2 < v4) ? t2 : (t2 - v4)) * 0x18ull);
                u32 v5 = At<u32>(t5, 0);
                At<u32>(l0, 0) = v5;
                At<u64>(l0, 0x8) = At<u64>(t5, 0x8);
                u64 v7 = At<u64>(t5, 0x10);
                At<u64>(l0, 0x10) = v7;
                ADD_REF_COUNT(v7);
                if ((u64)((u8*)l1 + 0x1) != v1) {
                    l0 = (u64)l0 + 0x18;
                    l1 = (u64)l1 + 0x1;
                    continue;
                }
                break;
            }
            u64 v8 = (u64)(s32)self->mUnk1C;
            if ((u32)v8 != 0) {
                u64 l4 = 0;
                for (;;) {
                    u64 v9 = self->mUnk00;
                    u64 v10 = self->mUnk08;
                    u64 t10 = v10 + l4;
                    u64 v11 = (u64)(s32)self->mUnk18;
                    u8* t13 = (u8*)(v9 + ((t10 < v11) ? t10 : (t10 - v11)) * 0x18ull);
                    u8* v12 = At<u8*>(t13, 0x10);
                    u32 m8;
                    for (;;) {
                        u32 t14 = __atomic_load_n(&At<u32>(v12, 0x8), __ATOMIC_ACQUIRE);
                        u32 t15 = t14 - 1;
                        u32 t16 = t14;
                        u32 t17 = (u32)!__atomic_compare_exchange_n(&At<u32>(v12, 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t17 == 0) {
                            m8 = t15;
                            break;
                        }
                    }
                    if ((s32)m8 <= 0) {
                        u64 v13 = At<u64>(t13, 0x10);
                        Pair2 p1 = ((Pair2 (*)(u64))VtableEntry(v13, 0x8))(v13);
                        u64 y1 = p1.y;
                    }
                    if ((u64)((u8*)l4 + 0x1) == v8) {
                        break;
                    }
                    l4 = (u64)l4 + 0x1;
                }
            }
        }
        u64 v16 = self->mUnk00;
        if (v16 != 0) {
            u8* v17 = At<u8*>(G_710182C348, 0x10);
            u8* t21 = (u8*)((u64)(v17) + (((v16 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull));
            u64 v19 = At<u64>(t21, 0);
            u64 v20 = At<u64>(G_710182C348, 0x20);
            u64 t22 = (v19 == 0) ? v20 : v19;
            if (t22 != 0) {
                u8* v21 = At<u8*>(t22, 0);
                ((u64 (*)(u64, u64))At<u64>(v21, 0x30))(t22, v16);
            }
        }
        u64 v23 = (u64)(s32)self->mUnk1C;
        u64 t23 = (u64)(s32)(u32)a1;
        self->mUnk18 = (u32)a1;
        self->mUnk00 = m2;
        self->mUnk08 = 0;
        u64 t25 = (u64)((v23 < (u64)(s32)(u32)a1) ? v23 : (v23 - t23));
        self->mUnk10 = t25;
    }
}
