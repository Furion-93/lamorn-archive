// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101776108[] __asm__("g_7101776108");
extern ENGINE_API u8 Got_7101823880[];  // GOT entry 0x7101823880
Pair2 Fn_710099CBF0(u64, void*, u64) __asm__("Fn_710099CBF0");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct ObjD5DD28 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x20];
    u8 mUnk88;  // 0x88
    u8 mUnk89;  // 0x89
    u8 mUnk8A;  // 0x8A
    u8 mPad8B[0x8];
    u8 mUnk93;  // 0x93
    u32 mUnk94;  // 0x94
    u32 mUnk98;  // 0x98
};

u32 InitD5DD28(ObjD5DD28* self, u8* a1, u64 a2, u64 a3);

// 0x7100D5DD28
u32 InitD5DD28(ObjD5DD28* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 loc0[0x28];
    alignas(8) u8 loc28[0x88];
    u32 v0 = self->mUnk94;
    u32 v1 = self->mUnk98;
    At<u64>(loc0, 0x8) = a2;
    At<u64>(loc0, 0x10) = a3;
    At<u64>(loc0, 0x18) = (u64)(u64)a1;
    u32 t0 = (u32)(v0 + v1);
    u32 t1 = (u32)(t0 - 0x1u);
    u64 v2 = (u64)(s32)At<u32>(a1, 0xF94);
    u64 m40;
    u64 m46;
    if (v2 < (u64)t1) {
        u64 r0 = Fn_AllocTagged((u64)t1, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);  // warm 1
        u64 v3 = At<u64>(a1, 0xF98);  // warm 1
        At<u64>(loc0, 0x0) = r0;  // warm 1
        u64 v4 = (u64)(s32)At<u32>(a1, 0xF90);  // warm 1
        u64 m6;  // warm 1
        if ((u32)v4 != 0) {  // warm 1
            u64 v5 = At<u64>(loc0, 0x0);  // warm 1
            u8* l0 = (u8*)(v3);  // warm 1
            u64 l2 = v5;  // warm 1
            u8* e1 = (u8*)((u64)(l0 + (v4)));
            for (;;) {  // warm 1
                u32 v6 = (u32)At<u8>(l0, 0x0);  // warm 1
                At<u8>((void*)l2, 0x0) = (u8)v6;  // warm 1
                u8* nl0 = l0 + 0x1;
                if (nl0 != e1) {  // warm 1
                    u64 nl2 = (u64)((u64)l2 + 0x1);  // warm 1
                    l0 = nl0;  // warm 1
                    l2 = nl2;  // warm 1
                    continue;
                } else {
                    break;
                }
            }
            u64 v7 = At<u64>(loc0, 0x18);  // cold
            u64 v8 = At<u64>((void*)v7, 0xF98);  // cold
            if (!(v8 == 0)) {  // cold
                m6 = v8;  // cold
                goto tail0;  // cold
            }
        } else {
            if (v3 != 0) {  // cold
                m6 = v3;  // cold
                goto tail0;  // cold
            }
        }
        goto tail1;  // cold
        tail0:;
        {
            HeapFree((void*)m6);  // cold
        }
        tail1:;
        u64 v15 = At<u64>(loc0, 0x0);  // cold
        u64 v16 = At<u64>(loc0, 0x18);  // cold
        At<u64>((void*)v16, 0xF98) = v15;  // cold
        At<u32>((void*)v16, 0xF94) = t1;  // cold
        m40 = v16;  // cold
        m46 = v15;  // cold
    } else {
        u64 v17 = At<u64>(a1, 0xF98);
        m40 = (u64)(u64)a1;
        m46 = v17;
    }
    At<u32>((void*)m40, 0xF90) = t1;
    u32 v18 = self->mUnk98;
    u64 t8 = (u64)(m46 + (u64)v18);
    u64 t9 = (u64)(-(u64)v18);
    u64 t10 = (u64)(t8 - 0x1ull);
    u64 t11 = (u64)(t10 & t9);
    u32 v19 = self->mUnk58;
    u64 t12 = (u64)(t11 + 0x47ull);
    u64 t13 = (u64)(t12 & 0xFFFFFFFFFFFFFFF8ull);
    At<u32>((void*)t11, 0x0) = v19;
    At<u32>((void*)t11, 0x4) = 0xFFFFFFFF;
    u32 v20 = (u32)self->mUnk93;
    At<u64>((void*)t11, 0x18) = t13;
    u64 t14 = (u64)(t13 + ((u64)v20 << 3));
    u32 v21 = (u32)self->mUnk93;
    At<u64>((void*)t11, 0x20) = t14;
    u64 t15 = (u64)&((u64*)(t14))[(u64)v21];
    u32 v22 = self->mUnk58;
    At<u64>((void*)t11, 0x28) = t15;
    u64 t16 = (u64)(t15 + ((u64)v22 << 3));
    u32 v23 = self->mUnk58;
    u64 t17 = (u64)(t16 + ((u64)v23 << 3));
    At<u64>((void*)t11, 0x30) = t16;
    At<u64>((void*)t11, 0x38) = t17;
    u64 v24 = At<u64>(self, 0x8B);
    u32 v25 = (u32)self->mUnk93;
    At<u8>((void*)t11, 0x10) = (u8)v25;
    At<u64>((void*)t11, 0x8) = v24;
    u32 v26 = self->mUnk58;
    if (!((s32)v26 < (s32)0x1u)) {
        u64 l3 = 0x0;
        for (;;) {
            u64 v27 = At<u64>((void*)t11, 0x28);
            u64 t18 = (u64)&((u64*)((u8*)v27))[l3];
            At<u64>((void*)t18, 0x0) = 0x0;
            u64 v28 = At<u64>((void*)t11, 0x30);
            u64 t19 = (u64)((u8*)v28) + (l3 << 3);
            At<u64>((void*)t19, 0x0) = 0x0;
            u64 v29 = self->mUnk60;
            u64 v30 = At<u64>((void*)t11, 0x38);
            u64 t20 = (u64)((u8*)v29) + (l3 << 2);
            u32 v31 = At<u32>((void*)t20, 0x0);
            u64 t21 = (u64)((u8*)v30) + (l3 << 2);
            At<u32>((void*)t21, 0x0) = v31;
            u64 v32 = (u64)(s32)self->mUnk58;
            if ((s64)(u64)((u64)l3 + 0x1) < (s64)v32) {
                l3 = (u64)((u64)l3 + 0x1);
                continue;
            } else {
                break;
            }
        }
    }
    u32 v33 = (u32)self->mUnk88;
    u32 v34 = (u32)self->mUnk89;
    At<void*>(loc0, 0x0) = (u8*)self + 0x30;
    u32 t22 = (u32)(0x1u << (v33 & 31));
    u32 t23 = (u32)(0x1u << (v34 & 31));
    u32 t24 = (u32)((v33 == 0xFFu) ? 0xFFFFFFFFu : ~t22);
    u32 v35 = (u32)self->mUnk8A;
    u32 t25 = (u32)((v34 == 0xFFu) ? 0xFFFFFFFFu : ~t23);
    u32 t26 = (u32)(t25 & t24);
    u32 t27 = (u32)(0x1u << (v35 & 31));
    u32 t28 = (u32)((v35 == 0xFFu) ? 0xFFFFFFFFu : ~t27);
    u32 t29 = (u32)(t26 & t28);
    u64 v36 = (u64)(s32)self->mUnk48;
    u64 m110;
    if ((u32)v36 == 0) {
        m110 = (u64)t29;
    } else {
        u64 v37 = self->mUnk50;
        u64 t30 = (u64)(v37 + (v36 << 3));
        u64 m91;
        u64 l5 = v37;
        u64 l6 = (u64)t29;
        for (;;) {
            u64 v38 = self->mUnk20;
            u32 v39 = At<u32>((void*)l5, 0x4);
            u64 v40 = At<u64>((void*)v38, 0x0);
            u64 v41 = At<u64>((void*)v40, 0x30);
            new ((loc28 + 0x0)) Result(((Result (*)(u64, u64, u64))v41)(v38, m40, (u64)v39));
            u64 v42 = At<u64>(loc28, 0x0);
            u64 v43 = At<u64>(loc28, 0x8);
            u32 m54;
            u32 t32 = __atomic_sub_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m54 = t32;
            u64 m80;
            if ((s32)m54 <= (s32)0x0u) {
                u64 v44 = At<u64>(loc28, 0x8);
                u64 v45 = At<u64>((void*)v44, 0x0);
                u64 v46 = At<u64>((void*)v45, 0x8);
                ((u64 (*)(u64))v46)(v44);
                if (v42 != 0) {
                    goto tail2;
                }
            } else {
                if (!(v42 == 0)) {
                    goto tail2;
                }
            }
            m80 = l6;
            goto tail3;
            tail2:;
            {
                u32 v47 = At<u32>((void*)l5, 0x0);
                u64 v48 = At<u64>((void*)t11, 0x28);
                u64 v49 = At<u64>((void*)v42, 0x10);
                u64 t35 = (u64)((u8*)v48) + ((u64)v47 << 3);
                At<u64>((void*)t35, 0x0) = 0x0;
                u64 v50 = At<u64>((void*)t11, 0x30);
                u64 t36 = (u64)((u8*)v50) + ((u64)v47 << 3);
                At<u64>((void*)t36, 0x0) = v49;
                u32 v51 = At<u32>((void*)l5, 0x0);
                u32 t37 = (u32)(0x1u << (v51 & 31));
                u32 t38 = (u32)((u32)l6 & ~ t37);
                m80 = (u64)t38;
            }
            tail3:;
            if ((u64)((u64)l5 + 0x8) != t30) {
                u64 nl5 = (u64)((u64)l5 + 0x8);
                u64 nl6 = m80;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m91 = m80;
                break;
            }
        }
        m110 = m91;
    }
    At<u32>((void*)t11, 0x4) = (u32)m110;
    u32 v52 = self->mUnk58;
    u64 m254;
    if ((s32)v52 < (s32)0x1u) {
        m254 = (u64)(u64)self;
    } else {
        u64 v53 = (u64)Got_7101823880;
        At<void*>(loc0, 0x20) = self;
        u64 m227;
        u64 l8 = 0xFFDFFFFF;
        u64 l9 = 0x0;
        u64 l10 = (u64)(u64)self;
        u64 l11 = (u64)v52;
        for (;;) {
            u32 t39 = (u32)((u32)m110 >> ((u32)l9 & 31));
            u64 m210;
            u64 m205;
            u64 m209;
            if (((t39 >> 0) & 1) == 0) {
                m210 = l11;
                m205 = l8;
                m209 = l10;
            } else {
                u64 v54 = At<u64>((void*)l10, 0x60);
                u64 t40 = (u64)((u8*)v54) + (l9 << 2);
                u32 v55 = At<u32>((void*)t40, 0x0);
                u32 v56 = At<u32>((void*)v53, 0x0);
                u32 t41 = (u32)(v55 + (u32)l8);
                u64 m190;
                u64 m192;
                u64 m187;
                if ((((u32)(t41 + (0x200u << 12)) < t41)) ? v56 == 0x0u : 1) {
                    goto tail4;
                }
                {
                    u32 t42 = (u32)((v55 < 0x401u) ? 1 : 0);
                    u32 t43 = (u32)(t42 << 1);
                    u64 m164;
                    u64 m166;
                    u64 m161;
                    u64 l12 = 0x0;
                    for (;;) {
                    cont5:;
                        u64 t44 = (u64)(v53 + l12 * 0x68ull);
                        u64 t45 = (u64)(t44 + 0x18ull);
                        for (;;) {
                            u32 t46 = __atomic_load_n((u32*)((u8*)t45), __ATOMIC_ACQUIRE);
                            if (t46 != 0) {
                                if ((u64)((u64)l12 + 0x1) != (u64)v56) {
                                    l12 = (u64)((u64)l12 + 0x1);
                                    goto cont5;
                                } else {
                                    goto tail4;
                                }
                            } else {
                                u32 t47 = t46;
                                u32 t48 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t45), &t47, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t48 != 0) {
                                    continue;
                                } else {
                                    u64 t49 = (u64)(v53 + l12 * 0x68ull);
                                    u32 v57 = At<u32>((void*)t49, 0x4C);
                                    u32 t50 = (u32)(v57 + 0xFFu);
                                    u32 t51 = (u32)(v57 & 0xFFE00000u);
                                    u32 t52 = (u32)(v57 | 0x1FFF00u);
                                    u32 t53 = (u32)(t50 & 0xFFFFFF00u);
                                    u32 t54 = (u32)(t51 + (0x200u << 12));
                                    u32 t55 = (u32)(t52 + 0x100u);
                                    u32 t56 = (u32)(t53 + v55);
                                    u32 t57 = (u32)(t55 & 0xFFE00000u);
                                    u32 t58 = (u32)(t57 + v55);
                                    u32 t59 = (u32)((t56 <= t54) ? t53 : t57);
                                    u64 t60 = (u64)(v53 + l12 * 0x68ull);
                                    u32 t61 = (u32)((t56 <= t54) ? t56 : t58);
                                    u32 v58 = At<u32>((void*)t60, 0x48);
                                    u32 t62 = (u32)(v58 + (0x200u << 12));
                                    if (t61 <= t62) {
                                        u64 t63 = (u64)(l12 & 0xFFFFFFFFull);
                                        u64 t64 = (u64)(v53 + (u64)(u64)(u32)(u32)t63 * (u64)(u64)(u32)0x68u);
                                        u64 v59 = At<u64>((void*)t64, 0x8);
                                        u64 m123;
                                        u64 m129;
                                        if (v59 == 0) {
                                            u64 v60 = At<u64>(loc0, 0x18);
                                            Pair2 p4 = Fn_710099CBF0(v60, (u8*)t64 + 0x8, 0x200000);
                                            u64 y4 = p4.y;
                                            m123 = y4;
                                            m129 = 0xFFDFFFFF;
                                        } else {
                                            m123 = (u64)((u64)t64 + 0x8);
                                            m129 = l8;
                                        }
                                        u32 t65 = (u32)(t59 + v55);
                                        u64 t66 = (u64)((u64)((u64)v53 + 0x8) + (u64)(u64)(u32)(u32)t63 * (u64)(u64)(u32)0x68u);
                                        u32 t67 = (u32)(t59 & 0x1FFF00u);
                                        At<u32>((void*)t66, 0x44) = t65;
                                        u64 t68 = (u64)(l12 & 0x7FFull);
                                        u64 v61 = At<u64>((void*)t66, 0x28);
                                        u64 t69 = (u64)(t66 + 0x10ull);
                                        u64 t70 = (u64)((u64)((u64)v53 + 0x8) + (u64)(u64)(u32)(u32)t68 * (u64)(u64)(u32)0x68u);
                                        (__atomic_store_n((u32*)((u8*)t69), 0x0, __ATOMIC_RELEASE), 0u);
                                        u64 v62 = At<u64>((void*)t70, 0x0);
                                        u64 v63 = At<u64>((void*)t70, 0x8);
                                        u64 t72 = (u64)(v61 + (u64)t67);
                                        __atomic_add_fetch((u32*)((u8*)v63 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u32 m135;
                                        u32 t78 = __atomic_sub_fetch((u32*)((u8*)v63 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m135 = t78;
                                        u64 m147;
                                        if ((s32)m135 <= (s32)0x0u) {
                                            u64 v64 = At<u64>((void*)v63, 0x0);
                                            u64 v65 = At<u64>((void*)v64, 0x8);
                                            ((u64 (*)(u64, u64))v65)(v63, m123);
                                            m147 = 0xFFDFFFFF;
                                        } else {
                                            m147 = m129;
                                        }
                                        u64 v66 = At<u64>((void*)v62, 0x90);
                                        u64 t81 = (u64)(v66 + (u64)t67);
                                        m164 = t72;
                                        m166 = t81;
                                        m161 = m147;
                                        goto brk5;
                                    } else {
                                        (__atomic_store_n((u32*)((u8*)t45), t43, __ATOMIC_RELEASE), 0u);
                                        if ((u64)((u64)l12 + 0x1) != (u64)v56) {
                                            l12 = (u64)((u64)l12 + 0x1);
                                            goto cont5;
                                        } else {
                                            goto tail4;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    brk5:;
                    m190 = m164;
                    m192 = m166;
                    m187 = m161;
                    goto tail5;
                }
                tail4:;
                {
                    m190 = 0x0;
                    m192 = 0x0;
                    m187 = l8;
                }
                tail5:;
                u64 v67 = At<u64>((void*)t11, 0x28);
                u64 t83 = (u64)((u8*)v67) + (l9 << 3);
                At<u64>((void*)t83, 0x0) = m190;
                u64 v68 = At<u64>(loc0, 0x20);
                u64 v69 = At<u64>((void*)t11, 0x30);
                u64 t84 = (u64)((u8*)v69) + (l9 << 3);
                At<u64>((void*)t84, 0x0) = m192;
                u32 v70 = At<u32>((void*)v68, 0x58);
                m210 = (u64)v70;
                m205 = m187;
                m209 = v68;
            }
            if ((s64)(u64)((u64)l9 + 0x1) < (s64)(u64)(s32)(u32)m210) {
                u64 nl8 = m205;
                u64 nl9 = (u64)((u64)l9 + 0x1);
                u64 nl10 = m209;
                u64 nl11 = m210;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                continue;
            } else {
                m227 = m209;
                break;
            }
        }
        m254 = m227;
    }
    u64 v71 = At<u64>(loc0, 0x10);
    u64 v72 = At<u64>(loc0, 0x18);
    u64 v73 = At<u64>((void*)m254, 0xB0);
    At<void*>(loc28, 0x0) = G_7101776108;
    At<u64>(loc28, 0x8) = v72;
    At<u64>(loc28, 0x20) = v73;
    u64 v74 = At<u64>(loc0, 0x0);
    u64 v75 = At<u64>(loc0, 0x8);
    u64 v76 = At<u64>((void*)v75, 0x0);
    At<u64>(loc28, 0x10) = t11;
    At<u64>(loc28, 0x18) = v74;
    u64 v77 = At<u64>((void*)v76, 0x18);
    u64 r6 = ((u64 (*)(u64, u64, u64, void*))v77)(v75, v72, v71, (loc28 + 0x0));
    if (!((((u32)r6 >> 0) & 1) == 0)) {
        At<u64>((void*)v72, 0x9A8) = t11;
    }
    u32 t85 = (u32)((u32)r6 & 0x1u);
    return t85;
}
