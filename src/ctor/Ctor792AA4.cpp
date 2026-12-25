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

extern u8 G_7100238F34[] __asm__("g_7100238F34");
extern u8 G_710023986C[] __asm__("g_710023986C");
extern u8 G_71008394A8[] __asm__("g_71008394A8");
extern u8 G_7100A8781C[] __asm__("g_7100A8781C");
extern u8 G_7100BEE1FC[] __asm__("g_7100BEE1FC");
extern u8 G_7100F4E854[] __asm__("g_7100F4E854");
extern u8 G_7100F4E874[] __asm__("g_7100F4E874");
extern u8 G_7100F4E898[] __asm__("g_7100F4E898");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017C7FD8[] __asm__("g_71017C7FD8");
Result Fn_71002ECDC0(void*, u64, void*) __asm__("Fn_71002ECDC0");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 Fn_Params792FDC_Load(void*) __asm__("_ZN12Params792FDC4LoadEv");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj792AA4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x4];
    u32 mUnk8C;  // 0x8C
};

void Init792AA4(Obj792AA4* self, u8* a1, f32 f0);

// 0x7100792AA4
void Init792AA4(Obj792AA4* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m21;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m8;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l3 = (u64)v1;
        u64 l4 = v2;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m4;
            u64 m5;
            u64 m2;
            f32 m0;
            u64 m1;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>((void*)v0, 0x58);  // cold
                u32 v5 = At<u32>((void*)v0, 0x50);  // cold
                m4 = (u64)v5;  // cold
                m5 = v4;  // cold
                m2 = r0;  // cold
                m0 = 0.0f;  // cold
                m1 = r0;  // cold
            } else {
                m4 = l3;  // warm 10
                m5 = l4;  // warm 10
                m2 = (u64)((u64)l2 + 0x30);  // warm 10
                m0 = l0;  // warm 10
                m1 = l1;  // warm 10
            }
            u64 t0 = (u64)(m5 + (u64)(s64)(s32)(u32)m4 * (u64)(s64)(s32)0x30u);
            if (m2 == t0) {
                m8 = m2;
                break;
            } else {
                f32 nl0 = m0;
                u64 nl1 = m1;
                u64 nl2 = m2;
                u64 nl3 = m4;
                u64 nl4 = m5;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
        }
        m21 = m8;
    } else {
        m21 = (u64)(u64)a1;
    }
    u32 r1 = Fn_Params792FDC_Load(self);
    if ((((u32)r1 >> 0) & 1) == 0) {
        return (void)Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // warm 1
        return;  // warm 1
    } else {
        u64 v6 = self->mUnk20;
        u64 v7 = At<u64>((void*)v6, 0xF0);
        u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
        u64 m36;
        u64 m42;
        if ((u32)v8 == 0) {
            m36 = v7;
            goto tail0;
        }
        {
            u64 t1 = (u64)(v8 << 2);
            u64 l5 = v7;
            u64 l6 = t1;
            for (;;) {
                u32 v9 = At<u32>((void*)l5, 0x0);
                if (v9 == 0x7DB10F4Cu) {
                    m36 = l5;
                    goto tail0;
                } else {
                    u64 t2 = (u64)(l6 - 0x4ull);
                    if (l6 != 0x4ull) {
                        u64 nl5 = (u64)((u64)l5 + 0x4);
                        u64 nl6 = t2;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m42 = (u64)(u64)G_71013CE3C0;
            goto tail1;
        }
        tail0:;
        {
            u64 t3 = (u64)&((f32*)(v7))[v8];
            u64 m39;
            if (m36 == t3) {
                m39 = (u64)(u64)G_71013CE3C0;  // warm 1
            } else {
                u64 v10 = At<u64>((void*)v6, 0xB0);
                u64 t4 = (u64)(m36 - v7);
                u64 t5 = (u64)(v10 + t4);
                m39 = t5;
            }
            m42 = m39;
        }
        tail1:;
        u32 v11 = At<u32>((void*)m42, 0x0);
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v11, 0x7DB10F4Cu);
        if (ent0) {
            u64 v12 = (u64)ent0;
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_71008394A8;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Fn_71003AFF20(v12, (frame + 0x0));
        }
        u64 v17 = At<u64>((void*)v6, 0xF0);
        u64 v18 = (u64)(s32)At<u32>((void*)v6, 0xE8);
        u64 m106;
        u64 m112;
        if ((u32)v18 == 0) {
            m106 = v17;
            goto tail2;
        }
        {
            u64 t10 = (u64)(v18 << 2);
            u64 l7 = v17;
            u64 l8 = t10;
            for (;;) {
                u32 v19 = At<u32>((void*)l7, 0x0);
                if (v19 == 0x8F6C4769u) {
                    m106 = l7;
                    goto tail2;
                } else {
                    u64 t11 = (u64)(l8 - 0x4ull);
                    if (l8 != 0x4ull) {
                        u64 nl7 = (u64)((u64)l7 + 0x4);
                        u64 nl8 = t11;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m112 = (u64)(u64)G_71013CE3C0;
            goto tail3;
        }
        tail2:;
        {
            u64 t12 = (u64)&((f32*)(v17))[v18];
            u64 m109;
            if (m106 == t12) {
                m109 = (u64)(u64)G_71013CE3C0;  // warm 1
            } else {
                u64 v20 = At<u64>((void*)v6, 0xB0);
                u64 t13 = (u64)(m106 - v17);
                u64 t14 = (u64)(v20 + t13);
                m109 = t14;
            }
            m112 = m109;
        }
        tail3:;
        u32 v21 = At<u32>((void*)m112, 0x0);
        EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v21, 0x8F6C4769u);
        if (ent1) {
            u64 v22 = (u64)ent1;
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100BEE1FC;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Fn_IdCallbackOwner40DB38_Add(v22, (frame + 0x0), 0x1);
        }
        u64 v27 = self->mUnk80;
        if (!(v27 != 0)) {
            u32 v28 = (u32)self->mUnk1C;
            u32 t19 = (u32)(v28 & 0xF8u);
            if (!(t19 != 0xD8u)) {
                u32 v29 = self->mUnk8C;
                u64 t20 = (u64)((u64)v29 & 0x1FFFFull);
                u64 t21 = (u64)((u64)(u64)a1 + (t20 << 4));
                u64 t22 = (u64)((u8*)t21) + 0x570160ull;
                u64 v30 = At<u64>((void*)t22, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x0);
                u64 v32 = At<u64>((void*)v31, 0x10);
                ((void (*)(u64))v32)(v30);
                u64 v33 = At<u64>((void*)v30, 0x2E8);
                u64 v34 = At<u64>((void*)v33, 0x0);
                u64 r8 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                At<void*>((void*)r8, 0x0) = G_71017C7FD8;
                At<u64>((void*)r8, 0x8) = 0x0;
                At<u64>((void*)r8, 0x10) = 0x0;
                At<void*>((void*)r8, 0x18) = self;
                At<void*>((void*)r8, 0x20) = G_7100238F34;
                At<u64>((void*)r8, 0x28) = 0x0;
                At<u64>((void*)r8, 0x30) = 0x0;
                At<void*>((void*)r8, 0x38) = (u8*)v34 + 0x6F8;
                u64 v35 = At<u64>((void*)v34, 0x700);
                if (v35 != 0) {
                    At<u64>((void*)r8, 0x8) = v35;  // warm 1
                    At<u64>((void*)r8, 0x10) = 0x0;  // warm 1
                    At<u64>((void*)v35, 0x10) = r8;  // warm 1
                } else {
                    At<u64>((void*)r8, 0x8) = 0x0;
                    At<u64>((void*)r8, 0x10) = 0x0;
                }
                u64 v36 = At<u64>((void*)v34, 0x708);
                At<void*>((void*)v34, 0x708) = (u8*)v36 + 0x1;
                u64 v37 = At<u64>((void*)v34, 0x6F8);
                if (!(v37 != 0)) {
                    At<u64>((void*)v34, 0x6F8) = r8;
                }
                u64 v38 = At<u64>((void*)v34, 0x700);
                if (!((u8*)v35 != (u8*)v38)) {
                    At<u64>((void*)v34, 0x700) = r8;
                }
                u64 v39 = self->mUnk80;
                if (v39 != r8) {
                    self->mUnk80 = r8;
                    if (!(v39 == 0)) {
                        u64 v40 = At<u64>((void*)v39, 0x0);
                        u64 v41 = At<u64>((void*)v40, 0x8);
                        ((void (*)(u64))v41)(v39);
                    }
                }
            }
        }
        u64 v42 = At<u64>((void*)v6, 0xF0);
        u64 v43 = (u64)(s32)At<u32>((void*)v6, 0xE8);
        u64 m220;
        u64 m226;
        if ((u32)v43 == 0) {
            m220 = v42;
            goto tail4;
        }
        {
            u64 t23 = (u64)(v43 << 2);
            u64 l9 = v42;
            u64 l10 = t23;
            for (;;) {
                u32 v44 = At<u32>((void*)l9, 0x0);
                if (v44 == 0x228A335Du) {
                    m220 = l9;
                    goto tail4;
                } else {
                    u64 t24 = (u64)(l10 - 0x4ull);
                    if (l10 != 0x4ull) {
                        u64 nl9 = (u64)((u64)l9 + 0x4);
                        u64 nl10 = t24;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m226 = (u64)(u64)G_71013CE3C0;
            goto tail5;
        }
        tail4:;
        {
            u64 t25 = (u64)&((f32*)(v42))[v43];
            u64 m223;
            if (m220 == t25) {
                m223 = (u64)(u64)G_71013CE3C0;  // warm 1
            } else {
                u64 v45 = At<u64>((void*)v6, 0xB0);
                u64 t26 = (u64)(m220 - v42);
                u64 t27 = (u64)(v45 + t26);
                m223 = t27;
            }
            m226 = m223;
        }
        tail5:;
        u32 v46 = At<u32>((void*)m226, 0x0);
        EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)a1, v46, 0x228A335Du);
        if (ent2) {
            u64 v47 = (u64)ent2;
            At<void*>((void*)v47, 0x1D0) = self;
            At<void*>((void*)v47, 0x1D8) = G_710023986C;
            At<u64>((void*)v47, 0x1E0) = 0x0;
            At<u64>((void*)v47, 0x1E8) = 0x0;
        }
        u32 v52 = self->mUnk8C;
        u64 m306;
        if ((u32)(v52 + 0x1u) == 0) {
            goto tail6;  // warm 1
        }
        {
            EntityBase* ent3 = FindAliveTypedEntityRare((EntityWorld*)a1, v52, 0xBCA078F7u);
            if (!ent3) {
                goto tail6;  // warm 1
            } else {
                u64 v53 = (u64)ent3;
                m306 = v53;
                goto tail8;
            }
        }
        tail6:;
        {
            m306 = 0x0;
        }
        tail8:;
        At<void*>(frame, 0x30) = self;
        At<void*>(frame, 0x38) = G_7100F4E854;
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        new ((frame + 0x0)) Result(Fn_71002ECDC0((u8*)m306 + 0x348, 0x4E4A, (frame + 0x30)));
        At<void*>(frame, 0x30) = self;
        At<void*>(frame, 0x38) = G_7100F4E874;
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        new ((frame + 0x0)) Result(Fn_71002ECDC0((u8*)m306 + 0x348, 0x4E8C, (frame + 0x30)));
        At<void*>(frame, 0x30) = self;
        At<void*>(frame, 0x38) = G_7100A8781C;
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        new ((frame + 0x0)) Result(Fn_71002ECDC0((u8*)m306 + 0x348, 0x4E4E, (frame + 0x30)));
        At<void*>(frame, 0x30) = self;
        At<void*>(frame, 0x38) = G_7100F4E898;
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        new ((frame + 0x0)) Result(Fn_71002ECDC0((u8*)m306 + 0x348, 0x4E56, (frame + 0x30)));
        return;
    }
}
