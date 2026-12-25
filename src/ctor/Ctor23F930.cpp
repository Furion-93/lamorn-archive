// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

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

u64 Fn_71001028E0(u64, void*, void*) __asm__("Fn_71001028E0");
u64 Fn_710038BABC(u64) __asm__("_ZN22CEnumSelectorComponent16GetSelectedValueEv");
Result Fn_710077D1C0(u64) __asm__("_ZN22CEnumSelectorComponent15GetSelectedNameEv") NOCAPTURE;

struct Obj23F930 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

void Fn_710023F930(Obj23F930* self, u8* a1, u64 a2, u8* a3) __asm__("Fn_710023F930");

// 0x710023F930
void Fn_710023F930(Obj23F930* self, u8* a1, u64 a2, u8* a3) {
    alignas(8) u8 loc8[0x18];
    u64 t0 = (u64)((u64)(u64)self + ((u64)(u32)(u32)a2 << 2));
    u32 v0 = At<u32>((void*)t0, 0x31C);
    if (!((u32)(v0 + 0x1u) == 0)) {
        u64 v1 = self->mUnk30;
        u64 v2 = At<u64>((void*)v1, 0x158);
        u64 t1 = (u64)&((f32*)((u8*)v2))[(u64)(u32)a2];
        u32 v3 = At<u32>((void*)t1, 0x0);
        u32 t2 = (u32)(v3 - 0x1u);
        if (!(t2 > 0xEu)) {
            switch (t2) {
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
                {
                    u32 t3 = (u32)(v0 & 0x1FFFFu);
                    u64 t4 = (u64)((u64)a1 + ((u64)(u32)t3 << 4));
                    u64 t5 = (u64)((u8*)t4) + 0x570160ull;
                    u64 v4 = At<u64>((void*)t5, 0x0);
                    if (!(v4 == 0)) {
                        u32 v5 = At<u32>((void*)v4, 0x18);
                        if (!(v5 != v0)) {
                            u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                            u32 t6 = (u32)(v6 & 0x6u);
                            if (!(t6 != 0x2u)) {
                                u64 v7 = At<u64>((void*)v4, 0x0);
                                u64 v8 = At<u64>((void*)v7, 0x18);
                                u64 r0 = ((u64 (*)(u64))v8)(v4);
                                if (!((u32)r0 != 0x862D63F4u)) {
                                    u64 v9 = At<u64>((void*)v4, 0x0);
                                    u64 v10 = At<u64>((void*)v9, 0x68);
                                    f32 r1 = ((f32 (*)(u64))v10)(v4);
                                    u32 t7 = (u32)(v3 - 0x8u);
                                    u64 m4;
                                    if (t7 > 0x6u) {
                                        m4 = 0x0;
                                    } else {
                                        f32 t8 = r1 * 100.0f;
                                        u32 t9 = (u32)(__builtin_ceilf(t8) != __builtin_ceilf(t8) ? 0 : __builtin_ceilf(t8) <= 0.0 ? (u32)0 : __builtin_ceilf(t8) >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)__builtin_ceilf(t8));
                                        u32 t10 = (u32)(t9 >> 6);
                                        u64 t11 = (u64)((u64)(u64)(u32)t9 * (u64)(u64)(u32)0x51EB851Fu);
                                        u64 t12 = (u64)((u64)(u64)(u32)t9 * (u64)(u64)(u32)0x57619F1u);
                                        u64 t13 = (u64)((u64)(u64)(u32)t10 * (u64)(u64)(u32)0x2E9A77u);
                                        u64 t14 = (u64)(t11 >> 37);
                                        u64 t15 = (u64)(t12 >> 39);
                                        u64 t16 = (u64)(t13 >> 34);
                                        u64 m0;
                                        switch (t7) {
                                        case 0:
                                            {
                                                u32 t17 = (u32)(t9 + (u32)t14 * 0xFFFFFF9Cu);
                                                m0 = (u64)t17;
                                            }
                                            break;
                                        case 4:
                                            {
                                                u32 t18 = (u32)((u32)t15 + (u32)t16 * 0xFFFFFFC4u);
                                                m0 = (u64)t18;
                                            }
                                            break;
                                        case 1:
                                            {
                                                m0 = (u64)t9;
                                            }
                                            break;
                                        case 2:
                                            {
                                                u32 t19 = (u32)((u32)t14 + (u32)t15 * 0xFFFFFFC4u);
                                                m0 = (u64)t19;
                                            }
                                            break;
                                        case 5:
                                            {
                                                m0 = (u64)(u32)t15;
                                            }
                                            break;
                                        case 6:
                                            {
                                                m0 = (u64)(u32)t16;
                                            }
                                            break;
                                        case 3:
                                            {
                                                m0 = t14;
                                            }
                                            break;
                                        }
                                        m4 = m0;
                                    }
                                    u64 v11 = At<u64>((void*)v1, 0x178);
                                    u64 t20 = (u64)&((f32*)((u8*)v11))[(u64)(u32)a2];
                                    u32 v12 = At<u32>((void*)t20, 0x0);
                                    u64 t21 = (u64)((u64)(u32)m4 | ((u64)v12 << 32));
                                    u64 v13 = (u64)(s32)At<u32>(a3, 0x0);
                                    u64 t22 = (u64)((u64)(u64)a3 + (v13 << 6));
                                    At<u8>((void*)t22, 0x10) = 0x1;
                                    At<u64>((void*)t22, 0x8) = t21;
                                    At<u8>((void*)t22, 0x24) = 0x0;
                                    At<u8>((void*)t22, 0x40) = 0x0;
                                    u32 v14 = At<u32>(a3, 0x0);
                                    u32 t23 = (u32)(v14 + 0x1u);
                                    At<u32>(a3, 0x0) = t23;
                                }
                            }
                        }
                    }
                }
                break;
            case 3:
            case 4:
            case 5:
                {
                    u32 t24 = (u32)(v0 & 0x1FFFFu);
                    u64 t25 = (u64)((u64)a1 + ((u64)(u32)t24 << 4));
                    u64 t26 = (u64)((u8*)t25) + 0x570160ull;
                    u64 v15 = At<u64>((void*)t26, 0x0);
                    if (!(v15 == 0)) {
                        u32 v16 = At<u32>((void*)v15, 0x18);
                        if (!(v16 != v0)) {
                            u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
                            u32 t27 = (u32)(v17 & 0x6u);
                            if (!(t27 != 0x2u)) {
                                u64 v18 = At<u64>((void*)v15, 0x0);
                                u64 v19 = At<u64>((void*)v18, 0x10);
                                u64 r2 = ((u64 (*)(u64))v19)(v15);
                                if (!((u32)r2 != 0x5445F685u)) {
                                    if (v3 == 0x6u) {
                                        u64 v20 = At<u64>((void*)v1, 0x178);
                                        u32 v21 = At<u32>((void*)v15, 0x3C);
                                        u64 t28 = (u64)&((f32*)((u8*)v20))[(u64)(u32)a2];
                                        u32 v22 = At<u32>((void*)t28, 0x0);
                                        u64 t29 = (u64)((u64)v21 | ((u64)v22 << 32));
                                        u64 v23 = (u64)(s32)At<u32>(a3, 0x0);
                                        u64 t30 = (u64)((u64)(u64)a3 + (v23 << 6));
                                        At<u8>((void*)t30, 0x10) = 0x1;
                                        At<u64>((void*)t30, 0x8) = t29;
                                        At<u8>((void*)t30, 0x24) = 0x0;
                                        At<u8>((void*)t30, 0x40) = 0x0;
                                        u32 v24 = At<u32>(a3, 0x0);
                                        u32 t31 = (u32)(v24 + 0x1u);
                                        At<u32>(a3, 0x0) = t31;
                                    } else {
                                        if (v3 == 0x5u) {
                                            u64 r3 = Fn_710038BABC(v15);
                                            u64 v25 = At<u64>((void*)v1, 0x178);
                                            u64 t32 = (u64)&((f32*)((u8*)v25))[(u64)(u32)a2];
                                            u32 v26 = At<u32>((void*)t32, 0x0);
                                            u64 t33 = (u64)((u64)(u32)r3 | ((u64)v26 << 32));
                                            u64 v27 = (u64)(s32)At<u32>(a3, 0x0);
                                            u64 t34 = (u64)((u64)(u64)a3 + (v27 << 6));
                                            At<u8>((void*)t34, 0x10) = 0x1;
                                            At<u64>((void*)t34, 0x8) = t33;
                                            At<u8>((void*)t34, 0x24) = 0x0;
                                            At<u8>((void*)t34, 0x40) = 0x0;
                                            u32 v28 = At<u32>(a3, 0x0);
                                            u32 t35 = (u32)(v28 + 0x1u);
                                            At<u32>(a3, 0x0) = t35;
                                        } else {
                                            if (!(v3 != 0x4u)) {
                                                new ((loc8 + 0x0)) Result(Fn_710077D1C0(v15));
                                                u64 v29 = At<u64>(loc8, 0x0);
                                                u64 v30 = At<u64>(loc8, 0x8);
                                                u64 v31 = At<u64>(loc8, 0x10);
                                                u64 m40;
                                                if (v30 != 0) {
                                                    for (;;) {
                                                        u32 t36 = __atomic_load_n((u32*)((u8*)v30 + 0x8), __ATOMIC_ACQUIRE);
                                                        u32 t37 = (u32)(t36 + 0x1u);
                                                        u32 t38 = t36;
                                                        u32 t39 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v30 + 0x8), &t38, t37, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                        if (t39 != 0) {
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    u64 v32 = At<u64>(loc8, 0x8);
                                                    m40 = v32;
                                                } else {
                                                    m40 = 0x0;
                                                }
                                                u64 v33 = (u64)(s32)At<u32>(a3, 0x0);
                                                u64 t40 = (u64)((u64)(u64)a3 + (v33 << 6));
                                                At<u8>((void*)t40, 0x40) = 0x1;
                                                At<u64>((void*)t40, 0x28) = v29;
                                                At<u64>((void*)t40, 0x30) = v30;
                                                At<u8>((void*)t40, 0x10) = 0x0;
                                                At<u8>((void*)t40, 0x24) = 0x0;
                                                At<u64>((void*)t40, 0x38) = v31;
                                                u32 v34 = At<u32>(a3, 0x0);
                                                u32 t41 = (u32)(v34 + 0x1u);
                                                At<u32>(a3, 0x0) = t41;
                                                if (!(m40 == 0)) {
                                                    u32 m43;
                                                    for (;;) {
                                                        u32 t42 = __atomic_load_n((u32*)((u8*)m40 + 0x8), __ATOMIC_ACQUIRE);
                                                        u32 t43 = (u32)(t42 - 0x1u);
                                                        u32 t44 = t42;
                                                        u32 t45 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m40 + 0x8), &t44, t43, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                        if (t45 != 0) {
                                                            continue;
                                                        } else {
                                                            m43 = (u32)(t42 != 0x1u);
                                                            break;
                                                        }
                                                    }
                                                    if (!(m43 != 0)) {
                                                        u64 v35 = At<u64>(loc8, 0x8);
                                                        if (!(v35 == 0)) {
                                                            HeapFreeSel((void*)v35);  // inline HeapFreeSel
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
                break;
            case 0:
            case 1:
                {
                    u64 t51 = (u64)((u64)v0 & 0x1FFFFull);
                    u64 t52 = (u64)((Stride<16>*)(u64)a1 + t51);
                    u64 t53 = (u64)((u8*)t52) + 0x570160ull;
                    u64 v42 = At<u64>((void*)t53, 0x0);
                    if (!(v42 == 0)) {
                        u32 v43 = At<u32>((void*)v42, 0x18);
                        if (!(v43 != v0)) {
                            u32 v44 = (u32)At<u8>((void*)v42, 0x1C);
                            u32 t54 = (u32)(v44 & 0x6u);
                            if (!(t54 != 0x2u)) {
                                u64 v45 = At<u64>((void*)v42, 0x0);
                                u64 v46 = At<u64>((void*)v45, 0x10);
                                u64 r6 = ((u64 (*)(u64))v46)(v42);
                                if (!((u32)r6 != 0xF34EDD1Fu)) {
                                    u64 v47 = At<u64>((void*)v42, 0x30);
                                    u32 v48 = At<u32>((void*)v47, 0x8);
                                    u32 m117;
                                    if (v3 != 0x1u) {
                                        u32 m82;
                                        if (v48 == 0x1344B4AAu) {
                                            m82 = 0x0;
                                        } else {
                                            u64 v49 = At<u64>(a1, 0x10);
                                            u64 v50 = At<u64>((void*)v49, 0x8);
                                            u64 t55 = (u64)((u8*)v50) + 0x7F5F0ull;
                                            u64 v51 = At<u64>((void*)t55, 0x0);
                                            u64 v52 = At<u64>((void*)v51, 0x50);
                                            u64 v53 = (u64)(s32)At<u32>((void*)v51, 0x48);
                                            u64 t56 = (u64)(v52 + (u64)(s64)(s32)(u32)v53 * (u64)(s64)(s32)0x14u);
                                            u64 m61;
                                            if ((s32)(u32)v53 < (s32)0x1u) {
                                                m61 = v52;
                                            } else {
                                                u64 t57 = (u64)&((f32*)(v53))[v53];
                                                u64 t58 = (u64)(t57 << 2);
                                                u64 t59 = (u64)(((unsigned __int128)(u64)t58 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                                u64 t60 = (u64)(t59 >> 4);
                                                u64 m55;
                                                u64 l0 = v52;
                                                u64 l1 = t60;
                                                for (;;) {
                                                    u64 t61 = (u64)(l1 >> 1);
                                                    u64 t62 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                                                    u64 t63 = (u64)(l1 + t62);
                                                    u64 t64 = (u64)(l0 + t61 * 0x14ull);
                                                    u32 v54 = At<u32>((void*)t64, 0x0);
                                                    u64 t65 = (u64)((v54 < v48) ? t63 : t61);
                                                    u64 t66 = (u64)((v54 < v48) ? (u64)(u64)((u8*)t64 + 0x14) : l0);
                                                    if ((s64)t65 > (s64)0x0ull) {
                                                        u64 nl0 = t66;
                                                        u64 nl1 = t65;
                                                        l0 = nl0;
                                                        l1 = nl1;
                                                        continue;
                                                    } else {
                                                        m55 = t66;
                                                        break;
                                                    }
                                                }
                                                m61 = m55;
                                            }
                                            f32 m72;
                                            if (t56 == m61) {
                                                m72 = 0.5f;
                                            } else {
                                                u32 v55 = At<u32>((void*)m61, 0x0);
                                                f32 m67;
                                                if (v48 >= v55) {
                                                    u64 v56 = At<u64>((void*)v51, 0x60);
                                                    f32 m62;
                                                    if (v56 == 0) {
                                                        m62 = 0.5f;
                                                    } else {
                                                        u64 t67 = (u64)(m61 - v52);
                                                        u64 t68 = (u64)((s64)t67 >> 2);
                                                        u64 t69 = (u64)(v56 + t68 * 0x3333333333333338ull);
                                                        f32 v57 = At<f32>((void*)t69, 0xC);
                                                        f32 t70 = v57 + 0.5f;
                                                        m62 = t70;
                                                    }
                                                    m67 = m62;
                                                } else {
                                                    m67 = 0.5f;
                                                }
                                                m72 = m67;
                                            }
                                            u32 t71 = (u32)(__builtin_floorf(m72) != __builtin_floorf(m72) ? 0 : __builtin_floorf(m72) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m72) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m72));
                                            m82 = t71;
                                        }
                                        m117 = m82;
                                    } else {
                                        u32 m111;
                                        if (v48 == 0x1344B4AAu) {
                                            m111 = 0x0;
                                        } else {
                                            u64 v58 = At<u64>(a1, 0x10);
                                            u64 v59 = At<u64>((void*)v58, 0x8);
                                            u64 t72 = (u64)((u8*)v59) + 0x7F5F0ull;
                                            u64 v60 = At<u64>((void*)t72, 0x0);
                                            u64 v61 = At<u64>((void*)v60, 0x50);
                                            u64 v62 = (u64)(s32)At<u32>((void*)v60, 0x48);
                                            u64 t73 = (u64)(v61 + (u64)(s64)(s32)(u32)v62 * (u64)(s64)(s32)0x14u);
                                            u64 m91;
                                            if ((s32)(u32)v62 < (s32)0x1u) {
                                                m91 = v61;
                                            } else {
                                                u64 t74 = (u64)&((f32*)(v62))[v62];
                                                u64 t75 = (u64)(t74 << 2);
                                                u64 t76 = (u64)(((unsigned __int128)(u64)t75 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                                u64 t77 = (u64)(t76 >> 4);
                                                u64 m85;
                                                u64 l2 = v61;
                                                u64 l3 = t77;
                                                for (;;) {
                                                    u64 t78 = (u64)(l3 >> 1);
                                                    u64 t79 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                                                    u64 t80 = (u64)(l3 + t79);
                                                    u64 t81 = (u64)(l2 + t78 * 0x14ull);
                                                    u32 v63 = At<u32>((void*)t81, 0x0);
                                                    u64 t82 = (u64)((v63 < v48) ? t80 : t78);
                                                    u64 t83 = (u64)((v63 < v48) ? (u64)(u64)((u8*)t81 + 0x14) : l2);
                                                    if ((s64)t82 > (s64)0x0ull) {
                                                        u64 nl2 = t83;
                                                        u64 nl3 = t82;
                                                        l2 = nl2;
                                                        l3 = nl3;
                                                        continue;
                                                    } else {
                                                        m85 = t83;
                                                        break;
                                                    }
                                                }
                                                m91 = m85;
                                            }
                                            f32 m101;
                                            if (t73 == m91) {
                                                m101 = 0.5f;
                                            } else {
                                                u32 v64 = At<u32>((void*)m91, 0x0);
                                                f32 m96;
                                                if (v48 < v64) {
                                                    m96 = 0.5f;
                                                } else {
                                                    u64 v65 = At<u64>((void*)v60, 0x60);
                                                    f32 m92;
                                                    if (v65 == 0) {
                                                        m92 = 0.5f;
                                                    } else {
                                                        u64 t84 = (u64)(m91 - v61);
                                                        u64 t85 = (u64)((s64)t84 >> 2);
                                                        u64 t86 = (u64)(t85 * 0x3333333333333338ull);
                                                        u64 t87 = (u64)((u8*)v65) + t86;
                                                        f32 v66 = At<f32>((void*)t87, 0x0);
                                                        f32 t88 = v66 + 0.5f;
                                                        m92 = t88;
                                                    }
                                                    m96 = m92;
                                                }
                                                m101 = m96;
                                            }
                                            u32 t89 = (u32)(__builtin_floorf(m101) != __builtin_floorf(m101) ? 0 : __builtin_floorf(m101) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m101) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m101));
                                            m111 = t89;
                                        }
                                        m117 = m111;
                                    }
                                    u64 v67 = At<u64>((void*)v1, 0x178);
                                    u64 t90 = (u64)&((f32*)((u8*)v67))[(u64)(u32)a2];
                                    u32 v68 = At<u32>((void*)t90, 0x0);
                                    u64 t91 = (u64)((u64)m117 | ((u64)v68 << 32));
                                    u64 v69 = (u64)(s32)At<u32>(a3, 0x0);
                                    u64 t92 = (u64)((u64)(u64)a3 + (v69 << 6));
                                    At<u8>((void*)t92, 0x10) = 0x1;
                                    At<u64>((void*)t92, 0x8) = t91;
                                    At<u8>((void*)t92, 0x24) = 0x0;
                                    At<u8>((void*)t92, 0x40) = 0x0;
                                    u32 v70 = At<u32>(a3, 0x0);
                                    u32 t93 = (u32)(v70 + 0x1u);
                                    At<u32>(a3, 0x0) = t93;
                                }
                            }
                        }
                    }
                }
                break;
            case 14:
                {
                    u64 t94 = (u64)((u64)v0 & 0x1FFFFull);
                    u64 t95 = (u64)((u64)(u64)a1 + (t94 << 4));
                    u64 t96 = (u64)((u8*)t95) + 0x570160ull;
                    u64 v71 = At<u64>((void*)t96, 0x0);
                    if (!(v71 == 0)) {
                        u32 v72 = At<u32>((void*)v71, 0x18);
                        if (!(v72 != v0)) {
                            u32 v73 = (u32)At<u8>((void*)v71, 0x1C);
                            u32 t97 = (u32)(v73 & 0x6u);
                            if (!(t97 != 0x2u)) {
                                u64 v74 = At<u64>((void*)v71, 0x0);
                                u64 v75 = At<u64>((void*)v74, 0x10);
                                u64 r7 = ((u64 (*)(u64))v75)(v71);
                                if (!((u32)r7 != 0xD855B36Eu)) {
                                    u64 v76 = At<u64>((void*)v1, 0x178);
                                    u64 v77 = At<u64>((void*)v1, 0x198);
                                    u64 v78 = At<u64>((void*)v1, 0x1B8);
                                    u64 v79 = (u64)(s32)At<u32>(a3, 0x0);
                                    u64 t98 = (u64)((u64)(u64)a3 + (v79 << 6));
                                    f32 v80 = At<f32>((void*)v71, 0x38);
                                    u64 t99 = (u64)&((f32*)((u8*)v76))[(u64)(u32)a2];
                                    u32 v81 = At<u32>((void*)t99, 0x0);
                                    u64 t100 = (u64)&((f32*)((u8*)v77))[(u64)(u32)a2];
                                    u32 v82 = At<u32>((void*)t100, 0x0);
                                    u64 t101 = (u64)&((f32*)((u8*)v78))[(u64)(u32)a2];
                                    u32 v83 = At<u32>((void*)t101, 0x0);
                                    At<u8>((void*)t98, 0x10) = 0x0;
                                    At<u8>((void*)t98, 0x24) = 0x1;
                                    At<f32>((void*)t98, 0x14) = v80;
                                    At<u8>((void*)t98, 0x40) = 0x0;
                                    At<u32>((void*)t98, 0x18) = v81;
                                    At<u32>((void*)t98, 0x1C) = v82;
                                    At<u32>((void*)t98, 0x20) = v83;
                                    u32 v84 = At<u32>(a3, 0x0);
                                    u32 t102 = (u32)(v84 + 0x1u);
                                    At<u32>(a3, 0x0) = t102;
                                }
                            }
                        }
                    }
                }
                break;
            case 6:
                {
                    u64 t103 = (u64)((u64)v0 & 0x1FFFFull);
                    u64 t104 = (u64)((u64)(u64)a1 + (t103 << 4));
                    u64 t105 = (u64)((u8*)t104) + 0x570160ull;
                    u64 v85 = At<u64>((void*)t105, 0x0);
                    if (!(v85 == 0)) {
                        u32 v86 = At<u32>((void*)v85, 0x18);
                        if (!(v86 != v0)) {
                            u32 v87 = (u32)At<u8>((void*)v85, 0x1C);
                            u32 t106 = (u32)(v87 & 0x6u);
                            if (!(t106 != 0x2u)) {
                                u64 v88 = At<u64>((void*)v85, 0x0);
                                u64 v89 = At<u64>((void*)v88, 0x10);
                                u64 r8 = ((u64 (*)(u64))v89)(v85);
                                if (!((u32)r8 != 0x4C183EBBu)) {
                                    u64 v90 = At<u64>((void*)v85, 0x30);
                                    u64 v91 = At<u64>((void*)v90, 0x8);
                                    if (v91 == 0) {
                                        u64 v92 = At<u64>((void*)v90, 0x10);
                                        if (v92 != 0) {
                                            u64 v93 = At<u64>((void*)v85, 0x20);
                                            u64 v94 = At<u64>((void*)v93, 0x90);
                                            u64 r9 = Fn_71001028E0(v94, a1, (u8*)v90 + 0x8);
                                            if (!((u64)(r9 & 0xFF00000000ull) == 0)) {
                                                u64 v95 = At<u64>((void*)v1, 0x178);
                                                u64 t107 = (u64)&((f32*)((u8*)v95))[(u64)(u32)a2];
                                                u32 v96 = At<u32>((void*)t107, 0x0);
                                                u64 t108 = (u64)((r9 & ~((u64)0xFFFFFFFF << 32)) | (((u64)v96 & 0xFFFFFFFF) << 32));
                                                u64 v97 = (u64)(s32)At<u32>(a3, 0x0);
                                                u64 t109 = (u64)((u64)(u64)a3 + (v97 << 6));
                                                At<u8>((void*)t109, 0x10) = 0x1;
                                                At<u64>((void*)t109, 0x8) = t108;
                                                At<u8>((void*)t109, 0x24) = 0x0;
                                                At<u8>((void*)t109, 0x40) = 0x0;
                                                u32 v98 = At<u32>(a3, 0x0);
                                                u32 t110 = (u32)(v98 + 0x1u);
                                                At<u32>(a3, 0x0) = t110;
                                            }
                                        }
                                    } else {
                                        u64 v99 = At<u64>((void*)v85, 0x20);
                                        u64 v100 = At<u64>((void*)v99, 0x90);
                                        u64 r10 = Fn_71001028E0(v100, a1, (u8*)v90 + 0x8);
                                        if (!((u64)(r10 & 0xFF00000000ull) == 0)) {
                                            u64 v101 = At<u64>((void*)v1, 0x178);
                                            u64 t111 = (u64)&((f32*)((u8*)v101))[(u64)(u32)a2];
                                            u32 v102 = At<u32>((void*)t111, 0x0);
                                            u64 t112 = (u64)((r10 & ~((u64)0xFFFFFFFF << 32)) | (((u64)v102 & 0xFFFFFFFF) << 32));
                                            u64 v103 = (u64)(s32)At<u32>(a3, 0x0);
                                            u64 t113 = (u64)((u64)(u64)a3 + (v103 << 6));
                                            At<u8>((void*)t113, 0x10) = 0x1;
                                            At<u64>((void*)t113, 0x8) = t112;
                                            At<u8>((void*)t113, 0x24) = 0x0;
                                            At<u8>((void*)t113, 0x40) = 0x0;
                                            u32 v104 = At<u32>(a3, 0x0);
                                            u32 t114 = (u32)(v104 + 0x1u);
                                            At<u32>(a3, 0x0) = t114;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                break;
            case 2:
                {
                    u32 t115 = (u32)(v0 & 0x1FFFFu);
                    u64 t116 = (u64)((u64)(u64)a1 + ((u64)(u32)t115 << 4));
                    u64 t117 = (u64)((u8*)t116) + 0x570160ull;
                    u64 v105 = At<u64>((void*)t117, 0x0);
                    if (!(v105 == 0)) {
                        u32 v106 = At<u32>((void*)v105, 0x18);
                        if (!(v106 != v0)) {
                            u32 v107 = (u32)At<u8>((void*)v105, 0x1C);
                            u32 t118 = (u32)(v107 & 0x6u);
                            if (!(t118 != 0x2u)) {
                                u64 v108 = At<u64>((void*)v105, 0x0);
                                u64 v109 = At<u64>((void*)v108, 0x10);
                                u64 r11 = ((u64 (*)(u64))v109)(v105);
                                if (!((u32)r11 != 0xA7DB53C1u)) {
                                    u64 v110 = At<u64>((void*)v1, 0x178);
                                    u32 v111 = At<u32>((void*)v105, 0x50);
                                    u64 t119 = (u64)&((f32*)((u8*)v110))[(u64)(u32)a2];
                                    u32 v112 = At<u32>((void*)t119, 0x0);
                                    u64 t120 = (u64)((u64)v111 | ((u64)v112 << 32));
                                    u64 v113 = (u64)(s32)At<u32>(a3, 0x0);
                                    u64 t121 = (u64)((u64)(u64)a3 + (v113 << 6));
                                    At<u8>((void*)t121, 0x10) = 0x1;
                                    At<u64>((void*)t121, 0x8) = t120;
                                    At<u8>((void*)t121, 0x24) = 0x0;
                                    At<u8>((void*)t121, 0x40) = 0x0;
                                    u32 v114 = At<u32>(a3, 0x0);
                                    u32 t122 = (u32)(v114 + 0x1u);
                                    At<u32>(a3, 0x0) = t122;
                                }
                            }
                        }
                    }
                }
                break;
            }
        }
    }
}
