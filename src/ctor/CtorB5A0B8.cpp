// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_71009FDC08(void*) __asm__("Fn_71009FDC08");
void Fn_7100B5A3C8(void*) __asm__("Fn_7100B5A3C8");
Floats4f Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjB5A0B8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1A0];
    f32 mUnk1D8;  // 0x1D8
    u8 mUnk1DC;  // 0x1DC
    u8 mPad1DD[0x5];
    u8 mUnk1E2;  // 0x1E2
};

void InitB5A0B8(ObjB5A0B8* self, u8* a1);

// 0x7100B5A0B8
void InitB5A0B8(ObjB5A0B8* self, u8* a1) {
    alignas(8) u8 loc8[0x208];
    self->mUnk1E2 = 0x1;
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u8*)v1) + 0x7F5D0ull;
    u64 v2 = At<u64>((void*)t0, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x1A0);
    if (v3 == 0) {
        u32 v4 = (u32)self->mUnk1DC;
        if (!(v4 == 0)) {
            u64 v5 = self->mUnk20;
            f32 v6 = self->mUnk1D8;
            u64 v7 = At<u64>((void*)v5, 0x38);
            u64 v8 = self->mUnk30;
            f32 v9 = At<f32>((void*)v7, 0x1C);
            f32 t1 = v6 - v9;
            f32 v10 = At<f32>((void*)v8, 0x1D0);
            f32 v11 = At<f32>(G_71013BEEAC, 0);
            f32 t2 = __builtin_fabsf(v10);
            f32 m0;
            if (t2 < v11) {
                Fn_71009FDC08((loc8 + 0x10));
                f32 v12 = At<f32>(loc8, 0x1E0);
                Fn_7100B5A3C8((loc8 + 0x10));
                m0 = v12;
            } else {
                m0 = v10;
            }
            f32 t3 = t1 / m0;
            At<u64>(loc8, 0x0) = 0x0;
            At<void*>(loc8, 0x8) = G_7101825338;
            f32 t4 = 0.0f - t3;
            f32 t5 = (t4 >= 0.0f) ? 0.0f : t3;
            f32 t6 = t5 + -1.0f;
            f32 t7 = (t6 >= 0.0f) ? 1.0f : t5;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 v13 = self->mUnk18;
            At<u32>(loc8, 0x10) = v13;
            At<u8>(loc8, 0x44) = 0x1;
            Floats4f r2 = Fn_memcpy((loc8 + 0x14), v7, 0x30);
            u64 v14 = self->mUnk10;
            u64 v15 = At<u64>((void*)v14, 0x38);
            At<void*>(loc8, 0x1F8) = (u8*)v14 + 0x20;
            At<u64>(loc8, 0x200) = 0xDB98893E14ACA2D3;
            u64 v16 = (u64)(s32)At<u32>((void*)v14, 0x30);
            u64 m11;
            if ((u32)v16 == 0) {
                m11 = v15;
            } else {
                u64 t12 = (u64)(v15 + (v16 << 6));
                u64 t13 = (u64)(v16 << 6);
                u64 m9;
                u64 l0 = t13;
                u64 l1 = v15;
                for (;;) {
                    u32 v17 = At<u32>((void*)l1, 0x0);
                    if (v17 == 0x14ACA2D3u) {
                        m9 = l1;
                        break;
                    } else {
                        u64 t14 = (u64)(l0 - 0x40ull);
                        if (l0 != 0x40ull) {
                            u64 nl0 = t14;
                            u64 nl1 = (u64)((u64)l1 + 0x40);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m9 = t12;
                            break;
                        }
                    }
                }
                m11 = m9;
            }
            At<void*>(loc8, 0x1E8) = (loc8 + 0x1F8);
            At<u64>(loc8, 0x1F0) = m11;
            u64 v18 = At<u64>((void*)v14, 0x38);
            u64 v19 = (u64)(s32)At<u32>((void*)v14, 0x30);
            u64 t15 = (u64)(v18 + (v19 << 6));
            f32 l2 = r2.f0;
            f32 l3 = r2.f1;
            f32 l4 = r2.f2;
            f32 l5 = r2.f3;
            u64 l6 = 0x0;
            u64 l7 = m11;
            for (;;) {
                if (l7 != t15) {
                    u64 v20 = At<u64>((void*)l7, 0x20);  // warm 1
                    f32 v21 = At<f32>((void*)v20, 0x8);  // warm 1
                    f32 v22 = At<f32>((void*)v20, 0xC);  // warm 1
                    u64 m17;  // warm 1
                    if ((t7 > v21) ? !(t7 <= v22) : 1) {  // warm 1
                        m17 = l6;  // warm 1
                    } else {
                        Pair2 p3 = Fn_FireConnection(self, a1, l7, (loc8 + 0x0), (loc8 + 0x10));  // warm 2
                        u64 r3 = p3.x;  // warm 2
                        u64 y3 = p3.y;  // warm 2
                        m17 = y3;  // warm 2
                    }
                    Floats4f r4 = Fn_FilteredIterator_Next((loc8 + 0x1E8));  // warm 3
                    u64 v23 = At<u64>(loc8, 0x1F0);  // warm 3
                    f32 nl2 = r4.f0;  // warm 3
                    f32 nl3 = r4.f1;  // warm 3
                    f32 nl4 = r4.f2;  // warm 3
                    f32 nl5 = r4.f3;  // warm 3
                    u64 nl6 = 0x0;  // warm 3
                    u64 nl7 = v23;  // warm 3
                    l2 = nl2;  // warm 3
                    l3 = nl3;  // warm 3
                    l4 = nl4;  // warm 3
                    l5 = nl5;  // warm 3
                    l6 = nl6;  // warm 3
                    l7 = nl7;  // warm 3
                    continue;
                } else {
                    break;
                }
            }
            ReleaseRefAtWarm1((u8*)loc8 + 0x8);
        }
    } else {
        u32 v28 = (u32)At<u8>((void*)v3, 0x98);
        if ((u32)(v28 & 0x78u) != 0) {
            u64 t20 = (u64)(a1) + 0x6F0268ull;  // warm 5
            u64 v29 = At<u64>((void*)t20, 0x0);  // warm 5
            u64 v30 = At<u64>((void*)v29, 0x20);  // warm 5
            if (!(v30 == 0)) {  // warm 5
                u64 v31 = At<u64>((void*)v30, 0xF0);  // warm 5
                u64 v32 = (u64)(s32)At<u32>((void*)v30, 0xE8);  // warm 5
                u64 m41;  // warm 5
                if ((u32)v32 == 0) {  // warm 5
                    u64 t21 = (u64)(v31 + (v32 << 2));  // warm 5
                    u64 m30;  // warm 5
                    if (v31 == t21) {  // warm 5
                        m30 = (u64)(u64)G_71013CE3C0;  // warm 5
                    } else {
                        u64 v33 = At<u64>((void*)v30, 0xB0);  // warm 6
                        u64 t22 = (u64)(v31 - v31);  // warm 6
                        u64 t23 = (u64)(v33 + t22);  // warm 6
                        m30 = t23;  // warm 6
                    }
                    m41 = m30;  // warm 7
                } else {
                    u64 t24 = (u64)(v32 << 2);  // warm 8
                    u64 m34;  // warm 8
                    u64 l8 = v31;  // warm 8
                    u64 l9 = t24;  // warm 8
                    for (;;) {  // warm 8
                        u32 v34 = At<u32>((void*)l8, 0x0);  // warm 8
                        if (v34 == 0x387CD84Eu) {  // warm 8
                            u64 t25 = (u64)&((f32*)(v31))[v32];  // warm 8
                            if (l8 == t25) {  // warm 8
                                m34 = (u64)(u64)G_71013CE3C0;  // warm 8
                                break;
                            } else {
                                u64 v35 = At<u64>((void*)v30, 0xB0);  // warm 9
                                u64 t26 = (u64)(l8 - v31);  // warm 9
                                u64 t27 = (u64)(v35 + t26);  // warm 9
                                m34 = t27;  // warm 9
                                break;
                            }
                        } else {
                            u64 t28 = (u64)(l9 - 0x4ull);  // warm 10
                            if (l9 != 0x4ull) {  // warm 10
                                u64 nl8 = (u64)((u64)l8 + 0x4);  // warm 10
                                u64 nl9 = t28;  // warm 10
                                l8 = nl8;  // warm 10
                                l9 = nl9;  // warm 10
                                continue;
                            } else {
                                m34 = (u64)(u64)G_71013CE3C0;  // warm 11
                                break;
                            }
                        }
                    }
                    m41 = m34;  // warm 12
                }
                u32 v36 = At<u32>((void*)m41, 0x0);  // warm 13
                EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v36, 0x387CD84Eu);
                if (ent0) {
                    u64 v37 = (u64)ent0;
                    u32 v44 = At<u32>((void*)v37, 0x1B0);  // warm 13
                    if (!(v44 != 0x2u)) {  // warm 13
                        u32 v45 = (u32)self->mUnk1DC;  // warm 13
                        if (!(v45 == 0)) {  // warm 13
                            u64 v46 = self->mUnk20;  // warm 13
                            f32 v47 = self->mUnk1D8;  // warm 13
                            u64 v48 = At<u64>((void*)v46, 0x38);  // warm 13
                            u64 v49 = self->mUnk30;  // warm 13
                            f32 v50 = At<f32>((void*)v48, 0x1C);  // warm 13
                            f32 t33 = v47 - v50;  // warm 13
                            f32 v51 = At<f32>((void*)v49, 0x1D0);  // warm 13
                            f32 v52 = At<f32>(G_71013BEEAC, 0);  // warm 13
                            f32 t34 = __builtin_fabsf(v51);  // warm 13
                            f32 m45;  // warm 13
                            if (t34 < v52) {  // warm 13
                                Fn_71009FDC08((loc8 + 0x10));  // warm 13
                                f32 v53 = At<f32>(loc8, 0x1E0);  // warm 13
                                Fn_7100B5A3C8((loc8 + 0x10));  // warm 13
                                m45 = v53;  // warm 13
                            } else {
                                m45 = v51;  // warm 14
                            }
                            f32 t35 = t33 / m45;  // warm 15
                            At<u64>(loc8, 0x0) = 0x0;  // warm 15
                            At<void*>(loc8, 0x8) = G_7101825338;  // warm 15
                            f32 t36 = 0.0f - t35;  // warm 15
                            f32 t37 = (t36 >= 0.0f) ? 0.0f : t35;  // warm 15
                            f32 t38 = t37 + -1.0f;  // warm 15
                            f32 t39 = (t38 >= 0.0f) ? 1.0f : t37;  // warm 15
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 15
                            u32 v54 = self->mUnk18;  // warm 15
                            At<u32>(loc8, 0x10) = v54;  // warm 15
                            At<u8>(loc8, 0x44) = 0x1;  // warm 15
                            Floats4f r10 = Fn_memcpy((loc8 + 0x14), v48, 0x30);  // warm 15
                            u64 v55 = self->mUnk10;  // warm 15
                            u64 v56 = At<u64>((void*)v55, 0x38);  // warm 15
                            At<void*>(loc8, 0x1F8) = (u8*)v55 + 0x20;  // warm 15
                            At<u64>(loc8, 0x200) = 0xDB98893E14ACA2D3;  // warm 15
                            u64 v57 = (u64)(s32)At<u32>((void*)v55, 0x30);  // warm 15
                            u64 m57;  // warm 15
                            if ((u32)v57 == 0) {  // warm 15
                                m57 = v56;  // warm 15
                            } else {
                                u64 t44 = (u64)(v56 + (v57 << 6));  // warm 16
                                u64 t45 = (u64)(v57 << 6);  // warm 16
                                u64 m55;  // warm 16
                                u64 l10 = t45;  // warm 16
                                u64 l11 = v56;  // warm 16
                                for (;;) {  // warm 16
                                    u32 v58 = At<u32>((void*)l11, 0x0);  // warm 16
                                    if (v58 == 0x14ACA2D3u) {  // warm 16
                                        m55 = l11;  // warm 16
                                        break;
                                    } else {
                                        u64 t46 = (u64)(l10 - 0x40ull);  // warm 17
                                        if (l10 != 0x40ull) {  // warm 17
                                            u64 nl10 = t46;  // warm 17
                                            u64 nl11 = (u64)((u64)l11 + 0x40);  // warm 17
                                            l10 = nl10;  // warm 17
                                            l11 = nl11;  // warm 17
                                            continue;
                                        } else {
                                            m55 = t44;  // warm 18
                                            break;
                                        }
                                    }
                                }
                                m57 = m55;  // warm 19
                            }
                            At<void*>(loc8, 0x1E8) = (loc8 + 0x1F8);  // warm 20
                            At<u64>(loc8, 0x1F0) = m57;  // warm 20
                            u64 v59 = At<u64>((void*)v55, 0x38);  // warm 20
                            u64 v60 = (u64)(s32)At<u32>((void*)v55, 0x30);  // warm 20
                            u64 t47 = (u64)(v59 + (v60 << 6));  // warm 20
                            f32 l12 = r10.f0;  // warm 20
                            f32 l13 = r10.f1;  // warm 20
                            f32 l14 = r10.f2;  // warm 20
                            f32 l15 = r10.f3;  // warm 20
                            u64 l16 = 0x0;  // warm 20
                            u64 l17 = m57;  // warm 20
                            for (;;) {  // warm 20
                                if (l17 != t47) {  // warm 20
                                    u64 v61 = At<u64>((void*)l17, 0x20);  // warm 20
                                    f32 v62 = At<f32>((void*)v61, 0x8);  // warm 20
                                    f32 v63 = At<f32>((void*)v61, 0xC);  // warm 20
                                    u64 m63;  // warm 20
                                    if ((t39 > v62) ? !(t39 <= v63) : 1) {  // warm 20
                                        m63 = l16;  // warm 20
                                    } else {
                                        Pair2 p11 = Fn_FireConnection(self, a1, l17, (loc8 + 0x0), (loc8 + 0x10));  // warm 21
                                        u64 r11 = p11.x;  // warm 21
                                        u64 y11 = p11.y;  // warm 21
                                        m63 = y11;  // warm 21
                                    }
                                    Floats4f r12 = Fn_FilteredIterator_Next((loc8 + 0x1E8));  // warm 22
                                    u64 v64 = At<u64>(loc8, 0x1F0);  // warm 22
                                    f32 nl12 = r12.f0;  // warm 22
                                    f32 nl13 = r12.f1;  // warm 22
                                    f32 nl14 = r12.f2;  // warm 22
                                    f32 nl15 = r12.f3;  // warm 22
                                    u64 nl16 = 0x0;  // warm 22
                                    u64 nl17 = v64;  // warm 22
                                    l12 = nl12;  // warm 22
                                    l13 = nl13;  // warm 22
                                    l14 = nl14;  // warm 22
                                    l15 = nl15;  // warm 22
                                    l16 = nl16;  // warm 22
                                    l17 = nl17;  // warm 22
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v65 = At<u64>(loc8, 0x8);  // warm 23
                            u32 m65;  // warm 23
                            u32 t49 = __atomic_sub_fetch((u32*)((u8*)v65 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 23
                            m65 = t49;  // warm 23
                            if ((s32)m65 <= (s32)0x0u) {  // warm 23
                                u64 v66 = At<u64>(loc8, 0x8);  // warm 23
                                u64 v67 = At<u64>((void*)v66, 0x0);  // warm 23
                                u64 v68 = At<u64>((void*)v67, 0x8);  // warm 23
                                ((void (*)(u64))v68)(v66);  // warm 23
                            }
                        }
                    }
                }
            }
        } else {
            u32 v69 = (u32)self->mUnk1DC;
            if (!(v69 == 0)) {
                u64 v70 = self->mUnk20;
                f32 v71 = self->mUnk1D8;
                u64 v72 = At<u64>((void*)v70, 0x38);
                u64 v73 = self->mUnk30;
                f32 v74 = At<f32>((void*)v72, 0x1C);
                f32 t52 = v71 - v74;
                f32 v75 = At<f32>((void*)v73, 0x1D0);
                f32 v76 = At<f32>(G_71013BEEAC, 0);
                f32 t53 = __builtin_fabsf(v75);
                f32 m123;
                if (t53 < v76) {
                    Fn_71009FDC08((loc8 + 0x10));  // warm 24
                    f32 v77 = At<f32>(loc8, 0x1E0);  // warm 24
                    Fn_7100B5A3C8((loc8 + 0x10));  // warm 24
                    m123 = v77;  // warm 24
                } else {
                    m123 = v75;
                }
                f32 t54 = t52 / m123;
                At<u64>(loc8, 0x0) = 0x0;
                At<void*>(loc8, 0x8) = G_7101825338;
                f32 t55 = 0.0f - t54;
                f32 t56 = (t55 >= 0.0f) ? 0.0f : t54;
                f32 t57 = t56 + -1.0f;
                f32 t58 = (t57 >= 0.0f) ? 1.0f : t56;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v78 = self->mUnk18;
                At<u32>(loc8, 0x10) = v78;
                At<u8>(loc8, 0x44) = 0x1;
                Floats4f r16 = Fn_memcpy((loc8 + 0x14), v72, 0x30);
                u64 v79 = self->mUnk10;
                u64 v80 = At<u64>((void*)v79, 0x38);
                At<void*>(loc8, 0x1F8) = (u8*)v79 + 0x20;
                At<u64>(loc8, 0x200) = 0xDB98893E14ACA2D3;
                u64 v81 = (u64)(s32)At<u32>((void*)v79, 0x30);
                u64 m134;
                if ((u32)v81 == 0) {
                    m134 = v80;
                } else {
                    u64 t63 = (u64)(v80 + (v81 << 6));
                    u64 t64 = (u64)(v81 << 6);
                    u64 m132;
                    u64 l18 = t64;
                    u64 l19 = v80;
                    for (;;) {
                        u32 v82 = At<u32>((void*)l19, 0x0);
                        if (v82 == 0x14ACA2D3u) {
                            m132 = l19;
                            break;
                        } else {
                            u64 t65 = (u64)(l18 - 0x40ull);
                            if (l18 != 0x40ull) {
                                u64 nl18 = t65;
                                u64 nl19 = (u64)((u64)l19 + 0x40);
                                l18 = nl18;
                                l19 = nl19;
                                continue;
                            } else {
                                m132 = t63;
                                break;
                            }
                        }
                    }
                    m134 = m132;
                }
                At<void*>(loc8, 0x1E8) = (loc8 + 0x1F8);
                At<u64>(loc8, 0x1F0) = m134;
                u64 v83 = At<u64>((void*)v79, 0x38);
                u64 v84 = (u64)(s32)At<u32>((void*)v79, 0x30);
                u64 t66 = (u64)(v83 + (v84 << 6));
                f32 l20 = r16.f0;
                f32 l21 = r16.f1;
                f32 l22 = r16.f2;
                f32 l23 = r16.f3;
                u64 l24 = 0x0;
                u64 l25 = m134;
                for (;;) {
                    if (l25 != t66) {
                        u64 v85 = At<u64>((void*)l25, 0x20);  // warm 25
                        f32 v86 = At<f32>((void*)v85, 0x8);  // warm 25
                        f32 v87 = At<f32>((void*)v85, 0xC);  // warm 25
                        u64 m140;  // warm 25
                        if ((t58 > v86) ? !(t58 <= v87) : 1) {  // warm 25
                            m140 = l24;  // warm 25
                        } else {
                            Pair2 p17 = Fn_FireConnection(self, a1, l25, (loc8 + 0x0), (loc8 + 0x10));  // warm 26
                            u64 r17 = p17.x;  // warm 26
                            u64 y17 = p17.y;  // warm 26
                            m140 = y17;  // warm 26
                        }
                        Floats4f r18 = Fn_FilteredIterator_Next((loc8 + 0x1E8));  // warm 27
                        u64 v88 = At<u64>(loc8, 0x1F0);  // warm 27
                        f32 nl20 = r18.f0;  // warm 27
                        f32 nl21 = r18.f1;  // warm 27
                        f32 nl22 = r18.f2;  // warm 27
                        f32 nl23 = r18.f3;  // warm 27
                        u64 nl24 = 0x0;  // warm 27
                        u64 nl25 = v88;  // warm 27
                        l20 = nl20;  // warm 27
                        l21 = nl21;  // warm 27
                        l22 = nl22;  // warm 27
                        l23 = nl23;  // warm 27
                        l24 = nl24;  // warm 27
                        l25 = nl25;  // warm 27
                        continue;
                    } else {
                        break;
                    }
                }
                ReleaseRefAtWarm1((u8*)loc8 + 0x8);
            }
        }
    }
    self->mUnk1DC = 0x0;
}
