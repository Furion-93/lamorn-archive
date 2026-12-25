// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u64 G_71013CE3B0 __asm__("g_71013CE3B0");
extern u8 G_71013CE3B8[] __asm__("g_71013CE3B8");
u64 Fn_710019F8F0(u64, void*, u64, u64) __asm__("Fn_710019F8F0") NOCAPTURE;
Floats3f Fn_71005F953C(u64, void*, u64, f32, f32, f32) __asm__("Fn_71005F953C");
u64 Fn_AssetRef_Get(u64) __asm__("_ZN8AssetRef3GetEv");
u64 Fn_Owner4A2FB0_Find(u64, u64) __asm__("_ZN11Owner4A2FB04FindEi");

struct Obj4A2FF8 {
    u8 mPad0[0x88];
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x8];
    u32 mUnkA4;  // 0xA4
    u8 mPadA8[0x8];
    u8 mUnkB0;  // 0xB0
};

void Fn_71004A2FF8(Obj4A2FF8* self, u8* a1) __asm__("Fn_71004A2FF8");

// 0x71004A2FF8
void Fn_71004A2FF8(Obj4A2FF8* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk88;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (ent0) {
        u64 v1 = (u64)ent0;
        u64 v4 = At<u64>((void*)v1, 0x80);
        u64 v5 = G_71013CE3B0;
        if (!(v4 == v5)) {
            goto tail0;
        }
        {
            u64 v6 = At<u64>((void*)v1, 0x88);
            u64 v7 = At<u64>(G_71013CE3B8, 0);
            if (!(v6 == v7)) {
                goto tail0;
            }
            goto tail1;
        }
        tail0:;
        {
            u64 t4 = (u64)(s32)(u32)v4;
            u64 v8 = (u64)(s32)At<u32>(a1, 0x4B0080);
            u64 t5 = (u64)((u64)(u64)((u8*)v8 - 0x1) == 0 ? 0 : t4 / (u64)(u64)((u8*)v8 - 0x1));
            u64 t6 = (u64)(t4 - t5 * (u64)(u64)((u8*)v8 - 0x1));
            u64 t7 = (u64)((u64)(u64)a1 + (t6 << 3));
            u64 t8 = (u64)(t7 + (0x4B0ull << 12));
            u64 t9 = (u64)(t8 + 0x88ull);
            u64 v9 = At<u64>((void*)t9, 0x0);
            u64 v10 = At<u64>((void*)t9, 0x8);
            u64 m10;
            u64 m13;
            if ((u8*)v9 == (u8*)v10) {
                goto tail2;
            }
            {
                u64 m6;
                u64 l0 = v9;
                for (;;) {
                    u64 v11 = At<u64>((void*)l0, 0x10);
                    if (v4 == v11) {
                        u64 v12 = At<u64>((void*)v1, 0x88);  // cold
                        u64 v13 = At<u64>((void*)l0, 0x18);  // cold
                        if (v12 != v13) {  // cold
                            goto tail3;
                        } else {  // cold
                            u64 v14 = At<u64>(a1, 0x90060);
                            m6 = v14;
                            break;
                        }
                    } else {
                        goto tail3;
                    }
                    tail3:;
                    {
                        u64 v15 = At<u64>((void*)l0, 0x8);
                        if (v15 != v10) {
                            l0 = v15;
                            continue;
                        } else {
                            goto tail2;
                        }
                    }
                }
                m10 = l0;
                m13 = m6;
                goto tail5;
            }
            tail2:;
            {
                u64 v16 = At<u64>(a1, 0x90060);
                m10 = v16;
                m13 = v16;
            }
            tail5:;
            u64 t10 = (u64)((m10 == m13) ? (u64)(u64)(G_71013CE3B8 + 0x8) : (u64)(u64)((u8*)m10 + 0x20));
            u32 v17 = At<u32>((void*)t10, 0x0);
            if (!((u32)(v17 + 0x1u) == 0)) {
                u64 t11 = (u64)((u64)v17 & 0x1FFFFull);
                u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
                u64 v18 = At<u64>((void*)t13, 0x0);
                if (!(v18 == 0)) {
                    u32 v19 = At<u32>((void*)v18, 0x18);
                    if (!(v19 != v17)) {
                        u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                        u32 t14 = (u32)(v20 & 0x6u);
                        if (!(t14 != 0x2u)) {
                            u64 v21 = At<u64>((void*)v18, 0x20);
                            if (!(v21 == 0)) {
                                u64 v22 = At<u64>((void*)v21, 0xD0);
                                u64 v23 = (u64)(s32)At<u32>((void*)v21, 0xC8);
                                u64 m17;
                                u64 m25;
                                if ((u32)v23 == 0) {
                                    m17 = v22;
                                    goto tail6;
                                }
                                {
                                    u64 t15 = (u64)(v23 << 2);
                                    u64 l1 = v22;
                                    u64 l2 = t15;
                                    for (;;) {
                                        u32 v24 = At<u32>((void*)l1, 0x0);
                                        if (v24 == 0xF190A097u) {
                                            m17 = l1;
                                            goto tail6;
                                        } else {
                                            u64 t16 = (u64)(l2 - 0x4ull);
                                            if (l2 != 0x4ull) {
                                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                                                u64 nl2 = t16;
                                                l1 = nl1;
                                                l2 = nl2;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m25 = (u64)(u64)(G_71013CE3B8 + 0x8);
                                    goto tail7;
                                }
                                tail6:;
                                {
                                    u64 t17 = (u64)&((f32*)(v22))[v23];
                                    u64 m21;
                                    if (m17 != t17) {
                                        u64 v25 = At<u64>((void*)v21, 0xB0);
                                        u64 t18 = (u64)(m17 - v22);
                                        u64 t19 = (u64)(v25 + t18);
                                        m21 = t19;
                                    } else {
                                        m21 = (u64)(u64)(G_71013CE3B8 + 0x8);
                                    }
                                    m25 = m21;
                                }
                                tail7:;
                                u32 v26 = At<u32>((void*)m25, 0x0);
                                if (!((u32)(v26 + 0x1u) == 0)) {
                                    u64 t20 = (u64)((u64)v26 & 0x1FFFFull);
                                    u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];
                                    u64 v27 = At<u64>((void*)t22, 0x0);
                                    if (!(v27 == 0)) {
                                        u32 v28 = At<u32>((void*)v27, 0x18);
                                        if (!(v28 != v26)) {
                                            u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                                            u32 t23 = (u32)(v29 & 0x6u);
                                            if (!(t23 != 0x2u)) {
                                                u32 v30 = self->mUnk98;
                                                if ((u32)(v30 + 0x1u) == 0) {
                                                    goto tail8;
                                                }
                                                {
                                                    u32 v31 = self->mUnkA4;
                                                    if ((u32)(v31 + 0x1u) == 0) {
                                                        goto tail8;
                                                    }
                                                    {
                                                        u32 v32 = At<u32>((void*)v27, 0x98);
                                                        if ((u32)(v32 + 0x1u) == 0) {
                                                            goto tail9;
                                                        }
                                                        u32 v33 = At<u32>((void*)v27, 0xA4);
                                                        if ((u32)(v33 + 0x1u) == 0) {
                                                            goto tail9;
                                                        }
                                                        goto tail11;
                                                    }
                                                    tail9:;
                                                    {
                                                        u32 v34 = At<u32>((void*)v27, 0x98);
                                                        if ((u32)(v34 + 0x1u) == 0) {
                                                            u32 v35 = At<u32>((void*)v27, 0x8C);
                                                            u32 m135;
                                                            if ((u32)(v35 + 0x1u) == 0) {
                                                                m135 = v35;
                                                            } else {
                                                                u64 t24 = (u64)((u64)v35 & 0x1FFFFull);
                                                                u64 t26 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t24];
                                                                u64 v36 = At<u64>((void*)t26, 0x0);
                                                                u32 m111;
                                                                if (v36 == 0) {
                                                                    goto tail12;
                                                                }
                                                                {
                                                                    u32 v37 = At<u32>((void*)v36, 0x18);
                                                                    if (v37 != v35) {
                                                                        goto tail12;
                                                                    }
                                                                    u32 v38 = (u32)At<u8>((void*)v36, 0x1C);
                                                                    u32 t27 = (u32)(v38 & 0x6u);
                                                                    if (t27 != 0x2u) {
                                                                        goto tail12;
                                                                    }
                                                                    u64 v39 = At<u64>((void*)v36, 0x20);
                                                                    if (v39 == 0) {
                                                                        goto tail12;
                                                                    }
                                                                    u64 v40 = At<u64>((void*)v39, 0x38);
                                                                    u64 v41 = At<u64>((void*)v39, 0x90);
                                                                    u64 v42 = At<u64>((void*)v40, 0x3C);
                                                                    u32 v43 = At<u32>((void*)v40, 0x44);
                                                                    At<u32>(frame, 0x8) = v43;
                                                                    At<u64>(frame, 0x0) = v42;
                                                                    u64 t28 = (u64)((u8*)v41) + 0x3E78ull;
                                                                    u32 v44 = (u32)At<u8>((void*)t28, 0x0);
                                                                    u32 m64;
                                                                    if (!(v44 != 0)) {
                                                                        goto tail13;
                                                                    }
                                                                    {
                                                                        u64 t29 = (u64)(v41 + 0x3E60ull);
                                                                        u64 r0 = Fn_AssetRef_Get(t29);
                                                                        u64 v45 = At<u64>((void*)r0, 0x8);
                                                                        u32 m33;
                                                                        if (v45 == 0) {
                                                                            goto tail13;
                                                                        } else {
                                                                            goto tail14;
                                                                        }
                                                                        tail14:;
                                                                        {
                                                                            u64 t30 = (u64)((u8*)v45) + 0x23624ull;
                                                                            u32 v46 = At<u32>((void*)t30, 0x0);
                                                                            m33 = v46;
                                                                        }
                                                                        m64 = m33;
                                                                        goto tail16;
                                                                    }
                                                                    tail13:;
                                                                    {
                                                                        u64 v47 = At<u64>((void*)v27, 0x90);
                                                                        u64 r1 = Fn_710019F8F0(v47, (frame + 0x0), 0x0, 0xFFFFFFFF);
                                                                        if (!(r1 != 0)) {
                                                                            goto tail12;
                                                                        }
                                                                        u64 t31 = (u64)((u8*)r1) + 0x23624ull;
                                                                        u32 v48 = At<u32>((void*)t31, 0x0);
                                                                        m64 = v48;
                                                                    }
                                                                    tail16:;
                                                                    m111 = m64;
                                                                    goto tail17;
                                                                }
                                                                tail12:;
                                                                {
                                                                    m111 = 0xFFFFFFFF;
                                                                }
                                                                tail17:;
                                                                m135 = m111;
                                                            }
                                                            At<u32>((void*)v27, 0x98) = m135;
                                                        }
                                                        Floats3f r2 = Fn_71005F953C((u64)(u64)self, a1, v27, 0.0f, 0.0f, 0.0f);
                                                        ((u64 (*)(u64, void*, u64, f32, f32, f32))Fn_71005F953C)(v27, a1, (u64)(u64)self, r2.f0, r2.f1, r2.f2);
                                                    }
                                                    tail11:;
                                                    goto tail18;
                                                }
                                                tail8:;
                                                {
                                                    if (!((u32)(v30 + 0x1u) != 0)) {
                                                        u32 v49 = self->mUnk8C;
                                                        u32 m288;
                                                        if ((u32)(v49 + 0x1u) == 0) {
                                                            m288 = v49;
                                                        } else {
                                                            u64 t32 = (u64)((u64)v49 & 0x1FFFFull);
                                                            u64 t34 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t32];
                                                            u64 v50 = At<u64>((void*)t34, 0x0);
                                                            u32 m264;
                                                            if (v50 == 0) {
                                                                goto tail19;
                                                            }
                                                            {
                                                                u32 v51 = At<u32>((void*)v50, 0x18);
                                                                if (v51 != v49) {
                                                                    goto tail19;
                                                                }
                                                                u32 v52 = (u32)At<u8>((void*)v50, 0x1C);
                                                                u32 t35 = (u32)(v52 & 0x6u);
                                                                if (t35 != 0x2u) {
                                                                    goto tail19;
                                                                }
                                                                u64 v53 = At<u64>((void*)v50, 0x20);
                                                                if (v53 == 0) {
                                                                    goto tail19;
                                                                }
                                                                u64 v54 = At<u64>((void*)v53, 0x38);
                                                                u64 v55 = At<u64>((void*)v53, 0x90);
                                                                u64 v56 = At<u64>((void*)v54, 0x3C);
                                                                u32 v57 = At<u32>((void*)v54, 0x44);
                                                                At<u32>(frame, 0x8) = v57;
                                                                At<u64>(frame, 0x0) = v56;
                                                                u64 t36 = (u64)((u8*)v55) + 0x3E78ull;
                                                                u32 v58 = (u32)At<u8>((void*)t36, 0x0);
                                                                u32 m217;
                                                                if (!(v58 != 0)) {
                                                                    goto tail20;
                                                                }
                                                                {
                                                                    u64 t37 = (u64)(v55 + 0x3E60ull);
                                                                    u64 r4 = Fn_AssetRef_Get(t37);
                                                                    u64 v59 = At<u64>((void*)r4, 0x8);
                                                                    u32 m186;
                                                                    if (v59 == 0) {
                                                                        goto tail20;
                                                                    } else {
                                                                        goto tail21;
                                                                    }
                                                                    tail21:;
                                                                    {
                                                                        u64 t38 = (u64)((u8*)v59) + 0x23624ull;
                                                                        u32 v60 = At<u32>((void*)t38, 0x0);
                                                                        m186 = v60;
                                                                    }
                                                                    m217 = m186;
                                                                    goto tail23;
                                                                }
                                                                tail20:;
                                                                {
                                                                    u64 v61 = self->mUnk90;
                                                                    u64 r5 = Fn_710019F8F0(v61, (frame + 0x0), 0x0, 0xFFFFFFFF);
                                                                    if (!(r5 != 0)) {
                                                                        goto tail19;
                                                                    }
                                                                    u64 t39 = (u64)((u8*)r5) + 0x23624ull;
                                                                    u32 v62 = At<u32>((void*)t39, 0x0);
                                                                    m217 = v62;
                                                                }
                                                                tail23:;
                                                                m264 = m217;
                                                                goto tail24;
                                                            }
                                                            tail19:;
                                                            {
                                                                m264 = 0xFFFFFFFF;
                                                            }
                                                            tail24:;
                                                            m288 = m264;
                                                        }
                                                        self->mUnk98 = m288;
                                                    }
                                                    u32 v63 = At<u32>((void*)v27, 0x98);
                                                    if ((u32)(v63 + 0x1u) == 0) {
                                                        u32 v64 = At<u32>((void*)v27, 0x8C);
                                                        u32 m416;
                                                        if ((u32)(v64 + 0x1u) == 0) {
                                                            m416 = v64;
                                                        } else {
                                                            u64 t40 = (u64)((u64)v64 & 0x1FFFFull);
                                                            u64 t42 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t40];
                                                            u64 v65 = At<u64>((void*)t42, 0x0);
                                                            u32 m392;
                                                            if (v65 == 0) {
                                                                goto tail25;
                                                            }
                                                            {
                                                                u32 v66 = At<u32>((void*)v65, 0x18);
                                                                if (v66 != v64) {
                                                                    goto tail25;
                                                                }
                                                                u32 v67 = (u32)At<u8>((void*)v65, 0x1C);
                                                                u32 t43 = (u32)(v67 & 0x6u);
                                                                if (t43 != 0x2u) {
                                                                    goto tail25;
                                                                }
                                                                u64 v68 = At<u64>((void*)v65, 0x20);
                                                                if (v68 == 0) {
                                                                    goto tail25;
                                                                }
                                                                u64 v69 = At<u64>((void*)v68, 0x38);
                                                                u64 v70 = At<u64>((void*)v68, 0x90);
                                                                u64 v71 = At<u64>((void*)v69, 0x3C);
                                                                u32 v72 = At<u32>((void*)v69, 0x44);
                                                                At<u32>(frame, 0x8) = v72;
                                                                At<u64>(frame, 0x0) = v71;
                                                                u64 t44 = (u64)((u8*)v70) + 0x3E78ull;
                                                                u32 v73 = (u32)At<u8>((void*)t44, 0x0);
                                                                u32 m345;
                                                                if (!(v73 != 0)) {
                                                                    goto tail26;
                                                                }
                                                                {
                                                                    u64 t45 = (u64)(v70 + 0x3E60ull);
                                                                    u64 r6 = Fn_AssetRef_Get(t45);
                                                                    u64 v74 = At<u64>((void*)r6, 0x8);
                                                                    u32 m314;
                                                                    if (v74 == 0) {
                                                                        goto tail26;
                                                                    } else {
                                                                        goto tail27;
                                                                    }
                                                                    tail27:;
                                                                    {
                                                                        u64 t46 = (u64)((u8*)v74) + 0x23624ull;
                                                                        u32 v75 = At<u32>((void*)t46, 0x0);
                                                                        m314 = v75;
                                                                    }
                                                                    m345 = m314;
                                                                    goto tail29;
                                                                }
                                                                tail26:;
                                                                {
                                                                    u64 v76 = At<u64>((void*)v27, 0x90);
                                                                    u64 r7 = Fn_710019F8F0(v76, (frame + 0x0), 0x0, 0xFFFFFFFF);
                                                                    if (!(r7 != 0)) {
                                                                        goto tail25;
                                                                    }
                                                                    u64 t47 = (u64)((u8*)r7) + 0x23624ull;
                                                                    u32 v77 = At<u32>((void*)t47, 0x0);
                                                                    m345 = v77;
                                                                }
                                                                tail29:;
                                                                m392 = m345;
                                                                goto tail30;
                                                            }
                                                            tail25:;
                                                            {
                                                                m392 = 0xFFFFFFFF;
                                                            }
                                                            tail30:;
                                                            m416 = m392;
                                                        }
                                                        At<u32>((void*)v27, 0x98) = m416;
                                                    }
                                                    Floats3f r8 = Fn_71005F953C((u64)(u64)self, a1, v27, 0.0f, 0.0f, 0.0f);
                                                    ((u64 (*)(u64, void*, u64, f32, f32, f32))Fn_71005F953C)(v27, a1, (u64)(u64)self, r8.f0, r8.f1, r8.f2);
                                                }
                                                tail18:;
                                                u32 v78 = (u32)self->mUnkB0;
                                                if (v78 != 0) {
                                                    u32 v79 = self->mUnk98;
                                                    self->mUnkB0 = 0x0;
                                                    if (!((u32)(v79 + 0x1u) == 0)) {
                                                        u64 v80 = At<u64>(a1, 0x6F0260);
                                                        u64 v81 = (u64)(s32)At<u32>((void*)v80, 0x1068);
                                                        if (!((u32)v81 == 0)) {
                                                            u64 v82 = At<u64>((void*)v80, 0x1070);
                                                            u64 t48 = (u64)(v81 << 3);
                                                            u64 l4 = t48;
                                                            u64 l5 = v82;
                                                            for (;;) {
                                                                u64 v83 = At<u64>((void*)l5, 0x0);
                                                                u64 t49 = (u64)((u8*)v83) + 0x23624ull;
                                                                u32 v84 = At<u32>((void*)t49, 0x0);
                                                                if (v84 == v79) {
                                                                    u32 v85 = self->mUnkA4;
                                                                    u64 r10 = Fn_Owner4A2FB0_Find(v83, (u64)v85);
                                                                    if (r10 == 0) {
                                                                        break;
                                                                    } else {
                                                                        u32 v86 = (u32)self->mUnkB0;
                                                                        At<u8>((void*)r10, 0x4A) = (u8)v86;
                                                                        break;
                                                                    }
                                                                } else {
                                                                    u64 t50 = (u64)(l4 - 0x8ull);
                                                                    if (l4 != 0x8ull) {
                                                                        u64 nl4 = t50;
                                                                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
                                                                        l4 = nl4;
                                                                        l5 = nl5;
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                u32 v87 = (u32)At<u8>((void*)v27, 0xB0);
                                                if (v87 != 0) {
                                                    u32 v88 = At<u32>((void*)v27, 0x98);
                                                    At<u8>((void*)v27, 0xB0) = 0x0;
                                                    if (!((u32)(v88 + 0x1u) == 0)) {
                                                        u64 v89 = At<u64>(a1, 0x6F0260);
                                                        u64 v90 = (u64)(s32)At<u32>((void*)v89, 0x1068);
                                                        if (!((u32)v90 == 0)) {
                                                            u64 v91 = At<u64>((void*)v89, 0x1070);
                                                            u64 t51 = (u64)(v90 << 3);
                                                            u64 l7 = t51;
                                                            u64 l8 = v91;
                                                            for (;;) {
                                                                u64 v92 = At<u64>((void*)l8, 0x0);
                                                                u64 t52 = (u64)((u8*)v92) + 0x23624ull;
                                                                u32 v93 = At<u32>((void*)t52, 0x0);
                                                                if (v93 == v88) {
                                                                    u32 v94 = At<u32>((void*)v27, 0xA4);
                                                                    u64 r11 = Fn_Owner4A2FB0_Find(v92, (u64)v94);
                                                                    if (r11 == 0) {
                                                                        break;
                                                                    } else {
                                                                        u32 v95 = (u32)At<u8>((void*)v27, 0xB0);
                                                                        At<u8>((void*)r11, 0x4A) = (u8)v95;
                                                                        break;
                                                                    }
                                                                } else {
                                                                    u64 t53 = (u64)(l7 - 0x8ull);
                                                                    if (l7 != 0x8ull) {
                                                                        u64 nl7 = t53;
                                                                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x8;
                                                                        l7 = nl7;
                                                                        l8 = nl8;
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        tail1:;
    }
}
