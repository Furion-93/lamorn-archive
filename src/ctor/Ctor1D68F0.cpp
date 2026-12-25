// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_71018233B8[];  // GOT entry 0x71018233B8
u64 Fn_7100103500(u64, u64, void*, void*, u64) __asm__("Fn_7100103500");
Result Fn_71001036B0(u64, u64, void*, void*) __asm__("Fn_71001036B0");
void Fn_71001D7564(void*) __asm__("Fn_71001D7564");
void Fn_7100582BA4(u64, u64) __asm__("Fn_7100582BA4");
u64 Fn__ZnwmPKcPvii(u64, void*, u64, u32) __asm__("_ZnwmPKcPvii");

struct Obj1D68F0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Fn_71001D68F0(Obj1D68F0* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71001D68F0");

// 0x71001D68F0
u32 Fn_71001D68F0(Obj1D68F0* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x58];
    u64 v0 = self->mUnk08;
    u32 m23;
    if (v0 == 0) {
        At<void*>(loc0, 0x0) = (u8*)self + 0x8;
        At<u64>(loc0, 0x10) = a1;
        Fn_71001D7564(self);
        At<u64>(loc0, 0x8) = a2;
        At<u32>(loc18, 0x44) = 0x4;
        At<u64>(loc18, 0x0) = 0x2200000000;
        new ((loc18 + 0x48)) Result(Fn_71001036B0(a2, a3, (loc18 + 0x44), (loc18 + 0x0)));
        u64 v1 = At<u64>(loc18, 0x48);
        u32 m2;
        if (v1 == 0) {
            m2 = 0x1;
        } else {
            u64 v2 = (u64)Got_71018233B8;
            u64 v3 = At<u64>((void*)v2, 0x0);
            ((void (*)(void*))v3)((loc18 + 0x0));
            u64 r3 = Fn__ZnwmPKcPvii(0x60, G_71013B3A56, 0x0, 0x0);
            u64 v4 = (u64)Got_7101822E08;
            At<u64>((void*)r3, 0x30) = 0x0;
            At<u64>((void*)r3, 0x38) = v4;
            __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v5 = At<u64>(loc0, 0x0);
            At<u8>((void*)r3, 0x58) = 0x0;
            At<u64>((void*)r3, 0x40) = 0x0;
            At<u64>((void*)r3, 0x48) = 0x0;
            At<u64>((void*)r3, 0x50) = 0x0;
            Fn_7100582BA4(v5, r3);
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>(loc0, 0x8);
            u64 v8 = At<u64>(loc0, 0x10);
            u64 r5 = Fn_7100103500(v6, v8, (loc18 + 0x0), (loc18 + 0x48), v7);
            u32 t4 = (u32)(0x1u & ~ (u32)r5);
            m2 = t4;
        }
        u64 v9 = At<u64>(loc18, 0x50);
        u32 m5;
        u32 t6 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m5 = t6;
        if ((s32)m5 <= (s32)0x0u) {
            u64 v10 = At<u64>(loc18, 0x50);
            u64 v11 = At<u64>((void*)v10, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x8);
            ((void (*)(u64))v12)(v10);
        }
        u32 m6;
        if (m2 == 0) {
            m6 = 0x1;
        } else {
            m6 = 0x0;
        }
        m23 = m6;
    } else {
        u64 v13 = At<u64>((void*)v0, 0x50);
        u32 m22;
        if (v13 < (u64)a2) {
            At<void*>(loc0, 0x0) = (u8*)self + 0x8;
            At<u64>(loc0, 0x10) = a1;
            Fn_71001D7564(self);
            At<u64>(loc0, 0x8) = a2;
            At<u32>(loc18, 0x44) = 0x4;
            At<u64>(loc18, 0x0) = 0x2200000000;
            new ((loc18 + 0x48)) Result(Fn_71001036B0(a2, a3, (loc18 + 0x44), (loc18 + 0x0)));
            u64 v14 = At<u64>(loc18, 0x48);
            u32 m9;
            if (v14 == 0) {
                m9 = 0x1;
            } else {
                u64 v15 = (u64)Got_71018233B8;
                u64 v16 = At<u64>((void*)v15, 0x0);
                ((void (*)(void*))v16)((loc18 + 0x0));
                u64 r10 = Fn__ZnwmPKcPvii(0x60, G_71013B3A56, 0x0, 0x0);
                u64 v17 = (u64)Got_7101822E08;
                At<u64>((void*)r10, 0x30) = 0x0;
                At<u64>((void*)r10, 0x38) = v17;
                __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v18 = At<u64>(loc0, 0x0);
                At<u8>((void*)r10, 0x58) = 0x0;
                At<u64>((void*)r10, 0x40) = 0x0;
                At<u64>((void*)r10, 0x48) = 0x0;
                At<u64>((void*)r10, 0x50) = 0x0;
                Fn_7100582BA4(v18, r10);
                u64 v19 = At<u64>((void*)v18, 0x0);
                u64 v20 = At<u64>(loc0, 0x8);
                u64 v21 = At<u64>(loc0, 0x10);
                u64 r12 = Fn_7100103500(v19, v21, (loc18 + 0x0), (loc18 + 0x48), v20);
                u32 t13 = (u32)(0x1u & ~ (u32)r12);
                m9 = t13;
            }
            u64 v22 = At<u64>(loc18, 0x50);
            u32 m12;
            u32 t15 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m12 = t15;
            if ((s32)m12 <= (s32)0x0u) {
                u64 v23 = At<u64>(loc18, 0x50);
                u64 v24 = At<u64>((void*)v23, 0x0);
                u64 v25 = At<u64>((void*)v24, 0x8);
                ((void (*)(u64))v25)(v23);
            }
            u32 m13;
            if (m9 == 0) {
                m13 = 0x1;
            } else {
                m13 = 0x0;
            }
            m22 = m13;
        } else {
            u64 v26 = At<u64>((void*)v0, 0x48);
            u64 t18 = (u64)((u64)a3 == 0 ? 0 : v26 / (u64)a3);
            u64 t19 = (u64)(v26 - t18 * (u64)a3);
            u32 m21;
            if (t19 != 0) {
                At<void*>(loc0, 0x0) = (u8*)self + 0x8;
                At<u64>(loc0, 0x10) = a1;
                Fn_71001D7564(self);
                At<u64>(loc0, 0x8) = a2;
                At<u32>(loc18, 0x44) = 0x4;
                At<u64>(loc18, 0x0) = 0x2200000000;
                new ((loc18 + 0x48)) Result(Fn_71001036B0(a2, a3, (loc18 + 0x44), (loc18 + 0x0)));
                u64 v27 = At<u64>(loc18, 0x48);
                u32 m16;
                if (v27 == 0) {
                    m16 = 0x1;
                } else {
                    u64 v28 = (u64)Got_71018233B8;
                    u64 v29 = At<u64>((void*)v28, 0x0);
                    ((void (*)(void*))v29)((loc18 + 0x0));
                    u64 r17 = Fn__ZnwmPKcPvii(0x60, G_71013B3A56, 0x0, 0x0);
                    u64 v30 = (u64)Got_7101822E08;
                    At<u64>((void*)r17, 0x30) = 0x0;
                    At<u64>((void*)r17, 0x38) = v30;
                    __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v31 = At<u64>(loc0, 0x0);
                    At<u8>((void*)r17, 0x58) = 0x0;
                    At<u64>((void*)r17, 0x40) = 0x0;
                    At<u64>((void*)r17, 0x48) = 0x0;
                    At<u64>((void*)r17, 0x50) = 0x0;
                    Fn_7100582BA4(v31, r17);
                    u64 v32 = At<u64>((void*)v31, 0x0);
                    u64 v33 = At<u64>(loc0, 0x8);
                    u64 v34 = At<u64>(loc0, 0x10);
                    u64 r19 = Fn_7100103500(v32, v34, (loc18 + 0x0), (loc18 + 0x48), v33);
                    u32 t24 = (u32)(0x1u & ~ (u32)r19);
                    m16 = t24;
                }
                u64 v35 = At<u64>(loc18, 0x50);
                u32 m19;
                u32 t26 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m19 = t26;
                if ((s32)m19 <= (s32)0x0u) {
                    u64 v36 = At<u64>(loc18, 0x50);
                    u64 v37 = At<u64>((void*)v36, 0x0);
                    u64 v38 = At<u64>((void*)v37, 0x8);
                    ((void (*)(u64))v38)(v36);
                }
                u32 m20;
                if (m16 == 0) {
                    m20 = 0x1;
                } else {
                    m20 = 0x0;
                }
                m21 = m20;
            } else {
                m21 = 0x1;
            }
            m22 = m21;
        }
        m23 = m22;
    }
    return m23;
}
