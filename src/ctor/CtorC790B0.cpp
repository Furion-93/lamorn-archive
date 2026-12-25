// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C2E50[] __asm__("g_71017C2E50");
extern u8 G_71017CAD68[] __asm__("g_71017CAD68");
extern u8 G_71017CB318[] __asm__("g_71017CB318");
extern u8 G_71017CC2C8[] __asm__("g_71017CC2C8");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F3D48[] __asm__("g_71017F3D48");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348");
void Fn_7100564108(void*, void*) __asm__("Fn_7100564108");
Result Fn_710066AA94(void*, u64) __asm__("Fn_710066AA94");
Pair2 Fn_SharedPtrArray81C730_PushMove(void*, void*) __asm__("_ZN20SharedPtrArray81C7308PushMoveEP10TSharedPtrIvE");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC790B0 {
    u8 mData[1];
};

struct RetC790B0 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC790B0 InitC790B0(ObjC790B0* self, u8* a1);

// 0x7100C790B0
RetC790B0 InitC790B0(ObjC790B0* self, u8* a1) {
    alignas(16) u8 frame[0x90];
    RetC790B0 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x160, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x10) = v1;
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017F3D48;
    At<u64>((void*)r0, 0x28) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)r0, 0x18) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)r0, 0x20) = 0xFFFFFFFFFFFFFFFF;
    u64 v2 = At<u64>((void*)r0, 0x8);
    u64 v3 = At<u64>((void*)v2, 0x1D8);
    u64 v4 = (u64)Got_7101822E08;
    if (!(v3 != 0)) {
        At<u8>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = 0x0;
        goto tail0;
    }
    {
        u64 v5 = At<u64>((void*)v3, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x28);
        new ((frame + 0x20)) Result(((Result (*)(u64, void*))v6)(v3, (u8*)v2 + 0x1D8));
        u32 v7 = (u32)At<u8>(frame, 0x20);
        if (v7 == 0) {
            goto tail0;
        }
        {
            u64 v8 = At<u64>(frame, 0x28);
            At<u8>(frame, 0x20) = 0x0;
            At<u64>((void*)r0, 0x38) = 0x0;
            At<u64>((void*)r0, 0x30) = v8;
            if (v8 == 0) {
                goto tail1;
            }
            u64 r2 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
            At<u64>((void*)r2, 0x10) = v8;
            At<u32>((void*)r2, 0x8) = 0x1;
            At<void*>((void*)r2, 0x0) = G_71017CB318;
            At<u64>((void*)r0, 0x38) = r2;
            goto tail2;
        }
        tail1:;
        {
            At<u64>((void*)r0, 0x38) = v4;
            __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        tail2:;
        goto tail3;
    }
    tail0:;
    {
        At<u64>((void*)r0, 0x30) = 0x0;
        At<u64>((void*)r0, 0x38) = 0x0;
        At<u64>((void*)r0, 0x38) = v4;
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    tail3:;
    u32 v9 = (u32)At<u8>(frame, 0x20);
    if (v9 != 0) {
        u64 v10 = At<u64>(frame, 0x28);
        if (!(v10 == 0)) {
            u64 v11 = At<u64>((void*)v10, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x8);
            ((void (*)(u64))v12)(v10);
        }
    }
    At<u64>((void*)r0, 0x40) = 0x0;
    At<u64>((void*)r0, 0x48) = 0x0;
    At<u64>((void*)r0, 0x50) = 0x0;
    At<u64>((void*)r0, 0x58) = v4;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x60) = 0x0;
    At<u64>((void*)r0, 0x68) = v4;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u32>((void*)r0, 0x88) = 0x0;
    At<u64>((void*)r0, 0x80) = 0x7F7FFFFF;
    At<u8>((void*)r0, 0x8C) = 0x1;
    u64 v13 = At<u64>((void*)r0, 0x8);
    At<u64>((void*)r0, 0x70) = 0x0;
    At<u64>((void*)r0, 0x78) = 0x0;
    Fn_7100564108((u8*)r0 + 0x90, (u8*)v13 + 0x8);
    u64 v14 = At<u64>((void*)r0, 0x8);
    u64 v15 = At<u64>((void*)v14, 0xD8);
    u64 m62;
    u64 m71;
    u64 m61;
    u64 m70;
    if (!(v15 != 0)) {
        At<u8>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = 0x0;
        m62 = (u64)((u64)v14 + 0xD8);
        m61 = v15;
        goto tail4;
    }
    {
        u64 v16 = At<u64>((void*)v15, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x28);
        new ((frame + 0x20)) Result(((Result (*)(u64, void*))v17)(v15, (u8*)v14 + 0xD8));
        u32 v18 = (u32)At<u8>(frame, 0x20);
        u64 m52;
        u64 m51;
        if (v18 == 0) {
            m62 = 0x0;
            m61 = 0x0;
            goto tail4;
        }
        {
            u64 v19 = At<u64>(frame, 0x28);
            At<u8>(frame, 0x20) = 0x0;
            At<u64>((void*)r0, 0x108) = v19;
            At<u64>((void*)r0, 0x110) = 0x0;
            if (v19 == 0) {
                goto tail5;
            }
            Pair2 p6 = ((Pair2 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x18, G_71013B3A56, 0x0);
            u64 r6 = p6.x;
            u64 y6 = p6.y;
            At<u64>((void*)r6, 0x10) = v19;
            At<u32>((void*)r6, 0x8) = 0x1;
            At<void*>((void*)r6, 0x0) = G_71017CAD68;
            At<u64>((void*)r0, 0x110) = r6;
            m52 = y6;
            m51 = r6;
            goto tail6;
        }
        tail5:;
        {
            At<u64>((void*)r0, 0x110) = v4;
            __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m52 = 0x0;
            m51 = 0x0;
        }
        tail6:;
        m71 = m52;
        m70 = m51;
        goto tail7;
    }
    tail4:;
    {
        At<u64>((void*)r0, 0x108) = 0x0;
        At<u64>((void*)r0, 0x110) = 0x0;
        At<u64>((void*)r0, 0x110) = v4;
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m71 = m62;
        m70 = m61;
    }
    tail7:;
    u32 v20 = (u32)At<u8>(frame, 0x20);
    u64 m89;
    u64 m90;
    if (v20 != 0) {
        u64 v21 = At<u64>(frame, 0x28);
        u64 m80;
        u64 m81;
        if (v21 == 0) {
            m80 = v21;
            m81 = m71;
        } else {
            u64 v22 = At<u64>((void*)v21, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x8);
            Pair2 p7 = ((Pair2 (*)(u64, u64))v23)(v21, m71);
            u64 r7 = p7.x;
            u64 y7 = p7.y;
            m80 = r7;
            m81 = y7;
        }
        m89 = m80;
        m90 = m81;
    } else {
        m89 = m70;
        m90 = m71;
    }
    At<u64>((void*)r0, 0x118) = 0x0;
    At<u64>((void*)r0, 0x120) = v4;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x128) = 0x0;
    At<u64>((void*)r0, 0x130) = v4;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x138) = 0x0;
    At<u64>((void*)r0, 0x140) = v4;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x148) = 0x0;
    At<u64>((void*)r0, 0x150) = v4;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v24 = At<u64>((void*)r0, 0x8);
    At<u8>((void*)r0, 0x158) = 0x0;
    u32 v25 = At<u32>((void*)r0, 0x44);
    u32 v26 = At<u32>((void*)v24, 0x1C8);
    u32 m188;
    u64 m191;
    u64 m181;
    u64 m182;
    if (v25 < v26) {
        u64 t48 = (u64)(s32)v26;
        u64 t49 = (u64)(t48 << 4);
        u64 r8 = Fn__ZnamPKcPv(t49, G_71013B3A56, 0x0);
        u64 v27 = At<u64>((void*)r0, 0x48);
        u64 v28 = (u64)(s32)At<u32>((void*)r0, 0x40);
        u64 m144;
        u64 m143;
        if ((u32)v28 != 0) {
            u64 t50 = (u64)(v27 + (v28 << 4));
            u64 l0 = v27;
            u64 l1 = r8;
            for (;;) {
                u64 v29 = At<u64>((void*)l0, 0x0);
                At<u64>((void*)l1, 0x0) = v29;
                u64 v30 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x8) = v30;
                At<u64>((void*)l0, 0x0) = 0x0;
                At<u64>((void*)l0, 0x8) = v4;
                __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                if ((u8*)((u64)l0 + 0x10) != (u8*)t50) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = (u64)((u64)l1 + 0x10);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v31 = At<u64>((void*)r0, 0x48);
            u64 v32 = (u64)(s32)At<u32>((void*)r0, 0x40);
            u64 m130;
            u64 m129;
            if ((u32)v32 == 0) {
                m130 = v31;
                m129 = r8;
            } else {
                u64 t55 = (u64)(v31 + (v32 << 4));
                u64 m121;
                u64 l2 = v31;
                for (;;) {
                    u64 v33 = At<u64>((void*)l2, 0x8);
                    u32 m107;
                    u32 t57 = __atomic_sub_fetch((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m107 = t57;
                    u64 m112;
                    if ((s32)m107 <= (s32)0x0u) {
                        u64 v34 = At<u64>((void*)l2, 0x8);
                        u64 v35 = At<u64>((void*)v34, 0x0);
                        u64 v36 = At<u64>((void*)v35, 0x8);
                        u64 r9 = ((u64 (*)(u64, u64))v36)(v34, JUNK_X(1));
                        m112 = r9;
                    } else {
                        m112 = 0x0;
                    }
                    if ((u8*)((u64)l2 + 0x10) != (u8*)t55) {
                        l2 = (u64)((u64)l2 + 0x10);
                        continue;
                    } else {
                        m121 = m112;
                        break;
                    }
                }
                u64 v37 = At<u64>((void*)r0, 0x48);
                m130 = v37;
                m129 = m121;
            }
            m144 = m130;
            m143 = m129;
        } else {
            m144 = v27;
            m143 = r8;
        }
        u64 m169;
        u64 m170;
        if (m144 != 0) {
            u64 v38 = At<u64>(G_710182C348, 0x10);
            u64 v39 = At<u64>(G_710182C348, 0);
            u64 t60 = (u64)(m144 - v39);
            u64 t61 = (u64)(t60 >> 17);
            u64 t62 = (u64)(t61 & 0x7FFFFFFFFFF8ull);
            u64 t63 = (u64)((u8*)v38) + t62;
            u64 v40 = At<u64>((void*)t63, 0x0);
            u64 v41 = At<u64>(G_710182C348, 0x20);
            u64 t64 = (u64)((v40 == 0x0ull) ? v41 : v40);
            u64 m157;
            u64 m158;
            if (t64 == 0) {
                m157 = t64;
                m158 = m144;
            } else {
                u64 v42 = At<u64>((void*)t64, 0x0);
                u64 v43 = At<u64>((void*)v42, 0x30);
                Pair2 p10 = ((Pair2 (*)(u64, u64))v43)(t64, m144);
                u64 r10 = p10.x;
                u64 y10 = p10.y;
                m157 = r10;
                m158 = y10;
            }
            m169 = m157;
            m170 = m158;
        } else {
            m169 = m143;
            m170 = m144;
        }
        u64 v44 = At<u64>((void*)r0, 0x8);
        At<u64>((void*)r0, 0x48) = r8;
        At<u32>((void*)r0, 0x44) = v26;
        u32 v45 = At<u32>((void*)v44, 0x1C8);
        m188 = v45;
        m191 = v44;
        m181 = m169;
        m182 = m170;
    } else {
        m188 = v26;
        m191 = v24;
        m181 = m89;
        m182 = m90;
    }
    u64 m268;
    u64 m259;
    u64 m258;
    if (m188 != 0) {
        u64 v46 = At<u64>((void*)m191, 0x1D0);
        u64 t65 = (u64)(v46 + ((u64)(s32)m188 << 4));
        u64 m249;
        u64 m248;
        u64 l3 = m181;
        u64 l4 = v46;
        for (;;) {
            u64 v47 = At<u64>((void*)l4, 0x0);
            u64 v48 = At<u64>((void*)l4, 0x8);
            At<u64>(frame, 0x20) = v47;
            At<u64>(frame, 0x28) = v48;
            __atomic_add_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            new ((frame + 0x0)) Result(Fn_710066AA94((frame + 0x20), JUNK_X(1)));
            u32 v49 = (u32)At<u8>(frame, 0x0);
            if (v49 == 0) {
                At<u64>(frame, 0x10) = 0x0;
                goto tail8;
            }
            {
                u64 v50 = At<u64>(frame, 0x8);
                At<u8>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x10) = v50;
                At<u64>(frame, 0x18) = 0x0;
                if (v50 == 0) {
                    goto tail8;
                }
                u64 r12 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                At<void*>((void*)r12, 0x0) = G_71017C2E50;
                At<u64>((void*)r12, 0x10) = v50;
                At<u32>((void*)r12, 0x8) = 0x1;
                At<u64>(frame, 0x18) = r12;
                goto tail9;
            }
            tail8:;
            {
                At<u64>(frame, 0x18) = v4;
                __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            tail9:;
            Pair2 p13 = Fn_SharedPtrArray81C730_PushMove((u8*)r0 + 0x40, (frame + 0x10));
            u64 r13 = p13.x;
            u64 y13 = p13.y;
            u64 v51 = At<u64>(frame, 0x18);
            u32 m205;
            u32 t75 = __atomic_sub_fetch((u32*)((u8*)v51 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m205 = t75;
            u64 m210;
            u64 m211;
            if ((s32)m205 <= (s32)0x0u) {
                u64 v52 = At<u64>(frame, 0x18);
                u64 v53 = At<u64>((void*)v52, 0x0);
                u64 v54 = At<u64>((void*)v53, 0x8);
                Pair2 p14 = ((Pair2 (*)(u64))v54)(v52);
                u64 r14 = p14.x;
                u64 y14 = p14.y;
                m210 = r14;
                m211 = y14;
            } else {
                m210 = r13;
                m211 = y13;
            }
            u32 v55 = (u32)At<u8>(frame, 0x0);
            u64 m228;
            u64 m229;
            if (v55 != 0) {
                u64 v56 = At<u64>(frame, 0x8);
                u64 m219;
                u64 m220;
                if (v56 == 0) {
                    m219 = v56;
                    m220 = m211;
                } else {
                    u64 v57 = At<u64>((void*)v56, 0x0);
                    u64 v58 = At<u64>((void*)v57, 0x8);
                    Pair2 p15 = ((Pair2 (*)(u64))v58)(v56);
                    u64 r15 = p15.x;
                    u64 y15 = p15.y;
                    m219 = r15;
                    m220 = y15;
                }
                m228 = m219;
                m229 = m220;
            } else {
                m228 = m210;
                m229 = m211;
            }
            u64 v59 = At<u64>(frame, 0x28);
            u32 m234;
            u32 t79 = __atomic_sub_fetch((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m234 = t79;
            u64 m239;
            u64 m240;
            if ((s32)m234 > (s32)0x0u) {
                m239 = m228;
                m240 = m229;
            } else {
                u64 v60 = At<u64>(frame, 0x28);
                u64 v61 = At<u64>((void*)v60, 0x0);
                u64 v62 = At<u64>((void*)v61, 0x8);
                Pair2 p16 = ((Pair2 (*)(u64))v62)(v60);
                u64 r16 = p16.x;
                u64 y16 = p16.y;
                m239 = r16;
                m240 = y16;
            }
            if ((u8*)((u64)l4 + 0x10) == (u8*)t65) {
                m249 = m240;
                m248 = m239;
                break;
            } else {
                u64 nl3 = m239;
                u64 nl4 = (u64)((u64)l4 + 0x10);
                l3 = nl3;
                l4 = nl4;
                continue;
            }
        }
        u64 v63 = At<u64>((void*)r0, 0x8);
        m268 = v63;
        m259 = m249;
        m258 = m248;
    } else {
        m268 = m191;
        m259 = m182;
        m258 = m181;
    }
    u32 v64 = (u32)At<u8>((void*)m268, 0x210);
    u64 m371;
    u64 m370;
    if (v64 != 0) {
        m371 = m259;
        m370 = m258;
    } else {
        u64 v65 = At<u64>((void*)m268, 0x108);
        u64 m296;
        u64 m275;
        u64 m290;
        u64 m295;
        u64 m274;
        u64 m289;
        if (v65 == 0) {
            At<u8>(frame, 0x20) = 0x0;
            At<u64>(frame, 0x28) = 0x0;
            m275 = m259;
            m274 = v65;
            goto tail10;
        }
        {
            u64 v66 = At<u64>((void*)v65, 0x0);
            u64 v67 = At<u64>((void*)v66, 0x28);
            new ((frame + 0x20)) Result(((Result (*)(u64, void*))v67)(v65, (u8*)m268 + 0x108));
            u32 v68 = (u32)At<u8>(frame, 0x20);
            if (v68 == 0) {
                m275 = 0x0;
                m274 = 0x0;
                goto tail10;
            }
            u64 v69 = At<u64>(frame, 0x28);
            At<u8>(frame, 0x20) = 0x0;
            if (v69 == 0) {
                m275 = 0x0;
                m274 = 0x0;
                goto tail10;
            }
            Pair2 p18 = ((Pair2 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x18, G_71013B3A56, 0x0);
            u64 r18 = p18.x;
            u64 y18 = p18.y;
            At<u64>((void*)r18, 0x10) = v69;
            At<u32>((void*)r18, 0x8) = 0x1;
            At<void*>((void*)r18, 0x0) = G_71017CC2C8;
            m296 = v69;
            m290 = y18;
            m295 = r18;
            m289 = r18;
            goto tail12;
        }
        tail10:;
        {
            __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m296 = 0x0;
            m290 = m275;
            m295 = v4;
            m289 = m274;
        }
        tail12:;
        u64 v70 = At<u64>((void*)r0, 0x118);
        u64 m325;
        u64 m320;
        u64 m319;
        if ((u8*)v70 == (u8*)m296) {
            m325 = m295;
            m320 = m290;
            m319 = m289;
        } else {
            u64 v71 = At<u64>((void*)r0, 0x120);
            u32 m300;
            u32 t87 = __atomic_sub_fetch((u32*)((u8*)v71 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m300 = t87;
            u64 m306;
            u64 m305;
            if ((s32)m300 <= (s32)0x0u) {
                u64 v72 = At<u64>((void*)r0, 0x120);
                u64 v73 = At<u64>((void*)v72, 0x0);
                u64 v74 = At<u64>((void*)v73, 0x8);
                Pair2 p19 = ((Pair2 (*)(u64, u64))v74)(v72, m290);
                u64 r19 = p19.x;
                u64 y19 = p19.y;
                m306 = y19;
                m305 = r19;
            } else {
                m306 = m290;
                m305 = m289;
            }
            At<u64>((void*)r0, 0x118) = m296;
            At<u64>((void*)r0, 0x120) = m295;
            __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m325 = v4;
            m320 = m306;
            m319 = m305;
        }
        u32 m329;
        u32 t95 = __atomic_sub_fetch((u32*)((u8*)m325 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m329 = t95;
        u64 m335;
        u64 m334;
        if ((s32)m329 <= (s32)0x0u) {
            u64 v75 = At<u64>((void*)m325, 0x0);
            u64 v76 = At<u64>((void*)v75, 0x8);
            Pair2 p20 = ((Pair2 (*)(u64, u64))v76)(m325, m320);
            u64 r20 = p20.x;
            u64 y20 = p20.y;
            m335 = y20;
            m334 = r20;
        } else {
            m335 = m320;
            m334 = m319;
        }
        u32 v77 = (u32)At<u8>(frame, 0x20);
        u64 m359;
        u64 m358;
        if (v77 != 0) {
            u64 v78 = At<u64>(frame, 0x28);
            u64 m347;
            u64 m346;
            if (v78 == 0) {
                m347 = m335;
                m346 = v78;
            } else {
                u64 v79 = At<u64>((void*)v78, 0x0);
                u64 v80 = At<u64>((void*)v79, 0x8);
                Pair2 p21 = ((Pair2 (*)(u64, u64))v80)(v78, m335);
                u64 r21 = p21.x;
                u64 y21 = p21.y;
                m347 = y21;
                m346 = r21;
            }
            m359 = m347;
            m358 = m346;
        } else {
            m359 = m335;
            m358 = m334;
        }
        m371 = m359;
        m370 = m358;
    }
    ret.mUnk08 = r0;
    ret.mUnk00 = 0x1;
    u32 m380;
    u32 t99 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m380 = t99;
    u64 m386;
    if ((s32)m380 <= (s32)0x0u) {
        u64 v81 = At<u64>((void*)v1, 0x0);
        u64 v82 = At<u64>((void*)v81, 0x8);
        u64 r22 = ((u64 (*)(u64, u64))v82)(v1, m371);
        m386 = r22;
    } else {
        m386 = m370;
    }
    return ret;
}
