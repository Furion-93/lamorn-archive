// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71013CB000[] __asm__("g_71013CB000");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u64 G_710182C348 __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");
u64 Fn_71001024D4(u64) __asm__("Fn_71001024D4");
void Fn_7100144F8C(void*, u64) __asm__("Fn_7100144F8C");
void Fn_710016D504(void*, u64) __asm__("Fn_710016D504");
u64 Fn_710043BB74(void*, void*, u64) __asm__("Fn_710043BB74");
u64 Fn_7100720F6C(void*, u64) __asm__("Fn_7100720F6C");
void Fn_71008AD4CC(u64, void*, u32) __asm__("Fn_71008AD4CC");
void Fn_71008F7E5C(void*, u64) __asm__("Fn_71008F7E5C");
void Fn_7100BB4418(void*, u64) __asm__("Fn_7100BB4418");
u64 Fn_7100BB45C4(void*) __asm__("Fn_7100BB45C4");
u64 Fn_7100E7FBB0(u64, void*, u64, u64) __asm__("Fn_7100E7FBB0");
u64 Fn_CInputStream_Read(u64, u64, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadIdGuid16D604(void*, u64) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(u64, int, u64) __asm__("memset");

struct Obj71F59C {
    u8 mPad0[0x7F558];
    u64 mUnk7F558;  // 0x7F558
    u64 mUnk7F560;  // 0x7F560
    u32 mUnk7F568;  // 0x7F568
    u8 mPad7F56C[0x4];
    u64 mUnk7F570;  // 0x7F570
    u64 mUnk7F578;  // 0x7F578
    u64 mUnk7F580;  // 0x7F580
    u64 mUnk7F588;  // 0x7F588
    u32 mUnk7F590;  // 0x7F590
    u8 mPad7F594[0x1C];
    u64 mUnk7F5B0;  // 0x7F5B0
    u64 mUnk7F5B8;  // 0x7F5B8
    u64 mUnk7F5C0;  // 0x7F5C0
    u64 mUnk7F5C8;  // 0x7F5C8
    u8 mPad7F5D0[0x20];
    u64 mUnk7F5F0;  // 0x7F5F0
    u64 mUnk7F5F8;  // 0x7F5F8
    u64 mUnk7F600;  // 0x7F600
    u8 mPad7F608[0x8];
    u64 mUnk7F610;  // 0x7F610
    u32 mUnk7F618;  // 0x7F618
    u8 mPad7F61C[0x10];
    u32 mUnk7F62C;  // 0x7F62C
    u32 mUnk7F630;  // 0x7F630
    u32 mUnk7F634;  // 0x7F634
    u64 mUnk7F638;  // 0x7F638
    u32 mUnk7F640;  // 0x7F640
    u32 mUnk7F644;  // 0x7F644
    u64 mUnk7F648;  // 0x7F648
    u8 mPad7F650[0x25D0];
    u64 mUnk81C20;  // 0x81C20
    u8 mPad81C28[0x1];
    u8 mUnk81C29;  // 0x81C29
    u8 mUnk81C2A;  // 0x81C2A
};

void Fn_710071F59C(Obj71F59C* self, u8* a1, u64 a2) __asm__("Fn_710071F59C");

// 0x710071F59C
void Fn_710071F59C(Obj71F59C* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x90];
    u64 v0 = At<u64>(a1, 0x0);
    At<u32>(a1, 0xC) = 0x0;
    At<u32>(frame, 0x8) = 0x0;
    u32 v1 = (u32)At<u8>((void*)v0, 0x29);
    u32 m6;
    if (v1 == 0) {
        Fn_CInputStream_Read(v0, (u64)(u64)(frame + 0x8), 0x4, 0x0);  // cold
        u32 v2 = At<u32>(frame, 0x8);  // cold
        m6 = v2;  // cold
    } else {
        u64 v3 = At<u64>((void*)v0, 0x20);
        u64 v4 = At<u64>((void*)v0, 0x8);
        u64 t0 = (u64)((u8*)v3) + v4;
        u32 v5 = At<u32>((void*)t0, 0x0);
        At<void*>((void*)v0, 0x8) = (u8*)v4 + 0x4;
        u64 v6 = At<u64>((void*)v0, 0x30);
        At<void*>((void*)v0, 0x30) = (u8*)v6 + 0x4;
        m6 = v5;
    }
    u32 v7 = At<u32>((void*)v0, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)(m6);
    if (!((v7 != 0x0u))) {
        t2 = (u32)(((u32)((u32)(m6) >> 24 | ((u32)(m6) >> 8 & 0xFF00) | ((u32)(m6) << 8 & 0xFF0000) | (u32)(m6) << 24)));  // cold
    }
    u32 m251;
    if (t2 != 0x474D5356u) {
        m251 = 0x1;
    } else {
        u64 v8 = At<u64>(a1, 0x0);
        At<u32>(a1, 0xC) = 0x0;
        Fn_7100BB4418((frame + 0x8), v8);
        u64 v9 = At<u64>(frame, 0x8);
        u64 v10 = At<u64>(frame, 0x10);
        self->mUnk7F558 = v9;
        self->mUnk7F560 = v10;
        u32 v11 = At<u32>(frame, 0x18);
        self->mUnk7F568 = v11;
        u64 v12 = self->mUnk7F570;
        u64 v13 = At<u64>(frame, 0x20);
        if (v12 != v13) {
            u64 v14 = self->mUnk7F578;  // warm 1
            u32 m8;  // warm 1
            u32 t4 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
            m8 = t4;  // warm 1
            if ((s32)m8 <= (s32)0x0u) {  // warm 1
                u64 v15 = self->mUnk7F578;  // warm 1
                u64 v16 = At<u64>((void*)v15, 0x0);  // warm 1
                u64 v17 = At<u64>((void*)v16, 0x8);  // warm 1
                ((void (*)(u64))v17)(v15);  // warm 1
            }
            u64 v18 = At<u64>(frame, 0x20);  // warm 2
            u64 v19 = At<u64>(frame, 0x28);  // warm 2
            u64 v20 = (u64)Got_7101822E08;  // warm 2
            self->mUnk7F570 = v18;  // warm 2
            self->mUnk7F578 = v19;  // warm 2
            At<u64>(frame, 0x20) = 0x0;  // warm 2
            At<u64>(frame, 0x28) = v20;  // warm 2
            __atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 2
        }
        u64 v21 = At<u64>(frame, 0x28);
        u32 m27;
        u32 t12 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m27 = t12;
        if ((s32)m27 <= (s32)0x0u) {
            u64 v22 = At<u64>(frame, 0x28);  // warm 3
            u64 v23 = At<u64>((void*)v22, 0x0);  // warm 3
            u64 v24 = At<u64>((void*)v23, 0x8);  // warm 3
            ((void (*)(u64))v24)(v22);  // warm 3
        }
        u64 v25 = At<u64>(a1, 0x0);
        At<u32>(a1, 0xC) = 0x0;
        Fn_7100144F8C((frame + 0x8), v25);
        u64 v26 = At<u64>(frame, 0x8);
        u64 v27 = At<u64>(frame, 0x10);
        self->mUnk7F580 = v26;
        self->mUnk7F588 = v27;
        At<u32>(a1, 0xC) = 0x0;
        u64 v28 = At<u64>(a1, 0x0);
        u32 v29 = At<u32>((void*)v28, 0x38);
        u32 m45;
        if (v29 == 0) {
            u64 r5 = Fn_71001024D4(v28);  // warm 4
            u32 t15 = (u32)__builtin_bswap32((u32)r5);  // warm 4
            m45 = t15;  // warm 4
        } else {
            u32 v30 = (u32)At<u8>((void*)v28, 0x29);
            At<u32>(frame, 0x8) = 0x0;
            u32 m41;
            if (v30 == 0) {
                Fn_CInputStream_Read(v28, (u64)(u64)(frame + 0x8), 0x4, 0x0);  // warm 5
                u32 v31 = At<u32>((void*)v28, 0x38);  // warm 5
                u32 v32 = At<u32>(frame, 0x8);  // warm 5
                u32 m34;  // warm 5
                if (v31 != 0) {  // warm 5
                    m34 = v32;  // warm 5
                } else {
                    u32 t16 = (u32)__builtin_bswap32(v32);  // warm 6
                    m34 = t16;  // warm 6
                }
                m41 = m34;  // warm 7
            } else {
                u64 v33 = At<u64>((void*)v28, 0x20);
                u64 v34 = At<u64>((void*)v28, 0x8);
                u64 t17 = (u64)((u8*)v33) + v34;
                u32 v35 = At<u32>((void*)t17, 0x0);
                At<void*>((void*)v28, 0x8) = (u8*)v34 + 0x4;
                u64 v36 = At<u64>((void*)v28, 0x30);
                At<void*>((void*)v28, 0x30) = (u8*)v36 + 0x4;
                m41 = v35;
            }
            m45 = m41;
        }
        u64 v37 = self->mUnk7F5F0;
        self->mUnk7F590 = m45;
        if (v37 == 0) {
            u64 r7 = Fn__ZnwmPKcPv(0xE0, G_71013B3A56, 0x0);
            At<u32>((void*)r7, 0x78) = 0x0;
            At<u64>((void*)r7, 0xA8) = 0x0;
            At<u64>((void*)r7, 0xB0) = 0x0;
            Fn_memset(r7, 0x0, 0x75);
            At<void*>((void*)r7, 0xB8) = (u8*)r7 + 0x7C;
            At<u8>((void*)r7, 0xC0) = 0x0;
            Fn_71008AD4CC(r7, a1, (u64)(u32)a2);
            At<u64>((void*)r7, 0xC8) = 0x0;
            At<u64>((void*)r7, 0xD0) = 0x0;
            At<u64>((void*)r7, 0xD8) = 0x0;
            Fn_71008F7E5C((u8*)self + 0x7F5F0, r7);
        } else {
            Fn_71008AD4CC(v37, a1, (u64)(u32)a2);
        }
        u64 v38 = At<u64>(a1, 0x0);
        At<u32>(a1, 0xC) = 0x0;
        Fn_7100144F8C((frame + 0x8), v38);
        u64 v39 = At<u64>(frame, 0x8);
        u64 v40 = At<u64>(frame, 0x10);
        At<u64>(self, 0x7F594) = v39;
        At<u64>(self, 0x7F59C) = v40;
        At<u32>(a1, 0xC) = 0x0;
        u64 v41 = At<u64>(a1, 0x0);
        u64 v42 = self->mUnk7F5B0;
        if (v42 != 0) {
            u32 m50;
            u32 t18 = __atomic_fetch_sub((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m50 = (u32)(t18 != 0x1u);
            if (!(m50 != 0)) {
                u64 v43 = self->mUnk7F5B0;
                if (!(v43 == 0)) {
                    u64 v44 = At<u64>(G_710182C358, 0);
                    u64 v45 = G_710182C348;
                    u64 t22 = (u64)(v43 - v45);
                    u64 t23 = (u64)(t22 >> 17);
                    u64 t24 = (u64)(t23 & 0x7FFFFFFFFFF8ull);
                    u64 t25 = (u64)((u8*)v44) + t24;
                    u64 v46 = At<u64>((void*)t25, 0x0);
                    u64 v47 = At<u64>(G_710182C358, 0x10);
                    u64 t26 = (u64)((v46 == 0x0ull) ? v47 : v46);
                    if (!(t26 == 0)) {
                        u64 v48 = At<u64>((void*)t26, 0x0);
                        u64 v49 = At<u64>((void*)v48, 0x30);
                        ((void (*)(u64, u64))v49)(t26, v43);
                    }
                }
            }
        }
        At<u32>(frame, 0x8) = 0x0;
        At<void*>(self, 0x7F5A8) = G_71013BF994;
        self->mUnk7F5B0 = 0x0;
        self->mUnk7F5B8 = 0x0;
        u32 v50 = (u32)At<u8>((void*)v41, 0x29);
        u32 m81;
        if (v50 == 0) {
            Fn_CInputStream_Read(v41, (u64)(u64)(frame + 0x8), 0x4, 0x0);  // warm 8
            u32 v51 = At<u32>(frame, 0x8);  // warm 8
            m81 = v51;  // warm 8
        } else {
            u64 v52 = At<u64>((void*)v41, 0x20);
            u64 v53 = At<u64>((void*)v41, 0x8);
            u64 t27 = (u64)((u8*)v52) + v53;
            u32 v54 = At<u32>((void*)t27, 0x0);
            At<void*>((void*)v41, 0x8) = (u8*)v53 + 0x4;
            u64 v55 = At<u64>((void*)v41, 0x30);
            At<void*>((void*)v41, 0x30) = (u8*)v55 + 0x4;
            m81 = v54;
        }
        u32 v56 = At<u32>((void*)v41, 0x38);
        u32 m82;
        if (v56 == 0) {
            u32 t28 = (u32)((u32)(m81) >> 24 | ((u32)(m81) >> 8 & 0xFF00) | ((u32)(m81) << 8 & 0xFF0000) | (u32)(m81) << 24);  // cold
            m82 = t28;  // cold
        } else {
            m82 = m81;
        }
        if (!((s32)m82 < (s32)0x1u)) {
            u32 t29 = (u32)(m82 + 0x1u);
            u64 t30 = (u64)((u64)t29 + 0x10ull);
            u64 r15 = Fn__ZnamPKcPv(t30, G_71013B3A56, 0x0);
            At<void*>(self, 0x7F5A8) = (u8*)r15 + 0x10;
            self->mUnk7F5B0 = r15;
            At<u64>((void*)r15, 0x0) = (u64)t29;
            u64 v57 = self->mUnk7F5B0;
            At<u32>((void*)v57, 0x8) = 0x1;
            self->mUnk7F5B8 = (u64)m82;
            u64 v58 = At<u64>(self, 0x7F5A8);
            Fn_CInputStream_Read(v41, v58, (u64)m82, 0x0);
            u64 v59 = At<u64>(self, 0x7F5A8);
            u64 t31 = (u64)((u8*)v59) + (u64)(u32)m82;
            At<u8>((void*)t31, 0x0) = 0x0;
        }
        u64 v60 = At<u64>(a1, 0x0);
        At<u32>(a1, 0xC) = 0x0;
        Fn_7100144F8C((frame + 0x8), v60);
        u64 v61 = At<u64>(frame, 0x8);
        u64 v62 = At<u64>(frame, 0x10);
        self->mUnk7F5C0 = v61;
        self->mUnk7F5C8 = v62;
        u64 r18 = Fn_7100BB45C4(a1);
        self->mUnk7F5F8 = r18;
        self->mUnk7F600 = r18;
        u64 v63 = At<u64>(a1, 0x0);
        At<u32>(a1, 0xC) = 0x0;
        Fn_ReadIdGuid16D604((frame + 0x8), v63);
        u64 v64 = At<u64>(frame, 0x8);
        u64 v65 = At<u64>(frame, 0x10);
        At<u64>(self, 0x7F608) = v64;
        self->mUnk7F610 = v65;
        u32 v66 = At<u32>(frame, 0x18);
        self->mUnk7F618 = v66;
        if ((u32)a2 < 0x35u) {
            u64 v67 = At<u64>(self, 0x7F608);
            u64 v68 = self->mUnk7F610;
            At<u64>(self, 0x7F61C) = v67;
            At<u64>(self, 0x7F624) = v68;
            u32 v69 = self->mUnk7F618;
            self->mUnk7F62C = v69;
            if (!((u32)a2 < 0x30u)) {
                u64 v70 = At<u64>(a1, 0x0);
                At<u32>(a1, 0xC) = 0x0;
                Fn_710016D504((frame + 0x8), v70);
                if ((u64)((u64)self + 0x7F630) == (u64)(u64)((frame + 0x8))) {
                    u64 v71 = At<u64>(frame, 0x20);  // warm 10
                    if (!(v71 == 0)) {  // warm 10
                        u64 v72 = At<u64>(G_710182C358, 0);  // warm 10
                        u64 v73 = G_710182C348;  // warm 10
                        u64 t32 = (u64)(v71 - v73);  // warm 10
                        u64 t33 = (u64)(t32 >> 17);  // warm 10
                        u64 t34 = (u64)(t33 & 0x7FFFFFFFFFF8ull);  // warm 10
                        u64 t35 = (u64)((u8*)v72) + t34;  // warm 10
                        u64 v74 = At<u64>((void*)t35, 0x0);  // warm 10
                        u64 v75 = At<u64>(G_710182C358, 0x10);  // warm 10
                        u64 t36 = (u64)((v74 == 0x0ull) ? v75 : v74);  // warm 10
                        if (!(t36 == 0)) {  // warm 10
                            u64 v76 = At<u64>((void*)t36, 0x0);  // warm 10
                            u64 v77 = At<u64>((void*)v76, 0x30);  // warm 10
                            ((void (*)(u64, u64))v77)(t36, v71);  // warm 10
                        }
                    }
                } else {
                    u64 v78 = self->mUnk7F638;
                    self->mUnk7F630 = 0x0;
                    if (v78 != 0) {
                        u64 v79 = At<u64>(G_710182C358, 0);
                        u64 v80 = G_710182C348;
                        u64 t37 = (u64)(v78 - v80);
                        u64 t38 = (u64)(t37 >> 17);
                        u64 t39 = (u64)(t38 & 0x7FFFFFFFFFF8ull);
                        u64 t40 = (u64)((u8*)v79) + t39;
                        u64 v81 = At<u64>((void*)t40, 0x0);
                        u64 v82 = At<u64>(G_710182C358, 0x10);
                        u64 t41 = (u64)((v81 == 0x0ull) ? v82 : v81);
                        if (!(t41 == 0)) {
                            u64 v83 = At<u64>((void*)t41, 0x0);
                            u64 v84 = At<u64>((void*)v83, 0x30);
                            ((void (*)(u64, u64))v84)(t41, v78);
                        }
                    }
                    u32 v85 = At<u32>(frame, 0x8);
                    u32 v86 = At<u32>(frame, 0xC);
                    u64 v87 = At<u64>(frame, 0x10);
                    self->mUnk7F640 = 0x0;
                    u64 v88 = self->mUnk7F648;
                    At<u64>(frame, 0x8) = 0x0;
                    At<u64>(frame, 0x10) = 0x0;
                    self->mUnk7F630 = v85;
                    self->mUnk7F634 = v86;
                    self->mUnk7F638 = v87;
                    if (v88 != 0) {
                        u64 v89 = At<u64>(G_710182C358, 0);
                        u64 v90 = G_710182C348;
                        u64 t42 = (u64)(v88 - v90);
                        u64 t43 = (u64)(t42 >> 17);
                        u64 t44 = (u64)(t43 & 0x7FFFFFFFFFF8ull);
                        u64 t45 = (u64)((u8*)v89) + t44;
                        u64 v91 = At<u64>((void*)t45, 0x0);
                        u64 v92 = At<u64>(G_710182C358, 0x10);
                        u64 t46 = (u64)((v91 == 0x0ull) ? v92 : v91);
                        if (!(t46 == 0)) {
                            u64 v93 = At<u64>((void*)t46, 0x0);
                            u64 v94 = At<u64>((void*)v93, 0x30);
                            ((void (*)(u64, u64))v94)(t46, v88);
                        }
                    }
                    u32 v95 = At<u32>(frame, 0x18);
                    u32 v96 = At<u32>(frame, 0x1C);
                    self->mUnk7F640 = v95;
                    self->mUnk7F644 = v96;
                    u64 v97 = At<u64>(frame, 0x20);
                    At<u64>(frame, 0x18) = 0x0;
                    At<u64>(frame, 0x20) = 0x0;
                    self->mUnk7F648 = v97;
                }
                u64 v98 = At<u64>(frame, 0x10);
                if (v98 != 0) {
                    u64 v99 = At<u64>(G_710182C358, 0);
                    u64 v100 = G_710182C348;
                    u64 t47 = (u64)(v98 - v100);
                    u64 t48 = (u64)(t47 >> 17);
                    u64 t49 = (u64)(t48 & 0x7FFFFFFFFFF8ull);
                    u64 t50 = (u64)((u8*)v99) + t49;
                    u64 v101 = At<u64>((void*)t50, 0x0);
                    u64 v102 = At<u64>(G_710182C358, 0x10);
                    u64 t51 = (u64)((v101 == 0x0ull) ? v102 : v101);
                    if (!(t51 == 0)) {
                        u64 v103 = At<u64>((void*)t51, 0x0);
                        u64 v104 = At<u64>((void*)v103, 0x30);
                        ((void (*)(u64, u64))v104)(t51, v98);
                    }
                }
            }
        } else {
            u64 v105 = At<u64>(a1, 0x0);
            At<u32>(a1, 0xC) = 0x0;
            Fn_ReadIdGuid16D604((frame + 0x8), v105);
            u64 v106 = At<u64>(frame, 0x8);
            u64 v107 = At<u64>(frame, 0x10);
            At<u64>(self, 0x7F61C) = v106;
            At<u64>(self, 0x7F624) = v107;
            u32 v108 = At<u32>(frame, 0x18);
            self->mUnk7F62C = v108;
            u64 v109 = At<u64>(a1, 0x0);
            At<u32>(a1, 0xC) = 0x0;
            Fn_710016D504((frame + 0x8), v109);
            if ((u64)((u64)self + 0x7F630) == (u64)(u64)((frame + 0x8))) {
                u64 v110 = At<u64>(frame, 0x20);  // warm 11
                if (!(v110 == 0)) {  // warm 11
                    u64 v111 = At<u64>(G_710182C358, 0);  // warm 11
                    u64 v112 = G_710182C348;  // warm 11
                    u64 t52 = (u64)(v110 - v112);  // warm 11
                    u64 t53 = (u64)(t52 >> 17);  // warm 11
                    u64 t54 = (u64)(t53 & 0x7FFFFFFFFFF8ull);  // warm 11
                    u64 t55 = (u64)((u8*)v111) + t54;  // warm 11
                    u64 v113 = At<u64>((void*)t55, 0x0);  // warm 11
                    u64 v114 = At<u64>(G_710182C358, 0x10);  // warm 11
                    u64 t56 = (u64)((v113 == 0x0ull) ? v114 : v113);  // warm 11
                    if (!(t56 == 0)) {  // warm 11
                        u64 v115 = At<u64>((void*)t56, 0x0);  // warm 11
                        u64 v116 = At<u64>((void*)v115, 0x30);  // warm 11
                        ((void (*)(u64, u64))v116)(t56, v110);  // warm 11
                    }
                }
            } else {
                u64 v117 = self->mUnk7F638;
                self->mUnk7F630 = 0x0;
                if (v117 != 0) {
                    u64 v118 = At<u64>(G_710182C358, 0);
                    u64 v119 = G_710182C348;
                    u64 t57 = (u64)(v117 - v119);
                    u64 t58 = (u64)(t57 >> 17);
                    u64 t59 = (u64)(t58 & 0x7FFFFFFFFFF8ull);
                    u64 t60 = (u64)((u8*)v118) + t59;
                    u64 v120 = At<u64>((void*)t60, 0x0);
                    u64 v121 = At<u64>(G_710182C358, 0x10);
                    u64 t61 = (u64)((v120 == 0x0ull) ? v121 : v120);
                    if (!(t61 == 0)) {
                        u64 v122 = At<u64>((void*)t61, 0x0);
                        u64 v123 = At<u64>((void*)v122, 0x30);
                        ((void (*)(u64, u64))v123)(t61, v117);
                    }
                }
                u32 v124 = At<u32>(frame, 0x8);
                u32 v125 = At<u32>(frame, 0xC);
                u64 v126 = At<u64>(frame, 0x10);
                self->mUnk7F640 = 0x0;
                u64 v127 = self->mUnk7F648;
                At<u64>(frame, 0x8) = 0x0;
                At<u64>(frame, 0x10) = 0x0;
                self->mUnk7F630 = v124;
                self->mUnk7F634 = v125;
                self->mUnk7F638 = v126;
                if (v127 != 0) {
                    u64 v128 = At<u64>(G_710182C358, 0);
                    u64 v129 = G_710182C348;
                    u64 t62 = (u64)(v127 - v129);
                    u64 t63 = (u64)(t62 >> 17);
                    u64 t64 = (u64)(t63 & 0x7FFFFFFFFFF8ull);
                    u64 t65 = (u64)((u8*)v128) + t64;
                    u64 v130 = At<u64>((void*)t65, 0x0);
                    u64 v131 = At<u64>(G_710182C358, 0x10);
                    u64 t66 = (u64)((v130 == 0x0ull) ? v131 : v130);
                    if (!(t66 == 0)) {
                        u64 v132 = At<u64>((void*)t66, 0x0);
                        u64 v133 = At<u64>((void*)v132, 0x30);
                        ((void (*)(u64, u64))v133)(t66, v127);
                    }
                }
                u32 v134 = At<u32>(frame, 0x18);
                u32 v135 = At<u32>(frame, 0x1C);
                self->mUnk7F640 = v134;
                self->mUnk7F644 = v135;
                u64 v136 = At<u64>(frame, 0x20);
                At<u64>(frame, 0x18) = 0x0;
                At<u64>(frame, 0x20) = 0x0;
                self->mUnk7F648 = v136;
            }
            u64 v137 = At<u64>(frame, 0x10);
            if (v137 != 0) {
                u64 v138 = At<u64>(G_710182C358, 0);
                u64 v139 = G_710182C348;
                u64 t67 = (u64)(v137 - v139);
                u64 t68 = (u64)(t67 >> 17);
                u64 t69 = (u64)(t68 & 0x7FFFFFFFFFF8ull);
                u64 t70 = (u64)((u8*)v138) + t69;
                u64 v140 = At<u64>((void*)t70, 0x0);
                u64 v141 = At<u64>(G_710182C358, 0x10);
                u64 t71 = (u64)((v140 == 0x0ull) ? v141 : v140);
                if (!(t71 == 0)) {
                    u64 v142 = At<u64>((void*)t71, 0x0);
                    u64 v143 = At<u64>((void*)v142, 0x30);
                    ((void (*)(u64, u64))v143)(t71, v137);
                }
            }
        }
        u64 v144 = At<u64>(a1, 0x0);
        At<u32>(a1, 0xC) = 0x0;
        At<u8>(frame, 0x8) = 0x0;
        u32 v145 = (u32)At<u8>((void*)v144, 0x29);
        u32 m216;
        if (v145 == 0) {
            Fn_CInputStream_Read(v144, (u64)(u64)(frame + 0x8), 0x1, 0x0);  // warm 12
            u32 v146 = (u32)At<u8>(frame, 0x8);  // warm 12
            m216 = v146;  // warm 12
        } else {
            u64 v147 = At<u64>((void*)v144, 0x20);
            u64 v148 = At<u64>((void*)v144, 0x8);
            u64 t72 = (u64)((u8*)v147) + v148;
            u32 v149 = (u32)At<u8>((void*)t72, 0x0);
            At<void*>((void*)v144, 0x8) = (u8*)v148 + 0x1;
            u64 v150 = At<u64>((void*)v144, 0x30);
            At<void*>((void*)v144, 0x30) = (u8*)v150 + 0x1;
            m216 = v149;
        }
        u32 t73 = (u32)((m216 != 0x0u) ? 1 : 0);
        self->mUnk81C2A = (u8)t73;
        Fn_710043BB74((u8*)self + 0x7F5D8, a1, (u64)(u32)a2);
        u64 v151 = At<u64>(a1, 0x0);
        At<u32>(a1, 0xC) = 0x0;
        At<u32>(frame, 0x8) = 0x0;
        u32 v152 = (u32)At<u8>((void*)v151, 0x29);
        u32 m219;
        if (v152 == 0) {
            Fn_CInputStream_Read(v151, (u64)(u64)(frame + 0x8), 0x4, 0x0);  // warm 13
            u32 v153 = At<u32>(frame, 0x8);  // warm 13
            m219 = v153;  // warm 13
        } else {
            u64 v154 = At<u64>((void*)v151, 0x20);
            u64 v155 = At<u64>((void*)v151, 0x8);
            u64 t74 = (u64)((u8*)v154) + v155;
            u32 v156 = At<u32>((void*)t74, 0x0);
            At<void*>((void*)v151, 0x8) = (u8*)v155 + 0x4;
            u64 v157 = At<u64>((void*)v151, 0x30);
            At<void*>((void*)v151, 0x30) = (u8*)v157 + 0x4;
            m219 = v156;
        }
        u32 v158 = At<u32>((void*)v151, 0x38);
        u32 m220;
        if (v158 == 0) {
            u32 t75 = (u32)((u32)(m219) >> 24 | ((u32)(m219) >> 8 & 0xFF00) | ((u32)(m219) << 8 & 0xFF0000) | (u32)(m219) << 24);  // cold
            m220 = t75;  // cold
        } else {
            m220 = m219;
        }
        u32 m246;
        if (m220 != 0x474D4E44u) {
            m246 = 0x1;
        } else {
            u64 r34 = Fn_7100720F6C(a1, 0x1);
            if (!((u32)r34 == 0)) {
                u32 v159 = self->mUnk7F590;
                u64 v160 = At<u64>(a1, 0x0);
                At<u32>(a1, 0xC) = 0x0;
                Fn_7100E7FBB0((u64)v159, (u8*)self + 0x81C18, v160, (u64)(u32)a2);
                u32 v161 = At<u32>(self, 0x7F608);
                u32 v162 = At<u32>(G_71013CB294, 0);
                u32 m235;
                if (v161 != v162) {
                    m235 = v162;
                } else {
                    u64 v163 = self->mUnk81C20;
                    u32 m227;
                    if (v163 == 0) {
                        m227 = v161;
                    } else {
                        u64 v164 = At<u64>((void*)v163, 0x0);
                        u64 v165 = At<u64>((void*)v164, 0x40);
                        u64 r36 = ((u64 (*)(u64))v165)(v163);
                        u64 v166 = At<u64>((void*)r36, 0x0);
                        u64 v167 = At<u64>((void*)r36, 0x8);
                        u32 v168 = At<u32>((void*)r36, 0x10);
                        self->mUnk7F618 = v168;
                        At<u64>(self, 0x7F608) = v166;
                        self->mUnk7F610 = v167;
                        u32 v169 = At<u32>(G_71013CB294, 0);
                        m227 = v169;
                    }
                    m235 = m227;
                }
                u32 v170 = At<u32>(self, 0x7F61C);
                if (!(v170 != m235)) {
                    u64 v171 = At<u64>(self, 0x7F608);
                    u64 v172 = self->mUnk7F610;
                    At<u64>(self, 0x7F61C) = v171;
                    At<u64>(self, 0x7F624) = v172;
                    u32 v173 = self->mUnk7F618;
                    self->mUnk7F62C = v173;
                }
            }
            m246 = 0x0;
        }
        m251 = m246;
    }
    self->mUnk81C29 = (u8)m251;
}
