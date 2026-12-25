// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
extern u8 G_71017B38F0[] __asm__("g_71017B38F0");  // "<lF"
extern u8 G_71017B3BB0[] __asm__("g_71017B3BB0");
extern u8 G_71017B3F98[] __asm__("g_71017B3F98");
extern u8 G_71017B3FB8[] __asm__("g_71017B3FB8");
extern u8 G_71017B40D8[] __asm__("g_71017B40D8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u8 G_7101875238[] __asm__("g_7101875238");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");
u64 Fn_memset(u64, int, u64) __asm__("memset");

struct Obj761D3C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mPad68[0x8];
    u64 mUnk70;  // 0x70
};

u64 Fn_7100761D3C(Obj761D3C* self, u8* a1) __asm__("Fn_7100761D3C");

// 0x7100761D3C
u64 Fn_7100761D3C(Obj761D3C* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((v1 == 0x0ull) ? (u64)(u64)G_7101875238 : v1);
    self->mUnk00 = G_71017B3BB0;
    u64 v2 = At<u64>((void*)t0, 0x0);
    self->mUnk08 = v2;
    u64 v3 = At<u64>((void*)t0, 0x8);
    self->mUnk10 = v3;
    u64 v4 = At<u64>((void*)t0, 0x10);
    self->mUnk18 = v4;
    if (v3 != 0) {
        __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
    }
    u32 v5 = At<u32>((void*)t0, 0x18);
    self->mUnk28 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk30 = 0x10000;
    self->mUnk00 = G_71017B38F0;
    self->mUnk20 = v5;
    u64 v6 = At<u64>(a1, 0x8);
    self->mUnk40 = v6;
    u64 v7 = At<u64>(a1, 0x10);
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk48 = v7;
    u64 v8 = At<u64>(a1, 0x38);
    u64 v9 = (u64)Got_7101822E08;
    self->mUnk50 = v8;
    u64 v10 = At<u64>(a1, 0x40);
    self->mUnk00 = G_71017B3FB8;
    self->mUnk58 = v10;
    At<u64>(self, 0x68) = 0x0;
    self->mUnk70 = v9;
    self->mUnk60 = 0x0;
    __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v11 = At<u64>(a1, 0x48);
    self->mUnk60 = v11;
    u64 v12 = self->mUnk48;
    u32 v13 = At<u32>((void*)v12, 0x30);
    if (!((s32)v13 < (s32)0x1u)) {
        u64 l0 = 0x0;
        u64 l1 = 0x0;
        for (;;) {
            u64 v14 = self->mUnk60;
            u64 t9 = (u64)(v14 + l1);
            u32 v15 = (u32)At<u8>((void*)t9, 0x0);
            At<u32>((void*)t9, 0x4) = 0x0;
            At<u64>((void*)t9, 0x8) = 0x0;
            u32 t10 = (u32)(v15 & 0xF0u);
            At<u8>((void*)t9, 0x0) = (u8)t10;
            u64 v16 = (u64)(s32)At<u32>((void*)v12, 0x30);
            if ((s64)(u64)((u64)l0 + 0x1) < (s64)v16) {
                u64 nl0 = (u64)((u64)l0 + 0x1);
                u64 nl1 = (u64)((u64)l1 + 0x10);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v17 = At<u32>((void*)v12, 0x34);
    u64 m91;
    if (v17 == 0) {
        m91 = (u64)(u64)self;
    } else {
        u64 v18 = At<u64>(a1, 0x8);
        u32 v19 = (u32)At<u16>((void*)v18, 0x1C);
        u64 t11 = (u64)(v18 + (u64)v19);
        u64 r0 = Fn__ZnwmPKcPv(0xA0, G_71013B3A56, 0x0);
        At<u32>((void*)r0, 0x8) = 0x1;
        At<void*>((void*)r0, 0x0) = G_71017B40D8;
        At<void*>((void*)r0, 0x10) = G_71017B3F98;
        u64 v20 = At<u64>((void*)t11, 0x38);
        At<u64>((void*)r0, 0x18) = v20;
        u64 v21 = At<u64>((void*)t11, 0x40);
        At<u64>((void*)r0, 0x20) = v21;
        __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 r1 = Fn_memcpy((u8*)r0 + 0x28, G_71013C0168, 0x30);
        u64 v22 = At<u64>(G_71013C2E70, 0);
        u64 v23 = At<u64>(G_71013C2E70, 0x8);
        u64 v24 = At<u64>(G_71013BFA88, 0);
        u32 v25 = At<u32>(G_71013BFA88, 0x8);
        u64 v26 = At<u64>(G_71013C2E70, 0x10);
        At<u64>((void*)r0, 0x78) = v22;
        At<u64>((void*)r0, 0x58) = v24;
        At<u32>((void*)r0, 0x60) = v25;
        At<void*>((void*)r0, 0x70) = (u8*)r0 + 0x78;
        At<u64>((void*)r0, 0x80) = v23;
        At<u64>((void*)r0, 0x88) = v26;
        At<u64>((void*)r0, 0x90) = 0x0;
        At<u64>((void*)r0, 0x98) = 0x0;
        u64 v27 = At<u64>(self, 0x68);
        u64 m30;
        u64 m27;
        if (v27 == (u64)((u64)r0 + 0x10)) {
            m30 = r0;
            m27 = r1;
        } else {
            u64 v28 = self->mUnk70;
            u32 m14;
            u32 t17 = __atomic_sub_fetch((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m14 = t17;
            u64 m19;
            if ((s32)m14 > (s32)0x0u) {
                m19 = r1;
            } else {
                u64 v29 = self->mUnk70;
                u64 v30 = At<u64>((void*)v29, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x8);
                u64 r2 = ((u64 (*)(u64))v31)(v29);
                m19 = r2;
            }
            At<void*>(self, 0x68) = (u8*)r0 + 0x10;
            self->mUnk70 = r0;
            __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m30 = v9;
            m27 = m19;
        }
        u32 m34;
        u32 t25 = __atomic_sub_fetch((u32*)((u8*)m30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m34 = t25;
        u64 m39;
        if ((s32)m34 > (s32)0x0u) {
            m39 = m27;
        } else {
            u64 v32 = At<u64>((void*)m30, 0x0);
            u64 v33 = At<u64>((void*)v32, 0x8);
            u64 r3 = ((u64 (*)(u64))v33)(m30);
            m39 = r3;
        }
        u64 v34 = At<u64>(self, 0x68);
        u32 v35 = At<u32>((void*)v12, 0x34);
        u32 v36 = At<u32>((void*)v34, 0x80);
        u64 m85;
        if (v36 == v35) {
            m85 = m39;
        } else {
            u64 m79;
            if (v36 >= v35) {
                m79 = m39;
            } else {
                u32 v37 = At<u32>((void*)v34, 0x84);
                u64 t28 = (u64)(s32)v35;
                u32 m66;
                u64 m62;
                u64 m60;
                if (v37 >= v35) {
                    u64 v38 = At<u64>((void*)v34, 0x88);  // cold
                    m66 = v36;  // cold
                    m62 = v38;  // cold
                    m60 = m39;  // cold
                } else {
                    u64 t29 = (u64)(t28 + (t28 << 4));
                    u64 t30 = (u64)(t29 << 3);
                    u64 r4 = Fn__ZnamPKcPv(t30, G_71013B3A56, 0x0);
                    u64 v39 = (u64)(s32)At<u32>((void*)v34, 0x80);
                    u64 v40 = At<u64>((void*)v34, 0x88);
                    u64 m51;
                    u64 m50;
                    if ((u32)v39 != 0) {
                        u64 t31 = (u64)(v40 + (u64)(s64)(s32)(u32)v39 * (u64)(s64)(s32)0x88u);  // cold
                        At<u64>(frame, 0x8) = t31;  // cold
                        u64 m47;  // cold
                        u64 l2 = (u64)((u64)v40 + 0x6C);  // cold
                        u64 l3 = (u64)((u64)r4 + 0x6C);  // cold
                        for (;;) {  // cold
                            u64 r5 = Fn_memcpy((u8*)l3 - 0x6C, (u8*)l2 - 0x6C, 0x5C);  // cold
                            u32 v41 = (u32)At<u8>((void*)l2, -0x4);  // cold
                            At<u8>((void*)l3, -0x4) = (u8)v41;  // cold
                            u32 v42 = (u32)At<u8>((void*)l2, -0x4);  // cold
                            if (!(v42 == 0)) {  // cold
                                u64 v43 = At<u64>((void*)l2, -0x10);  // cold
                                u32 v44 = At<u32>((void*)l2, -0x8);  // cold
                                At<u32>((void*)l3, -0x8) = v44;  // cold
                                At<u64>((void*)l3, -0x10) = v43;  // cold
                            }
                            u32 v45 = (u32)At<u8>((void*)l2, 0xC);  // cold
                            At<u8>((void*)l3, 0xC) = (u8)v45;  // cold
                            u32 v46 = (u32)At<u8>((void*)l2, 0xC);  // cold
                            if (!(v46 == 0)) {  // cold
                                u64 v47 = At<u64>((void*)l2, 0x0);  // cold
                                u32 v48 = At<u32>((void*)l2, 0x8);  // cold
                                At<u32>((void*)l3, 0x8) = v48;  // cold
                                At<u64>((void*)l3, 0x0) = v47;  // cold
                            }
                            u32 v49 = At<u32>((void*)l2, 0x17);  // cold
                            u64 v50 = At<u64>((void*)l2, 0x10);  // cold
                            At<u32>((void*)l3, 0x17) = v49;  // cold
                            u64 v51 = At<u64>(frame, 0x8);  // cold
                            At<u64>((void*)l3, 0x10) = v50;  // cold
                            if ((u64)((u64)l2 + 0x1C) != v51) {  // cold
                                u64 nl2 = (u64)((u64)l2 + 0x88);  // cold
                                u64 nl3 = (u64)((u64)l3 + 0x88);  // cold
                                l2 = nl2;  // cold
                                l3 = nl3;  // cold
                                continue;
                            } else {
                                m47 = r5;  // cold
                                break;
                            }
                        }
                        u64 v52 = At<u64>((void*)v34, 0x88);  // cold
                        m51 = v52;  // cold
                        m50 = m47;  // cold
                    } else {
                        m51 = v40;
                        m50 = r4;
                    }
                    u64 m58;
                    if (m51 != 0) {
                        u64 v53 = At<u64>(G_710182C348, 0x10);  // cold
                        u64 v54 = At<u64>(G_710182C348, 0);  // cold
                        u64 t32 = (u64)(m51 - v54);  // cold
                        u64 t33 = (u64)(t32 >> 17);  // cold
                        u64 t34 = (u64)(t33 & 0x7FFFFFFFFFF8ull);  // cold
                        u64 t35 = (u64)((u8*)v53) + t34;  // cold
                        u64 v55 = At<u64>((void*)t35, 0x0);  // cold
                        u64 v56 = G_710182C368;  // cold
                        u64 t36 = (u64)((v55 == 0x0ull) ? v56 : v55);  // cold
                        u64 m56;  // cold
                        if (t36 == 0) {  // cold
                            m56 = t36;  // cold
                        } else {
                            u64 v57 = At<u64>((void*)t36, 0x0);  // cold
                            u64 v58 = At<u64>((void*)v57, 0x30);  // cold
                            u64 r6 = ((u64 (*)(u64, u64))v58)(t36, m51);  // cold
                            m56 = r6;  // cold
                        }
                        m58 = m56;  // cold
                    } else {
                        m58 = m50;
                    }
                    u32 v59 = At<u32>((void*)v34, 0x80);
                    At<u64>((void*)v34, 0x88) = r4;
                    At<u32>((void*)v34, 0x84) = v35;
                    m66 = v59;
                    m62 = r4;
                    m60 = m58;
                }
                u64 t37 = (u64)(t28 - (u64)(s32)m66);
                u64 m74;
                if ((s64)t37 < (s64)0x1ull) {
                    m74 = m60;
                } else {
                    u64 t38 = (u64)(s32)m66;
                    u64 t39 = (u64)(m62 + (u64)(s64)(s32)(u32)t38 * (u64)(s64)(s32)0x88u);
                    u64 m71;
                    u64 l4 = m60;
                    u8* l5 = (u8*)(t39);
                    u8* e6 = (u8*)((u64)(l5 + (t37) * 0x88));
                    for (;;) {
                        u64 r7 = Fn_memset((u64)l5, 0x0, 0x88);
                        At<u64>(l5, 0x48) = v24;
                        At<u32>(l5, 0x50) = v25;
                        At<u64>(l5, 0x7C) = 0x0;
                        At<u32>(l5, 0x83) = 0x0;
                        u8* nl5 = l5 + 0x88;
                        if (nl5 != e6) {
                            u64 nl4 = r7;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m71 = r7;
                            break;
                        }
                    }
                    m74 = m71;
                }
                m79 = m74;
            }
            At<u32>((void*)v34, 0x80) = v35;
            m85 = m79;
        }
        m91 = m85;
    }
    return m91;
}
