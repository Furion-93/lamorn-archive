// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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
extern u8 G_71017CAD98[] __asm__("g_71017CAD98");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u32 G_71018ECDC4 __asm__("g_71018ECDC4");
Result Fn_710057C648(void*) __asm__("Fn_710057C648");
u64 Fn_710057C66C(u64, void*, u64) __asm__("Fn_710057C66C");
u64 Fn_7100751C60(u64) __asm__("Fn_7100751C60");
u64 Fn_7100751EB8(void*, void*, u64) __asm__("Fn_7100751EB8");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj57C3C8 {
    u8 mPad0[0xA8];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x8C];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u8 mPad150[0xBE];
    u8 mUnk20E;  // 0x20E
};

void Init57C3C8(Obj57C3C8* self, u8* a1, u8* a2);

// 0x710057C3C8
void Init57C3C8(Obj57C3C8* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnk20E;
    if (v0 != 0) {
        u64 v1 = self->mUnk140;
        if (v1 == 0) {
            u32 v2 = self->mUnkA8;
            u64 m6;
            u64 m3;
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v2);
            if (!ent0) {
                m3 = 0x0;  // cold
            } else {
                u64 m1;
                u64 m0;
                u64 v3 = (u64)ent0;
                m0 = v3;
                m1 = m0;
                m3 = m1;
            }
            m6 = m3;
            u64 r0 = Fn_7100751C60(m6);
            if (!(r0 == 0)) {
                u32 v6 = self->mUnkB0;
                EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, v6, 0x949E5BBEu);
                if (ent1) {
                    u64 v7 = (u64)ent1;
                    u64 v12 = At<u64>(a2, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x110);
                    u64 r2 = ((u64 (*)(void*))v13)(a2);
                    u64 r3 = Fn_710057C66C(r0, a1, r2);
                    if (!(r3 == 0)) {
                        new ((frame + 0x0)) Result(Fn_710057C648((u8*)r3 + 0x88));
                        u32 v14 = (u32)At<u8>(frame, 0x0);
                        u64 v15 = G_7101822E08;
                        u64 m17;
                        u64 m16;
                        if (v14 == 0) {
                            for (;;) {
                                u32 t8 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t9 = (u32)(t8 + 0x1u);
                                u32 t10 = t8;
                                u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t11 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m17 = 0x0;
                            m16 = v15;
                        } else {
                            u64 v16 = At<u64>(frame, 0x8);
                            At<u8>(frame, 0x0) = 0x0;
                            u64 m13;
                            u64 m12;
                            if (v16 == 0) {
                                for (;;) {
                                    u32 t12 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t13 = (u32)(t12 + 0x1u);
                                    u32 t14 = t12;
                                    u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t15 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m13 = 0x0;
                                m12 = v15;
                            } else {
                                u64 r5 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                                At<u32>((void*)r5, 0x8) = 0x1;
                                At<void*>((void*)r5, 0x0) = G_71017CAD98;
                                At<u64>((void*)r5, 0x10) = v16;
                                m13 = v16;
                                m12 = r5;
                            }
                            m17 = m13;
                            m16 = m12;
                        }
                        u64 v17 = self->mUnk140;
                        u64 m24;
                        if (v17 == m17) {
                            m24 = m16;
                        } else {
                            u64 v18 = self->mUnk148;
                            u32 m21;
                            for (;;) {
                                u32 t16 = __atomic_load_n((u32*)((u8*)v18 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t17 = (u32)(t16 - 0x1u);
                                u32 t18 = t16;
                                u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v18 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t19 != 0) {
                                    continue;
                                } else {
                                    m21 = t17;
                                    break;
                                }
                            }
                            if (!((s32)m21 > (s32)0x0u)) {
                                u64 v19 = self->mUnk148;
                                u64 v20 = At<u64>((void*)v19, 0x0);
                                u64 v21 = At<u64>((void*)v20, 0x8);
                                ((void (*)(u64))v21)(v19);
                            }
                            self->mUnk140 = m17;
                            self->mUnk148 = m16;
                            for (;;) {
                                u32 t20 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t21 = (u32)(t20 + 0x1u);
                                u32 t22 = t20;
                                u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t23 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m24 = v15;
                        }
                        u32 m28;
                        for (;;) {
                            u32 t24 = __atomic_load_n((u32*)((u8*)m24 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t25 = (u32)(t24 - 0x1u);
                            u32 t26 = t24;
                            u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m24 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t27 != 0) {
                                continue;
                            } else {
                                m28 = t25;
                                break;
                            }
                        }
                        if (!((s32)m28 > (s32)0x0u)) {
                            u64 v22 = At<u64>((void*)m24, 0x0);
                            u64 v23 = At<u64>((void*)v22, 0x8);
                            ((void (*)(u64))v23)(m24);
                        }
                        u32 v24 = (u32)At<u8>(frame, 0x0);
                        if (v24 != 0) {
                            u64 v25 = At<u64>(frame, 0x8);
                            if (!(v25 == 0)) {
                                u64 v26 = At<u64>((void*)v25, 0x0);
                                u64 v27 = At<u64>((void*)v26, 0x8);
                                ((void (*)(u64))v27)(v25);
                            }
                        }
                        u64 v28 = self->mUnk140;
                        if (!(v28 == 0)) {
                            u32 v29 = G_71018ECDC4;
                            u64 r9 = Fn_7100751EB8(self, (u8*)a1 + 0x38, (u64)v29);
                            if (!(r9 == 0)) {
                                u64 v30 = self->mUnk140;
                                u64 v31 = At<u64>((void*)v30, 0x0);
                                u64 v32 = At<u64>((void*)v31, 0x20);
                                ((void (*)(u64, u64, void*))v32)(v30, r9, a1);
                            }
                        }
                    }
                }
            }
        }
    }
}
