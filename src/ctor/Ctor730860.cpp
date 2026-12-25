// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_71000FE854(void*, void*) __asm__("Fn_71000FE854");
void Fn_710036D114(void*, void*) __asm__("Fn_710036D114");
Result Fn_71003A7F88(void*) __asm__("Fn_71003A7F88");
void Fn_71003A819C(void*, void*, void*, u64) __asm__("Fn_71003A819C");
void Fn_71003A866C(void*, void*, void*) __asm__("Fn_71003A866C");
void Fn_71003A91D0(void*, void*, void*, u64) __asm__("Fn_71003A91D0");
void Fn_71003AA2F0(void*, void*) __asm__("Fn_71003AA2F0");
Result Fn_71003AAAD0(void*, u64, void*) __asm__("Fn_71003AAAD0");
void Fn_7100730F18(void*, void*) __asm__("Fn_7100730F18");
void Fn_ArrayBundleOwner5D6D9C_D2Ev(u64) __asm__("_ZN22ArrayBundleOwner5D6D9CD2Ev");
Floats4f Fn_ArrayBundle_Assign(u64, void*, void*, void*, void*, void*, void*, u64) __asm__("_ZN11ArrayBundle6AssignER12BundleSourceR8OwnedPtrI10BundlePolyER9MoveArrayI12BundleElem60ERS6_I12BundleItem28ERS6_I13BundleRefElemES5_RK13BundleBlock18");
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_PeekLongAEDB68(void*) __asm__("_Z14PeekLongAEDB68P12CInputStream");
void Fn_SharedHandle_D1Ev(void*, u64) __asm__("_ZN12SharedHandleD1Ev");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(u64, int, u64) __asm__("memset");

struct Obj730860 {
    u8 mPad0[0x138];
    u64 mUnk138;  // 0x138
};

u32 Init730860(Obj730860* self, u8* a1);

// 0x7100730860
u32 Init730860(Obj730860* self, u8* a1) {
    alignas(16) u8 frame[0x1D0];
    new ((frame + 0x180)) Result(Fn_71003A7F88(self));
    u32 v0 = At<u32>(a1, 0x38);
    if (v0 == 0) {
        Fn_PeekLongAEDB68(a1);
    } else {
        u32 v1 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x28) = 0x0;
        if (v1 == 0) {
            Fn_CInputStream_Read(a1, (frame + 0x28), 0x4, 0x1);
        }
    }
    Fn_710036D114((frame + 0x158), a1);
    Fn_71000FE854((frame + 0x138), a1);
    Fn_7100730F18((frame + 0x100), a1);
    Fn_71000FE854((frame + 0xE0), a1);
    u64 v2 = At<u64>(frame, 0x188);
    Fn_71003A819C((frame + 0xA8), a1, (u8*)self + 0xE8, v2);
    new ((frame + 0xA0)) Result(Fn_71003AAAD0(a1, v2, (u8*)self + 0xFC));
    Fn_71000FE854((frame + 0x80), a1);
    Fn_memset((u64)(u64)(frame + 0x28), 0x0, 0x58);
    Fn_71003AA2F0((frame + 0x28), a1);
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x20) = 0x0;
    Fn_71003A91D0(a1, (u8*)self + 0x10, (frame + 0x18), 0x1);
    At<u64>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    Fn_71003A866C(a1, (u8*)self + 0x10, (frame + 0x8));
    u64 r14 = Fn__ZnwmPKcPv(0xE0, G_71013B3A56, 0x0);
    u32 v3 = At<u32>(frame, 0x104);
    Fn_memset(r14, 0x0, 0x78);
    At<u64>((void*)r14, 0xA8) = 0x0;
    u64 v4 = At<u64>(G_71013C2E70, 0);
    u64 v5 = At<u64>(G_71013C2E70, 0x8);
    u64 v6 = At<u64>(G_71013C2E70, 0x10);
    At<u64>((void*)r14, 0x98) = 0x0;
    At<u64>((void*)r14, 0xA0) = 0x0;
    At<u32>((void*)r14, 0xD8) = v3;
    At<u64>((void*)r14, 0x88) = v6;
    At<u64>((void*)r14, 0x90) = 0x0;
    u32 v7 = At<u32>(frame, 0x110);
    At<u32>(frame, 0x110) = 0x0;
    At<u32>((void*)r14, 0xB0) = v7;
    At<u64>((void*)r14, 0x78) = v4;
    At<u64>((void*)r14, 0x80) = v5;
    u32 v8 = At<u32>(frame, 0x118);
    u32 v9 = At<u32>(frame, 0x11C);
    At<u32>((void*)r14, 0xB8) = v8;
    At<u32>((void*)r14, 0xBC) = v9;
    u64 v10 = At<u64>(frame, 0x120);
    At<u64>(frame, 0x118) = 0x0;
    At<u64>(frame, 0x120) = 0x0;
    At<u64>((void*)r14, 0xC0) = v10;
    u32 v11 = At<u32>(frame, 0x128);
    u32 v12 = At<u32>(frame, 0x12C);
    At<u32>((void*)r14, 0xC8) = v11;
    At<u32>((void*)r14, 0xCC) = v12;
    u64 v13 = At<u64>(frame, 0x130);
    At<u64>((void*)r14, 0xD0) = v13;
    At<u64>(frame, 0x128) = 0x0;
    At<u64>(frame, 0x130) = 0x0;
    u64 v14 = self->mUnk138;
    u64 m19;
    if ((u8*)v14 != (u8*)r14) {
        self->mUnk138 = r14;
        u64 m12;
        if (v14 == 0) {
            m12 = r14;
        } else {
            Fn_ArrayBundleOwner5D6D9C_D2Ev(v14);
            u64 v15 = At<u64>(G_710182C348, 0x10);
            u64 v16 = At<u64>(G_710182C348, 0);
            u64 t0 = (u64)(v14 - v16);
            u64 t1 = (u64)(t0 >> 17);
            u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
            u64 t3 = (u64)((u8*)v15) + t2;
            u64 v17 = At<u64>((void*)t3, 0x0);
            u64 v18 = G_710182C368;
            u64 t4 = (u64)((v17 == 0x0ull) ? v18 : v17);
            if (!(t4 == 0)) {
                u64 v19 = At<u64>((void*)t4, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x30);
                ((void (*)(u64, u64))v20)(t4, v14);
            }
            u64 v21 = self->mUnk138;
            m12 = v21;
        }
        m19 = m12;
    } else {
        m19 = r14;
    }
    u64 t5 = (u64)((u64)(u64)((frame + 0xA8)) | 0x4ull);
    Floats4f r18 = Fn_ArrayBundle_Assign(m19, (frame + 0x28), (frame + 0xA0), (frame + 0x18), (frame + 0x8), (frame + 0xC8), (frame + 0xD8), t5);
    u64 v22 = At<u64>(frame, 0x10);
    u64 v23 = (u64)(s32)At<u32>(frame, 0x8);
    u64 m31;
    u64 m30;
    if ((u32)v23 != 0) {
        u64 t6 = (u64)(v23 + (v23 << 2));
        u64 t7 = (u64)(t6 << 3);
        u64 m24;
        f32 l0 = r18.f0;
        f32 l1 = r18.f1;
        f32 l2 = r18.f2;
        f32 l3 = r18.f3;
        u64 l4 = v22;
        u8* l6 = (u8*)(v22);
        u8* e5 = (u8*)((u64)(l6 + (t7)));
        for (;;) {
            u64 v24 = At<u64>(l6, 0x0);
            u64 v25 = At<u64>((void*)v24, 0x0);
            Floats4f r19 = ((Floats4f (*)(u64, u64))v25)(l4, l4);
            u8* nl6 = l6 + 0x28;
            if ((u8*)nl6 != (u8*)e5) {
                f32 nl0 = r19.f0;
                f32 nl1 = r19.f1;
                f32 nl2 = r19.f2;
                f32 nl3 = r19.f3;
                u64 nl4 = (u64)(l6 + 0x28);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l6 = nl6;
                continue;
            } else {
                m24 = 0x0;
                break;
            }
        }
        u64 v26 = At<u64>(frame, 0x10);
        m31 = v26;
        m30 = m24;
    } else {
        m31 = v22;
        m30 = 0x0;
    }
    u64 m44;
    u64 m45;
    if (m31 != 0) {
        u64 v27 = At<u64>(G_710182C348, 0x10);
        u64 v28 = At<u64>(G_710182C348, 0);
        u64 t9 = (u64)(m31 - v28);
        u64 t10 = (u64)(t9 >> 17);
        u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);
        u64 t12 = (u64)((u8*)v27) + t11;
        u64 v29 = At<u64>((void*)t12, 0x0);
        u64 v30 = G_710182C368;
        u64 t13 = (u64)((v29 == 0x0ull) ? v30 : v29);
        u64 m38;
        u64 m39;
        if (t13 == 0) {
            m38 = t13;
            m39 = m31;
        } else {
            u64 v31 = At<u64>((void*)t13, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x30);
            Pair2 p20 = ((Pair2 (*)(u64, u64))v32)(t13, m31);
            u64 r20 = p20.x;
            u64 y20 = p20.y;
            m38 = r20;
            m39 = y20;
        }
        m44 = m38;
        m45 = m39;
    } else {
        m44 = m30;
        m45 = m31;
    }
    u64 v33 = At<u64>(frame, 0x20);
    u64 v34 = (u64)(s32)At<u32>(frame, 0x18);
    u64 m60;
    if ((u32)v34 != 0) {
        u64 t14 = (u64)(v33 + (u64)(s64)(s32)(u32)v34 * (u64)(s64)(s32)0x60u);
        u64 l7 = m44;
        u64 l8 = m45;
        u64 l9 = v33;
        u64 l10 = (u64)((u64)v33 + 0x8);
        for (;;) {
            u32 v35 = At<u32>((void*)l9, 0x0);
            u64 m52;
            u64 m53;
            if ((s32)v35 < (s32)0x1u) {
                m52 = l7;
                m53 = l8;
            } else {
                u64 m50;
                u64 l11 = l10;
                u64 l12 = l8;
                u64 l13 = 0x0;
                u64 l14 = l10;
                for (;;) {
                    u64 v36 = At<u64>((void*)l14, 0x0);
                    u64 v37 = At<u64>((void*)v36, 0x0);
                    Pair2 p21 = ((Pair2 (*)(u64, u64))v37)(l11, l12);
                    u64 r21 = p21.x;
                    u64 y21 = p21.y;
                    u64 v38 = (u64)(s32)At<u32>((void*)l9, 0x0);
                    if ((s64)(u64)((u64)l13 + 0x1) < (s64)v38) {
                        u64 nl11 = (u64)((u64)l14 + 0x28);
                        u64 nl12 = y21;
                        u64 nl13 = (u64)((u64)l13 + 0x1);
                        u64 nl14 = (u64)((u64)l14 + 0x28);
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    } else {
                        m50 = y21;
                        break;
                    }
                }
                m52 = (u64)((u64)l14 + 0x28);
                m53 = m50;
            }
            if ((u8*)((u64)l9 + 0x60) != (u8*)t14) {
                u64 nl7 = m52;
                u64 nl8 = m53;
                u64 nl9 = (u64)((u64)l9 + 0x60);
                u64 nl10 = (u64)((u64)l10 + 0x60);
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                continue;
            } else {
                break;
            }
        }
        u64 v39 = At<u64>(frame, 0x20);
        m60 = v39;
    } else {
        m60 = v33;
    }
    if (m60 != 0) {
        u64 v40 = At<u64>(G_710182C348, 0x10);
        u64 v41 = At<u64>(G_710182C348, 0);
        u64 t15 = (u64)(m60 - v41);
        u64 t16 = (u64)(t15 >> 17);
        u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);
        u64 t18 = (u64)((u8*)v40) + t17;
        u64 v42 = At<u64>((void*)t18, 0x0);
        u64 v43 = G_710182C368;
        u64 t19 = (u64)((v42 == 0x0ull) ? v43 : v42);
        if (!(t19 == 0)) {
            u64 v44 = At<u64>((void*)t19, 0x0);
            u64 v45 = At<u64>((void*)v44, 0x30);
            ((void (*)(u64, u64))v45)(t19, m60);
        }
    }
    u64 v46 = At<u64>(frame, 0x78);
    if (!(v46 == 0)) {
        At<u64>(frame, 0x78) = 0x0;
        u64 v47 = At<u64>(G_710182C348, 0x10);
        u64 v48 = At<u64>(G_710182C348, 0);
        u64 t20 = (u64)(v46 - v48);
        u64 t21 = (u64)(t20 >> 17);
        u64 t22 = (u64)(t21 & 0x7FFFFFFFFFF8ull);
        u64 t23 = (u64)((u8*)v47) + t22;
        u64 v49 = At<u64>((void*)t23, 0x0);
        u64 v50 = G_710182C368;
        u64 t24 = (u64)((v49 == 0x0ull) ? v50 : v49);
        if (!(t24 == 0)) {
            u64 v51 = At<u64>((void*)t24, 0x0);
            u64 v52 = At<u64>((void*)v51, 0x30);
            ((void (*)(u64, u64))v52)(t24, v46);
        }
    }
    u64 v53 = At<u64>(frame, 0x70);
    if (v53 != 0) {
        u64 v54 = At<u64>(G_710182C348, 0x10);
        u64 v55 = At<u64>(G_710182C348, 0);
        u64 t25 = (u64)(v53 - v55);
        u64 t26 = (u64)(t25 >> 17);
        u64 t27 = (u64)(t26 & 0x7FFFFFFFFFF8ull);
        u64 t28 = (u64)((u8*)v54) + t27;
        u64 v56 = At<u64>((void*)t28, 0x0);
        u64 v57 = G_710182C368;
        u64 t29 = (u64)((v56 == 0x0ull) ? v57 : v56);
        if (!(t29 == 0)) {
            u64 v58 = At<u64>((void*)t29, 0x0);
            u64 v59 = At<u64>((void*)v58, 0x30);
            ((void (*)(u64, u64))v59)(t29, v53);
        }
    }
    u64 v60 = At<u64>(frame, 0x60);
    if (v60 != 0) {
        u64 v61 = At<u64>(G_710182C348, 0x10);
        u64 v62 = At<u64>(G_710182C348, 0);
        u64 t30 = (u64)(v60 - v62);
        u64 t31 = (u64)(t30 >> 17);
        u64 t32 = (u64)(t31 & 0x7FFFFFFFFFF8ull);
        u64 t33 = (u64)((u8*)v61) + t32;
        u64 v63 = At<u64>((void*)t33, 0x0);
        u64 v64 = G_710182C368;
        u64 t34 = (u64)((v63 == 0x0ull) ? v64 : v63);
        if (!(t34 == 0)) {
            u64 v65 = At<u64>((void*)t34, 0x0);
            u64 v66 = At<u64>((void*)v65, 0x30);
            ((void (*)(u64, u64))v66)(t34, v60);
        }
    }
    u64 v67 = At<u64>(frame, 0x50);
    if (v67 != 0) {
        u64 v68 = At<u64>(G_710182C348, 0x10);
        u64 v69 = At<u64>(G_710182C348, 0);
        u64 t35 = (u64)(v67 - v69);
        u64 t36 = (u64)(t35 >> 17);
        u64 t37 = (u64)(t36 & 0x7FFFFFFFFFF8ull);
        u64 t38 = (u64)((u8*)v68) + t37;
        u64 v70 = At<u64>((void*)t38, 0x0);
        u64 v71 = G_710182C368;
        u64 t39 = (u64)((v70 == 0x0ull) ? v71 : v70);
        if (!(t39 == 0)) {
            u64 v72 = At<u64>((void*)t39, 0x0);
            u64 v73 = At<u64>((void*)v72, 0x30);
            ((void (*)(u64, u64))v73)(t39, v67);
        }
    }
    u64 v74 = At<u64>(frame, 0x40);
    if (v74 != 0) {
        u64 v75 = At<u64>(G_710182C348, 0x10);
        u64 v76 = At<u64>(G_710182C348, 0);
        u64 t40 = (u64)(v74 - v76);
        u64 t41 = (u64)(t40 >> 17);
        u64 t42 = (u64)(t41 & 0x7FFFFFFFFFF8ull);
        u64 t43 = (u64)((u8*)v75) + t42;
        u64 v77 = At<u64>((void*)t43, 0x0);
        u64 v78 = G_710182C368;
        u64 t44 = (u64)((v77 == 0x0ull) ? v78 : v77);
        if (!(t44 == 0)) {
            u64 v79 = At<u64>((void*)t44, 0x0);
            u64 v80 = At<u64>((void*)v79, 0x30);
            ((void (*)(u64, u64))v80)(t44, v74);
        }
    }
    u64 v81 = At<u64>(frame, 0x30);
    u64 m91;
    if (v81 != 0) {
        u64 v82 = At<u64>(G_710182C348, 0x10);
        u64 v83 = At<u64>(G_710182C348, 0);
        u64 t45 = (u64)(v81 - v83);
        u64 t46 = (u64)(t45 >> 17);
        u64 t47 = (u64)(t46 & 0x7FFFFFFFFFF8ull);
        u64 t48 = (u64)((u8*)v82) + t47;
        u64 v84 = At<u64>((void*)t48, 0x0);
        u64 v85 = G_710182C368;
        u64 t49 = (u64)((v84 == 0x0ull) ? v85 : v84);
        u64 m89;
        if (t49 == 0) {
            m89 = v81;
        } else {
            u64 v86 = At<u64>((void*)t49, 0x0);
            u64 v87 = At<u64>((void*)v86, 0x30);
            Pair2 p28 = ((Pair2 (*)(u64, u64))v87)(t49, v81);
            u64 r28 = p28.x;
            u64 y28 = p28.y;
            m89 = y28;
        }
        m91 = m89;
    } else {
        m91 = v81;
    }
    u64 v88 = At<u64>(frame, 0xA0);
    u64 m93;
    if (v88 == 0) {
        m93 = m91;
    } else {
        At<u64>(frame, 0xA0) = 0x0;
        u64 v89 = At<u64>((void*)v88, 0x0);
        u64 v90 = At<u64>((void*)v89, 0x8);
        Pair2 p29 = ((Pair2 (*)(u64, u64))v90)(v88, m91);
        u64 r29 = p29.x;
        u64 y29 = p29.y;
        m93 = y29;
    }
    u64 v91 = At<u64>(frame, 0xD8);
    u64 m94;
    u64 m95;
    if (v91 != 0) {
        At<u64>(frame, 0xD8) = 0x0;
        u64 v92 = At<u64>((void*)v91, 0x0);
        u64 v93 = At<u64>((void*)v92, 0x8);
        Pair2 p30 = ((Pair2 (*)(u64, u64))v93)(v91, m93);
        u64 r30 = p30.x;
        u64 y30 = p30.y;
        m94 = r30;
        m95 = y30;
    } else {
        m94 = v91;
        m95 = m93;
    }
    u64 v94 = At<u64>(frame, 0xD0);
    u64 v95 = (u64)(s32)At<u32>(frame, 0xC8);
    u64 m104;
    if ((u32)v95 != 0) {
        u64 t50 = (u64)(v94 + (v95 << 4));
        u64 l15 = m94;
        u64 l16 = m95;
        u64 l17 = v94;
        for (;;) {
            u64 v96 = At<u64>((void*)l17, 0x8);
            u32 m97;
            u32 t52 = __atomic_sub_fetch((u32*)((u8*)v96 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m97 = t52;
            u64 m98;
            u64 m99;
            if ((s32)m97 > (s32)0x0u) {
                m98 = l15;
                m99 = l16;
            } else {
                u64 v97 = At<u64>((void*)l17, 0x8);
                u64 v98 = At<u64>((void*)v97, 0x0);
                u64 v99 = At<u64>((void*)v98, 0x8);
                Pair2 p31 = ((Pair2 (*)(u64, u64))v99)(v97, l16);
                u64 r31 = p31.x;
                u64 y31 = p31.y;
                m98 = r31;
                m99 = y31;
            }
            if ((u8*)((u64)l17 + 0x10) != (u8*)t50) {
                u64 nl15 = m98;
                u64 nl16 = m99;
                u64 nl17 = (u64)((u64)l17 + 0x10);
                l15 = nl15;
                l16 = nl16;
                l17 = nl17;
                continue;
            } else {
                break;
            }
        }
        u64 v100 = At<u64>(frame, 0xD0);
        m104 = v100;
    } else {
        m104 = v94;
    }
    if (m104 != 0) {
        u64 v101 = At<u64>(G_710182C348, 0x10);
        u64 v102 = At<u64>(G_710182C348, 0);
        u64 t55 = (u64)(m104 - v102);
        u64 t56 = (u64)(t55 >> 17);
        u64 t57 = (u64)(t56 & 0x7FFFFFFFFFF8ull);
        u64 t58 = (u64)((u8*)v101) + t57;
        u64 v103 = At<u64>((void*)t58, 0x0);
        u64 v104 = G_710182C368;
        u64 t59 = (u64)((v103 == 0x0ull) ? v104 : v103);
        if (!(t59 == 0)) {
            u64 v105 = At<u64>((void*)t59, 0x0);
            u64 v106 = At<u64>((void*)v105, 0x30);
            ((void (*)(u64, u64))v106)(t59, m104);
        }
    }
    u64 v107 = At<u64>(frame, 0x130);
    if (v107 != 0) {
        u64 v108 = At<u64>(G_710182C348, 0x10);
        u64 v109 = At<u64>(G_710182C348, 0);
        u64 t60 = (u64)(v107 - v109);
        u64 t61 = (u64)(t60 >> 17);
        u64 t62 = (u64)(t61 & 0x7FFFFFFFFFF8ull);
        u64 t63 = (u64)((u8*)v108) + t62;
        u64 v110 = At<u64>((void*)t63, 0x0);
        u64 v111 = G_710182C368;
        u64 t64 = (u64)((v110 == 0x0ull) ? v111 : v110);
        if (!(t64 == 0)) {
            u64 v112 = At<u64>((void*)t64, 0x0);
            u64 v113 = At<u64>((void*)v112, 0x30);
            ((void (*)(u64, u64))v113)(t64, v107);
        }
    }
    u64 v114 = At<u64>(frame, 0x120);
    u64 m117;
    if (v114 != 0) {
        u64 v115 = At<u64>(G_710182C348, 0x10);
        u64 v116 = At<u64>(G_710182C348, 0);
        u64 t65 = (u64)(v114 - v116);
        u64 t66 = (u64)(t65 >> 17);
        u64 t67 = (u64)(t66 & 0x7FFFFFFFFFF8ull);
        u64 t68 = (u64)((u8*)v115) + t67;
        u64 v117 = At<u64>((void*)t68, 0x0);
        u64 v118 = G_710182C368;
        u64 t69 = (u64)((v117 == 0x0ull) ? v118 : v117);
        u64 m115;
        if (t69 == 0) {
            m115 = v114;
        } else {
            u64 v119 = At<u64>((void*)t69, 0x0);
            u64 v120 = At<u64>((void*)v119, 0x30);
            Pair2 p34 = ((Pair2 (*)(u64, u64))v120)(t69, v114);
            u64 r34 = p34.x;
            u64 y34 = p34.y;
            m115 = y34;
        }
        m117 = m115;
    } else {
        m117 = v114;
    }
    Fn_SharedHandle_D1Ev((frame + 0x180), m117);
    return 0x1;
}
