// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
u64 Fn_710045E728(u64) __asm__("Fn_710045E728");
u64 Fn_710045EB98(void*, u64) __asm__("Fn_710045EB98");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn_PtrArrayEFFA50_Reserve(void*, u64) __asm__("_ZN14PtrArrayEFFA507ReserveEm");

struct Obj45E85C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
};

void Fn_710045E85C(Obj45E85C* self) __asm__("Fn_710045E85C");

// 0x710045E85C
void Fn_710045E85C(Obj45E85C* self) {
    u64 v0 = self->mUnk00;
    if (!(v0 == 0)) {
        Fn_710045E728(v0);
        u64 v1 = (u64)(s32)self->mUnk10;
        u64 v2 = (u64)(s32)self->mUnk14;
        u64 v3 = (u64)Got_7101822E08;
        u64 m11;
        u64 m10;
        if ((u64)((u64)v1 + 0x1) > v2) {
            u64 t0 = (u64)((u64)((u64)v1 + 0x1) << 4);
            u64 r1 = Fn_AllocGameMemory(t0, 0x1, 0xF, 0x0);
            u64 v4 = self->mUnk18;
            u64 v5 = (u64)(s32)self->mUnk10;
            u64 m7;
            if ((u32)v5 != 0) {
                u64 t1 = (u64)(v4 + (v5 << 4));
                u64 l0 = v4;
                u64 l1 = r1;
                for (;;) {
                    u64 v6 = At<u64>((void*)l0, 0x0);
                    At<u64>((void*)l1, 0x0) = v6;
                    u64 v7 = At<u64>((void*)l0, 0x8);
                    At<u64>((void*)l1, 0x8) = v7;
                    At<u64>((void*)l0, 0x0) = 0x0;
                    At<u64>((void*)l0, 0x8) = v3;
                    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    if ((u64)((u64)l0 + 0x10) != t1) {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = (u64)((u64)l1 + 0x10);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v8 = self->mUnk18;
                u64 v9 = (u64)(s32)self->mUnk10;
                u64 m6;
                if ((u32)v9 == 0) {
                    m6 = v8;
                } else {
                    u64 t6 = (u64)(v8 + (v9 << 4));
                    u64 l2 = v8;
                    for (;;) {
                        ReleaseRefAtWarm1((u8*)l2 + 0x8);
                        if ((u64)((u64)l2 + 0x10) == t6) {
                            break;
                        } else {
                            l2 = (u64)((u64)l2 + 0x10);
                            continue;
                        }
                    }
                    u64 v14 = self->mUnk18;
                    m6 = v14;
                }
                m7 = m6;
            } else {
                m7 = v4;
            }
            Fn_71000FBF14(m7);
            u32 v15 = self->mUnk10;
            self->mUnk18 = r1;
            self->mUnk14 = (u32)(u64)((u64)v1 + 0x1);
            m11 = (u64)v15;
            m10 = (u64)((u64)v1 + 0x1);
        } else {
            m11 = v1;
            m10 = (u64)(u32)v2;
        }
        u64 m14;
        if ((s32)(u32)m11 >= (s32)(u32)m10) {
            u32 t11 = (u32)((u32)m10 << 1);
            u32 t12 = (u32)(((u32)m10 == 0x0u) ? 0x4u : t11);
            u64 t13 = (u64)(s32)t12;
            Fn_710045EB98((u8*)self + 0x10, t13);
            u32 v16 = self->mUnk10;
            m14 = (u64)v16;
        } else {
            m14 = m11;
        }
        u64 v17 = self->mUnk18;
        u32 t14 = (u32)((u32)m14 + 0x1u);
        self->mUnk10 = t14;
        u64 t15 = (u64)(v17 + ((u64)(s32)(u32)m14 << 4));
        u64 v18 = self->mUnk00;
        At<u64>((void*)t15, 0x0) = v18;
        u64 v19 = self->mUnk08;
        At<u64>((void*)t15, 0x8) = v19;
        __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v20 = (u64)(s32)self->mUnk20;
        u64 v21 = (u64)(s32)self->mUnk24;
        u64 m24;
        u64 m23;
        if ((u64)((u64)v20 + 0x1) > v21) {
            u64 t20 = (u64)((u64)((u64)v20 + 0x1) << 3);
            u64 r5 = Fn_AllocGameMemory(t20, 0x1, 0xF, 0x0);
            u64 v22 = self->mUnk28;
            u64 v23 = (u64)(s32)self->mUnk20;
            u64 m19;
            if ((u32)v23 != 0) {
                u64 t21 = (u64)(v23 << 3);
                u64 l3 = v22;
                u64 l4 = t21;
                u64 l5 = r5;
                for (;;) {
                    u64 v24 = At<u64>((void*)l3, 0x0);
                    u64 t22 = (u64)(l4 - 0x8ull);
                    At<u64>((void*)l5, 0x0) = v24;
                    if (l4 != 0x8ull) {
                        u64 nl3 = (u64)((u64)l3 + 0x8);
                        u64 nl4 = t22;
                        u64 nl5 = (u64)((u64)l5 + 0x8);
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v25 = self->mUnk28;
                m19 = v25;
            } else {
                m19 = v22;
            }
            Fn_71000FBF14(m19);
            u32 v26 = self->mUnk20;
            self->mUnk28 = r5;
            self->mUnk24 = (u32)(u64)((u64)v20 + 0x1);
            m24 = (u64)v26;
            m23 = (u64)((u64)v20 + 0x1);
        } else {
            m24 = v20;
            m23 = (u64)(u32)v21;
        }
        u64 m27;
        if ((s32)(u32)m24 >= (s32)(u32)m23) {
            u32 t23 = (u32)((u32)m23 << 1);
            u32 t24 = (u32)(((u32)m23 == 0x0u) ? 0x4u : t23);
            u64 t25 = (u64)(s32)t24;
            Fn_PtrArrayEFFA50_Reserve((u8*)self + 0x20, t25);
            u32 v27 = self->mUnk20;
            m27 = (u64)v27;
        } else {
            m27 = m24;
        }
        u64 v28 = self->mUnk28;
        u32 t26 = (u32)((u32)m27 + 0x1u);
        self->mUnk20 = t26;
        u64 t27 = (u64)((u8*)v28) + ((u64)(s32)(u32)m27 << 3);
        At<u64>((void*)t27, 0x0) = v0;
        u64 v29 = self->mUnk08;
        u32 m29;
        u32 t29 = __atomic_sub_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m29 = t29;
        if ((s32)m29 <= (s32)0x0u) {
            u64 v30 = self->mUnk08;
            u64 v31 = At<u64>((void*)v30, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x8);
            ((u64 (*)(u64))v32)(v30);
        }
        self->mUnk00 = 0x0;
        self->mUnk08 = v3;
        __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
}
