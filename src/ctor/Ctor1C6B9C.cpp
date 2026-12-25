// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71001C6F2C(void*, u64) __asm__("Fn_71001C6F2C");
u64 Fn_ReservePacked12HeapArray(void*, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj1C6B9C {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x604];
    u32 mUnk610;  // 0x610
    u32 mUnk614;  // 0x614
    u64 mUnk618;  // 0x618
    u64 mUnk620;  // 0x620
};

void Init1C6B9C(Obj1C6B9C* self, u8* a1);

// 0x71001C6B9C
void Init1C6B9C(Obj1C6B9C* self, u8* a1) {
    u32 v0 = (u32)self->mUnk04;
    if (v0 != 0) {
        u32 v1 = self->mUnk610;
        u32 v2 = self->mUnk614;
        u32 m6;
        if ((s32)v1 >= (s32)v2) {
            u32 t0 = (u32)(v2 << 1);
            u32 t1 = (u32)((v2 == 0x0u) ? 0x4u : t0);
            u64 t2 = (u64)(s32)t1;
            Fn_ReservePacked12HeapArray((u8*)self + 0x610, t2);
            u32 v3 = self->mUnk610;
            m6 = v3;
        } else {
            m6 = v1;
        }
        u64 v4 = self->mUnk618;
        u32 t3 = (u32)(m6 + 0x1u);
        self->mUnk610 = t3;
        u64 t4 = (u64)(v4 + (u64)(s64)(s32)m6 * (u64)(s64)(s32)0xCu);
        u64 v5 = At<u64>(a1, 0x0);
        u32 v6 = At<u32>(a1, 0x8);
        At<u32>((void*)t4, 0x8) = v6;
        At<u64>((void*)t4, 0x0) = v5;
        u64 v7 = self->mUnk618;
        self->mUnk620 = v7;
    } else {
        u64 v8 = (u64)(s32)self->mUnk00;
        if ((u32)(u64)((u64)v8 + 0x1) >= 0x81u) {
            self->mUnk04 = 0x1;
            u32 v9 = self->mUnk614;
            if (v9 < (u32)(u64)((u64)v8 + 0x1)) {
                u64 t5 = (u64)((u64)((u64)v8 + 0x1) + ((u64)((u64)v8 + 0x1) << 1));
                u64 t6 = (u64)(t5 << 2);
                u64 r1 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
                u64 v10 = self->mUnk618;
                u64 v11 = (u64)(s32)self->mUnk610;
                u64 m10;
                if ((u32)v11 != 0) {
                    u64 t7 = (u64)&((u16*)(v11))[v11];
                    u64 t8 = (u64)(t7 << 2);
                    u64 l0 = v10;
                    u8* l2 = (u8*)r1;
                    u8* e1 = (u8*)((u64)(l2 + (t8)));
                    for (;;) {
                        u64 v12 = At<u64>((void*)l0, 0x0);
                        u32 v13 = At<u32>((void*)l0, 0x8);
                        At<u32>(l2, 0x8) = v13;
                        At<u64>(l2, 0x0) = v12;
                        u8* nl2 = l2 + 0xC;
                        if (nl2 != e1) {
                            u64 nl0 = (u64)((u64)l0 + 0xC);
                            l0 = nl0;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v14 = self->mUnk618;
                    m10 = v14;
                } else {
                    m10 = v10;
                }
                if (m10 != 0) {
                    HeapFree((void*)m10);
                }
                self->mUnk618 = r1;
                self->mUnk614 = (u32)(u64)((u64)v8 + 0x1);
            }
            u64 v21 = (u64)(s32)self->mUnk08;
            if ((u32)v21 != 0) {
                u64 t15 = (u64)&((u16*)(v21))[v21];
                u64 t16 = (u64)(t15 << 2);
                u8* l4 = (u8*)self + 0xC;
                u8* e5 = (u8*)((u64)(l4 + (t16)));
                for (;;) {
                    Fn_71001C6F2C((u8*)self + 0x610, (u64)l4);
                    u8* nl4 = l4 + 0xC;
                    if (nl4 == e5) {
                        break;
                    } else {
                        l4 = nl4;
                        continue;
                    }
                }
            }
            u64 v22 = self->mUnk618;
            self->mUnk620 = v22;
            u32 v23 = (u32)self->mUnk04;
            if (v23 == 0) {
                u32 v24 = At<u32>(a1, 0x8);
                u64 v25 = (u64)(s32)self->mUnk08;
                u64 t18 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0xCu);
                u64 v26 = At<u64>(a1, 0x0);
                At<u32>((void*)t18, 0xC) = v24;
                At<u64>((void*)t18, 0x4) = v26;
                u32 v27 = self->mUnk08;
                u32 t19 = (u32)(v27 + 0x1u);
                self->mUnk08 = t19;
            } else {
                u32 v28 = self->mUnk610;
                u32 v29 = self->mUnk614;
                u32 m30;
                if ((s32)v28 >= (s32)v29) {
                    u32 t20 = (u32)(v29 << 1);
                    u32 t21 = (u32)((v29 == 0x0u) ? 0x4u : t20);
                    u64 t22 = (u64)(s32)t21;
                    Fn_ReservePacked12HeapArray((u8*)self + 0x610, t22);
                    u32 v30 = self->mUnk610;
                    m30 = v30;
                } else {
                    m30 = v28;
                }
                u64 v31 = self->mUnk618;
                u32 t23 = (u32)(m30 + 0x1u);
                self->mUnk610 = t23;
                u64 t24 = (u64)(v31 + (u64)(s64)(s32)m30 * (u64)(s64)(s32)0xCu);
                u64 v32 = At<u64>(a1, 0x0);
                u32 v33 = At<u32>(a1, 0x8);
                At<u32>((void*)t24, 0x8) = v33;
                At<u64>((void*)t24, 0x0) = v32;
                u64 v34 = self->mUnk618;
                self->mUnk620 = v34;
            }
        } else {
            u32 v35 = At<u32>(a1, 0x8);
            u64 v36 = (u64)(s32)self->mUnk08;
            u64 t25 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)v36 * (u64)(s64)(s32)0xCu);
            u64 v37 = At<u64>(a1, 0x0);
            At<u32>((void*)t25, 0xC) = v35;
            At<u64>((void*)t25, 0x4) = v37;
            u32 v38 = self->mUnk08;
            u32 t26 = (u32)(v38 + 0x1u);
            self->mUnk08 = t26;
        }
    }
    u32 v39 = self->mUnk00;
    u32 t27 = (u32)(v39 + 0x1u);
    self->mUnk00 = t27;
}
