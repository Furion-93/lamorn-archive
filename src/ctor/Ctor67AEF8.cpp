// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_71005E2ED4[] __asm__("g_71005E2ED4");
extern u8 G_7100856024[] __asm__("g_7100856024");
extern u8 G_7100C02650[] __asm__("g_7100C02650");
extern u8 G_7100F68960[] __asm__("g_7100F68960");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_71002ECDC0(u64, u64, void*) __asm__("Fn_71002ECDC0");
Pair2 Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
void Fn_710041D920(void*) __asm__("Fn_710041D920");
u64 Fn_710052E600(void*, u64) __asm__("Fn_710052E600");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_7100703E38(u64) __asm__("Fn_7100703E38");
Pair2 Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
void Fn_Init67B5B8(u64, void*) __asm__("_Z10Init67B5B8P9Obj67B5B8Ph");
u64 Fn_LookupByKind64DB7C(u64, void*, u64) __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci");
Result Fn_MakeHashedCStr6D7B60(u64) __asm__("_Z20MakeHashedCStr6D7B60PKc");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj67AEF8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0xD58];
    u32 mUnkDE8;  // 0xDE8
    u32 mUnkDEC;  // 0xDEC
};

void Init67AEF8(Obj67AEF8* self, u8* a1, f32 f0);

// 0x710067AEF8
void Init67AEF8(Obj67AEF8* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m25;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m10;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l3 = 0x0;
        u64 l4 = 0x0;
        u64 l5 = (u64)v1;
        u64 l6 = v2;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m6;
            u64 m7;
            u64 m2;
            f32 m0;
            u64 m1;
            u64 m4;
            u64 m5;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>((void*)v0, 0x58);  // cold
                u32 v5 = At<u32>((void*)v0, 0x50);  // cold
                m6 = (u64)v5;  // cold
                m7 = v4;  // cold
                m2 = r0;  // cold
                m0 = 0.0f;  // cold
                m1 = r0;  // cold
                m4 = 0x0;  // cold
                m5 = 0x0;  // cold
            } else {
                m6 = l5;  // warm 10
                m7 = l6;  // warm 10
                m2 = (u64)((u64)l2 + 0x30);  // warm 10
                m0 = l0;  // warm 10
                m1 = l1;  // warm 10
                m4 = l3;  // warm 10
                m5 = l4;  // warm 10
            }
            u64 t0 = (u64)(m7 + (u64)(s64)(s32)(u32)m6 * (u64)(s64)(s32)0x30u);
            if (m2 == t0) {
                m10 = m2;
                break;
            } else {
                f32 nl0 = m0;
                u64 nl1 = m1;
                u64 nl2 = m2;
                u64 nl3 = m4;
                u64 nl4 = m5;
                u64 nl5 = m6;
                u64 nl6 = m7;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            }
        }
        m25 = m10;
    } else {
        m25 = (u64)(u64)a1;
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>((void*)v6, 0xF0);
    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m42;
    u64 m49;
    if ((u32)v8 == 0) {
        m42 = v7;
        goto tail0;
    }
    {
        u64 t1 = (u64)(v8 << 2);
        u64 l7 = v7;
        u64 l8 = t1;
        for (;;) {
            u32 v9 = At<u32>((void*)l7, 0x0);
            if (v9 == 0xBCA078F7u) {
                m42 = l7;
                goto tail0;
            } else {
                u64 t2 = (u64)(l8 - 0x4ull);
                if (l8 != 0x4ull) {
                    u64 nl7 = (u64)((u64)l7 + 0x4);
                    u64 nl8 = t2;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
        m49 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t3 = (u64)&((f32*)(v7))[v8];
        u64 m46;
        if (m42 == t3) {
            m46 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v10 = At<u64>((void*)v6, 0xB0);
            u64 t4 = (u64)(m42 - v7);
            u64 t5 = (u64)(v10 + t4);
            m46 = t5;
        }
        m49 = m46;
    }
    tail1:;
    u32 v11 = At<u32>((void*)m49, 0x0);
    self->mUnk80 = v11;
    if ((u32)(v11 + 0x1u) == 0) {
        goto tail2;  // cold
    } else {
        u64 v12 = At<u64>((void*)v6, 0xF0);
        u64 v13 = (u64)(s32)At<u32>((void*)v6, 0xE8);
        u64 m59;
        u64 m66;
        if ((u32)v13 == 0) {
            m59 = v12;
            goto tail3;
        }
        {
            u64 t6 = (u64)(v13 << 2);
            u64 l9 = v12;
            u64 l10 = t6;
            for (;;) {
                u32 v14 = At<u32>((void*)l9, 0x0);
                if (v14 == 0x986AD9EAu) {
                    m59 = l9;
                    goto tail3;
                } else {
                    u64 t7 = (u64)(l10 - 0x4ull);
                    if (l10 != 0x4ull) {
                        u64 nl9 = (u64)((u64)l9 + 0x4);
                        u64 nl10 = t7;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m66 = (u64)(u64)G_71013CE3C0;
            goto tail4;
        }
        tail3:;
        {
            u64 t8 = (u64)&((f32*)(v12))[v13];
            u64 m63;
            if (m59 == t8) {
                m63 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v15 = At<u64>((void*)v6, 0xB0);
                u64 t9 = (u64)(m59 - v12);
                u64 t10 = (u64)(v15 + t9);
                m63 = t10;
            }
            m66 = m63;
        }
        tail4:;
        u32 v16 = At<u32>((void*)m66, 0x0);
        self->mUnk88 = v16;
        if ((u32)(v16 + 0x1u) == 0) {
            goto tail2;  // cold
        } else {
            u64 v17 = At<u64>((void*)v6, 0xF0);
            u64 v18 = (u64)(s32)At<u32>((void*)v6, 0xE8);
            u64 m76;
            u64 m83;
            if ((u32)v18 == 0) {
                m76 = v17;
                goto tail5;
            }
            {
                u64 t11 = (u64)(v18 << 2);
                u64 l11 = v17;
                u64 l12 = t11;
                for (;;) {
                    u32 v19 = At<u32>((void*)l11, 0x0);
                    if (v19 == 0xA60A6693u) {
                        m76 = l11;
                        goto tail5;
                    } else {
                        u64 t12 = (u64)(l12 - 0x4ull);
                        if (l12 != 0x4ull) {
                            u64 nl11 = (u64)((u64)l11 + 0x4);
                            u64 nl12 = t12;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m83 = (u64)(u64)G_71013CE3C0;
                goto tail6;
            }
            tail5:;
            {
                u64 t13 = (u64)&((f32*)(v17))[v18];
                u64 m80;
                if (m76 == t13) {
                    m80 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v20 = At<u64>((void*)v6, 0xB0);
                    u64 t14 = (u64)(m76 - v17);
                    u64 t15 = (u64)(v20 + t14);
                    m80 = t15;
                }
                m83 = m80;
            }
            tail6:;
            u32 v21 = At<u32>((void*)m83, 0x0);
            self->mUnk84 = v21;
            u64 v22 = At<u64>((void*)v6, 0xF0);
            u64 v23 = (u64)(s32)At<u32>((void*)v6, 0xE8);
            u64 m93;
            u64 m100;
            if ((u32)v23 == 0) {
                m93 = v22;
                goto tail7;
            }
            {
                u64 t16 = (u64)(v23 << 2);
                u64 l13 = v22;
                u64 l14 = t16;
                for (;;) {
                    u32 v24 = At<u32>((void*)l13, 0x0);
                    if (v24 == 0xCDB24FADu) {
                        m93 = l13;
                        goto tail7;
                    } else {
                        u64 t17 = (u64)(l14 - 0x4ull);
                        if (l14 != 0x4ull) {
                            u64 nl13 = (u64)((u64)l13 + 0x4);
                            u64 nl14 = t17;
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m100 = (u64)(u64)G_71013CE3C0;
                goto tail8;
            }
            tail7:;
            {
                u64 t18 = (u64)&((f32*)(v22))[v23];
                u64 m97;
                if (m93 == t18) {
                    m97 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v25 = At<u64>((void*)v6, 0xB0);
                    u64 t19 = (u64)(m93 - v22);
                    u64 t20 = (u64)(v25 + t19);
                    m97 = t20;
                }
                m100 = m97;
            }
            tail8:;
            u32 v26 = At<u32>((void*)m100, 0x0);
            self->mUnk8C = v26;
            u64 v27 = At<u64>((void*)v6, 0xF0);
            u64 v28 = (u64)(s32)At<u32>((void*)v6, 0xE8);
            u64 m110;
            u64 m116;
            if ((u32)v28 == 0) {
                m110 = v27;
                goto tail9;
            }
            {
                u64 t21 = (u64)(v28 << 2);
                u64 l15 = v27;
                u64 l16 = t21;
                for (;;) {
                    u32 v29 = At<u32>((void*)l15, 0x0);
                    if (v29 == 0x7DB10F4Cu) {
                        m110 = l15;
                        goto tail9;
                    } else {
                        u64 t22 = (u64)(l16 - 0x4ull);
                        if (l16 != 0x4ull) {
                            u64 nl15 = (u64)((u64)l15 + 0x4);
                            u64 nl16 = t22;
                            l15 = nl15;
                            l16 = nl16;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m116 = (u64)(u64)G_71013CE3C0;
                goto tail10;
            }
            tail9:;
            {
                u64 t23 = (u64)&((f32*)(v27))[v28];
                u64 m113;
                if (m110 == t23) {
                    m113 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v30 = At<u64>((void*)v6, 0xB0);
                    u64 t24 = (u64)(m110 - v27);
                    u64 t25 = (u64)(v30 + t24);
                    m113 = t25;
                }
                m116 = m113;
            }
            tail10:;
            u32 v31 = At<u32>((void*)m116, 0x0);
            u64 m206;
            u64 m183;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v31);
            if (!ent0) {
                m183 = m25;
            } else {
                u64 m160;
                u64 m137;
                u64 v32 = (u64)ent0;
                u64 v35 = At<u64>((void*)v32, 0x0);
                u64 v36 = At<u64>((void*)v35, 0x10);
                Pair2 p1 = ((Pair2 (*)(u64, u64))v36)(v32, m25);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u64 m127;
                if ((u32)r1 != 0x7DB10F4Cu) {
                    m127 = y1;
                } else {
                    At<void*>(frame, 0x0) = self;
                    At<void*>(frame, 0x8) = G_7100856024;
                    At<u64>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x18) = 0x0;
                    Pair2 p2 = Fn_71003AFF20(v32, (frame + 0x0));
                    u64 r2 = p2.x;
                    u64 y2 = p2.y;
                    m127 = y2;
                }
                m137 = m127;
                m160 = m137;
                m183 = m160;
            }
            m206 = m183;
            u64 v37 = At<u64>((void*)v6, 0xF0);
            u64 v38 = (u64)(s32)At<u32>((void*)v6, 0xE8);
            u64 m224;
            u64 m230;
            if ((u32)v38 == 0) {
                m224 = v37;
                goto tail11;
            }
            {
                u64 t30 = (u64)(v38 << 2);
                u64 l17 = v37;
                u64 l18 = t30;
                for (;;) {
                    u32 v39 = At<u32>((void*)l17, 0x0);
                    if (v39 == 0x8F6C4769u) {
                        m224 = l17;
                        goto tail11;
                    } else {
                        u64 t31 = (u64)(l18 - 0x4ull);
                        if (l18 != 0x4ull) {
                            u64 nl17 = (u64)((u64)l17 + 0x4);
                            u64 nl18 = t31;
                            l17 = nl17;
                            l18 = nl18;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m230 = (u64)(u64)G_71013CE3C0;
                goto tail12;
            }
            tail11:;
            {
                u64 t32 = (u64)&((f32*)(v37))[v38];
                u64 m227;
                if (m224 == t32) {
                    m227 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v40 = At<u64>((void*)v6, 0xB0);
                    u64 t33 = (u64)(m224 - v37);
                    u64 t34 = (u64)(v40 + t33);
                    m227 = t34;
                }
                m230 = m227;
            }
            tail12:;
            u32 v41 = At<u32>((void*)m230, 0x0);
            u64 m320;
            u64 m297;
            EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v41);
            if (!ent1) {
                m297 = m206;
            } else {
                u64 m274;
                u64 m251;
                u64 v42 = (u64)ent1;
                u64 v45 = At<u64>((void*)v42, 0x0);
                u64 v46 = At<u64>((void*)v45, 0x10);
                Pair2 p3 = ((Pair2 (*)(u64, u64))v46)(v42, m206);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u64 m241;
                if ((u32)r3 != 0x8F6C4769u) {
                    m241 = y3;
                } else {
                    At<void*>(frame, 0x0) = self;
                    At<void*>(frame, 0x8) = G_7100C02650;
                    At<u64>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x18) = 0x0;
                    Pair2 p4 = Fn_IdCallbackOwner40DB38_Add(v42, (frame + 0x0), 0xD);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    m241 = y4;
                }
                m251 = m241;
                m274 = m251;
                m297 = m274;
            }
            m320 = m297;
            u64 v47 = At<u64>((void*)v6, 0xF0);
            u64 v48 = (u64)(s32)At<u32>((void*)v6, 0xE8);
            u64 m338;
            u64 m344;
            if ((u32)v48 == 0) {
                m338 = v47;
                goto tail13;
            }
            {
                u64 t39 = (u64)(v48 << 2);
                u64 l19 = v47;
                u64 l20 = t39;
                for (;;) {
                    u32 v49 = At<u32>((void*)l19, 0x0);
                    if (v49 == 0x4A8D8E14u) {
                        m338 = l19;
                        goto tail13;
                    } else {
                        u64 t40 = (u64)(l20 - 0x4ull);
                        if (l20 != 0x4ull) {
                            u64 nl19 = (u64)((u64)l19 + 0x4);
                            u64 nl20 = t40;
                            l19 = nl19;
                            l20 = nl20;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m344 = (u64)(u64)G_71013CE3C0;
                goto tail14;
            }
            tail13:;
            {
                u64 t41 = (u64)&((f32*)(v47))[v48];
                u64 m341;
                if (m338 == t41) {
                    m341 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v50 = At<u64>((void*)v6, 0xB0);
                    u64 t42 = (u64)(m338 - v47);
                    u64 t43 = (u64)(v50 + t42);
                    m341 = t43;
                }
                m344 = m341;
            }
            tail14:;
            u32 v51 = At<u32>((void*)m344, 0x0);
            EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)a1, v51, 0x4A8D8E14u);
            if (ent2) {
                u64 v52 = (u64)ent2;
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_71005E2ED4;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                Fn_Init67B5B8(v52, (frame + 0x0));
            }
            u64 v57 = self->mUnk20;
            u64 r7 = Fn_710052E600(a1, v57);
            if (!(r7 == 0)) {
                At<void*>(frame, 0x30) = self;
                At<void*>(frame, 0x38) = G_7100F68960;
                At<u64>(frame, 0x40) = 0x0;
                At<u64>(frame, 0x48) = 0x0;
                new ((frame + 0x0)) Result(Fn_71002ECDC0(r7, 0x4EB6, (frame + 0x30)));
                At<void*>(frame, 0x30) = self;
                At<void*>(frame, 0x38) = G_7100F68960;
                At<u64>(frame, 0x40) = 0x0;
                At<u64>(frame, 0x48) = 0x0;
                new ((frame + 0x0)) Result(Fn_71002ECDC0(r7, 0x4EB7, (frame + 0x30)));
                At<void*>(frame, 0x30) = self;
                At<void*>(frame, 0x38) = G_7100F68960;
                At<u64>(frame, 0x40) = 0x0;
                At<u64>(frame, 0x48) = 0x0;
                new ((frame + 0x0)) Result(Fn_71002ECDC0(r7, 0x4EB8, (frame + 0x30)));
                At<void*>(frame, 0x30) = self;
                At<void*>(frame, 0x38) = G_7100F68960;
                At<u64>(frame, 0x40) = 0x0;
                At<u64>(frame, 0x48) = 0x0;
                new ((frame + 0x0)) Result(Fn_71002ECDC0(r7, 0x4EB9, (frame + 0x30)));
                At<void*>(frame, 0x30) = self;
                At<void*>(frame, 0x38) = G_7100F68960;
                At<u64>(frame, 0x40) = 0x0;
                At<u64>(frame, 0x48) = 0x0;
                new ((frame + 0x0)) Result(Fn_71002ECDC0(r7, 0x4EBA, (frame + 0x30)));
                At<void*>(frame, 0x30) = self;
                At<void*>(frame, 0x38) = G_7100F68960;
                At<u64>(frame, 0x40) = 0x0;
                At<u64>(frame, 0x48) = 0x0;
                new ((frame + 0x0)) Result(Fn_71002ECDC0(r7, 0x4EBB, (frame + 0x30)));
            }
            u64 v58 = self->mUnk30;
            u32 v59 = (u32)At<u8>((void*)v58, 0xD0);
            if (v59 != 0) {
                u64 v60 = At<u64>((void*)v58, 0x80);  // cold
                u64 m458;  // cold
                if (v60 == 0) {  // cold
                    m458 = v58;  // cold
                } else {
                    u32 v61 = self->mUnk80;  // cold
                    u64 t48 = (u64)((u64)v61 & 0x1FFFFull);  // cold
                    u64 t49 = (u64)((Stride<16>*)(u64)a1 + t48);  // cold
                    u64 t50 = (u64)((u8*)t49) + 0x570160ull;  // cold
                    u64 v62 = At<u64>((void*)t50, 0x0);  // cold
                    u64 v63 = At<u64>((void*)v62, 0x0);  // cold
                    u64 v64 = At<u64>((void*)v63, 0x10);  // cold
                    ((void (*)(u64))v64)(v62);  // cold
                    u64 r15 = Fn_7100703E38(v62);  // cold
                    u64 v65 = self->mUnk30;  // cold
                    u64 v66 = At<u64>((void*)v65, 0x70);  // cold
                    new ((frame + 0x0)) Result(Fn_MakeHashedCStr6D7B60(v66));  // cold
                    u64 r17 = Fn_LookupByKind64DB7C(r15, (frame + 0x0), 0x3);  // cold
                    self->mUnkDE8 = (u32)r17;  // cold
                    Fn_710041D920((frame + 0x0));  // cold
                    u64 v67 = self->mUnk30;  // cold
                    m458 = v67;  // cold
                }
                u64 v68 = At<u64>((void*)m458, 0x98);  // cold
                if (!(v68 == 0)) {  // cold
                    u32 v69 = self->mUnk80;  // cold
                    u64 t51 = (u64)((u64)v69 & 0x1FFFFull);  // cold
                    u64 t52 = (u64)((Stride<16>*)(u64)a1 + t51);  // cold
                    u64 t53 = (u64)((u8*)t52) + 0x570160ull;  // cold
                    u64 v70 = At<u64>((void*)t53, 0x0);  // cold
                    u64 v71 = At<u64>((void*)v70, 0x0);  // cold
                    u64 v72 = At<u64>((void*)v71, 0x10);  // cold
                    ((void (*)(u64))v72)(v70);  // cold
                    u64 r20 = Fn_7100703E38(v70);  // cold
                    u64 v73 = self->mUnk30;  // cold
                    u64 v74 = At<u64>((void*)v73, 0x88);  // cold
                    new ((frame + 0x0)) Result(Fn_MakeHashedCStr6D7B60(v74));  // cold
                    u64 r22 = Fn_LookupByKind64DB7C(r20, (frame + 0x0), 0x3);  // cold
                    self->mUnkDEC = (u32)r22;  // cold
                    Fn_710041D920((frame + 0x0));  // cold
                }
            }
            return;
        }
    }
    tail2:;
    {
        return (void)Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
        return;
    }
}
