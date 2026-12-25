// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D1000[] __asm__("g_71013D1000");  // "PMBIBGIIRUBIPRDIRODIWODIEIDILAFIYLFIZRFIABHIRFHIELHITRHIOTHI"
extern u8 G_71013D1744[] __asm__("g_71013D1744") __attribute__((aligned(4)));
extern u8 G_71013D1748[] __asm__("g_71013D1748") __attribute__((aligned(8)));
extern u8 G_71017BDB28[] __asm__("g_71017BDB28");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Floats4f Fn_71001FB630(u64, void*, u64, void*) __asm__("Fn_71001FB630");
Floats4f Fn_7100605000(u64, void*, u64, void*, void*) __asm__("Fn_7100605000");
Floats4f Fn_Init604DF8(void*, u64, u64, u64) __asm__("_Z10Init604DF8P9Obj604DF8mmm");

struct Obj6048D4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_71006048D4(Obj6048D4* self, u8* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71006048D4");

// 0x71006048D4
void Fn_71006048D4(Obj6048D4* self, u8* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x210];
    At<u32>(frame, 0x168) = 0x0;
    At<u8>(frame, 0x16C) = 0x0;
    At<void*>(frame, 0x208) = (frame + 0x174);
    At<u32>(frame, 0x170) = 0x0;
    At<u32>(frame, 0xC0) = 0x0;
    At<u8>(frame, 0xC4) = 0x0;
    At<u64>(frame, 0x1F8) = 0x0;
    At<u64>(frame, 0x200) = 0x0;
    At<u32>(frame, 0xC8) = 0x0;
    At<u64>(frame, 0x150) = 0x0;
    At<u64>(frame, 0x158) = 0x0;
    At<void*>(frame, 0x160) = (frame + 0xCC);
    u64 m62;
    if ((u32)((u32)a2 + 0x1u) == 0) {
        m62 = (u64)(u64)self;  // cold
    } else {
        u64 m44;
        EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, a2);
        if (!ent0) {
            m44 = (u64)(u64)self;
        } else {
            u64 m26;
            u64 m8;
            u64 v0 = (u64)ent0;
            u32 v3 = At<u32>(G_71013D1744, 0);
            Floats4f r0 = Fn_71001FB630(v0, (u8*)a1 + 0x38, (u64)v3, (frame + 0x168));
            u32 v4 = At<u32>(G_71013D1748, 0);
            Floats4f r1 = Fn_71001FB630(v0, (u8*)a1 + 0x38, (u64)v4, (frame + 0xC0));
            u64 xj1_0 = JUNK_X(0);
            m8 = xj1_0;
            m26 = m8;
            m44 = m26;
        }
        m62 = m44;
    }
    u64 m173;
    if ((u32)((u32)a3 + 0x1u) == 0) {
        m173 = m62;
    } else {
        u64 m153;
        EntityBase* ent1 = FindAliveEntity((EntityWorld*)a1, a3);
        if (!ent1) {
            m153 = m62;
        } else {
            u64 m133;
            u64 m113;
            u64 v5 = (u64)ent1;
            u64 v8 = At<u64>(frame, 0x208);
            u64 v9 = (u64)(s32)At<u32>(frame, 0x168);
            u32 v10 = At<u32>(G_71013D1744, 0);
            At<u32>(frame, 0x0) = 0x0;
            At<u8>(frame, 0x4) = 0x0;
            At<u32>(frame, 0x8) = 0x0;
            At<void*>(frame, 0xA8) = G_71017BDB28;
            At<u64>(frame, 0xB0) = v8;
            At<u64>(frame, 0xB8) = v9;
            At<void*>(frame, 0xA0) = (frame + 0xC);
            At<u64>(frame, 0x90) = 0x0;
            At<u64>(frame, 0x98) = 0x0;
            Floats4f r2 = Fn_7100605000(v5, (u8*)a1 + 0x38, (u64)v10, (frame + 0xA8), (frame + 0x0));
            u64 v11 = At<u64>(frame, 0x160);
            u64 v12 = (u64)(s32)At<u32>(frame, 0xC0);
            u64 t8 = (u64)(v11 + (v12 << 2));
            u64 v13 = At<u64>(frame, 0xA0);
            u64 v14 = (u64)(s32)At<u32>(frame, 0x0);
            u64 t9 = (u64)(v13 + (v14 << 2));
            Floats4f r3 = Fn_Init604DF8((frame + 0xC0), t8, v13, t9);
            u64 v15 = At<u64>(frame, 0x98);
            if (v15 != 0) {
                u64 t14 = (u64)HeapOwner((void*)v15);  // warm 1
                if (!(t14 == 0)) {
                    u64 v20 = At<u64>((void*)t14, 0x0);  // cold
                    u64 v21 = At<u64>((void*)v20, 0x30);  // cold
                    Floats4f r4 = ((Floats4f (*)(u64, u64))v21)(t14, v15);  // cold
                }
            }
            u64 v22 = At<u64>(frame, 0x160);
            u64 v23 = (u64)(s32)At<u32>(frame, 0xC0);
            u32 v24 = At<u32>(G_71013D1748, 0);
            At<u32>(frame, 0x0) = 0x0;
            At<u8>(frame, 0x4) = 0x0;
            At<u32>(frame, 0x8) = 0x0;
            At<u64>(frame, 0x90) = 0x0;
            At<u64>(frame, 0x98) = 0x0;
            At<u64>(frame, 0xB8) = v23;
            At<void*>(frame, 0xA0) = (frame + 0xC);
            At<void*>(frame, 0xA8) = G_71017BDB28;
            At<u64>(frame, 0xB0) = v22;
            Floats4f r5 = Fn_7100605000(v5, (u8*)a1 + 0x38, (u64)v24, (frame + 0xA8), (frame + 0x0));
            u64 v25 = At<u64>(frame, 0x208);
            u64 v26 = (u64)(s32)At<u32>(frame, 0x168);
            u64 t15 = (u64)(v25 + (v26 << 2));
            u64 v27 = At<u64>(frame, 0xA0);
            u64 v28 = (u64)(s32)At<u32>(frame, 0x0);
            u64 t16 = (u64)(v27 + (v28 << 2));
            u64 r6 = ((u64 (*)(void*, u64, u64, u64))Fn_Init604DF8)((frame + 0x168), t15, v27, t16);
            u64 v29 = At<u64>(frame, 0x98);
            u64 m101;
            if (v29 != 0) {
                u64 t21 = (u64)HeapOwner((void*)v29);  // cold
                u64 m93;  // cold
                if (t21 == 0) {  // cold
                    m93 = t21;  // cold
                } else {
                    u64 v34 = At<u64>((void*)t21, 0x0);  // cold
                    u64 v35 = At<u64>((void*)v34, 0x30);  // cold
                    u64 r7 = ((u64 (*)(u64, u64))v35)(t21, v29);  // cold
                    m93 = r7;  // cold
                }
                m101 = m93;  // cold
            } else {
                m101 = r6;
            }
            m113 = m101;
            m133 = m113;
            m153 = m133;
        }
        m173 = m153;
    }
    u64 v36 = (u64)(s32)At<u32>(frame, 0xC0);
    u64 m231;
    void* m235;
    if ((u32)v36 == 0) {
        m231 = m173;
        m235 = self;
    } else {
        u64 v37 = At<u64>(frame, 0x160);
        u64 v38 = At<u64>(G_7101822E08, 0);
        u64 t22 = (u64)(v37 + (v36 << 2));
        u64 m218;
        u64 l1 = v37;
        for (;;) {
            u32 v39 = At<u32>((void*)l1, 0x0);
            __atomic_add_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u32>(frame, 0x0) = (u32)a3;
            At<u32>(frame, 0x4) = v39;
            At<u32>(frame, 0x8) = (u32)a3;
            At<u8>(frame, 0x3C) = 0x0;
            At<u64>(frame, 0x50) = v38;
            At<u64>(frame, 0x40) = 0x49435456;
            At<u64>(frame, 0x48) = 0x0;
            __atomic_add_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v40 = self->mUnk20;
            u64 v41 = At<u64>((void*)v40, 0x90);
            u64 v42 = At<u64>((void*)v41, 0x3FF0);
            u64 v43 = At<u64>((void*)v41, 0x3FF8);
            u64 v44 = At<u64>((void*)v41, 0x4000);
            u64 t31 = (u64)(v42 + (u64)((s64)v44 >> 1));
            u64 m190;
            if ((((u32)v44 >> 0) & 1) == 0) {
                m190 = v43;
            } else {
                u64 v45 = At<u64>((void*)t31, 0x0);
                u64 t32 = (u64)((u8*)v45) + v43;
                u64 v46 = At<u64>((void*)t32, 0x0);
                m190 = v46;
            }
            u64 r8 = ((u64 (*)(u64, void*))m190)(t31, (frame + 0x0));
            u64 v47 = At<u64>(frame, 0x50);
            u32 m193;
            u32 t34 = __atomic_sub_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m193 = t34;
            u64 m198;
            if ((s32)m193 <= (s32)0x0u) {
                u64 v48 = At<u64>(frame, 0x50);  // cold
                u64 v49 = At<u64>((void*)v48, 0x0);  // cold
                u64 v50 = At<u64>((void*)v49, 0x8);  // cold
                u64 r9 = ((u64 (*)(u64))v50)(v48);  // cold
                m198 = r9;  // cold
            } else {
                m198 = r8;
            }
            u32 m204;
            u32 t38 = __atomic_sub_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m204 = t38;
            u64 m209;
            if ((s32)m204 <= (s32)0x0u) {
                u64 v51 = At<u64>((void*)v38, 0x0);  // cold
                u64 v52 = At<u64>((void*)v51, 0x8);  // cold
                u64 r10 = ((u64 (*)(u64))v52)(v38);  // cold
                m209 = r10;  // cold
            } else {
                m209 = m198;
            }
            if ((u64)((u64)l1 + 0x4) != t22) {
                u64 nl1 = (u64)((u64)l1 + 0x4);
                l1 = nl1;
                continue;
            } else {
                m218 = m209;
                break;
            }
        }
        m231 = m218;
        m235 = self;
    }
    u64 v53 = (u64)(s32)At<u32>(frame, 0x168);
    u64 m293;
    if ((u32)v53 == 0) {
        m293 = m231;
    } else {
        u64 v54 = At<u64>(frame, 0x208);
        u64 v55 = At<u64>(G_7101822E08, 0);
        u64 t41 = (u64)(v54 + (v53 << 2));
        u64 m280;
        u64 l3 = v54;
        for (;;) {
            u32 v56 = At<u32>((void*)l3, 0x0);
            __atomic_add_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u32>(frame, 0x0) = (u32)a2;
            At<u32>(frame, 0x4) = v56;
            At<u32>(frame, 0x8) = (u32)a2;
            At<u8>(frame, 0x3C) = 0x0;
            At<u64>(frame, 0x50) = v55;
            At<u64>(frame, 0x40) = 0x41435456;
            At<u64>(frame, 0x48) = 0x0;
            __atomic_add_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v57 = At<u64>((void*)m235, 0x20);
            u64 v58 = At<u64>((void*)v57, 0x90);
            u64 v59 = At<u64>((void*)v58, 0x3FF0);
            u64 v60 = At<u64>((void*)v58, 0x3FF8);
            u64 v61 = At<u64>((void*)v58, 0x4000);
            u64 t50 = (u64)(v59 + (u64)((s64)v61 >> 1));
            u64 m252;
            if ((((u32)v61 >> 0) & 1) == 0) {
                m252 = v60;
            } else {
                u64 v62 = At<u64>((void*)t50, 0x0);
                u64 t51 = (u64)((u8*)v62) + v60;
                u64 v63 = At<u64>((void*)t51, 0x0);
                m252 = v63;
            }
            u64 r11 = ((u64 (*)(u64, void*))m252)(t50, (frame + 0x0));
            u64 v64 = At<u64>(frame, 0x50);
            u32 m255;
            u32 t53 = __atomic_sub_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m255 = t53;
            u64 m260;
            if ((s32)m255 <= (s32)0x0u) {
                u64 v65 = At<u64>(frame, 0x50);  // cold
                u64 v66 = At<u64>((void*)v65, 0x0);  // cold
                u64 v67 = At<u64>((void*)v66, 0x8);  // cold
                u64 r12 = ((u64 (*)(u64))v67)(v65);  // cold
                m260 = r12;  // cold
            } else {
                m260 = r11;
            }
            u32 m266;
            u32 t57 = __atomic_sub_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m266 = t57;
            u64 m271;
            if ((s32)m266 <= (s32)0x0u) {
                u64 v68 = At<u64>((void*)v55, 0x0);  // cold
                u64 v69 = At<u64>((void*)v68, 0x8);  // cold
                u64 r13 = ((u64 (*)(u64))v69)(v55);  // cold
                m271 = r13;  // cold
            } else {
                m271 = m260;
            }
            if ((u64)((u64)l3 + 0x4) != t41) {
                u64 nl3 = (u64)((u64)l3 + 0x4);
                l3 = nl3;
                continue;
            } else {
                m280 = m271;
                break;
            }
        }
        m293 = m280;
    }
    u64 v70 = At<u64>(frame, 0x158);
    u64 m336;
    if (v70 != 0) {
        u64 t64 = (u64)HeapOwner((void*)v70);  // cold
        u64 m317;  // cold
        if (t64 == 0) {  // cold
            m317 = t64;  // cold
        } else {
            u64 v75 = At<u64>((void*)t64, 0x0);  // cold
            u64 v76 = At<u64>((void*)v75, 0x30);  // cold
            u64 r14 = ((u64 (*)(u64, u64))v76)(t64, v70);  // cold
            m317 = r14;  // cold
        }
        m336 = m317;  // cold
    } else {
        m336 = m293;
    }
    u64 v77 = At<u64>(frame, 0x200);
    u64 m374;
    if (v77 != 0) {
        u64 t69 = (u64)HeapOwner((void*)v77);  // cold
        u64 m355;  // cold
        if (t69 == 0) {  // cold
            m355 = t69;  // cold
        } else {
            u64 v82 = At<u64>((void*)t69, 0x0);  // cold
            u64 v83 = At<u64>((void*)v82, 0x30);  // cold
            u64 r15 = ((u64 (*)(u64, u64))v83)(t69, v77);  // cold
            m355 = r15;  // cold
        }
        m374 = m355;  // cold
    } else {
        m374 = m336;
    }
    { (void)(m374); return; }
}
