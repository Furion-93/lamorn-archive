// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710099E640[] __asm__("g_710099E640");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_71019C6E78[] __asm__("g_71019C6E78");
extern u8 G_71019C7128[] __asm__("g_71019C7128");
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
u64 Fn_710022A9A4(void*, void*, void*) __asm__("Fn_710022A9A4");
u64 Fn_71002B8AC0(void*, void*) __asm__("Fn_71002B8AC0");
u64 Fn_710030A084(u64, void*, void*, void*, f32) __asm__("Fn_710030A084");
u64 Fn_71003455D8(u64, void*, u64, void*, void*, u64) __asm__("Fn_71003455D8");
f32 Fn_ParamSize2A1930(void*, u64, u64, f32, f32) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj229994 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xA8];
    u32 mUnkC4;  // 0xC4
    u32 mUnkC8;  // 0xC8
};

u32 Get229994(Obj229994* self, u8* a1, u8* a2);

// 0x7100229994
u32 Get229994(Obj229994* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x50];
    u32 v0 = self->mUnkC4;
    u64 m12;
    if ((u32)(v0 + 0x1u) == 0) {
        goto tail0;
    }
    {
        EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v0, 0xD5DCB013u);
        if (!ent0) {
            goto tail0;
        } else {
            u64 v1 = (u64)ent0;
            m12 = v1;
            goto tail2;
        }
    }
    tail0:;
    {
        m12 = 0x0;
    }
    tail2:;
    u64 v6 = self->mUnk08;
    u32 v7 = (u32)At<u8>((void*)v6, 0xAB);
    u64 m40;
    u32 m76;
    if (v7 != 0) {
        m40 = v6;
        goto tail3;
    }
    {
        u32 v8 = (u32)At<u8>((void*)v6, 0xAA);
        f32 m13;
        if (v8 == 0) {
            u64 v9 = At<u64>((void*)m12, 0x30);  // cold
            u32 v10 = (u32)At<u8>((void*)m12, 0x20C);  // cold
            u64 t4 = (u64)((v10 == 0x0u) ? (u64)((u64)v9 + 0x54) : (u64)((u64)m12 + 0x208));  // cold
            f32 v11 = At<f32>((void*)t4, 0x0);  // cold
            m13 = v11;  // cold
        } else {
            f32 v12 = At<f32>((void*)v6, 0x88);
            m13 = v12;
        }
        u32 v13 = self->mUnk18;
        u32 m29;
        if ((u32)(v13 + 0x1u) == 0) {
            goto tail4;
        }
        {
            EntityBase* ent1 = FindAliveEntity((EntityWorld*)a1, v13);
            if (!ent1) {
                goto tail4;
            } else {
                u64 v14 = (u64)ent1;
                u64 v17 = At<u64>((void*)v14, 0x20);
                if (v17 == 0) {
                    goto tail4;
                }
                u64 v18 = At<u64>((void*)v17, 0xF0);
                u64 v19 = (u64)(s32)At<u32>((void*)v17, 0xE8);
                u64 m18;
                u64 m23;
                if ((u32)v19 == 0) {
                    m18 = v18;
                    goto tail6;
                }
                {
                    u64 t9 = (u64)(v19 << 2);
                    u64 l0 = v18;
                    u64 l1 = t9;
                    for (;;) {
                        u32 v20 = At<u32>((void*)l0, 0x0);
                        if (v20 == 0xD5DCB013u) {
                            m18 = l0;
                            goto tail6;
                        } else {
                            u64 t10 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                u64 nl1 = t10;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m23 = (u64)(u64)G_71013CE3C0;
                    goto tail7;
                }
                tail6:;
                {
                    u64 t11 = (u64)&((f32*)(v18))[v19];
                    u64 m19;
                    if (m18 == t11) {
                        m19 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v21 = At<u64>((void*)v17, 0xB0);
                        u64 t12 = (u64)(m18 - v18);
                        u64 t13 = (u64)(v21 + t12);
                        m19 = t13;
                    }
                    m23 = m19;
                }
                tail7:;
                u32 v22 = At<u32>((void*)m23, 0x0);
                At<u32>(frame, 0x4) = v22;
                m29 = 0x1;
                goto tail8;
            }
        }
        tail4:;
        {
            m29 = 0x0;
        }
        tail8:;
        u32 v23 = At<u32>((void*)m12, 0xBC);
        if ((u32)(v23 + 0x1u) == 0) {
            goto tail9;
        }
        {
            EntityBase* ent2 = FindAliveTypedEntity((EntityWorld*)a1, v23, 0x5BA03233u);
            if (!ent2) {
                goto tail9;
            } else {
                u64 v24 = (u64)ent2;
                u32 v29 = At<u32>((void*)m12, 0x18);
                u64 t18 = (u64)((u64)(u64)((frame + 0x0)) + ((u64)(u32)m29 << 2));
                At<u32>((void*)t18, 0x4) = v29;
                u32 t19 = (u32)(m29 + 0x1u);
                At<u32>(frame, 0x0) = t19;
                u64 r2 = Fn_710030A084(v24, a1, a2, (frame + 0x0), m13);
                if ((((u32)r2 >> 0) & 1) == 0) {
                    goto tail9;
                } else {
                    goto tail14;
                }
                tail14:;
                {
                }
                goto tail16;
            }
        }
        tail9:;
        {
            u64 v30 = self->mUnk08;
            m40 = v30;
            goto tail3;
        }
        tail16:;
        m76 = 0x0;
        goto tail17;
    }
    tail3:;
    {
        u32 v31 = (u32)At<u8>((void*)m40, 0xAF);
        u64 m62;
        void* m60;
        void* m59;
        u32 m71;
        if (!(v31 != 0)) {
            m62 = m40;
            m60 = a1;
            m59 = a2;
            goto tail18;
        }
        {
            u64 v32 = At<u64>((void*)m12, 0x20);
            u64 v33 = At<u64>((void*)v32, 0x38);
            f32 r3 = Fn_ParamSize2A1930(a1, v32, 0x0, JUNK_S(0), JUNK_S(1));
            u64 v34 = At<u64>((void*)v33, 0x3C);
            At<f32>(frame, 0x34) = r3;
            At<u8>(frame, 0x38) = 0x0;
            At<u64>(frame, 0x1C) = v34;
            u32 v35 = At<u32>((void*)v33, 0x44);
            At<u64>(frame, 0x40) = 0x0;
            At<u32>(frame, 0x24) = v35;
            u64 v36 = At<u64>(a2, 0x0);
            At<u64>(frame, 0x28) = v36;
            u32 v37 = At<u32>(a2, 0x8);
            At<u32>(frame, 0x30) = v37;
            u64 t20 = (u64)(a1) + 0x6F0268ull;
            u64 v38 = At<u64>((void*)t20, 0x0);
            u8 t21 = __atomic_load_n((u8*)(G_71019C7128 + 0x28), __ATOMIC_ACQUIRE);
            if ((((u32)t21 >> 0) & 1) == 0) {
                u64 r4 = Fn___cxa_guard_acquire(G_71019C7128 + 0x28);
                if (!((u32)r4 == 0)) {
                    At<u8>(G_71019C6E78, 0x18) = 0x0;
                    At<void*>(G_71019C7128, 0x10) = (G_71019C6E78 + 0x2C);
                    At<u32>(G_71019C6E78, 0x20) = 0x0;
                    At<u8>(G_71019C6E78, 0x24) = 0x0;
                    At<u32>(G_71019C6E78, 0x28) = 0x0;
                    At<u64>(G_71019C7128, 0) = 0x0;
                    At<u64>(G_71019C7128, 0x8) = 0x0;
                    At<u64>(G_71019C7128, 0x18) = 0x0;
                    At<u32>(G_71019C7128, 0x20) = 0xFFFFFFFF;
                    Fn_7100015B50(G_710099E640, G_71019C6E78, G_71017725E0);
                    Fn___cxa_guard_release(G_71019C7128 + 0x28);
                }
            }
            u64 v39 = At<u64>((void*)v38, 0x98);
            u64 m53;
            if (v39 != 0) {
                m53 = v39;
            } else {
                m53 = (u64)(u64)G_71019C6E78;
            }
            u32 v40 = At<u32>((void*)m53, 0x2C8);
            At<u32>(frame, 0x48) = v40;
            u64 v41 = At<u64>((void*)m12, 0x20);
            void* m54;
            if (v41 != 0) {
                m54 = (u8*)v41 + 0x18;
            } else {
                m54 = G_71013CE3C0;
            }
            u32 v42 = At<u32>((void*)m54, 0x0);
            At<u32>(frame, 0x0) = 0x1;
            At<u32>(frame, 0x4) = v42;
            u64 v43 = self->mUnk08;
            u32 v44 = (u32)At<u8>((void*)v43, 0xB0);
            if (!(v44 != 0)) {
                u32 v45 = self->mUnk18;
                At<u32>(frame, 0x0) = 0x2;
                At<u32>(frame, 0x8) = v45;
            }
            u64 r7 = Fn_71002B8AC0(a1, (frame + 0x0));
            if ((((u32)r7 >> 0) & 1) != 0) {
                goto tail19;
            } else {
                u64 v46 = self->mUnk08;
                m62 = v46;
                m60 = a1;
                m59 = a2;
                goto tail18;
            }
            tail19:;
            {
            }
            m71 = 0x0;
            goto tail21;
        }
        tail18:;
        {
            u32 v47 = (u32)At<u8>((void*)m62, 0xA9);
            u32 m68;
            if (v47 != 0) {
                u64 r8 = Fn_710022A9A4(self, m60, m59);
                if ((((u32)r8 >> 0) & 1) != 0) {
                    goto tail22;
                }
            } else {
                u32 v48 = (u32)At<u8>((void*)m62, 0xA6);
                if (v48 == 0) {
                    goto tail22;
                }
                u32 v49 = self->mUnkC8;
                u64 t22 = (u64)((u64)v49 & 0x1FFFFull);
                u64 t23 = (u64)((u64)(u64)m60 + (t22 << 4));
                u64 t24 = (u64)((u8*)t23) + 0x570160ull;
                u64 v50 = At<u64>((void*)t24, 0x0);
                u64 v51 = At<u64>((void*)v50, 0x0);
                u64 v52 = At<u64>((void*)v51, 0x10);
                ((void (*)(u64))v52)(v50);
                u64 v53 = At<u64>((void*)v50, 0xA8);
                u32 v54 = At<u32>((void*)v53, 0xBE0);
                u32 v55 = At<u32>((void*)v53, 0xC08);
                u64 r10 = Fn_71003455D8(v53, m59, (u64)v54, (u8*)v53 + 0xBF0, (u8*)v53 + 0xBF4, (u64)v55);
                if (!((u32)r10 != 0)) {
                    goto tail22;
                }
            }
            m68 = 0x0;
            goto tail24;
            tail22:;
            {
                m68 = 0x1;
            }
            tail24:;
            m71 = m68;
        }
        tail21:;
        m76 = m71;
    }
    tail17:;
    return m76;
}
