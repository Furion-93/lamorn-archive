// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_71019EB7FC __asm__("g_71019EB7FC");
extern ENGINE_API u8 G_71019EB808[] __asm__("g_71019EB808");
u64 Fn_FindFilteredLink29F1D0(u64, void*) __asm__("_Z22FindFilteredLink29F1D0P11EntityWorldPKj");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Get2A65D0(u64, u64) __asm__("_Z9Get2A65D0P9Obj2A65D0m");
void Fn_Init5D9718(u64, u64, u64, u64, f32, f32) __asm__("_Z10Init5D9718P9Obj5D9718mmmmmmmffffffff");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj5D9450 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x4];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x10];
    u32 mUnkDC;  // 0xDC
};

void Fn_71005D9450(Obj5D9450* self, u64 a1) __asm__("Fn_71005D9450");

// 0x71005D9450
void Fn_71005D9450(Obj5D9450* self, u64 a1) {
    alignas(8) u8 loc8[0x48];
    u64 v0 = self->mUnk20;
    At<u32>(loc8, 0x0) = 0xFFFFFFFF;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xF29B7124u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0xF29B7124u);
    if (ent0) {
        u64 v7 = (u64)ent0;
        u32 v14 = At<u32>((void*)v7, 0x164);
        At<u32>(loc8, 0x0) = v14;
    }
    u64 r2 = Fn_FindFilteredLink29F1D0(a1, (loc8 + 0x0));
    if (!(r2 == 0)) {
        Fn_Init5D9718(r2, a1, JUNK_X(2), JUNK_X(3), JUNK_S(0), JUNK_S(1));
        u64 v15 = At<u64>((void*)r2, 0x20);
        void* m45;
        if (v15 != 0) {
            m45 = (u8*)v15 + 0x18;
        } else {
            m45 = G_71013CE3C0;
        }
        u32 v16 = At<u32>((void*)m45, 0x0);
        self->mUnkC8 = v16;
        u64 v17 = At<u64>((void*)r2, 0x2C4);
        u64 v18 = At<u64>((void*)r2, 0x2CC);
        u32 v19 = At<u32>((void*)r2, 0x2D4);
        self->mUnkDC = v19;
        At<u64>(self, 0xD4) = v18;
        At<u64>(self, 0xCC) = v17;
        u32 v20 = (u32)At<u16>((void*)r2, 0x2D8);
        if (((v20 >> 2) & 1) == 0) {
            u64 v21 = self->mUnk20;
            u32 v22 = G_71019EB7FC;
            u32 v23 = self->mUnk18;
            At<u32>(loc8, 0x0) = v23;
            u64 v24 = At<u64>((void*)v21, 0x38);
            At<u8>(loc8, 0x34) = 0x1;
            Fn_memcpy((loc8 + 0x4), v24, 0x30);
            At<u64>(loc8, 0x38) = 0x0;
            At<void*>(loc8, 0x40) = G_7101825338;
            for (;;) {
                u32 t12 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                u32 t13 = (u32)(t12 + 0x1u);
                u32 t14 = t12;
                u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t15 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v25 = self->mUnk10;
            u64 v26 = (u64)(s32)At<u32>((void*)v25, 0x30);
            if (!((u32)v26 == 0)) {
                u64 v27 = At<u64>((void*)v25, 0x38);
                u64 t16 = (u64)(v26 << 6);
                u64 l2 = v27;
                u64 l3 = t16;
                for (;;) {
                    u32 v28 = At<u32>((void*)l2, 0x0);
                    if (v28 == v22) {
                        Fn_FireConnection(self, a1, l2, (loc8 + 0x38), (loc8 + 0x0));
                    }
                    u64 t17 = (u64)(l3 - 0x40ull);
                    if (l3 != 0x40ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x40);
                        u64 nl3 = t17;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v29 = At<u64>(loc8, 0x40);
            u32 m51;
            for (;;) {
                u32 t18 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
                u32 t19 = (u32)(t18 - 0x1u);
                u32 t20 = t18;
                u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t21 != 0) {
                    continue;
                } else {
                    m51 = t19;
                    break;
                }
            }
            if (!((s32)m51 > (s32)0x0u)) {
                u64 v30 = At<u64>(loc8, 0x40);
                u64 v31 = At<u64>((void*)v30, 0x0);
                u64 v32 = At<u64>((void*)v31, 0x8);
                ((void (*)(u64))v32)(v30);
            }
        } else {
            u32 v33 = self->mUnkC0;
            EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v33, 0xF29B7124u);
            if (ent1) {
                u64 v34 = (u64)ent1;
                u64 r8 = Fn_Get2A65D0(v34, a1);
                if ((((u32)r8 >> 0) & 1) != 0) {
                    u64 v39 = self->mUnk20;
                    u32 v40 = At<u32>(G_71019EB808, 0);
                    u32 v41 = self->mUnk18;
                    At<u32>(loc8, 0x0) = v41;
                    u64 v42 = At<u64>((void*)v39, 0x38);
                    At<u8>(loc8, 0x34) = 0x1;
                    Fn_memcpy((loc8 + 0x4), v42, 0x30);
                    At<u64>(loc8, 0x38) = 0x0;
                    At<void*>(loc8, 0x40) = G_7101825338;
                    for (;;) {
                        u32 t26 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t27 = (u32)(t26 + 0x1u);
                        u32 t28 = t26;
                        u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t29 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v43 = self->mUnk10;
                    u64 v44 = (u64)(s32)At<u32>((void*)v43, 0x30);
                    if (!((u32)v44 == 0)) {
                        u64 v45 = At<u64>((void*)v43, 0x38);
                        u64 t30 = (u64)(v44 << 6);
                        u64 l4 = v45;
                        u64 l5 = t30;
                        for (;;) {
                            u32 v46 = At<u32>((void*)l4, 0x0);
                            if (v46 == v40) {
                                Fn_FireConnection(self, a1, l4, (loc8 + 0x38), (loc8 + 0x0));
                            }
                            u64 t31 = (u64)(l5 - 0x40ull);
                            if (l5 != 0x40ull) {
                                u64 nl4 = (u64)((u64)l4 + 0x40);
                                u64 nl5 = t31;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v47 = At<u64>(loc8, 0x40);
                    u32 m57;
                    for (;;) {
                        u32 t32 = __atomic_load_n((u32*)((u8*)v47 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t33 = (u32)(t32 - 0x1u);
                        u32 t34 = t32;
                        u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v47 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t35 != 0) {
                            continue;
                        } else {
                            m57 = t33;
                            break;
                        }
                    }
                    if (!((s32)m57 > (s32)0x0u)) {
                        u64 v48 = At<u64>(loc8, 0x40);
                        u64 v49 = At<u64>((void*)v48, 0x0);
                        u64 v50 = At<u64>((void*)v49, 0x8);
                        ((void (*)(u64))v50)(v48);
                    }
                }
            }
        }
    }
}
