// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100DEF2A0[] __asm__("g_7100DEF2A0");
extern u8 G_7100DEF2F0[] __asm__("g_7100DEF2F0");
extern u8 G_7100DEF308[] __asm__("g_7100DEF308");
extern u8 G_7100DEF6D0[] __asm__("g_7100DEF6D0");
extern u8 G_7100DEF794[] __asm__("g_7100DEF794");
extern u8 G_7100DEF7D4[] __asm__("g_7100DEF7D4");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_7101791F90[] __asm__("g_7101791F90");
extern u8 G_7101791FB0[] __asm__("g_7101791FB0");
extern u8 G_7101791FD0[] __asm__("g_7101791FD0");
extern u8 G_7101791FF0[] __asm__("g_7101791FF0");
extern u8 G_71018744A8[] __asm__("g_71018744A8");
extern u8 G_71018744D8[] __asm__("g_71018744D8");
extern u32 G_71018744DC __asm__("g_71018744DC");
extern u8 G_71018744F0[] __asm__("g_71018744F0");
extern u8 G_71018744F4[] __asm__("g_71018744F4");
extern u8 G_7101874508[] __asm__("g_7101874508");
extern u32 G_710187450C __asm__("g_710187450C");
extern u8 G_7101874520[] __asm__("g_7101874520");
extern u8 G_7101874524[] __asm__("g_7101874524");
void Fn_71004159EC(void*) __asm__("Fn_71004159EC");
void Fn_Init4155C8(void*, u64, u64, u32) __asm__("_Z10Init4155C8P9Obj4155C8Phjjf");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj414E70 {
    u8 mPad0[0x44];
    u32 mUnk44;  // 0x44
    u8 mUnk48;  // 0x48
};

u64 Fn_7100414E70(Obj414E70* self, f32 f0) __asm__("Fn_7100414E70");

// 0x7100414E70
u64 Fn_7100414E70(Obj414E70* self, f32 f0) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = (u32)self->mUnk48;
    u64 m160;
    if (((v0 >> 0) & 1) == 0) {
        m160 = 0x0;
    } else {
        u32 v1 = self->mUnk44;
        At<u64>(frame, 0x18) = 0x0;
        At<u16>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x0) = 0x0;
        At<u64>(frame, 0x8) = 0x0;
        u64 m5;
        if (!((s32)v1 >= (s32)0x1u)) {
            goto tail0;
        }
        {
            u64 m0;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = 0x0;
            for (;;) {
                u64 t0 = (u64)&((u64*)((u8*)self + 0x20))[l2];
                u64 v2 = At<u64>((void*)t0, 0x0);
                u64 v3 = At<u64>((void*)v2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x110);
                u64 r0 = ((u64 (*)(u64))v4)(v2);
                if ((((u32)r0 >> 0) & 1) != 0) {
                    m0 = r0;
                    break;
                } else {
                    u64 v5 = (u64)(s32)self->mUnk44;
                    if ((s64)(u64)((u64)l2 + 0x1) >= (s64)v5) {
                        goto tail0;
                    } else {
                        f32 nl0 = 0.0f;
                        u64 nl1 = r0;
                        u64 nl2 = (u64)((u64)l2 + 0x1);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    }
                }
            }
            m5 = m0;
            goto tail1;
        }
        tail0:;
        {
            u64 r1 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
            At<u64>((void*)r1, 0x10) = 0x0;
            At<void*>((void*)r1, 0x0) = G_7101791F90;
            At<void*>((void*)r1, 0x8) = G_7100DEF2A0;
            At<u64>(frame, 0x18) = r1;
            m5 = r1;
        }
        tail1:;
        u32 v6 = self->mUnk44;
        u64 m140;
        if ((s32)v6 > (s32)0x0u) {
            f32 v7 = G_71013BEE0C;
            u64 l3 = m5;
            u64 l4 = 0x0;
            for (;;) {
                u64 t1 = (u64)((u64)(u64)self + (l4 << 3));
                u64 v8 = At<u64>((void*)t1, 0x20);
                u64 t2 = (u64)((u64)(u64)self + l4);
                u32 v9 = (u32)At<u8>((void*)t2, 0x40);
                u64 v10 = At<u64>((void*)v8, 0x10);
                u32 v11 = (u32)At<u8>((void*)v10, 0x28);
                u32 m10;
                if (((v11 >> 5) & 1) == 0) {
                    m10 = v11;
                } else {
                    u32 v12 = (u32)At<u8>(frame, 0x11);
                    u32 m8;
                    if (v12 == 0) {
                        Fn_71004159EC((frame + 0x0));
                        At<u8>(frame, 0x11) = 0x1;
                        u64 v13 = At<u64>((void*)v8, 0x10);
                        u32 v14 = (u32)At<u8>((void*)v13, 0x28);
                        m8 = v14;
                    } else {
                        m8 = v11;
                    }
                    m10 = m8;
                }
                if (!(((m10 >> 3) & 1) == 0)) {
                    u32 v15 = (u32)At<u8>(frame, 0x10);
                    if (v15 == 0) {
                        u64 r3 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                        At<u64>((void*)r3, 0x10) = 0x0;
                        At<void*>((void*)r3, 0x0) = G_7101791F90;
                        At<void*>((void*)r3, 0x8) = G_7100DEF2F0;
                        u64 v16 = At<u64>(frame, 0x18);
                        void* m13;
                        if (v16 == 0) {
                            m13 = (frame + 0x18);
                        } else {
                            u64 l5 = v16;
                            for (;;) {
                                u64 v17 = At<u64>((void*)l5, 0x10);
                                if (v17 != 0) {
                                    l5 = v17;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m13 = (u8*)l5 + 0x10;
                        }
                        At<u64>((void*)m13, 0x0) = r3;
                        At<u8>(frame, 0x10) = 0x1;
                    }
                }
                u32 v18 = (u32)At<u16>((void*)v8, 0xA);
                void* m109;
                u64 m106;
                if (!(v18 == 0x122u)) {
                    goto tail2;
                }
                {
                    u64 v19 = At<u64>((void*)v8, 0x18);
                    u64 v20 = At<u64>((void*)v19, 0x10);
                    u32 v21 = (u32)At<u8>((void*)v20, 0x28);
                    if (((v21 >> 0) & 1) == 0) {
                        goto tail2;
                    }
                    At<u32>(frame, 0x38) = 0x0;
                    At<u64>(frame, 0x30) = 0x0;
                    u64 v22 = At<u64>((void*)v19, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x80);
                    bool r4 = ((bool (*)(u64, void*))v23)(v19, (frame + 0x30));
                    if (!r4) {
                        goto tail2;
                    }
                    f32 v24 = At<f32>(frame, 0x30);
                    f32 t3 = __builtin_fabsf(v24);
                    if (!(t3 < v7)) {
                        goto tail2;
                    }
                    f32 v25 = At<f32>(frame, 0x34);
                    f32 t4 = __builtin_fabsf(v25);
                    if (!(t4 < v7)) {
                        goto tail2;
                    }
                    f32 v26 = At<f32>(frame, 0x38);
                    f32 t5 = __builtin_fabsf(v26);
                    void* m60;
                    u64 m57;
                    if (!(t5 < v7)) {
                        goto tail2;
                    }
                    {
                        u64 v27 = At<u64>((void*)v8, 0x20);
                        u64 v28 = At<u64>((void*)v27, 0x10);
                        u32 v29 = (u32)At<u8>((void*)v28, 0x28);
                        if (((v29 >> 0) & 1) == 0) {
                            goto tail7;
                        }
                        At<u32>(frame, 0x20) = 0x0;
                        u64 v30 = At<u64>((void*)v27, 0x0);
                        u64 v31 = At<u64>((void*)v30, 0x78);
                        bool r5 = ((bool (*)(u64, void*, f32))v31)(v27, (frame + 0x20), t5);
                        u64 m23;
                        void* m28;
                        u64 m20;
                        u64 m25;
                        if (!r5) {
                            goto tail7;
                        }
                        {
                            f32 v32 = At<f32>(frame, 0x20);
                            u64 r6 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                            u64 v33 = At<u64>(frame, 0x18);
                            At<void*>((void*)r6, 0x0) = G_7101791FB0;
                            At<f32>((void*)r6, 0x1C) = v32;
                            At<void*>((void*)r6, 0x8) = G_7100DEF308;
                            At<u64>((void*)r6, 0x10) = 0x0;
                            if (v33 != 0) {
                                u64 l6 = v33;
                                for (;;) {
                                    u64 v34 = At<u64>((void*)l6, 0x10);
                                    if (v34 != 0) {
                                        l6 = v34;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m23 = l6;
                                m20 = r6;
                                goto tail9;
                            }
                            m28 = (frame + 0x18);
                            m25 = r6;
                            goto tail10;
                        }
                        tail9:;
                        {
                            m28 = (u8*)m23 + 0x10;
                            m25 = m20;
                        }
                        tail10:;
                        m60 = m28;
                        m57 = m25;
                        goto tail11;
                    }
                    tail7:;
                    {
                        u32 v35 = (u32)At<u16>((void*)v8, 0xA);
                        void* m56;
                        u64 m53;
                        if (v35 != 0x121u) {
                            goto tail12;
                        }
                        {
                            u64 v36 = At<u64>((void*)v8, 0x10);
                            u32 v37 = (u32)At<u8>((void*)v36, 0x28);
                            if (((v37 >> 0) & 1) == 0) {
                                goto tail12;
                            }
                            At<u32>(frame, 0x38) = 0x0;
                            At<u64>(frame, 0x30) = 0x0;
                            At<u32>(frame, 0x28) = 0x0;
                            At<u64>(frame, 0x20) = 0x0;
                            u64 v38 = At<u64>((void*)v8, 0x0);
                            u64 v39 = At<u64>((void*)v38, 0xA8);
                            bool r7 = ((bool (*)(u64, void*, void*, f32))v39)(v8, (frame + 0x30), (frame + 0x20), JUNK_S(0));
                            u64 m39;
                            void* m43;
                            u64 m36;
                            u64 m40;
                            if (!r7) {
                                goto tail12;
                            }
                            {
                                u64 r8 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                At<void*>((void*)r8, 0x0) = G_7101791FD0;
                                u64 v40 = At<u64>(frame, 0x30);
                                u32 v41 = At<u32>(frame, 0x38);
                                At<u64>((void*)r8, 0x1C) = v40;
                                At<u32>((void*)r8, 0x24) = v41;
                                At<void*>((void*)r8, 0x8) = G_7100DEF6D0;
                                At<u64>((void*)r8, 0x10) = 0x0;
                                u64 v42 = At<u64>(frame, 0x18);
                                if (!(v42 == 0)) {
                                    u64 l7 = v42;
                                    for (;;) {
                                        u64 v43 = At<u64>((void*)l7, 0x10);
                                        if (v43 != 0) {
                                            l7 = v43;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m39 = l7;
                                    m36 = r8;
                                    goto tail14;
                                }
                                m43 = (frame + 0x18);
                                m40 = r8;
                                goto tail15;
                            }
                            tail14:;
                            {
                                m43 = (u8*)m39 + 0x10;
                                m40 = m36;
                            }
                            tail15:;
                            m56 = m43;
                            m53 = m40;
                            goto tail16;
                        }
                        tail12:;
                        {
                            u64 r9 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                            At<u64>((void*)r9, 0x20) = v8;
                            At<u64>((void*)r9, 0x8) = 0x0;
                            At<u64>((void*)r9, 0x10) = 0x0;
                            At<void*>((void*)r9, 0x0) = G_7101791FF0;
                            u64 v44 = At<u64>((void*)v8, 0x10);
                            u32 v45 = (u32)At<u8>((void*)v44, 0x28);
                            u64 t6 = (u64)(((u32)(v45 & 0x38u) == 0) ? (u64)(u64)G_7100DEF794 : (u64)(u64)G_7100DEF7D4);
                            At<u64>((void*)r9, 0x8) = t6;
                            u64 v46 = At<u64>(frame, 0x18);
                            void* m52;
                            if (v46 == 0) {
                                m52 = (frame + 0x18);
                            } else {
                                u64 l8 = v46;
                                for (;;) {
                                    u64 v47 = At<u64>((void*)l8, 0x10);
                                    if (v47 != 0) {
                                        l8 = v47;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m52 = (u8*)l8 + 0x10;
                            }
                            m56 = m52;
                            m53 = r9;
                        }
                        tail16:;
                        m60 = m56;
                        m57 = m53;
                    }
                    tail11:;
                    m109 = m60;
                    m106 = m57;
                    goto tail17;
                }
                tail2:;
                {
                    u64 v48 = At<u64>((void*)v8, 0x10);
                    u32 v49 = (u32)At<u8>((void*)v48, 0x28);
                    u32 v50 = At<u32>(frame, 0x0);
                    if (!(v50 == v9)) {
                        u32 v51 = At<u32>(G_71018744A8, 0);
                        u64 m73;
                        if (v51 != v50) {
                            goto tail18;
                        }
                        {
                            u32 v52 = At<u32>(G_71018744A8, 0x4);
                            if (!(v52 == v9)) {
                                goto tail18;
                            }
                            m73 = (u64)(u64)G_71018744A8;
                            goto tail19;
                        }
                        tail18:;
                        {
                            u32 v53 = At<u32>(G_71018744A8, 0x18);
                            u64 m72;
                            if (v53 != v50) {
                                goto tail20;
                            }
                            {
                                u32 v54 = At<u32>(((G_71018744A8 + 0x18) + 0x4), 0);
                                if (!(v54 == v9)) {
                                    goto tail20;
                                }
                                m72 = (u64)(u64)(G_71018744A8 + 0x18);
                                goto tail21;
                            }
                            tail20:;
                            {
                                u32 v55 = At<u32>(G_71018744D8, 0);
                                u64 m71;
                                if (v55 != v50) {
                                    goto tail22;
                                }
                                {
                                    u32 v56 = G_71018744DC;
                                    if (!(v56 == v9)) {
                                        goto tail22;
                                    }
                                    m71 = (u64)(u64)G_71018744D8;
                                    goto tail23;
                                }
                                tail22:;
                                {
                                    u32 v57 = At<u32>(G_71018744F0, 0);
                                    u64 m70;
                                    if (v57 != v50) {
                                        goto tail24;
                                    }
                                    {
                                        u32 v58 = At<u32>(G_71018744F4, 0);
                                        if (!(v58 == v9)) {
                                            goto tail24;
                                        }
                                        m70 = (u64)(u64)G_71018744F0;
                                        goto tail25;
                                    }
                                    tail24:;
                                    {
                                        u32 v59 = At<u32>(G_7101874508, 0);
                                        u64 m68;
                                        if (!(v59 == v50)) {
                                            goto tail26;
                                        }
                                        {
                                            u32 v60 = G_710187450C;
                                            if (!(v60 == v9)) {
                                                goto tail26;
                                            }
                                            m68 = (u64)(u64)G_7101874508;
                                            goto tail27;
                                        }
                                        tail26:;
                                        {
                                            u32 v61 = At<u32>(G_7101874520, 0);
                                            u32 v62 = At<u32>(G_7101874524, 0);
                                            u64 t7 = (u64)(((v62 == v9) ? v61 == v50 : 0) ? (u64)(u64)G_7101874520 : 0x0ull);
                                            m68 = t7;
                                        }
                                        tail27:;
                                        m70 = m68;
                                    }
                                    tail25:;
                                    m71 = m70;
                                }
                                tail23:;
                                m72 = m71;
                            }
                            tail21:;
                            m73 = m72;
                        }
                        tail19:;
                        u64 v63 = At<u64>((void*)m73, 0x8);
                        u32 v64 = (u32)At<u8>((void*)m73, 0x10);
                        Fn_Init4155C8((frame + 0x0), v63, (u64)v64, 0x0);
                    }
                    if (((v49 >> 4) & 1) != 0) {
                        u32 v65 = At<u32>(frame, 0x8);
                        if (!(v65 == v9)) {
                            u32 v66 = At<u32>(G_71018744A8, 0);
                            u64 m86;
                            if (v66 != v65) {
                                goto tail28;
                            }
                            {
                                u32 v67 = At<u32>(G_71018744A8, 0x4);
                                if (!(v67 == v9)) {
                                    goto tail28;
                                }
                                m86 = (u64)(u64)G_71018744A8;
                                goto tail29;
                            }
                            tail28:;
                            {
                                u32 v68 = At<u32>(G_71018744A8, 0x18);
                                u64 m85;
                                if (!(v68 == v65)) {
                                    goto tail30;
                                }
                                {
                                    u32 v69 = At<u32>(((G_71018744A8 + 0x18) + 0x4), 0);
                                    if (!(v69 == v9)) {
                                        goto tail30;
                                    }
                                    m85 = (u64)(u64)(G_71018744A8 + 0x18);
                                    goto tail31;
                                }
                                tail30:;
                                {
                                    u32 v70 = At<u32>(G_71018744D8, 0);
                                    u64 m84;
                                    if (v70 != v65) {
                                        goto tail32;
                                    }
                                    {
                                        u32 v71 = G_71018744DC;
                                        if (!(v71 == v9)) {
                                            goto tail32;
                                        }
                                        m84 = (u64)(u64)G_71018744D8;
                                        goto tail33;
                                    }
                                    tail32:;
                                    {
                                        u32 v72 = At<u32>(G_71018744F0, 0);
                                        u64 m83;
                                        if (v72 != v65) {
                                            goto tail34;
                                        }
                                        {
                                            u32 v73 = At<u32>(G_71018744F4, 0);
                                            if (!(v73 == v9)) {
                                                goto tail34;
                                            }
                                            m83 = (u64)(u64)G_71018744F0;
                                            goto tail35;
                                        }
                                        tail34:;
                                        {
                                            u32 v74 = At<u32>(G_7101874508, 0);
                                            u64 m81;
                                            if (v74 != v65) {
                                                goto tail36;
                                            }
                                            {
                                                u32 v75 = G_710187450C;
                                                if (!(v75 == v9)) {
                                                    goto tail36;
                                                }
                                                m81 = (u64)(u64)G_7101874508;
                                                goto tail37;
                                            }
                                            tail36:;
                                            {
                                                u32 v76 = At<u32>(G_7101874520, 0);
                                                u32 v77 = At<u32>(G_7101874524, 0);
                                                u64 t8 = (u64)(((v77 == v9) ? v76 == v65 : 0) ? (u64)(u64)G_7101874520 : 0x0ull);
                                                m81 = t8;
                                            }
                                            tail37:;
                                            m83 = m81;
                                        }
                                        tail35:;
                                        m84 = m83;
                                    }
                                    tail33:;
                                    m85 = m84;
                                }
                                tail31:;
                                m86 = m85;
                            }
                            tail29:;
                            u64 v78 = At<u64>((void*)m86, 0x8);
                            u32 v79 = (u32)At<u8>((void*)m86, 0x10);
                            Fn_Init4155C8((frame + 0x0), v78, (u64)v79, 0x1);
                        }
                    }
                    u32 v80 = (u32)At<u16>((void*)v8, 0xA);
                    void* m105;
                    u64 m102;
                    if (v80 != 0x121u) {
                        goto tail38;
                    }
                    {
                        u64 v81 = At<u64>((void*)v8, 0x10);
                        u32 v82 = (u32)At<u8>((void*)v81, 0x28);
                        if (((v82 >> 0) & 1) == 0) {
                            goto tail38;
                        }
                        At<u32>(frame, 0x38) = 0x0;
                        At<u64>(frame, 0x30) = 0x0;
                        At<u32>(frame, 0x28) = 0x0;
                        At<u64>(frame, 0x20) = 0x0;
                        u64 v83 = At<u64>((void*)v8, 0x0);
                        u64 v84 = At<u64>((void*)v83, 0xA8);
                        bool r12 = ((bool (*)(u64, void*, void*, f32))v84)(v8, (frame + 0x30), (frame + 0x20), JUNK_S(0));
                        u64 m93;
                        void* m97;
                        u64 m90;
                        u64 m94;
                        if (!r12) {
                            goto tail38;
                        }
                        {
                            u64 r13 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                            At<void*>((void*)r13, 0x0) = G_7101791FD0;
                            u64 v85 = At<u64>(frame, 0x30);
                            u32 v86 = At<u32>(frame, 0x38);
                            At<u64>((void*)r13, 0x1C) = v85;
                            At<u32>((void*)r13, 0x24) = v86;
                            At<void*>((void*)r13, 0x8) = G_7100DEF6D0;
                            At<u64>((void*)r13, 0x10) = 0x0;
                            u64 v87 = At<u64>(frame, 0x18);
                            if (!(v87 == 0)) {
                                u64 l9 = v87;
                                for (;;) {
                                    u64 v88 = At<u64>((void*)l9, 0x10);
                                    if (v88 != 0) {
                                        l9 = v88;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m93 = l9;
                                m90 = r13;
                                goto tail40;
                            }
                            m97 = (frame + 0x18);
                            m94 = r13;
                            goto tail41;
                        }
                        tail40:;
                        {
                            m97 = (u8*)m93 + 0x10;
                            m94 = m90;
                        }
                        tail41:;
                        m105 = m97;
                        m102 = m94;
                        goto tail42;
                    }
                    tail38:;
                    {
                        u64 r14 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                        At<u64>((void*)r14, 0x20) = v8;
                        At<u64>((void*)r14, 0x8) = 0x0;
                        At<u64>((void*)r14, 0x10) = 0x0;
                        At<void*>((void*)r14, 0x0) = G_7101791FF0;
                        u64 v89 = At<u64>((void*)v8, 0x10);
                        u32 v90 = (u32)At<u8>((void*)v89, 0x28);
                        u64 t9 = (u64)(((u32)(v90 & 0x38u) == 0) ? (u64)(u64)G_7100DEF794 : (u64)(u64)G_7100DEF7D4);
                        At<u64>((void*)r14, 0x8) = t9;
                        u64 v91 = At<u64>(frame, 0x18);
                        void* m101;
                        if (v91 == 0) {
                            m101 = (frame + 0x18);
                        } else {
                            u64 l10 = v91;
                            for (;;) {
                                u64 v92 = At<u64>((void*)l10, 0x10);
                                if (v92 != 0) {
                                    l10 = v92;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m101 = (u8*)l10 + 0x10;
                        }
                        m105 = m101;
                        m102 = r14;
                    }
                    tail42:;
                    m109 = m105;
                    m106 = m102;
                }
                tail17:;
                At<u64>((void*)m109, 0x0) = m106;
                u64 v93 = (u64)(s32)self->mUnk44;
                if ((s64)(u64)((u64)l4 + 0x1) >= (s64)v93) {
                    break;
                } else {
                    u64 nl3 = m106;
                    u64 nl4 = (u64)((u64)l4 + 0x1);
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                }
            }
            u32 v94 = At<u32>(frame, 0x0);
            u64 r15 = Fn__ZnwmPKcPv(0x8, G_71013B3A56, 0x0);
            if (!(v94 == 0)) {
                u32 v95 = At<u32>(G_71018744A8, 0);
                u64 m133;
                if (v95 != v94) {
                    goto tail43;
                }
                {
                    u32 v96 = At<u32>(G_71018744A8, 0x4);
                    if (!(v96 == 0)) {
                        goto tail43;
                    }
                    m133 = (u64)(u64)G_71018744A8;
                    goto tail44;
                }
                tail43:;
                {
                    u32 v97 = At<u32>(G_71018744A8, 0x18);
                    u64 m131;
                    if (v97 != v94) {
                        goto tail45;
                    }
                    {
                        u32 v98 = At<u32>(((G_71018744A8 + 0x18) + 0x4), 0);
                        if (!(v98 == 0)) {
                            goto tail45;
                        }
                        m131 = (u64)(u64)(G_71018744A8 + 0x18);
                        goto tail46;
                    }
                    tail45:;
                    {
                        u32 v99 = At<u32>(G_71018744D8, 0);
                        u64 m129;
                        if (v99 != v94) {
                            goto tail47;
                        }
                        {
                            u32 v100 = G_71018744DC;
                            if (!(v100 == 0)) {
                                goto tail47;
                            }
                            m129 = (u64)(u64)G_71018744D8;
                            goto tail48;
                        }
                        tail47:;
                        {
                            u32 v101 = At<u32>(G_71018744F0, 0);
                            u64 m127;
                            if (v101 != v94) {
                                goto tail49;
                            }
                            {
                                u32 v102 = At<u32>(G_71018744F4, 0);
                                if (!(v102 == 0)) {
                                    goto tail49;
                                }
                                m127 = (u64)(u64)G_71018744F0;
                                goto tail50;
                            }
                            tail49:;
                            {
                                u32 v103 = At<u32>(G_7101874508, 0);
                                u64 m125;
                                if (v103 != v94) {
                                    goto tail51;
                                }
                                {
                                    u32 v104 = G_710187450C;
                                    if (!(v104 == 0)) {
                                        goto tail51;
                                    }
                                    m125 = (u64)(u64)G_7101874508;
                                    goto tail52;
                                }
                                tail51:;
                                {
                                    u32 v105 = At<u32>(G_7101874520, 0);
                                    u32 v106 = At<u32>(G_7101874524, 0);
                                    u64 t10 = (u64)(((v106 == 0x0u) ? v105 == v94 : 0) ? (u64)(u64)G_7101874520 : 0x0ull);
                                    m125 = t10;
                                }
                                tail52:;
                                m127 = m125;
                            }
                            tail50:;
                            m129 = m127;
                        }
                        tail48:;
                        m131 = m129;
                    }
                    tail46:;
                    m133 = m131;
                }
                tail44:;
                u64 v107 = At<u64>((void*)m133, 0x8);
                u32 v108 = (u32)At<u8>((void*)m133, 0x10);
                Fn_Init4155C8((frame + 0x0), v107, (u64)v108, 0x0);
            }
            m140 = r15;
        } else {
            u64 r17 = Fn__ZnwmPKcPv(0x8, G_71013B3A56, 0x0);
            m140 = r17;
        }
        u32 v109 = At<u32>(frame, 0x8);
        if (v109 != 0) {
            u32 v110 = At<u32>(G_71018744A8, 0);
            u64 m155;
            if (v110 != v109) {
                goto tail53;
            }
            {
                u32 v111 = At<u32>(G_71018744A8, 0x4);
                if (!(v111 == 0)) {
                    goto tail53;
                }
                m155 = (u64)(u64)G_71018744A8;
                goto tail54;
            }
            tail53:;
            {
                u32 v112 = At<u32>(G_71018744A8, 0x18);
                u64 m153;
                if (v112 != v109) {
                    goto tail55;
                }
                {
                    u32 v113 = At<u32>(((G_71018744A8 + 0x18) + 0x4), 0);
                    if (!(v113 == 0)) {
                        goto tail55;
                    }
                    m153 = (u64)(u64)(G_71018744A8 + 0x18);
                    goto tail56;
                }
                tail55:;
                {
                    u32 v114 = At<u32>(G_71018744D8, 0);
                    u64 m151;
                    if (v114 != v109) {
                        goto tail57;
                    }
                    {
                        u32 v115 = G_71018744DC;
                        if (!(v115 == 0)) {
                            goto tail57;
                        }
                        m151 = (u64)(u64)G_71018744D8;
                        goto tail58;
                    }
                    tail57:;
                    {
                        u32 v116 = At<u32>(G_71018744F0, 0);
                        u64 m149;
                        if (v116 != v109) {
                            goto tail59;
                        }
                        {
                            u32 v117 = At<u32>(G_71018744F4, 0);
                            if (!(v117 == 0)) {
                                goto tail59;
                            }
                            m149 = (u64)(u64)G_71018744F0;
                            goto tail60;
                        }
                        tail59:;
                        {
                            u32 v118 = At<u32>(G_7101874508, 0);
                            u64 m147;
                            if (v118 != v109) {
                                goto tail61;
                            }
                            {
                                u32 v119 = G_710187450C;
                                if (!(v119 == 0)) {
                                    goto tail61;
                                }
                                m147 = (u64)(u64)G_7101874508;
                                goto tail62;
                            }
                            tail61:;
                            {
                                u32 v120 = At<u32>(G_7101874520, 0);
                                u32 v121 = At<u32>(G_7101874524, 0);
                                u64 t11 = (u64)(((v121 == 0x0u) ? v120 == v109 : 0) ? (u64)(u64)G_7101874520 : 0x0ull);
                                m147 = t11;
                            }
                            tail62:;
                            m149 = m147;
                        }
                        tail60:;
                        m151 = m149;
                    }
                    tail58:;
                    m153 = m151;
                }
                tail56:;
                m155 = m153;
            }
            tail54:;
            u64 v122 = At<u64>((void*)m155, 0x8);
            u32 v123 = (u32)At<u8>((void*)m155, 0x10);
            Fn_Init4155C8((frame + 0x0), v122, (u64)v123, 0x1);
        }
        u64 v124 = At<u64>(frame, 0x18);
        At<u64>((void*)m140, 0x0) = v124;
        m160 = m140;
    }
    return m160;
}
