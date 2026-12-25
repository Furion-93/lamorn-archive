// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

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
extern u8 G_71017CD4F8[] __asm__("g_71017CD4F8");
extern u8 G_710181B7A8[] __asm__("g_710181B7A8");  // "tN^"
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
void Fn_71006AADA4(void*, void*) __asm__("Fn_71006AADA4");
void Fn_71006AADBC(void*, u64) __asm__("Fn_71006AADBC");
Pair2 Fn_Init6AADFC(u64, u64) __asm__("_Z10Init6AADFCP9Obj6AADFCm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj6AAA40 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x28];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
};

void Fn_71006AAA40(Obj6AAA40* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71006AAA40");

// 0x71006AAA40
void Fn_71006AAA40(Obj6AAA40* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x10];
    Fn_71006AADBC(self, a1);
    self->mUnk00 = G_710181B7A8;
    u64 v0 = self->mUnk08;
    Fn_71006AADA4((u8*)self + 0x18, (u8*)v0 + 0x8);
    At<u64>(self, 0x30) = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk38 = 0x0;
    At<u64>(self, 0x40) = 0x0;
    At<void*>(loc8, 0x0) = (u8*)self + 0x40;
    u64 v1 = self->mUnk08;
    u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x30);
    Pair2 p2 = Fn_Init6AADFC((u64)((u64)self + 0x30), v2);
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    u64 v3 = self->mUnk08;
    u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x30);
    u64 m20;
    if ((u32)v4 == 0) {
        m20 = v3;
    } else {
        u64 v5 = At<u64>(G_7101822E08, 0);
        u64 v6 = At<u64>((void*)v3, 0x38);
        u64 t0 = (u64)(v6 + (v4 << 4));
        u64 l0 = y2;
        u64 l1 = v6;
        for (;;) {
            u64 v7 = At<u64>((void*)l1, 0x0);
            u64 m10;
            u64 m11;
            if (v7 == 0) {
                At<u8>(loc10, 0x0) = 0x0;  // cold
                At<u64>(loc10, 0x8) = 0x0;  // cold
                __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m10 = 0x0;  // cold
                m11 = v5;  // cold
            } else {
                u64 v8 = At<u64>((void*)v7, 0x0);
                u64 v9 = At<u64>((void*)v8, 0x28);
                new ((loc10 + 0x0)) Result(((Result (*)(u64, u64))v9)(v7, l1));
                u32 v10 = (u32)At<u8>(loc10, 0x0);
                u64 m8;
                u64 m9;
                if (v10 == 0) {
                    __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m8 = 0x0;
                    m9 = v5;
                } else {
                    u64 v11 = At<u64>(loc10, 0x8);
                    At<u8>(loc10, 0x0) = 0x0;
                    u64 m6;
                    u64 m7;
                    if (v11 == 0) {
                        __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m6 = 0x0;
                        m7 = v5;
                    } else {
                        u64 r4 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                        At<u32>((void*)r4, 0x8) = 0x1;
                        At<void*>((void*)r4, 0x0) = G_71017CD4F8;
                        At<u64>((void*)r4, 0x10) = v11;
                        m6 = v11;
                        m7 = r4;
                    }
                    m8 = m6;
                    m9 = m7;
                }
                m10 = m8;
                m11 = m9;
            }
            u32 v12 = At<u32>(self, 0x30);
            u32 v13 = At<u32>(self, 0x34);
            u32 m12;
            if ((s32)v12 >= (s32)v13) {
                u32 t13 = (u32)(v13 << 1);  // warm 1
                u32 t14 = (u32)((v13 == 0x0u) ? 0x4u : t13);  // warm 1
                u64 t15 = (u64)(s32)t14;  // warm 1
                Fn_Init6AADFC((u64)((u64)self + 0x30), t15);  // warm 1
                u32 v14 = At<u32>(self, 0x30);  // warm 1
                m12 = v14;  // warm 1
            } else {
                m12 = v12;
            }
            u64 v15 = self->mUnk38;
            u32 t16 = (u32)(m12 + 0x1u);
            At<u32>(self, 0x30) = t16;
            u64 t17 = (u64)(v15 + ((u64)(s32)m12 << 4));
            At<u64>((void*)t17, 0x0) = m10;
            At<u64>((void*)t17, 0x8) = m11;
            __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 m16;
            u32 t23 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m16 = t23;
            if (!((s32)m16 > (s32)0x0u)) {
                u64 v16 = At<u64>((void*)v5, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x8);
                ((void (*)(u64))v17)(v5);
            }
            u32 v18 = (u32)At<u8>(loc10, 0x0);
            if (v18 != 0) {
                u64 v19 = At<u64>(loc10, 0x8);
                if (!(v19 == 0)) {
                    u64 v20 = At<u64>((void*)v19, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x8);
                    ((void (*)(u64))v21)(v19);
                }
            }
            if ((u64)((u64)l1 + 0x10) != t0) {
                l1 = (u64)((u64)l1 + 0x10);
                continue;
            } else {
                break;
            }
        }
        u64 v22 = self->mUnk08;
        m20 = v22;
    }
    u64 v23 = (u64)(s32)At<u32>((void*)m20, 0x50);
    u64 v24 = At<u64>(loc8, 0x0);
    Pair2 p8 = Fn_Init6AADFC(v24, v23);
    u64 r8 = p8.x;
    u64 y8 = p8.y;
    u64 v25 = self->mUnk08;
    u64 v26 = (u64)(s32)At<u32>((void*)v25, 0x50);
    if (!((u32)v26 == 0)) {
        u64 v27 = At<u64>(G_7101822E08, 0);
        u64 v28 = At<u64>((void*)v25, 0x58);
        u64 t26 = (u64)(v28 + (v26 << 4));
        u64 l2 = y8;
        u64 l3 = v28;
        for (;;) {
            u64 v29 = At<u64>((void*)l3, 0x0);
            u64 m31;
            u64 m32;
            if (v29 == 0) {
                At<u8>(loc10, 0x0) = 0x0;  // warm 2
                At<u64>(loc10, 0x8) = 0x0;  // warm 2
                __atomic_add_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 2
                m31 = 0x0;  // warm 2
                m32 = v27;  // warm 2
            } else {
                u64 v30 = At<u64>((void*)v29, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x28);
                new ((loc10 + 0x0)) Result(((Result (*)(u64, u64))v31)(v29, l3));
                u32 v32 = (u32)At<u8>(loc10, 0x0);
                u64 m29;
                u64 m30;
                if (v32 == 0) {
                    __atomic_add_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m29 = 0x0;
                    m30 = v27;
                } else {
                    u64 v33 = At<u64>(loc10, 0x8);
                    At<u8>(loc10, 0x0) = 0x0;
                    u64 m27;
                    u64 m28;
                    if (v33 == 0) {
                        __atomic_add_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m27 = 0x0;
                        m28 = v27;
                    } else {
                        u64 r10 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                        At<u32>((void*)r10, 0x8) = 0x1;
                        At<void*>((void*)r10, 0x0) = G_71017CD4F8;
                        At<u64>((void*)r10, 0x10) = v33;
                        m27 = v33;
                        m28 = r10;
                    }
                    m29 = m27;
                    m30 = m28;
                }
                m31 = m29;
                m32 = m30;
            }
            u32 v34 = At<u32>(self, 0x40);
            u32 v35 = At<u32>(self, 0x44);
            u32 m33;
            if ((s32)v34 >= (s32)v35) {
                u64 v36 = At<u64>(loc8, 0x0);  // warm 3
                u32 t39 = (u32)(v35 << 1);  // warm 3
                u32 t40 = (u32)((v35 == 0x0u) ? 0x4u : t39);  // warm 3
                u64 t41 = (u64)(s32)t40;  // warm 3
                Fn_Init6AADFC(v36, t41);  // warm 3
                u64 v37 = At<u64>(loc8, 0x0);  // warm 3
                u32 v38 = At<u32>((void*)v37, 0x0);  // warm 3
                m33 = v38;  // warm 3
            } else {
                m33 = v34;
            }
            u64 v39 = self->mUnk48;
            u32 t42 = (u32)(m33 + 0x1u);
            At<u32>(self, 0x40) = t42;
            u64 t43 = (u64)(v39 + ((u64)(s32)m33 << 4));
            At<u64>((void*)t43, 0x0) = m31;
            At<u64>((void*)t43, 0x8) = m32;
            __atomic_add_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 m37;
            u32 t49 = __atomic_sub_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m37 = t49;
            if (!((s32)m37 > (s32)0x0u)) {
                u64 v40 = At<u64>((void*)v27, 0x0);
                u64 v41 = At<u64>((void*)v40, 0x8);
                ((void (*)(u64))v41)(v27);
            }
            u32 v42 = (u32)At<u8>(loc10, 0x0);
            if (v42 != 0) {
                u64 v43 = At<u64>(loc10, 0x8);
                if (!(v43 == 0)) {
                    u64 v44 = At<u64>((void*)v43, 0x0);
                    u64 v45 = At<u64>((void*)v44, 0x8);
                    ((void (*)(u64))v45)(v43);
                }
            }
            if ((u64)((u64)l3 + 0x10) != t26) {
                l3 = (u64)((u64)l3 + 0x10);
                continue;
            } else {
                break;
            }
        }
    }
}
