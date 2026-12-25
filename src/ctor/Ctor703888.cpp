// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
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

extern u8 G_7100C01CAC[] __asm__("g_7100C01CAC");
extern u8 G_7100F66564[] __asm__("g_7100F66564");
extern u8 G_7100F6658C[] __asm__("g_7100F6658C");
extern u8 G_7100F665DC[] __asm__("g_7100F665DC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Pair2 Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_7100703E38(u64) __asm__("Fn_7100703E38");
u64 Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 Fn_LookupName632F00(u64, void*, u64) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");
u64 Fn_OwnerA96B0C_Apply(u64, void*) __asm__("_ZN11OwnerA96B0C5ApplyEPv");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
Result Fn_SubscribeCallback5F55E0(void*, void*, u64, void*) __asm__("_Z23SubscribeCallback5F55E0P11EntityWorldPv12Handle5F55E0PK20InlineCallback463130");

struct Obj703888 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x14];
    u32 mUnkB4;  // 0xB4
};

void Init703888(Obj703888* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100703888
void Init703888(Obj703888* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x38];
    alignas(8) u8 loc38[0x8];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    f32 m18;
    f32 m19;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m24;
    f32 m25;
    u64 m27;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        f32 m9;
        u64 m11;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l3 = 0x0;
        u64 l4 = 0x0;
        u64 l5 = 0x0;
        u64 l6 = (u64)v1;
        u64 l7 = v2;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m7;
            u64 m8;
            u64 m2;
            f32 m0;
            u64 m1;
            u64 m4;
            u64 m5;
            u64 m6;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>((void*)v0, 0x58);  // cold
                u32 v5 = At<u32>((void*)v0, 0x50);  // cold
                m7 = (u64)v5;  // cold
                m8 = v4;  // cold
                m2 = r0;  // cold
                m0 = 0.0f;  // cold
                m1 = r0;  // cold
                m4 = 0x0;  // cold
                m5 = 0x0;  // cold
                m6 = 0x0;  // cold
            } else {
                m7 = l6;  // warm 10
                m8 = l7;  // warm 10
                m2 = (u64)((u64)l2 + 0x30);  // warm 10
                m0 = l0;  // warm 10
                m1 = l1;  // warm 10
                m4 = l3;  // warm 10
                m5 = l4;  // warm 10
                m6 = l5;  // warm 10
            }
            u64 t0 = (u64)(m8 + (u64)(s64)(s32)(u32)m7 * (u64)(s64)(s32)0x30u);
            if (m2 == t0) {
                m9 = m0;
                m11 = m2;
                break;
            } else {
                f32 nl0 = m0;
                u64 nl1 = m1;
                u64 nl2 = m2;
                u64 nl3 = m4;
                u64 nl4 = m5;
                u64 nl5 = m6;
                u64 nl6 = m7;
                u64 nl7 = m8;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            }
        }
        m18 = m9;
        m19 = 0.0f;
        m20 = 0.0f;
        m21 = 0.0f;
        m22 = 0.0f;
        m23 = 0.0f;
        m24 = 0.0f;
        m25 = 0.0f;
        m27 = m11;
    } else {
        m18 = f0;
        m19 = f1;
        m20 = f2;
        m21 = f3;
        m22 = f4;
        m23 = f5;
        m24 = f6;
        m25 = f7;
        m27 = (u64)(u64)a1;
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>((void*)v6, 0xF0);
    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m45;
    u64 m52;
    if ((u32)v8 == 0) {
        m45 = v7;
        goto tail0;
    }
    {
        u64 t1 = (u64)(v8 << 2);
        u64 l8 = v7;
        u64 l9 = t1;
        for (;;) {
            u32 v9 = At<u32>((void*)l8, 0x0);
            if (v9 == 0xBCA078F7u) {
                m45 = l8;
                goto tail0;
            } else {
                u64 t2 = (u64)(l9 - 0x4ull);
                if (l9 != 0x4ull) {
                    u64 nl8 = (u64)((u64)l8 + 0x4);
                    u64 nl9 = t2;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    break;
                }
            }
        }
        m52 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t3 = (u64)&((f32*)(v7))[v8];
        u64 m49;
        if (m45 == t3) {
            m49 = (u64)(u64)G_71013CE3C0;  // warm 1
        } else {
            u64 v10 = At<u64>((void*)v6, 0xB0);
            u64 t4 = (u64)(m45 - v7);
            u64 t5 = (u64)(v10 + t4);
            m49 = t5;
        }
        m52 = m49;
    }
    tail1:;
    u32 v11 = At<u32>((void*)m52, 0x0);
    self->mUnk88 = v11;
    u64 v12 = At<u64>((void*)v6, 0xF0);
    u64 v13 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m62;
    u64 m70;
    if ((u32)v13 == 0) {
        m62 = v12;
        goto tail2;
    }
    {
        u64 t6 = (u64)(v13 << 2);
        u64 l10 = v12;
        u64 l11 = t6;
        for (;;) {
            u32 v14 = At<u32>((void*)l10, 0x0);
            if (v14 == 0xE860F513u) {
                m62 = l10;
                goto tail2;
            } else {
                u64 t7 = (u64)(l11 - 0x4ull);
                if (l11 != 0x4ull) {
                    u64 nl10 = (u64)((u64)l10 + 0x4);
                    u64 nl11 = t7;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    break;
                }
            }
        }
        m70 = (u64)(u64)G_71013CE3C0;
        goto tail3;
    }
    tail2:;
    {
        u64 t8 = (u64)&((f32*)(v12))[v13];
        u64 m67;
        if (m62 == t8) {
            m67 = (u64)(u64)G_71013CE3C0;  // warm 1
        } else {
            u64 v15 = At<u64>((void*)v6, 0xB0);
            u64 t9 = (u64)(m62 - v12);
            u64 t10 = (u64)(v15 + t9);
            m67 = t10;
        }
        m70 = m67;
    }
    tail3:;
    u32 v16 = At<u32>((void*)m70, 0x0);
    self->mUnk98 = v16;
    u64 v17 = At<u64>((void*)v6, 0xF0);
    u64 v18 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m79;
    u64 m88;
    if ((u32)v18 == 0) {
        m79 = v17;
        goto tail4;
    }
    {
        u64 t11 = (u64)(v18 << 2);
        u64 l12 = v17;
        u64 l13 = t11;
        for (;;) {
            u32 v19 = At<u32>((void*)l12, 0x0);
            if (v19 == 0xC0AF4F1Du) {
                m79 = l12;
                goto tail4;
            } else {
                u64 t12 = (u64)(l13 - 0x4ull);
                if (l13 != 0x4ull) {
                    u64 nl12 = (u64)((u64)l12 + 0x4);
                    u64 nl13 = t12;
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                } else {
                    break;
                }
            }
        }
        m88 = (u64)(u64)G_71013CE3C0;
        goto tail5;
    }
    tail4:;
    {
        u64 t13 = (u64)&((f32*)(v17))[v18];
        u64 m85;
        if (m79 == t13) {
            m85 = (u64)(u64)G_71013CE3C0;  // warm 1
        } else {
            u64 v20 = At<u64>((void*)v6, 0xB0);
            u64 t14 = (u64)(m79 - v17);
            u64 t15 = (u64)(v20 + t14);
            m85 = t15;
        }
        m88 = m85;
    }
    tail5:;
    u32 v21 = At<u32>((void*)m88, 0x0);
    self->mUnk9C = v21;
    if ((u32)(v16 + 0x1u) == 0) {
        u64 v22 = At<u64>((void*)v6, 0xF0);  // warm 1
        u64 v23 = (u64)(s32)At<u32>((void*)v6, 0xE8);  // warm 1
        u64 m96;  // warm 1
        u64 m104;  // warm 1
        if ((u32)v23 == 0) {  // warm 1
            m96 = v22;  // warm 1
            goto tail7;  // warm 1
        }
        {
            u64 t16 = (u64)(v23 << 2);  // warm 1
            u64 l14 = v22;  // warm 1
            u64 l15 = t16;  // warm 1
            for (;;) {  // warm 1
                u32 v24 = At<u32>((void*)l14, 0x0);  // warm 1
                if (v24 == 0xBDE4AB05u) {  // warm 1
                    m96 = l14;  // warm 1
                    goto tail7;  // warm 1
                } else {
                    u64 t17 = (u64)(l15 - 0x4ull);  // warm 1
                    if (l15 != 0x4ull) {  // warm 1
                        u64 nl14 = (u64)((u64)l14 + 0x4);  // warm 1
                        u64 nl15 = t17;  // warm 1
                        l14 = nl14;  // warm 1
                        l15 = nl15;  // warm 1
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m104 = (u64)(u64)G_71013CE3C0;  // warm 1
            goto tail8;  // warm 1
        }
        tail7:;
        {
            u64 t18 = (u64)&((f32*)(v22))[v23];  // warm 1
            u64 m101;  // warm 1
            if (m96 == t18) {  // warm 1
                m101 = (u64)(u64)G_71013CE3C0;  // warm 1
            } else {
                u64 v25 = At<u64>((void*)v6, 0xB0);  // warm 1
                u64 t19 = (u64)(m96 - v22);  // warm 1
                u64 t20 = (u64)(v25 + t19);  // warm 1
                m101 = t20;  // warm 1
            }
            m104 = m101;  // warm 1
        }
        tail8:;
        u32 v26 = At<u32>((void*)m104, 0x0);  // warm 1
        self->mUnk8C = v26;  // warm 1
        u64 v27 = At<u64>((void*)v6, 0xF0);  // warm 1
        u64 v28 = (u64)(s32)At<u32>((void*)v6, 0xE8);  // warm 1
        u64 m113;  // warm 1
        u64 m122;  // warm 1
        if ((u32)v28 == 0) {  // warm 1
            m113 = v27;  // warm 1
            goto tail9;  // warm 1
        }
        {
            u64 t21 = (u64)(v28 << 2);  // warm 1
            u64 l16 = v27;  // warm 1
            u64 l17 = t21;  // warm 1
            for (;;) {  // warm 1
                u32 v29 = At<u32>((void*)l16, 0x0);  // warm 1
                if (v29 == 0x81519976u) {  // warm 1
                    m113 = l16;  // warm 1
                    goto tail9;  // warm 1
                } else {
                    u64 t22 = (u64)(l17 - 0x4ull);  // warm 1
                    if (l17 != 0x4ull) {  // warm 1
                        u64 nl16 = (u64)((u64)l16 + 0x4);  // warm 1
                        u64 nl17 = t22;  // warm 1
                        l16 = nl16;  // warm 1
                        l17 = nl17;  // warm 1
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m122 = (u64)(u64)G_71013CE3C0;  // warm 1
            goto tail10;  // warm 1
        }
        tail9:;
        {
            u64 t23 = (u64)&((f32*)(v27))[v28];  // warm 1
            u64 m119;  // warm 1
            if (m113 == t23) {  // warm 1
                m119 = (u64)(u64)G_71013CE3C0;  // warm 1
            } else {
                u64 v30 = At<u64>((void*)v6, 0xB0);  // warm 1
                u64 t24 = (u64)(m113 - v27);  // warm 1
                u64 t25 = (u64)(v30 + t24);  // warm 1
                m119 = t25;  // warm 1
            }
            m122 = m119;  // warm 1
        }
        tail10:;
        u32 v31 = At<u32>((void*)m122, 0x0);  // warm 1
        self->mUnk90 = v31;  // warm 1
        if ((u32)(v31 + 0x1u) == 0) {  // warm 1
            goto tail11;  // warm 1
        } else {
            if ((u32)(v26 + 0x1u) != 0) {  // warm 1
                goto tail6;  // warm 1
            } else {
                goto tail11;  // warm 1
            }
        }
        tail11:;
        {
            { (void)(Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0)); return; }  // warm 1
        }
    } else {
        goto tail6;
    }
    tail6:;
    {
        if ((u32)(v11 + 0x1u) == 0) {
            { (void)(Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0)); return; }  // warm 1
        } else {
            u64 v32 = At<u64>((void*)v6, 0xF0);
            u64 v33 = (u64)(s32)At<u32>((void*)v6, 0xE8);
            u64 m138;
            u64 m144;
            if ((u32)v33 == 0) {
                m138 = v32;
                goto tail15;
            }
            {
                u64 t26 = (u64)(v33 << 2);
                u64 l18 = v32;
                u64 l19 = t26;
                for (;;) {
                    u32 v34 = At<u32>((void*)l18, 0x0);
                    if (v34 == 0x7DB10F4Cu) {
                        m138 = l18;
                        goto tail15;
                    } else {
                        u64 t27 = (u64)(l19 - 0x4ull);
                        if (l19 != 0x4ull) {
                            u64 nl18 = (u64)((u64)l18 + 0x4);
                            u64 nl19 = t27;
                            l18 = nl18;
                            l19 = nl19;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m144 = (u64)(u64)G_71013CE3C0;
                goto tail16;
            }
            tail15:;
            {
                u64 t28 = (u64)&((f32*)(v32))[v33];
                u64 m141;
                if (m138 == t28) {
                    m141 = (u64)(u64)G_71013CE3C0;  // warm 1
                } else {
                    u64 v35 = At<u64>((void*)v6, 0xB0);
                    u64 t29 = (u64)(m138 - v32);
                    u64 t30 = (u64)(v35 + t29);
                    m141 = t30;
                }
                m144 = m141;
            }
            tail16:;
            u32 v36 = At<u32>((void*)m144, 0x0);
            u64 m236;
            u64 m211;
            f32 m202;
            f32 m203;
            f32 m204;
            f32 m205;
            f32 m206;
            f32 m207;
            f32 m208;
            f32 m209;
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v36);
            if (!ent0) {
                m211 = m27;
                m202 = m18;
                m203 = m19;
                m204 = m20;
                m205 = m21;
                m206 = m22;
                m207 = m23;
                m208 = m24;
                m209 = m25;
            } else {
                u64 m186;
                f32 m177;
                f32 m178;
                f32 m179;
                f32 m180;
                f32 m181;
                f32 m182;
                f32 m183;
                f32 m184;
                u64 m161;
                f32 m152;
                f32 m153;
                f32 m154;
                f32 m155;
                f32 m156;
                f32 m157;
                f32 m158;
                f32 m159;
                u64 v37 = (u64)ent0;
                u64 v40 = At<u64>((void*)v37, 0x0);
                u64 v41 = At<u64>((void*)v40, 0x10);
                Pair2 p3 = ((Pair2 (*)(u64, u64))v41)(v37, m27);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u64 m151;
                if ((u32)r3 != 0x7DB10F4Cu) {
                    m151 = y3;
                } else {
                    At<void*>(loc0, 0x0) = self;
                    At<void*>(loc0, 0x8) = G_7100F66564;
                    At<u64>(loc0, 0x10) = 0x0;
                    At<u64>(loc0, 0x18) = 0x0;
                    Pair2 p4 = Fn_71003AFF20(v37, (loc0 + 0x0));
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    m151 = y4;
                }
                m161 = m151;
                m152 = 0.0f;
                m153 = 0.0f;
                m154 = 0.0f;
                m155 = 0.0f;
                m156 = 0.0f;
                m157 = 0.0f;
                m158 = 0.0f;
                m159 = 0.0f;
                m186 = m161;
                m177 = m152;
                m178 = m153;
                m179 = m154;
                m180 = m155;
                m181 = m156;
                m182 = m157;
                m183 = m158;
                m184 = m159;
                m211 = m186;
                m202 = m177;
                m203 = m178;
                m204 = m179;
                m205 = m180;
                m206 = m181;
                m207 = m182;
                m208 = m183;
                m209 = m184;
            }
            m236 = m211;
            u32 v42 = self->mUnk90;
            u64 m271;
            if ((u32)(v42 + 0x1u) != 0) {
                u64 t35 = (u64)((u64)v42 & 0x1FFFFull);  // warm 1
                u64 t36 = (u64)((u64)(u64)a1 + (t35 << 4));  // warm 1
                u64 t37 = (u64)((u8*)t36) + 0x570160ull;  // warm 1
                u64 v43 = At<u64>((void*)t37, 0x0);  // warm 1
                u64 v44 = At<u64>((void*)v43, 0x0);  // warm 1
                u64 v45 = At<u64>((void*)v44, 0x10);  // warm 1
                Floats4f r5 = ((Floats4f (*)(u64, u64))v45)(v43, m236);  // warm 1
                At<void*>(loc0, 0x0) = self;  // warm 1
                At<void*>(loc0, 0x8) = G_7100F6658C;  // warm 1
                At<u64>(loc0, 0x10) = 0x0;  // warm 1
                At<u64>(loc0, 0x18) = 0x0;  // warm 1
                u64 r6 = Fn_OwnerA96B0C_Apply(v43, (loc0 + 0x0));  // warm 1
                m271 = r6;  // warm 1
            } else {
                u32 v46 = self->mUnk98;
                At<void*>(loc0, 0x0) = self;
                At<void*>(loc0, 0x8) = G_7100F665DC;
                At<u64>(loc0, 0x10) = 0x0;
                At<u64>(loc0, 0x18) = 0x0;
                new ((loc38 + 0x0)) Result(Fn_SubscribeCallback5F55E0(a1, self, (u64)v46, (loc0 + 0x0)));
                u64 v47 = At<u64>(loc38, 0x0);
                u64 v48 = self->mUnk80;
                u64 m264;
                if (v48 != v47) {
                    self->mUnk80 = v47;
                    u64 m257;
                    if (v48 == 0) {
                        m257 = v48;
                    } else {
                        u64 v49 = At<u64>((void*)v48, 0x0);
                        u64 v50 = At<u64>((void*)v49, 0x8);
                        u64 r8 = ((u64 (*)(u64))v50)(v48);
                        m257 = r8;
                    }
                    m264 = m257;
                } else {
                    m264 = v48;
                }
                m271 = m264;
            }
            u64 v51 = At<u64>((void*)v6, 0xF0);
            u64 v52 = (u64)(s32)At<u32>((void*)v6, 0xE8);
            u64 m278;
            u64 m284;
            if ((u32)v52 == 0) {
                m278 = v51;
                goto tail17;
            }
            {
                u64 t38 = (u64)(v52 << 2);
                u64 l20 = v51;
                u64 l21 = t38;
                for (;;) {
                    u32 v53 = At<u32>((void*)l20, 0x0);
                    if (v53 == 0x8F6C4769u) {
                        m278 = l20;
                        goto tail17;
                    } else {
                        u64 t39 = (u64)(l21 - 0x4ull);
                        if (l21 != 0x4ull) {
                            u64 nl20 = (u64)((u64)l20 + 0x4);
                            u64 nl21 = t39;
                            l20 = nl20;
                            l21 = nl21;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m284 = (u64)(u64)G_71013CE3C0;
                goto tail18;
            }
            tail17:;
            {
                u64 t40 = (u64)&((f32*)(v51))[v52];
                u64 m281;
                if (m278 == t40) {
                    m281 = (u64)(u64)G_71013CE3C0;  // warm 1
                } else {
                    u64 v54 = At<u64>((void*)v6, 0xB0);
                    u64 t41 = (u64)(m278 - v51);
                    u64 t42 = (u64)(v54 + t41);
                    m281 = t42;
                }
                m284 = m281;
            }
            tail18:;
            u32 v55 = At<u32>((void*)m284, 0x0);
            u64 m332;
            u64 m320;
            EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, v55, 0x8F6C4769u);
            if (!ent1) {
                m320 = m271;
            } else {
                u64 m308;
                u64 m296;
                u64 m290;
                u64 v56 = (u64)ent1;
                At<void*>(loc0, 0x0) = self;
                At<void*>(loc0, 0x8) = G_7100C01CAC;
                At<u64>(loc0, 0x10) = 0x0;
                At<u64>(loc0, 0x18) = 0x0;
                u64 r10 = Fn_IdCallbackOwner40DB38_Add(v56, (loc0 + 0x0), 0x1);
                m290 = r10;
                m296 = m290;
                m308 = m296;
                m320 = m308;
            }
            m332 = m320;
            u64 v61 = self->mUnk30;
            u64 v62 = At<u64>((void*)v61, 0x238);
            u64 m345;
            if (v62 == 0) {
                m345 = m332;
            } else {
                u32 v63 = self->mUnk88;
                u64 t47 = (u64)((u64)v63 & 0x1FFFFull);
                u64 t48 = (u64)((u64)(u64)a1 + (t47 << 4));
                u64 t49 = (u64)((u8*)t48) + 0x570160ull;
                u64 v64 = At<u64>((void*)t49, 0x0);
                u64 v65 = At<u64>((void*)v64, 0x0);
                u64 v66 = At<u64>((void*)v65, 0x10);
                Floats4f r11 = ((Floats4f (*)(u64))v66)(v64);
                u64 r12 = Fn_7100703E38(v64);
                u64 v67 = self->mUnk30;
                u64 r13 = Fn_LookupName632F00(r12, (u8*)v67 + 0x228, 0x3);
                self->mUnkB4 = (u32)r13;
                m345 = r13;
            }
            { (void)(m345); return; }
        }
    }
}
