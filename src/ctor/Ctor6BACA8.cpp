// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101882000[] __asm__("g_7101882000");
extern u64 G_7101882698 __asm__("g_7101882698");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Result Fn_7100275030(void*, void*) __asm__("Fn_7100275030");
void Fn_7100938728(void*, u64) __asm__("Fn_7100938728");
u64 Fn_7100941880(u64, void*) __asm__("Fn_7100941880");
u64 Fn_7100A75634(u64, void*) __asm__("Fn_7100A75634");
void Fn_7100B24264(void*, void*) __asm__("Fn_7100B24264");
u64 Fn_7100EB1934(u64, u64) __asm__("Fn_7100EB1934");
u64 Fn_7100FC6300(void*, void*) __asm__("Fn_7100FC6300");

struct Obj6BACA8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x1];
    u8 mUnk8D;  // 0x8D
    u8 mPad8E[0x1];
    u8 mUnk8F;  // 0x8F
};

u64 Fn_71006BACA8(Obj6BACA8* self, u8* a1) __asm__("Fn_71006BACA8");

// 0x71006BACA8
u64 Fn_71006BACA8(Obj6BACA8* self, u8* a1) {
    alignas(16) u8 loc10[0x20];
    alignas(8) u8 loc8[0x8];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m173;
    if (t0 != 0xD8u) {
        m173 = (u64)(u64)self;
        goto tail0;
    } else {
        u64 t1 = (u64)(a1) + 0x6F0268ull;
        u64 v1 = At<u64>((void*)t1, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x20);
        u64 m72;
        if (v2 == 0) {
            m72 = (u64)(u64)self;  // cold
            goto tail1;  // cold
        } else {
            u64 v3 = At<u64>((void*)v2, 0xF0);
            u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xE8);
            u64 m3;
            u64 m10;
            u64 m15;
            if ((u32)v4 == 0) {
                m3 = v3;
                goto tail2;
            }
            {
                u64 t2 = (u64)(v4 << 2);
                u64 l0 = v3;
                u64 l1 = t2;
                for (;;) {
                    u32 v5 = At<u32>((void*)l0, 0x0);
                    if (v5 == 0x91E6BDC4u) {
                        m3 = l0;
                        goto tail2;
                    } else {
                        u64 t3 = (u64)(l1 - 0x4ull);  // warm 1
                        if (l1 != 0x4ull) {  // warm 1
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t3;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {  // warm 1
                            break;
                        }
                    }
                }
                m10 = (u64)(u64)G_71013CE3C0;
                m15 = v3;
                goto tail3;
            }
            tail2:;
            {
                u64 t4 = (u64)&((f32*)(v3))[v4];
                u64 m6;
                u64 m8;
                if (m3 == t4) {
                    m6 = (u64)(u64)G_71013CE3C0;
                    m8 = v3;
                } else {
                    u64 v6 = At<u64>((void*)v2, 0xB0);
                    u64 t5 = (u64)(m3 - v3);
                    u64 t6 = (u64)(v6 + t5);
                    m6 = t6;
                    m8 = t5;
                }
                m10 = m6;
                m15 = m8;
            }
            tail3:;
            u32 v7 = At<u32>((void*)m10, 0x0);
            u32 m62;
            u64 m39;
            u64 m63;
            u64 m24;
            u64 m48;
            if ((u32)(v7 + 0x1u) == 0) {
                m39 = m15;
                m24 = (u64)(u64)self;
                goto tail4;
            }
            {
                u64 t7 = (u64)((u64)v7 & 0x1FFFFull);
                u64 t8 = (u64)((u64)(u64)a1 + (t7 << 4));
                u64 t9 = (u64)((u8*)t8) + 0x570160ull;
                u64 v8 = At<u64>((void*)t9, 0x0);
                if (v8 == 0) {
                    m39 = t8;
                    m24 = (u64)(u64)self;
                    goto tail4;
                }
                u32 v9 = At<u32>((void*)v8, 0x18);
                if (v9 != v7) {
                    m39 = (u64)v9;
                    m24 = (u64)(u64)self;
                    goto tail4;
                }
                u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                u32 t10 = (u32)(v10 & 0x6u);
                if (t10 != 0x2u) {
                    m39 = (u64)v9;
                    m24 = (u64)(u64)self;
                    goto tail4;
                }
                u64 v11 = At<u64>((void*)v8, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x10);
                u64 r0 = ((u64 (*)(u64))v12)(v8);
                if ((u32)r0 != 0x91E6BDC4u) {
                    m39 = 0x0;
                    m24 = r0;
                    goto tail4;
                }
                u64 v13 = At<u64>((void*)v8, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x10);
                u64 r1 = ((u64 (*)(u64))v14)(v8);
                if ((u32)r1 != 0x91E6BDC4u) {
                    m39 = 0x0;
                    m24 = r1;
                    goto tail4;
                }
                u64 v15 = At<u64>((void*)v8, 0x88);
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x78);
                f32 r2 = ((f32 (*)(u64, void*))v17)(v15, a1);
                u64 xj2_0 = JUNK_X(0);
                f32 t11 = __builtin_fabsf(r2);
                f32 v18 = G_71013BEEAC;
                u32 t12 = (u32)((t11 < v18) ? 1 : 0);
                m62 = 0x1;
                m63 = (u64)t12;
                m48 = xj2_0;
                goto tail6;
            }
            tail4:;
            {
                m62 = 0x0;
                m63 = m39;
                m48 = m24;
            }
            tail6:;
            u32 t13 = (u32)(m62 & (u32)m63);
            if (((t13 >> 0) & 1) != 0) {
                m173 = m48;
                goto tail0;
            } else {
                m72 = m48;
                goto tail1;
            }
        }
        tail1:;
        {
            u32 v19 = self->mUnk80;
            if ((u32)(v19 + 0x1u) != 0) {
                m173 = m72;
                goto tail0;
            } else {
                u32 v20 = self->mUnk84;
                EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v20, 0xBFF963D2u);
                if (!ent0) {
                    goto tail10;
                } else {
                    u64 v21 = (u64)ent0;
                    u64 r3 = 0xBFF963D2u;
                    u64 v26 = At<u64>((void*)v21, 0x80);
                    f32 v27 = At<f32>((void*)v26, 0xA8);
                    if (v27 > 0.0f) {
                        m173 = r3;
                        goto tail0;
                    } else {
                        u32 v28 = At<u32>((void*)v26, 0xAC);
                        if ((u32)(v28 + 0x1u) == 0) {
                            goto tail10;
                        } else {
                            u64 v29 = G_7101882698;
                            if (v29 == 0) {
                                m173 = v29;
                                goto tail0;
                            } else {
                                u64 r4 = Fn_7100EB1934(v29, (u64)v28);
                                if ((((u32)r4 >> 0) & 1) == 0) {
                                    m173 = r4;
                                    goto tail0;
                                } else {
                                    goto tail10;
                                }
                            }
                        }
                    }
                }
                tail10:;
                {
                    u64 v30 = self->mUnk48;
                    self->mUnk8F = 0x0;
                    self->mUnk8D = 0x1;
                    if (!(v30 == 0)) {
                        u64 v31 = At<u64>((void*)v30, 0x0);
                        u64 v32 = At<u64>((void*)v31, 0x10);
                        ((void (*)(u64, void*, u64, f32, f32))v32)(v30, (u8*)self + 0x40, 0x1, JUNK_S(0), JUNK_S(1));
                    }
                    Fn_7100B24264(self, a1);
                    u32 v33 = self->mUnk84;
                    u64 v34 = self->mUnk30;
                    if ((u32)(v33 + 0x1u) != 0) {
                        goto tail20;
                    } else {
                        u64 v35 = At<u64>((void*)v34, 0x8);
                        if (v35 == 0) {
                            u64 v36 = At<u64>((void*)v34, 0x10);
                            if (v36 != 0) {
                                goto tail20;
                            } else {
                                return Fn_7100FC6300(self, a1);
                            }
                        } else {
                            goto tail20;
                        }
                    }
                    tail20:;
                    {
                        u64 v37 = self->mUnk20;
                        u64 v38 = At<u64>((void*)v37, 0x90);
                        new ((loc10 + 0x0)) Result(Fn_7100275030((u8*)v34 + 0x18, (u8*)v38 + 0x10));
                        u32 v39 = (u32)At<u8>(loc10, 0x18);
                        u64 m138;
                        if (v39 == 0) {
                            m138 = 0x0;
                        } else {
                            u64 v40 = self->mUnk30;
                            u64 v41 = At<u64>(loc10, 0x10);
                            u64 r9 = Fn_7100941880(v41, (u8*)v40 + 0x28);
                            u64 t18 = (u64)(r9 & 0xFFFFull);
                            m138 = t18;
                        }
                        At<void*>(loc8, 0x0) = a1;
                        Fn_7100938728((loc8 + 0x0), m138);
                        u32 v42 = self->mUnk84;
                        u64 m154;
                        if ((u32)(v42 + 0x1u) == 0) {
                            goto tail23;
                        }
                        {
                            EntityBase* ent1 = FindAliveTypedEntity((EntityWorld*)a1, v42, 0xBFF963D2u);
                            if (!ent1) {
                                goto tail23;
                            } else {
                                u64 v43 = (u64)ent1;
                                u64 r12 = Fn_7100A75634(v43, a1);
                                self->mUnk88 = 0x1;
                                m154 = r12;
                                goto tail26;
                            }
                        }
                        tail23:;
                        {
                            u64 r13 = Fn_7100FC6300(self, a1);
                            m154 = r13;
                        }
                        tail26:;
                        u32 v48 = (u32)At<u8>(loc10, 0x18);
                        u64 m162;
                        if (v48 == 0) {
                            m162 = m154;
                        } else {
                            u64 r14 = Fn_7100019F00((loc10 + 0x0));
                            m162 = r14;
                        }
                        m173 = m162;
                        goto tail0;
                    }
                }
            }
        }
    }
    tail0:;
    {
        return m173;
    }
}
