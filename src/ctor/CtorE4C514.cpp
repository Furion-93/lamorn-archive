// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BFAA0[] __asm__("g_71013BFAA0");
extern ENGINE_API u8 G_71013BFAAC[] __asm__("g_71013BFAAC");
extern u8 G_71017B26E8[] __asm__("g_71017B26E8");
void Fn_7100E4AE48(u64) __asm__("Fn_7100E4AE48");
u64 Fn_7100E4AE90(u64, void*) __asm__("Fn_7100E4AE90");
u64 Fn_7100E4AEEC(void*, u64, void*, u32, u64) __asm__("Fn_7100E4AEEC");
void Fn_InitE4A7D8(u64) __asm__("_Z10InitE4A7D8P9ObjE4A7D8");
u64 Fn__ZnwmPKcPv(u32, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjE4C514 {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
};

u32 Fn_7100E4C514(ObjE4C514* self, u64 a1) __asm__("Fn_7100E4C514");

// 0x7100E4C514
u32 Fn_7100E4C514(ObjE4C514* self, u64 a1) {
    alignas(8) u8 loc18[0x8];
    u32 m32;
    if ((u64)a1 == 0) {
        m32 = 0x0;
    } else {
        u64 r0 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
        Fn_InitE4A7D8(r0);
        At<u64>(loc18, 0x0) = r0;
        At<void*>((void*)r0, 0x0) = G_71017B26E8;
        __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v0 = At<u64>(loc18, 0x0);
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x10);
        u64 r2 = ((u64 (*)(u64, u64))v2)(v0, a1);
        u32 m27;
        if ((((u32)r2 >> 0) & 1) == 0) {
            u32 m4;  // cold
            u32 t4 = __atomic_fetch_sub((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m4 = (u32)(t4 != 0x1u);  // cold
            if (!(m4 != 0)) {  // cold
                u64 v3 = At<u64>((void*)v0, 0x0);  // cold
                u64 v4 = At<u64>((void*)v3, 0x8);  // cold
                ((void (*)(u64))v4)(v0);  // cold
            }
            m27 = 0x0;  // cold
        } else {
            u64 r4 = Fn_7100E4AE90(a1, (loc18 + 0x0));
            u64 v5 = self->mUnk40;
            u64 m17;
            if (v5 == r4) {
                m17 = r4;
            } else {
                if (!(v5 == 0)) {
                    Fn_7100E4AE48(v5);
                }
                self->mUnk40 = r4;
                __atomic_add_fetch((u32*)((u8*)r4), 0x1u, __ATOMIC_ACQ_REL);
                u64 v6 = self->mUnk40;
                m17 = v6;
            }
            At<u32>((void*)m17, 0x28) = 0x0;
            u64 v7 = self->mUnk40;
            At<u32>((void*)v7, 0x2C) = 0x1;
            u64 v8 = self->mUnk40;
            At<u32>((void*)v8, 0x30) = 0x2;
            u64 v9 = self->mUnk40;
            At<u32>((void*)v9, 0x34) = 0x13;
            u64 v10 = self->mUnk40;
            At<void*>((void*)v10, 0x78) = (u8*)v10 + 0x3C0;
            u64 v11 = self->mUnk40;
            At<void*>((void*)v11, 0x70) = (u8*)v11 + 0x320;
            u64 v12 = self->mUnk40;
            At<u32>((void*)v12, 0x88) = 0x3;
            u64 v13 = self->mUnk40;
            At<u32>((void*)v13, 0x8C) = 0x5;
            u64 v14 = self->mUnk40;
            At<u32>((void*)v14, 0x90) = 0x6;
            u64 v15 = self->mUnk40;
            At<void*>((void*)v15, 0xD8) = (u8*)v15 + 0x220;
            u64 v16 = self->mUnk40;
            At<void*>((void*)v16, 0xD0) = (u8*)v16 + 0x120;
            u64 v17 = self->mUnk40;
            At<void*>((void*)v17, 0xC8) = (u8*)v17 + 0xE0;
            u64 v18 = self->mUnk40;
            At<u32>((void*)v18, 0xE8) = 0x7;
            u64 v19 = self->mUnk40;
            At<u32>((void*)v19, 0xEC) = 0x1;
            At<u8>((void*)v19, 0xF0) = 0x1;
            u64 v20 = self->mUnk40;
            At<void*>((void*)v20, 0xF8) = (u8*)v20 + 0x100;
            u64 v21 = self->mUnk40;
            At<u32>((void*)v21, 0x108) = 0x8;
            u64 v22 = self->mUnk40;
            At<u32>((void*)v22, 0x328) = 0x14;
            u64 v23 = self->mUnk40;
            At<u32>((void*)v23, 0x32C) = 0x8;
            At<u8>((void*)v23, 0x330) = 0x1;
            u64 v24 = self->mUnk40;
            At<void*>((void*)v24, 0x338) = (u8*)v24 + 0x360;
            u64 v25 = self->mUnk40;
            u64 v26 = At<u64>(G_71013BFAAC, 0);
            u32 v27 = At<u32>(G_71013BFAAC, 0x8);
            At<u64>((void*)v25, 0x340) = v26;
            At<u32>((void*)v25, 0x348) = v27;
            u64 v28 = self->mUnk40;
            At<u32>((void*)v28, 0x368) = 0x15;
            u64 v29 = self->mUnk40;
            At<u32>((void*)v29, 0x36C) = 0x9;
            At<u8>((void*)v29, 0x370) = 0x1;
            u64 v30 = self->mUnk40;
            At<void*>((void*)v30, 0x378) = (u8*)v30 + 0x3A0;
            u64 v31 = self->mUnk40;
            At<u32>((void*)v31, 0x388) = v27;
            At<u64>((void*)v31, 0x380) = v26;
            u64 v32 = self->mUnk40;
            At<u32>((void*)v32, 0x3A8) = 0x17;
            u64 v33 = self->mUnk40;
            At<u32>((void*)v33, 0x3AC) = 0xA;
            At<u8>((void*)v33, 0x3B0) = 0x1;
            u64 v34 = self->mUnk40;
            At<u32>((void*)v34, 0x3C8) = 0x18;
            u64 v35 = self->mUnk40;
            At<u32>((void*)v35, 0x3CC) = 0xB;
            At<u8>((void*)v35, 0x3D0) = 0x1;
            u64 v36 = self->mUnk40;
            At<void*>((void*)v36, 0x3D8) = (u8*)v36 + 0x400;
            u64 v37 = self->mUnk40;
            u64 v38 = At<u64>(G_71013BFAA0, 0);
            u32 v39 = At<u32>(G_71013BFAA0, 0x8);
            At<u64>((void*)v37, 0x3E0) = v38;
            At<u32>((void*)v37, 0x3E8) = v39;
            u64 v40 = self->mUnk40;
            At<u32>((void*)v40, 0x408) = 0x19;
            u64 v41 = self->mUnk40;
            At<u32>((void*)v41, 0x40C) = 0xC;
            At<u8>((void*)v41, 0x410) = 0x1;
            u64 v42 = self->mUnk40;
            At<void*>((void*)v42, 0x418) = (u8*)v42 + 0x440;
            u64 v43 = self->mUnk40;
            At<u32>((void*)v43, 0x428) = v39;
            At<u64>((void*)v43, 0x420) = v38;
            u64 v44 = self->mUnk40;
            At<u32>((void*)v44, 0x448) = 0x1B;
            u64 v45 = self->mUnk40;
            At<u32>((void*)v45, 0x44C) = 0xD;
            At<u8>((void*)v45, 0x450) = 0x1;
            u64 v46 = self->mUnk40;
            At<u32>((void*)v46, 0x128) = 0x9;
            u64 v47 = self->mUnk40;
            At<void*>((void*)v47, 0x138) = (u8*)v47 + 0x160;
            u64 v48 = self->mUnk40;
            At<u64>((void*)v48, 0x140) = v26;
            At<u32>((void*)v48, 0x148) = v27;
            u64 v49 = self->mUnk40;
            At<u32>((void*)v49, 0x168) = 0xA;
            u64 v50 = self->mUnk40;
            At<u32>((void*)v50, 0x16C) = 0x2;
            At<u8>((void*)v50, 0x170) = 0x1;
            u64 v51 = self->mUnk40;
            At<void*>((void*)v51, 0x178) = (u8*)v51 + 0x180;
            u64 v52 = self->mUnk40;
            At<u32>((void*)v52, 0x188) = 0xB;
            u64 v53 = self->mUnk40;
            At<void*>((void*)v53, 0x198) = (u8*)v53 + 0x1C0;
            u64 v54 = self->mUnk40;
            At<u32>((void*)v54, 0x1A8) = v27;
            At<u64>((void*)v54, 0x1A0) = v26;
            u64 v55 = self->mUnk40;
            At<u32>((void*)v55, 0x1C8) = 0xC;
            u64 v56 = self->mUnk40;
            At<u32>((void*)v56, 0x1CC) = 0x3;
            At<u8>((void*)v56, 0x1D0) = 0x1;
            u64 v57 = self->mUnk40;
            At<void*>((void*)v57, 0x1D8) = (u8*)v57 + 0x200;
            u64 v58 = self->mUnk40;
            At<u32>((void*)v58, 0x1E8) = v27;
            At<u64>((void*)v58, 0x1E0) = v26;
            u64 v59 = self->mUnk40;
            At<u32>((void*)v59, 0x208) = 0xD;
            u64 v60 = self->mUnk40;
            At<u32>((void*)v60, 0x20C) = 0x4;
            At<u8>((void*)v60, 0x210) = 0x1;
            u64 v61 = self->mUnk40;
            At<u32>((void*)v61, 0x228) = 0xE;
            u64 v62 = self->mUnk40;
            At<void*>((void*)v62, 0x238) = (u8*)v62 + 0x260;
            u64 v63 = self->mUnk40;
            At<u64>((void*)v63, 0x240) = v38;
            At<u32>((void*)v63, 0x248) = v39;
            u64 v64 = self->mUnk40;
            At<u32>((void*)v64, 0x268) = 0xF;
            u64 v65 = self->mUnk40;
            At<u32>((void*)v65, 0x26C) = 0x5;
            At<u8>((void*)v65, 0x270) = 0x1;
            u64 v66 = self->mUnk40;
            At<void*>((void*)v66, 0x278) = (u8*)v66 + 0x280;
            u64 v67 = self->mUnk40;
            At<u32>((void*)v67, 0x288) = 0x10;
            u64 v68 = self->mUnk40;
            At<void*>((void*)v68, 0x298) = (u8*)v68 + 0x2C0;
            u64 v69 = self->mUnk40;
            At<u64>((void*)v69, 0x2A0) = v38;
            At<u32>((void*)v69, 0x2A8) = v39;
            u64 v70 = self->mUnk40;
            At<u32>((void*)v70, 0x2C8) = 0x11;
            u64 v71 = self->mUnk40;
            At<u32>((void*)v71, 0x2CC) = 0x6;
            At<u8>((void*)v71, 0x2D0) = 0x1;
            u64 v72 = self->mUnk40;
            At<void*>((void*)v72, 0x2D8) = (u8*)v72 + 0x300;
            u64 v73 = self->mUnk40;
            At<u64>((void*)v73, 0x2E0) = v38;
            At<u32>((void*)v73, 0x2E8) = v39;
            u64 v74 = self->mUnk40;
            At<u32>((void*)v74, 0x308) = 0x12;
            u64 v75 = self->mUnk40;
            At<u32>((void*)v75, 0x30C) = 0x7;
            At<u8>((void*)v75, 0x310) = 0x1;
            u64 v76 = self->mUnk40;
            u64 r6 = Fn_7100E4AEEC((u8*)v76 + 0x28, v76, (u8*)v47 + 0x160, 0xC, 0xD);
            u64 v77 = At<u64>(loc18, 0x0);
            if (v77 != 0) {
                u32 m20;  // warm 1
                u32 t12 = __atomic_fetch_sub((u32*)((u8*)v77 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                m20 = (u32)(t12 != 0x1u);  // warm 1
                if (!(m20 != 0)) {  // warm 1
                    u64 v78 = At<u64>((void*)v77, 0x0);  // warm 1
                    u64 v79 = At<u64>((void*)v78, 0x8);  // warm 1
                    ((void (*)(u64))v79)(v77);  // warm 1
                }
            }
            m27 = (u32)r6;
        }
        m32 = m27;
    }
    u32 t16 = (u32)(m32 & 0x1u);
    return t16;
}
