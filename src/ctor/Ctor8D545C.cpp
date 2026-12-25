// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71002E934C[] __asm__("g_71002E934C");
extern u8 G_71007663B0[] __asm__("g_71007663B0");
extern u8 G_7100BEF808[] __asm__("g_7100BEF808");
extern u8 G_7100F52B68[] __asm__("g_7100F52B68");
extern u8 G_7100F52C20[] __asm__("g_7100F52C20");
extern u8 G_7100F52D5C[] __asm__("g_7100F52D5C");
extern u8 G_7100F52F34[] __asm__("g_7100F52F34");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017D4B50[] __asm__("g_71017D4B50");
extern u8 G_71017D4B78[] __asm__("g_71017D4B78");
Result Fn_71002ECDC0(u64, u64, void*) __asm__("Fn_71002ECDC0");
Floats4f Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
u64 Fn_710052E600(void*, u64) __asm__("Fn_710052E600");
Floats4f Fn_71005FE218(u64, void*, u64) __asm__("Fn_71005FE218");
void Fn_71006B7570(u64) __asm__("Fn_71006B7570");
void Fn_7100710E44(void*) __asm__("Fn_7100710E44");
Floats4f Fn_CallbackHolder62DD04_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder62DD0411AddCallbackERK14InlineCallback");
u64 Fn_CastEntity5697D4(u64) __asm__("_Z16CastEntity5697D4P10EntityBase");
u64 Fn_CastEntity5FD19C(u64) __asm__("_Z16CastEntity5FD19CP10EntityBase");
u64 Fn_CastEntity635B14(u64) __asm__("_Z16CastEntity635B14P10EntityBase");
Floats4f Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj8D545C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
};

u32 Fn_71008D545C(Obj8D545C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71008D545C");

// 0x71008D545C
u32 Fn_71008D545C(Obj8D545C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x21C57D2Bu) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m10 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m7;
        if (m3 == t2) {
            m7 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m7 = t4;
        }
        m10 = m7;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m10, 0x0);
    self->mUnk48 = v5;
    u64 v6 = At<u64>((void*)v0, 0xF0);
    u64 v7 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m18;
    u64 m27;
    if ((u32)v7 == 0) {
        m18 = v6;
        goto tail2;
    }
    {
        u64 t5 = (u64)(v7 << 2);
        u64 l2 = v6;
        u64 l3 = t5;
        for (;;) {
            u32 v8 = At<u32>((void*)l2, 0x0);
            if (v8 == 0xBCA078F7u) {
                m18 = l2;
                goto tail2;
            } else {
                u64 t6 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t6;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
        m27 = (u64)(u64)G_71013CE3C0;
        goto tail3;
    }
    tail2:;
    {
        u64 t7 = (u64)&((f32*)(v6))[v7];
        u64 m24;
        if (m18 == t7) {
            m24 = (u64)(u64)G_71013CE3C0;  // warm 1
        } else {
            u64 v9 = At<u64>((void*)v0, 0xB0);
            u64 t8 = (u64)(m18 - v6);
            u64 t9 = (u64)(v9 + t8);
            m24 = t9;
        }
        m27 = m24;
    }
    tail3:;
    u32 v10 = At<u32>((void*)m27, 0x0);
    self->mUnk4C = v10;
    bool m394;
    f32 m386;
    f32 m387;
    f32 m388;
    f32 m389;
    if ((u32)(v10 + 0x1u) == 0) {
        u64 v11 = At<u64>((void*)v0, 0xF0);  // warm 1
        u64 v12 = (u64)(s32)At<u32>((void*)v0, 0xE8);  // warm 1
        u64 m35;  // warm 1
        u64 m43;  // warm 1
        if ((u32)v12 == 0) {  // warm 1
            m35 = v11;  // warm 1
            goto tail4;  // warm 1
        }
        {
            u64 t10 = (u64)(v12 << 2);  // warm 1
            u64 l4 = v11;  // warm 1
            u64 l5 = t10;  // warm 1
            for (;;) {  // warm 1
                u32 v13 = At<u32>((void*)l4, 0x0);  // warm 1
                if (v13 == 0x86692789u) {  // warm 1
                    m35 = l4;  // warm 1
                    goto tail4;  // warm 1
                } else {
                    u64 t11 = (u64)(l5 - 0x4ull);  // warm 1
                    if (l5 != 0x4ull) {  // warm 1
                        u64 nl4 = (u64)((u64)l4 + 0x4);  // warm 1
                        u64 nl5 = t11;  // warm 1
                        l4 = nl4;  // warm 1
                        l5 = nl5;  // warm 1
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m43 = (u64)(u64)G_71013CE3C0;  // warm 1
            goto tail5;  // warm 1
        }
        tail4:;
        {
            u64 t12 = (u64)&((f32*)(v11))[v12];  // warm 1
            u64 m39;  // warm 1
            if (m35 == t12) {  // warm 1
                m39 = (u64)(u64)G_71013CE3C0;  // warm 1
            } else {
                u64 v14 = At<u64>((void*)v0, 0xB0);  // warm 1
                u64 t13 = (u64)(m35 - v11);  // warm 1
                u64 t14 = (u64)(v14 + t13);  // warm 1
                m39 = t14;  // warm 1
            }
            m43 = m39;  // warm 1
        }
        tail5:;
        u32 v15 = At<u32>((void*)m43, 0x0);  // warm 1
        self->mUnk50 = v15;  // warm 1
        m394 = 0x0;  // warm 1
        m386 = f0;  // warm 1
        m387 = f1;  // warm 1
        m388 = f2;  // warm 1
        m389 = f3;  // warm 1
    } else {
        u64 v16 = At<u64>((void*)v0, 0xF0);
        u64 v17 = (u64)(s32)At<u32>((void*)v0, 0xE8);
        u64 m53;
        u64 m62;
        if ((u32)v17 == 0) {
            m53 = v16;
            goto tail6;
        }
        {
            u64 t15 = (u64)(v17 << 2);
            u64 l6 = v16;
            u64 l7 = t15;
            for (;;) {
                u32 v18 = At<u32>((void*)l6, 0x0);
                if (v18 == 0x86692789u) {
                    m53 = l6;
                    goto tail6;
                } else {
                    u64 t16 = (u64)(l7 - 0x4ull);
                    if (l7 != 0x4ull) {
                        u64 nl6 = (u64)((u64)l6 + 0x4);
                        u64 nl7 = t16;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m62 = (u64)(u64)G_71013CE3C0;
            goto tail7;
        }
        tail6:;
        {
            u64 t17 = (u64)&((f32*)(v16))[v17];
            u64 m58;
            if (m53 == t17) {
                m58 = (u64)(u64)G_71013CE3C0;  // warm 1
            } else {
                u64 v19 = At<u64>((void*)v0, 0xB0);
                u64 t18 = (u64)(m53 - v16);
                u64 t19 = (u64)(v19 + t18);
                m58 = t19;
            }
            m62 = m58;
        }
        tail7:;
        u32 v20 = At<u32>((void*)m62, 0x0);
        self->mUnk50 = v20;
        bool m364;
        f32 m356;
        f32 m357;
        f32 m358;
        f32 m359;
        if ((u32)(v5 + 0x1u) == 0) {
            m364 = 0x0;  // warm 1
            m356 = f0;  // warm 1
            m357 = f1;  // warm 1
            m358 = f2;  // warm 1
            m359 = f3;  // warm 1
        } else {
            u64 v21 = self->mUnk30;
            u64 v22 = self->mUnk58;
            u32 v23 = (u32)At<u8>((void*)v21, 0xD0);
            if (v23 != 0) {
                if (!(v22 != 0)) {
                    Fn_7100710E44(self);
                }
            } else {
                if (!(v22 == 0)) {
                    self->mUnk58 = 0x0;
                    Fn_71006B7570(v22);
                }
            }
            u32 v24 = self->mUnk48;
            u64 v25 = self->mUnk20;
            u64 m179;
            if ((u32)(v24 + 0x1u) == 0) {
                goto tail8;
            }
            {
                u64 t20 = (u64)((u64)v24 & 0x1FFFFull);
                u64 t21 = (u64)((u64)a1 + (t20 << 4));
                u64 t22 = (u64)((u8*)t21) + 0x570160ull;
                u64 v26 = At<u64>((void*)t22, 0x0);
                if (v26 == 0) {
                    goto tail8;
                }
                u32 v27 = At<u32>((void*)v26, 0x18);
                if (v27 != v24) {
                    goto tail8;
                }
                u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
                u32 t23 = (u32)(v28 & 0x6u);
                if (t23 != 0x2u) {
                    goto tail8;
                }
                u64 v29 = At<u64>((void*)v26, 0x0);
                u64 v30 = At<u64>((void*)v29, 0x10);
                u32 r2 = ((u32 (*)(u64))v30)(v26);
                if (r2 != 0x21C57D2Bu) {
                    goto tail8;
                }
                m179 = v26;
                goto tail10;
            }
            tail8:;
            {
                m179 = 0x0;
            }
            tail10:;
            u64 r3 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
            At<void*>((void*)r3, 0x0) = G_71017D4B50;
            At<u64>((void*)r3, 0x8) = 0x0;
            At<u64>((void*)r3, 0x10) = 0x0;
            At<void*>((void*)r3, 0x18) = self;
            At<void*>((void*)r3, 0x20) = G_71002E934C;
            At<u64>((void*)r3, 0x28) = 0x0;
            At<u64>((void*)r3, 0x30) = 0x0;
            At<void*>((void*)r3, 0x38) = (u8*)m179 + 0x200;
            u64 v31 = At<u64>((void*)m179, 0x208);
            At<u64>((void*)r3, 0x8) = v31;
            At<u64>((void*)r3, 0x10) = 0x0;
            if (!(v31 == 0)) {
                At<u64>((void*)v31, 0x10) = r3;
            }
            u64 v32 = At<u64>((void*)m179, 0x210);
            At<void*>((void*)m179, 0x210) = (u8*)v32 + 0x1;
            u64 v33 = At<u64>((void*)m179, 0x200);
            if (!(v33 != 0)) {
                At<u64>((void*)m179, 0x200) = r3;
            }
            u64 v34 = At<u64>((void*)m179, 0x208);
            if (!(v34 != v31)) {
                At<u64>((void*)m179, 0x208) = r3;
            }
            u64 v35 = self->mUnk38;
            if (v35 != r3) {
                self->mUnk38 = r3;
                if (!(v35 == 0)) {
                    u64 v36 = At<u64>((void*)v35, 0x0);
                    u64 v37 = At<u64>((void*)v36, 0x8);
                    ((void (*)(u64))v37)(v35);
                }
            }
            u32 v38 = self->mUnk48;
            u64 m212;
            if ((u32)(v38 + 0x1u) == 0) {
                goto tail11;
            }
            {
                u64 t24 = (u64)((u64)v38 & 0x1FFFFull);
                u64 t25 = (u64)((u64)a1 + (t24 << 4));
                u64 t26 = (u64)((u8*)t25) + 0x570160ull;
                u64 v39 = At<u64>((void*)t26, 0x0);
                if (v39 == 0) {
                    goto tail11;
                }
                u32 v40 = At<u32>((void*)v39, 0x18);
                if (v40 != v38) {
                    goto tail11;
                }
                u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
                u32 t27 = (u32)(v41 & 0x6u);
                if (t27 != 0x2u) {
                    goto tail11;
                }
                u64 v42 = At<u64>((void*)v39, 0x0);
                u64 v43 = At<u64>((void*)v42, 0x10);
                u32 r5 = ((u32 (*)(u64))v43)(v39);
                if (r5 != 0x21C57D2Bu) {
                    goto tail11;
                }
                m212 = v39;
                goto tail13;
            }
            tail11:;
            {
                m212 = 0x0;
            }
            tail13:;
            u64 r6 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
            At<void*>((void*)r6, 0x0) = G_71017D4B78;
            At<u64>((void*)r6, 0x8) = 0x0;
            At<u64>((void*)r6, 0x10) = 0x0;
            At<void*>((void*)r6, 0x18) = self;
            At<void*>((void*)r6, 0x20) = G_7100F52B68;
            At<u64>((void*)r6, 0x28) = 0x0;
            At<u64>((void*)r6, 0x30) = 0x0;
            At<void*>((void*)r6, 0x38) = (u8*)m212 + 0x218;
            u64 v44 = At<u64>((void*)m212, 0x220);
            At<u64>((void*)r6, 0x8) = v44;
            At<u64>((void*)r6, 0x10) = 0x0;
            if (!(v44 == 0)) {
                At<u64>((void*)v44, 0x10) = r6;
            }
            u64 v45 = At<u64>((void*)m212, 0x228);
            At<void*>((void*)m212, 0x228) = (u8*)v45 + 0x1;
            u64 v46 = At<u64>((void*)m212, 0x218);
            if (!(v46 != 0)) {
                At<u64>((void*)m212, 0x218) = r6;
            }
            u64 v47 = At<u64>((void*)m212, 0x220);
            if (!(v47 != v44)) {
                At<u64>((void*)m212, 0x220) = r6;
            }
            u64 v48 = self->mUnk40;
            if (v48 != r6) {
                self->mUnk40 = r6;
                if (!(v48 == 0)) {
                    u64 v49 = At<u64>((void*)v48, 0x0);
                    u64 v50 = At<u64>((void*)v49, 0x8);
                    ((void (*)(u64))v50)(v48);
                }
            }
            u32 v51 = self->mUnk4C;
            u64 t28 = (u64)((u64)v51 & 0x1FFFFull);
            u64 t30 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t28];
            u64 v52 = At<u64>((void*)t30, 0x0);
            u64 v53 = At<u64>((void*)v52, 0x0);
            u64 v54 = At<u64>((void*)v53, 0x10);
            Floats4f r8 = ((Floats4f (*)(u64))v54)(v52);
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100F52D5C;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Floats4f r9 = Fn_71005FE218(v52, (frame + 0x0), 0x5);
            u64 v55 = At<u64>((void*)v25, 0xF0);
            u64 v56 = (u64)(s32)At<u32>((void*)v25, 0xE8);
            u64 m234;
            u64 m241;
            if ((u32)v56 == 0) {
                m234 = v55;
                goto tail14;
            }
            {
                u64 t31 = (u64)(v56 << 2);
                u64 l8 = v55;
                u64 l9 = t31;
                for (;;) {
                    u32 v57 = At<u32>((void*)l8, 0x0);
                    if (v57 == 0x8F6C4769u) {
                        m234 = l8;
                        goto tail14;
                    } else {
                        u64 t32 = (u64)(l9 - 0x4ull);
                        if (l9 != 0x4ull) {
                            u64 nl8 = (u64)((u64)l8 + 0x4);
                            u64 nl9 = t32;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m241 = (u64)(u64)G_71013CE3C0;
                goto tail15;
            }
            tail14:;
            {
                u64 t33 = (u64)&((f32*)(v55))[v56];
                u64 m238;
                if (m234 == t33) {
                    m238 = (u64)(u64)G_71013CE3C0;  // warm 1
                } else {
                    u64 v58 = At<u64>((void*)v25, 0xB0);
                    u64 t34 = (u64)(m234 - v55);
                    u64 t35 = (u64)(v58 + t34);
                    m238 = t35;
                }
                m241 = m238;
            }
            tail15:;
            u32 v59 = At<u32>((void*)m241, 0x0);
            f32 m259;
            f32 m260;
            f32 m261;
            f32 m262;
            if ((u32)(v59 + 0x1u) == 0) {
                m259 = r9.f0;
                m260 = r9.f1;
                m261 = r9.f2;
                m262 = r9.f3;
            } else {
                u64 t36 = (u64)((u64)v59 & 0x1FFFFull);
                u64 t38 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t36];
                u64 v60 = At<u64>((void*)t38, 0x0);
                u64 m250;
                if (v60 == 0) {
                    goto tail16;  // warm 1
                }
                {
                    u32 v61 = At<u32>((void*)v60, 0x18);
                    if (v61 != v59) {
                        goto tail16;  // warm 1
                    }
                    u32 v62 = (u32)At<u8>((void*)v60, 0x1C);
                    u32 t39 = (u32)(v62 & 0x6u);
                    if (t39 != 0x2u) {
                        goto tail16;  // warm 1
                    }
                    m250 = v60;
                    goto tail18;
                }
                tail16:;
                {
                    m250 = 0x0;
                }
                tail18:;
                u64 r10 = Fn_CastEntity5697D4(m250);
                f32 m253;
                f32 m254;
                f32 m255;
                f32 m256;
                if (r10 == 0) {
                    m253 = 0.0f;
                    m254 = 0.0f;
                    m255 = 0.0f;
                    m256 = 0.0f;
                } else {
                    At<void*>(frame, 0x0) = self;
                    At<void*>(frame, 0x8) = G_7100BEF808;
                    At<u64>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x18) = 0x0;
                    Floats4f r11 = Fn_IdCallbackOwner40DB38_Add(r10, (frame + 0x0), 0x1);
                    m253 = r11.f0;
                    m254 = r11.f1;
                    m255 = r11.f2;
                    m256 = r11.f3;
                }
                m259 = m253;
                m260 = m254;
                m261 = m255;
                m262 = m256;
            }
            u64 v63 = At<u64>((void*)v25, 0xF0);
            u64 v64 = (u64)(s32)At<u32>((void*)v25, 0xE8);
            u64 m275;
            u64 m282;
            if ((u32)v64 == 0) {
                m275 = v63;
                goto tail19;
            }
            {
                u64 t40 = (u64)(v64 << 2);
                u64 l10 = v63;
                u64 l11 = t40;
                for (;;) {
                    u32 v65 = At<u32>((void*)l10, 0x0);
                    if (v65 == 0x7DB10F4Cu) {
                        m275 = l10;
                        goto tail19;
                    } else {
                        u64 t41 = (u64)(l11 - 0x4ull);
                        if (l11 != 0x4ull) {
                            u64 nl10 = (u64)((u64)l10 + 0x4);
                            u64 nl11 = t41;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m282 = (u64)(u64)G_71013CE3C0;
                goto tail20;
            }
            tail19:;
            {
                u64 t42 = (u64)&((f32*)(v63))[v64];
                u64 m279;
                if (m275 == t42) {
                    m279 = (u64)(u64)G_71013CE3C0;  // warm 1
                } else {
                    u64 v66 = At<u64>((void*)v25, 0xB0);
                    u64 t43 = (u64)(m275 - v63);
                    u64 t44 = (u64)(v66 + t43);
                    m279 = t44;
                }
                m282 = m279;
            }
            tail20:;
            u32 v67 = At<u32>((void*)m282, 0x0);
            f32 m300;
            f32 m301;
            f32 m302;
            f32 m303;
            if ((u32)(v67 + 0x1u) == 0) {
                m300 = m259;
                m301 = m260;
                m302 = m261;
                m303 = m262;
            } else {
                u64 t45 = (u64)((u64)v67 & 0x1FFFFull);
                u64 t47 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t45];
                u64 v68 = At<u64>((void*)t47, 0x0);
                u64 m291;
                if (v68 == 0) {
                    goto tail21;  // warm 1
                }
                {
                    u32 v69 = At<u32>((void*)v68, 0x18);
                    if (v69 != v67) {
                        goto tail21;  // warm 1
                    }
                    u32 v70 = (u32)At<u8>((void*)v68, 0x1C);
                    u32 t48 = (u32)(v70 & 0x6u);
                    if (t48 != 0x2u) {
                        goto tail21;  // warm 1
                    }
                    m291 = v68;
                    goto tail23;
                }
                tail21:;
                {
                    m291 = 0x0;
                }
                tail23:;
                u64 r12 = Fn_CastEntity5FD19C(m291);
                f32 m294;
                f32 m295;
                f32 m296;
                f32 m297;
                if (r12 == 0) {
                    m294 = 0.0f;
                    m295 = 0.0f;
                    m296 = 0.0f;
                    m297 = 0.0f;
                } else {
                    At<void*>(frame, 0x0) = self;
                    At<void*>(frame, 0x8) = G_7100F52C20;
                    At<u64>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x18) = 0x0;
                    Floats4f r13 = Fn_71003AFF20(r12, (frame + 0x0));
                    m294 = r13.f0;
                    m295 = r13.f1;
                    m296 = r13.f2;
                    m297 = r13.f3;
                }
                m300 = m294;
                m301 = m295;
                m302 = m296;
                m303 = m297;
            }
            u64 v71 = At<u64>((void*)v25, 0xF0);
            u64 v72 = (u64)(s32)At<u32>((void*)v25, 0xE8);
            u64 m316;
            u64 m323;
            if ((u32)v72 == 0) {
                m316 = v71;
                goto tail24;
            }
            {
                u64 t49 = (u64)(v72 << 2);
                u64 l12 = v71;
                u64 l13 = t49;
                for (;;) {
                    u32 v73 = At<u32>((void*)l12, 0x0);
                    if (v73 == 0xA60A6693u) {
                        m316 = l12;
                        goto tail24;
                    } else {
                        u64 t50 = (u64)(l13 - 0x4ull);
                        if (l13 != 0x4ull) {
                            u64 nl12 = (u64)((u64)l12 + 0x4);
                            u64 nl13 = t50;
                            l12 = nl12;
                            l13 = nl13;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m323 = (u64)(u64)G_71013CE3C0;
                goto tail25;
            }
            tail24:;
            {
                u64 t51 = (u64)&((f32*)(v71))[v72];
                u64 m320;
                if (m316 == t51) {
                    m320 = (u64)(u64)G_71013CE3C0;  // warm 1
                } else {
                    u64 v74 = At<u64>((void*)v25, 0xB0);
                    u64 t52 = (u64)(m316 - v71);
                    u64 t53 = (u64)(v74 + t52);
                    m320 = t53;
                }
                m323 = m320;
            }
            tail25:;
            u32 v75 = At<u32>((void*)m323, 0x0);
            f32 m341;
            f32 m342;
            f32 m343;
            f32 m344;
            if ((u32)(v75 + 0x1u) != 0) {
                u64 t54 = (u64)((u64)v75 & 0x1FFFFull);  // warm 1
                u64 t56 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t54];  // warm 1
                u64 v76 = At<u64>((void*)t56, 0x0);  // warm 1
                u64 m332;  // warm 1
                if (v76 == 0) {  // warm 1
                    goto tail26;  // warm 1
                }
                {
                    u32 v77 = At<u32>((void*)v76, 0x18);  // warm 1
                    if (v77 != v75) {  // warm 1
                        goto tail26;  // warm 1
                    }
                    u32 v78 = (u32)At<u8>((void*)v76, 0x1C);  // warm 1
                    u32 t57 = (u32)(v78 & 0x6u);  // warm 1
                    if (t57 != 0x2u) {  // warm 1
                        goto tail26;  // warm 1
                    }
                    m332 = v76;  // warm 1
                    goto tail28;  // warm 1
                }
                tail26:;
                {
                    m332 = 0x0;  // warm 1
                }
                tail28:;
                u64 r14 = Fn_CastEntity635B14(m332);  // warm 1
                f32 m335;  // warm 1
                f32 m336;  // warm 1
                f32 m337;  // warm 1
                f32 m338;  // warm 1
                if (r14 == 0) {  // warm 1
                    m335 = 0.0f;  // warm 1
                    m336 = 0.0f;  // warm 1
                    m337 = 0.0f;  // warm 1
                    m338 = 0.0f;  // warm 1
                } else {
                    At<void*>(frame, 0x0) = self;  // warm 1
                    At<void*>(frame, 0x8) = G_71007663B0;  // warm 1
                    At<u64>(frame, 0x10) = 0x0;  // warm 1
                    At<u64>(frame, 0x18) = 0x0;  // warm 1
                    Floats4f r15 = Fn_CallbackHolder62DD04_AddCallback(r14, (frame + 0x0));  // warm 1
                    m335 = r15.f0;  // warm 1
                    m336 = r15.f1;  // warm 1
                    m337 = r15.f2;  // warm 1
                    m338 = r15.f3;  // warm 1
                }
                m341 = m335;  // warm 1
                m342 = m336;  // warm 1
                m343 = m337;  // warm 1
                m344 = m338;  // warm 1
            } else {
                m341 = m300;
                m342 = m301;
                m343 = m302;
                m344 = m303;
            }
            u64 v79 = self->mUnk20;
            u64 r16 = Fn_710052E600(a1, v79);
            if (!(r16 == 0)) {
                At<void*>(frame, 0x30) = self;
                At<void*>(frame, 0x38) = G_7100F52F34;
                At<u64>(frame, 0x40) = 0x0;
                At<u64>(frame, 0x48) = 0x0;
                new ((frame + 0x0)) Result(Fn_71002ECDC0(r16, 0x4E6B, (frame + 0x30)));
            }
            m364 = 0x1;
            m356 = 0.0f;
            m357 = 0.0f;
            m358 = 0.0f;
            m359 = 0.0f;
        }
        m394 = m364;
        m386 = m356;
        m387 = m357;
        m388 = m358;
        m389 = m359;
    }
    return m394;
}
