// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_710178EC98[] __asm__("g_710178EC98");
extern u8 G_710178F5A8[] __asm__("g_710178F5A8");
extern u8 G_710178FA40[] __asm__("g_710178FA40");
extern u8 G_71017A4E48[] __asm__("g_71017A4E48");
extern u8 G_71017A4FD0[] __asm__("g_71017A4FD0");
extern u8 G_71017A52E0[] __asm__("g_71017A52E0");
extern u8 G_71017A5A88[] __asm__("g_71017A5A88");
extern u8 G_71017A66C8[] __asm__("g_71017A66C8");
extern u8 G_71017A6850[] __asm__("g_71017A6850");
extern u8 G_71018519BC[] __asm__("g_71018519BC") __attribute__((aligned(4)));
extern u8 G_71018519EC[] __asm__("g_71018519EC") __attribute__((aligned(4)));
extern u8 G_71018519FC[] __asm__("g_71018519FC") __attribute__((aligned(4)));
extern u8 G_7101851A14[] __asm__("g_7101851A14") __attribute__((aligned(4)));
extern u8 G_7101851A74[] __asm__("g_7101851A74") __attribute__((aligned(4)));
extern u8 G_7101851AFC[] __asm__("g_7101851AFC") __attribute__((aligned(4)));
extern u8 G_7101851BCC[] __asm__("g_7101851BCC") __attribute__((aligned(4)));
extern u8 G_7101851BE4[] __asm__("g_7101851BE4") __attribute__((aligned(4)));
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
u64 Fn_71007D0964(void*, u64) __asm__("Fn_71007D0964");
u64 Fn_71007D099C(u64, u32, u64) __asm__("Fn_71007D099C");
u64 Fn_AllocGameMemory(u32, u32, u32, u32) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn_KeysMatch7D0A00(void*, u64) __asm__("_Z15KeysMatch7D0A00PKjS0_");
u64 Fn_LazyObjectOwner_Get(void*, u32, u32) __asm__("_ZN15LazyObjectOwner3GetEim");
u64 Fn__ZnwmPKcPv(u32, void*, u32) __asm__("_ZnwmPKcPv");

struct Obj7CDB2C {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0x1B];
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mUnk68;  // 0x68
    u8 mPad69[0x3];
    u32 mUnk6C;  // 0x6C
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
    u32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
    u32 mUnkC0;  // 0xC0
    u32 mUnkC4;  // 0xC4
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0x8];
    u64 mUnkD8;  // 0xD8
};

u32 Fn_71007CDB2C(Obj7CDB2C* self, u8* a1) __asm__("Fn_71007CDB2C");

// 0x71007CDB2C
u32 Fn_71007CDB2C(Obj7CDB2C* self, u8* a1) {
    alignas(8) u8 loc8[0x24];
    alignas(4) u8 loc2C[0x64];
    u32 v0 = (u32)self->mUnk0C;
    u32 t0 = (u32)(v0 | 0x1u);
    self->mUnk0C = (u8)t0;
    u32 v1 = (u32)At<u8>(a1, 0x5B);
    if (v1 != 0) {
        u32 v2 = self->mUnk6C;
        u32 t1 = (u32)(v2 | 0x1000u);
        self->mUnk6C = t1;
    }
    u32 v3 = (u32)At<u8>(a1, 0x5C);
    if (v3 != 0) {
        u32 v4 = self->mUnk6C;
        u32 t2 = (u32)(v4 | 0x2000u);
        self->mUnk6C = t2;
    }
    u32 v5 = (u32)At<u8>(a1, 0x5D);
    if (v5 != 0) {
        u32 v6 = self->mUnk6C;
        u32 t3 = (u32)(v6 | 0x4000u);
        self->mUnk6C = t3;
    }
    u64 v7 = At<u64>(a1, 0x70);
    u64 m7;
    if (v7 == 0) {
        u64 r0 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
        At<u32>((void*)r0, 0x8) = 0x0;
        At<u32>((void*)r0, 0x40) = 0x0;
        At<u16>((void*)r0, 0xC) = 0xFFFF;
        At<u8>((void*)r0, 0x70) = 0x1;
        At<u64>((void*)r0, 0x44) = 0x110000003D;
        At<u64>((void*)r0, 0x4C) = 0x1C0000001E;
        At<u64>((void*)r0, 0x54) = 0xD;
        At<u64>((void*)r0, 0x5C) = 0xFFFFFFFFFFFFFFFF;
        At<u64>((void*)r0, 0x64) = 0xFFFFFFFFFFFFFFFF;
        At<u32>((void*)r0, 0x6C) = 0xFFFFFFFF;
        At<void*>((void*)r0, 0x0) = G_710178EC98;
        At<u64>((void*)r0, 0x10) = 0x0;
        At<u64>((void*)r0, 0x18) = 0x0;
        At<u64>((void*)r0, 0x20) = 0x0;
        At<u64>((void*)r0, 0x28) = 0x0;
        At<u64>((void*)r0, 0x30) = 0x0;
        At<u64>((void*)r0, 0x38) = 0x0;
        u64 v8 = At<u64>(a1, 0x70);
        u64 m5;
        if (v8 == r0) {
            m5 = r0;
        } else {
            At<u64>(a1, 0x70) = r0;
            u64 m3;
            if (v8 == 0) {
                m3 = r0;
            } else {
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x8);
                ((void (*)(u64))v10)(v8);
                u64 v11 = At<u64>(a1, 0x70);
                m3 = v11;
            }
            m5 = m3;
        }
        m7 = m5;
    } else {
        m7 = v7;
    }
    u64 v12 = At<u64>((void*)m7, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x28);
    u64 r2 = ((u64 (*)(u64, u32, u32, u32, u32))v13)(m7, 0x0, 0x4, 0xA, 0x0);
    self->mUnk28 = (u32)r2;
    u64 v14 = At<u64>(a1, 0x70);
    u64 m13;
    if (v14 == 0) {
        u64 r3 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
        At<u32>((void*)r3, 0x8) = 0x0;
        At<u32>((void*)r3, 0x40) = 0x0;
        At<u16>((void*)r3, 0xC) = 0xFFFF;
        At<u8>((void*)r3, 0x70) = 0x1;
        At<u64>((void*)r3, 0x44) = 0x110000003D;
        At<u64>((void*)r3, 0x4C) = 0x1C0000001E;
        At<u64>((void*)r3, 0x54) = 0xD;
        At<u64>((void*)r3, 0x5C) = 0xFFFFFFFFFFFFFFFF;
        At<u64>((void*)r3, 0x64) = 0xFFFFFFFFFFFFFFFF;
        At<u32>((void*)r3, 0x6C) = 0xFFFFFFFF;
        At<void*>((void*)r3, 0x0) = G_710178EC98;
        At<u64>((void*)r3, 0x10) = 0x0;
        At<u64>((void*)r3, 0x18) = 0x0;
        At<u64>((void*)r3, 0x20) = 0x0;
        At<u64>((void*)r3, 0x28) = 0x0;
        At<u64>((void*)r3, 0x30) = 0x0;
        At<u64>((void*)r3, 0x38) = 0x0;
        u64 v15 = At<u64>(a1, 0x70);
        u64 m11;
        if (v15 == r3) {
            m11 = r3;
        } else {
            At<u64>(a1, 0x70) = r3;
            u64 m9;
            if (v15 == 0) {
                m9 = r3;
            } else {
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x8);
                ((void (*)(u64))v17)(v15);
                u64 v18 = At<u64>(a1, 0x70);
                m9 = v18;
            }
            m11 = m9;
        }
        m13 = m11;
    } else {
        m13 = v14;
    }
    u64 v19 = At<u64>((void*)m13, 0x0);
    u64 v20 = At<u64>((void*)v19, 0x28);
    u64 r5 = ((u64 (*)(u64, u32, u32, u32, u32))v20)(m13, 0x0, 0x3, 0xA, 0x4);
    self->mUnk30 = (u32)r5;
    u64 v21 = At<u64>(a1, 0x70);
    u64 m19;
    if (v21 == 0) {
        u64 r6 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
        At<u32>((void*)r6, 0x8) = 0x0;
        At<u32>((void*)r6, 0x40) = 0x0;
        At<u16>((void*)r6, 0xC) = 0xFFFF;
        At<u8>((void*)r6, 0x70) = 0x1;
        At<u64>((void*)r6, 0x44) = 0x110000003D;
        At<u64>((void*)r6, 0x4C) = 0x1C0000001E;
        At<u64>((void*)r6, 0x54) = 0xD;
        At<u64>((void*)r6, 0x5C) = 0xFFFFFFFFFFFFFFFF;
        At<u64>((void*)r6, 0x64) = 0xFFFFFFFFFFFFFFFF;
        At<u32>((void*)r6, 0x6C) = 0xFFFFFFFF;
        At<void*>((void*)r6, 0x0) = G_710178EC98;
        At<u64>((void*)r6, 0x10) = 0x0;
        At<u64>((void*)r6, 0x18) = 0x0;
        At<u64>((void*)r6, 0x20) = 0x0;
        At<u64>((void*)r6, 0x28) = 0x0;
        At<u64>((void*)r6, 0x30) = 0x0;
        At<u64>((void*)r6, 0x38) = 0x0;
        u64 v22 = At<u64>(a1, 0x70);
        u64 m17;
        if (v22 == r6) {
            m17 = r6;
        } else {
            At<u64>(a1, 0x70) = r6;
            u64 m15;
            if (v22 == 0) {
                m15 = r6;
            } else {
                u64 v23 = At<u64>((void*)v22, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x8);
                ((void (*)(u64))v24)(v22);
                u64 v25 = At<u64>(a1, 0x70);
                m15 = v25;
            }
            m17 = m15;
        }
        m19 = m17;
    } else {
        m19 = v21;
    }
    u64 v26 = At<u64>((void*)m19, 0x0);
    u64 v27 = At<u64>((void*)v26, 0x28);
    u64 r8 = ((u64 (*)(u64, u32, u32, u32, u32))v27)(m19, 0x0, 0x3, 0xB, 0x7);
    self->mUnk2C = (u32)r8;
    u64 v28 = At<u64>(a1, 0x70);
    u64 m25;
    if (v28 == 0) {
        u64 r9 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
        At<u32>((void*)r9, 0x8) = 0x0;
        At<u32>((void*)r9, 0x40) = 0x0;
        At<u16>((void*)r9, 0xC) = 0xFFFF;
        At<u8>((void*)r9, 0x70) = 0x1;
        At<u64>((void*)r9, 0x44) = 0x110000003D;
        At<u64>((void*)r9, 0x4C) = 0x1C0000001E;
        At<u64>((void*)r9, 0x54) = 0xD;
        At<u64>((void*)r9, 0x5C) = 0xFFFFFFFFFFFFFFFF;
        At<u64>((void*)r9, 0x64) = 0xFFFFFFFFFFFFFFFF;
        At<u32>((void*)r9, 0x6C) = 0xFFFFFFFF;
        At<void*>((void*)r9, 0x0) = G_710178EC98;
        At<u64>((void*)r9, 0x10) = 0x0;
        At<u64>((void*)r9, 0x18) = 0x0;
        At<u64>((void*)r9, 0x20) = 0x0;
        At<u64>((void*)r9, 0x28) = 0x0;
        At<u64>((void*)r9, 0x30) = 0x0;
        At<u64>((void*)r9, 0x38) = 0x0;
        u64 v29 = At<u64>(a1, 0x70);
        u64 m23;
        if (v29 == r9) {
            m23 = r9;
        } else {
            At<u64>(a1, 0x70) = r9;
            u64 m21;
            if (v29 == 0) {
                m21 = r9;
            } else {
                u64 v30 = At<u64>((void*)v29, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x8);
                ((void (*)(u64))v31)(v29);
                u64 v32 = At<u64>(a1, 0x70);
                m21 = v32;
            }
            m23 = m21;
        }
        m25 = m23;
    } else {
        m25 = v28;
    }
    u64 v33 = At<u64>((void*)m25, 0x0);
    u64 v34 = At<u64>((void*)v33, 0x28);
    u64 r11 = ((u64 (*)(u64, u32, u32, u32, u32))v34)(m25, 0x0, 0x5, 0xA, 0xA);
    u64 v35 = self->mUnk48;
    self->mUnk34 = (u32)r11;
    u64 m31;
    if (v35 != 0) {
        u64 r12 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
        u64 v36 = At<u64>((void*)r12, 0x0);
        u64 v37 = At<u64>((void*)v36, 0x10);
        u64 r13 = ((u64 (*)(u64, u32, u32, u32, u64))v37)(r12, 0x0, 0x4, 0xB, v35);
        self->mUnk48 = 0x0;
        m31 = r13;
    } else {
        u32 v38 = self->mUnk28;
        m31 = (u64)v38;
    }
    self->mUnk38 = (u32)m31;
    u64 v39 = self->mUnk50;
    u64 m37;
    if (v39 != 0) {
        u64 r14 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
        u64 v40 = At<u64>((void*)r14, 0x0);
        u64 v41 = At<u64>((void*)v40, 0x10);
        u64 r15 = ((u64 (*)(u64, u32, u32, u32, u64))v41)(r14, 0x0, 0x3, 0xC, v39);
        self->mUnk50 = 0x0;
        m37 = r15;
    } else {
        u32 v42 = self->mUnk30;
        m37 = (u64)v42;
    }
    self->mUnk40 = (u32)m37;
    u64 v43 = self->mUnk60;
    u64 m43;
    if (v43 != 0) {
        u64 r16 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
        u64 v44 = At<u64>((void*)r16, 0x0);
        u64 v45 = At<u64>((void*)v44, 0x10);
        u64 r17 = ((u64 (*)(u64, u32, u32, u32, u64))v45)(r16, 0x0, 0x3, 0xE, v43);
        self->mUnk44 = (u32)r17;
        self->mUnk60 = 0x0;
        m43 = r17;
    } else {
        u32 v46 = self->mUnk44;
        m43 = (u64)v46;
    }
    u64 v47 = self->mUnk58;
    u64 m72;
    u64 m71;
    if (v47 != 0) {
        u64 m54;
        u64 m53;
        if ((((u32)m43 >> 30) & 1) != 0) {
            u64 r18 = Fn_71007D0964(a1, (u64)((u64)self + 0x44));
            u64 r19 = Fn_71007D0964(a1, (u64)((u64)self + 0x38));
            u64 r20 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
            At<u64>((void*)r20, 0x10) = 0x0;
            At<void*>((void*)r20, 0x0) = G_7101788160;
            At<u32>((void*)r20, 0x8) = 0xB60003;
            u32 v48 = At<u32>(G_7101851A74, 0);
            u32 t4 = (u32)(v48 + 0x1u);
            At<u32>(G_7101851A74, 0) = t4;
            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
            At<void*>((void*)r20, 0x0) = G_71017A5A88;
            At<u64>((void*)r20, 0x18) = r19;
            At<u64>((void*)r20, 0x20) = r18;
            u64 r21 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
            u64 v49 = self->mUnk58;
            At<void*>((void*)r21, 0x0) = G_7101788160;
            At<u64>((void*)r21, 0x10) = 0x0;
            At<u32>((void*)r21, 0x8) = 0xA50003;
            u32 v50 = At<u32>(G_71018519EC, 0);
            u32 t9 = (u32)(v50 + 0x1u);
            At<u32>(G_71018519EC, 0) = t9;
            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
            At<u64>((void*)r21, 0x18) = r20;
            At<u64>((void*)r21, 0x20) = v49;
            At<void*>((void*)r21, 0x0) = G_71017A66C8;
            u64 r22 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
            u64 v51 = At<u64>((void*)r22, 0x0);
            u64 v52 = At<u64>((void*)v51, 0x10);
            Pair2 p23 = ((Pair2 (*)(u64, u32, u32, u32, u64))v52)(r22, 0x0, 0x3, 0xD, r21);
            u64 r23 = p23.x;
            u64 y23 = p23.y;
            self->mUnk3C = (u32)r23;
            m54 = y23;
            m53 = r23;
        } else {
            u64 r24 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
            u64 v53 = At<u64>((void*)r24, 0x0);
            u64 v54 = At<u64>((void*)v53, 0x10);
            Pair2 p25 = ((Pair2 (*)(u64, u32, u32, u32, u64))v54)(r24, 0x0, 0x3, 0xD, v47);
            u64 r25 = p25.x;
            u64 y25 = p25.y;
            self->mUnk3C = (u32)r25;
            m54 = y25;
            m53 = r25;
        }
        self->mUnk58 = 0x0;
        m72 = m54;
        m71 = m53;
    } else {
        u64 m64;
        u64 m63;
        if ((((u32)m43 >> 30) & 1) != 0) {
            u64 r26 = Fn_71007D0964(a1, (u64)((u64)self + 0x44));
            u64 r27 = Fn_71007D0964(a1, (u64)((u64)self + 0x38));
            u64 r28 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
            At<u64>((void*)r28, 0x10) = 0x0;
            At<void*>((void*)r28, 0x0) = G_7101788160;
            At<u32>((void*)r28, 0x8) = 0xB60003;
            u32 v55 = At<u32>(G_7101851A74, 0);
            u32 t14 = (u32)(v55 + 0x1u);
            At<u32>(G_7101851A74, 0) = t14;
            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
            At<void*>((void*)r28, 0x0) = G_71017A5A88;
            At<u64>((void*)r28, 0x18) = r27;
            At<u64>((void*)r28, 0x20) = r26;
            u64 r29 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
            u64 v56 = At<u64>((void*)r29, 0x0);
            u64 v57 = At<u64>((void*)v56, 0x10);
            Pair2 p30 = ((Pair2 (*)(u64, u32, u32, u32, u64))v57)(r29, 0x0, 0x3, 0xD, r28);
            u64 r30 = p30.x;
            u64 y30 = p30.y;
            self->mUnk3C = (u32)r30;
            m64 = y30;
            m63 = r30;
        } else {
            u32 v58 = self->mUnk2C;
            self->mUnk3C = v58;
            m64 = (u64)((u64)self + 0x44);
            m63 = (u64)v58;
        }
        m72 = m64;
        m71 = m63;
    }
    u64 v59 = self->mUnk78;
    u64 m631;
    u64 m633;
    u64 m632;
    if (v59 != 0) {
        u64 v60 = self->mUnk88;
        u64 m80;
        if (v60 != 0) {
            u64 v61 = At<u64>((void*)v60, 0x0);
            u64 v62 = At<u64>((void*)v61, 0x8);
            Pair2 p31 = ((Pair2 (*)(u64, u64))v62)(v60, m72);
            u64 r31 = p31.x;
            u64 y31 = p31.y;
            m80 = y31;
        } else {
            m80 = m72;
        }
        u64 v63 = self->mUnkA0;
        self->mUnk88 = 0x0;
        if (v63 != 0) {
            u64 v64 = At<u64>((void*)v63, 0x0);
            u64 v65 = At<u64>((void*)v64, 0x8);
            ((void (*)(u64, u64))v65)(v63, m80);
            u64 v66 = self->mUnk88;
            u32 t19 = (u32)((v66 != 0x0ull) ? 1 : 0);
            At<u32>(loc8, 0x20) = t19;
        } else {
            At<u32>(loc8, 0x20) = 0x0;
        }
        self->mUnk68 = 0x1;
        u64 v67 = self->mUnk78;
        self->mUnkA0 = 0x0;
        u64 m93;
        if (v67 == 0) {
            At<u32>(loc8, 0x1C) = 0x0;
            u64 r33 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
            At<u64>((void*)r33, 0x10) = 0x0;
            At<void*>((void*)r33, 0x0) = G_7101788160;
            At<u32>((void*)r33, 0x8) = 0xE10004;
            u32 v68 = At<u32>(G_7101851BCC, 0);
            u32 t20 = (u32)(v68 + 0x1u);
            At<u32>(G_7101851BCC, 0) = t20;
            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
            At<void*>((void*)r33, 0x0) = G_710178F5A8;
            u64 v69 = At<u64>(G_71013CE3CC, 0);
            u64 v70 = At<u64>(G_71013CE3CC, 0x8);
            At<u64>((void*)r33, 0x18) = v69;
            At<u64>((void*)r33, 0x20) = v70;
            u64 r34 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
            u64 v71 = At<u64>((void*)r34, 0x0);
            u64 v72 = At<u64>((void*)v71, 0x10);
            u64 r35 = ((u64 (*)(u64, u32, u32, u32, u64))v72)(r34, 0x0, 0x4, 0xC, r33);
            m93 = r35;
        } else {
            u64 r36 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
            u64 v73 = At<u64>((void*)r36, 0x0);
            u64 v74 = At<u64>((void*)v73, 0x10);
            u64 r37 = ((u64 (*)(u64, u32, u32, u32, u64))v74)(r36, 0x0, 0x4, 0xC, v67);
            At<u32>(loc8, 0x1C) = 0x0;
            m93 = r37;
        }
        u64 v75 = self->mUnk80;
        self->mUnkAC = (u32)m93;
        self->mUnk78 = 0x0;
        u64 m100;
        if (v75 == 0) {
            u64 r38 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
            At<u64>((void*)r38, 0x10) = 0x0;
            At<void*>((void*)r38, 0x0) = G_7101788160;
            At<u32>((void*)r38, 0x8) = 0x9F0003;
            u32 v76 = At<u32>(G_71018519BC, 0);
            u32 t25 = (u32)(v76 + 0x1u);
            At<u32>(G_71018519BC, 0) = t25;
            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
            At<void*>((void*)r38, 0x0) = G_71017A52E0;
            u64 v77 = At<u64>(G_71013BFAC4, 0);
            u32 v78 = At<u32>(G_71013BFAC4, 0x8);
            At<u64>((void*)r38, 0x18) = v77;
            At<u32>((void*)r38, 0x20) = v78;
            m100 = r38;
        } else {
            m100 = v75;
        }
        u64 r39 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
        u64 v79 = At<u64>((void*)r39, 0x0);
        u64 v80 = At<u64>((void*)v79, 0x10);
        u64 r40 = ((u64 (*)(u64, u32, u32, u32, u64))v80)(r39, 0x0, 0x3, 0xF, m100);
        u64 v81 = self->mUnk70;
        self->mUnkB0 = (u32)r40;
        self->mUnk80 = 0x0;
        u64 m105;
        if (v81 == 0) {
            u64 r41 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
            At<u64>((void*)r41, 0x10) = 0x0;
            At<void*>((void*)r41, 0x0) = G_7101788160;
            At<u32>((void*)r41, 0x8) = 0x9F0003;
            u32 v82 = At<u32>(G_71018519BC, 0);
            u32 t30 = (u32)(v82 + 0x1u);
            At<u32>(G_71018519BC, 0) = t30;
            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
            At<u64>((void*)r41, 0x18) = 0x0;
            At<void*>((void*)r41, 0x0) = G_71017A52E0;
            At<u32>((void*)r41, 0x20) = 0x0;
            m105 = r41;
        } else {
            m105 = v81;
        }
        u64 r42 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
        u64 v83 = At<u64>((void*)r42, 0x0);
        u64 v84 = At<u64>((void*)v83, 0x10);
        u64 r43 = ((u64 (*)(u64, u32, u32, u32, u64))v84)(r42, 0x0, 0x3, 0x10, m105);
        u64 v85 = self->mUnk98;
        self->mUnkA8 = (u32)r43;
        self->mUnk70 = 0x0;
        u64 m110;
        if (v85 == 0) {
            u64 r44 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
            At<u64>((void*)r44, 0x10) = 0x0;
            At<void*>((void*)r44, 0x0) = G_7101788160;
            At<u32>((void*)r44, 0x8) = 0xE10004;
            u32 v86 = At<u32>(G_7101851BCC, 0);
            u32 t35 = (u32)(v86 + 0x1u);
            At<u32>(G_7101851BCC, 0) = t35;
            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
            At<void*>((void*)r44, 0x0) = G_710178F5A8;
            u64 v87 = At<u64>(G_71013CE3CC, 0);
            u64 v88 = At<u64>(G_71013CE3CC, 0x8);
            At<u64>((void*)r44, 0x18) = v87;
            At<u64>((void*)r44, 0x20) = v88;
            m110 = r44;
        } else {
            m110 = v85;
        }
        u64 r45 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
        u64 v89 = At<u64>((void*)r45, 0x0);
        u64 v90 = At<u64>((void*)v89, 0x10);
        u64 r46 = ((u64 (*)(u64, u32, u32, u32, u64))v90)(r45, 0x0, 0x4, 0xD, m110);
        u64 v91 = self->mUnk90;
        self->mUnkBC = (u32)r46;
        self->mUnk98 = 0x0;
        u64 m115;
        if (v91 == 0) {
            u64 r47 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
            At<u64>((void*)r47, 0x10) = 0x0;
            At<void*>((void*)r47, 0x0) = G_7101788160;
            At<u32>((void*)r47, 0x8) = 0x9F0003;
            u32 v92 = At<u32>(G_71018519BC, 0);
            u32 t40 = (u32)(v92 + 0x1u);
            At<u32>(G_71018519BC, 0) = t40;
            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
            At<u64>((void*)r47, 0x18) = 0x0;
            At<void*>((void*)r47, 0x0) = G_71017A52E0;
            At<u32>((void*)r47, 0x20) = 0x0;
            m115 = r47;
        } else {
            m115 = v91;
        }
        u64 r48 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
        u64 v93 = At<u64>((void*)r48, 0x0);
        u64 v94 = At<u64>((void*)v93, 0x10);
        u64 r49 = ((u64 (*)(u64, u32, u32, u32, u64))v94)(r48, 0x0, 0x3, 0x12, m115);
        self->mUnkB8 = (u32)r49;
        self->mUnk90 = 0x0;
        m631 = 0x0;
        m633 = (u64)((u64)self + 0x38);
        m632 = (u64)((u64)self + 0x40);
    } else {
        u64 v95 = self->mUnk80;
        u64 m621;
        u64 m623;
        u64 m622;
        if (v95 != 0) {
            u64 v96 = self->mUnk88;
            u64 m121;
            if (v96 != 0) {
                u64 v97 = At<u64>((void*)v96, 0x0);
                u64 v98 = At<u64>((void*)v97, 0x8);
                Pair2 p50 = ((Pair2 (*)(u64, u64))v98)(v96, m72);
                u64 r50 = p50.x;
                u64 y50 = p50.y;
                m121 = y50;
            } else {
                m121 = m72;
            }
            u64 v99 = self->mUnkA0;
            self->mUnk88 = 0x0;
            if (v99 != 0) {
                u64 v100 = At<u64>((void*)v99, 0x0);
                u64 v101 = At<u64>((void*)v100, 0x8);
                ((void (*)(u64, u64))v101)(v99, m121);
                u64 v102 = self->mUnk88;
                u32 t45 = (u32)((v102 != 0x0ull) ? 1 : 0);
                At<u32>(loc8, 0x20) = t45;
            } else {
                At<u32>(loc8, 0x20) = 0x0;
            }
            self->mUnk68 = 0x1;
            u64 v103 = self->mUnk78;
            self->mUnkA0 = 0x0;
            u64 m134;
            if (v103 == 0) {
                At<u32>(loc8, 0x1C) = 0x0;
                u64 r52 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                At<u64>((void*)r52, 0x10) = 0x0;
                At<void*>((void*)r52, 0x0) = G_7101788160;
                At<u32>((void*)r52, 0x8) = 0xE10004;
                u32 v104 = At<u32>(G_7101851BCC, 0);
                u32 t46 = (u32)(v104 + 0x1u);
                At<u32>(G_7101851BCC, 0) = t46;
                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                At<void*>((void*)r52, 0x0) = G_710178F5A8;
                u64 v105 = At<u64>(G_71013CE3CC, 0);
                u64 v106 = At<u64>(G_71013CE3CC, 0x8);
                At<u64>((void*)r52, 0x18) = v105;
                At<u64>((void*)r52, 0x20) = v106;
                u64 r53 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                u64 v107 = At<u64>((void*)r53, 0x0);
                u64 v108 = At<u64>((void*)v107, 0x10);
                u64 r54 = ((u64 (*)(u64, u32, u32, u32, u64))v108)(r53, 0x0, 0x4, 0xC, r52);
                m134 = r54;
            } else {
                u64 r55 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                u64 v109 = At<u64>((void*)r55, 0x0);
                u64 v110 = At<u64>((void*)v109, 0x10);
                u64 r56 = ((u64 (*)(u64, u32, u32, u32, u64))v110)(r55, 0x0, 0x4, 0xC, v103);
                At<u32>(loc8, 0x1C) = 0x0;
                m134 = r56;
            }
            u64 v111 = self->mUnk80;
            self->mUnkAC = (u32)m134;
            self->mUnk78 = 0x0;
            u64 m141;
            if (v111 == 0) {
                u64 r57 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                At<u64>((void*)r57, 0x10) = 0x0;
                At<void*>((void*)r57, 0x0) = G_7101788160;
                At<u32>((void*)r57, 0x8) = 0x9F0003;
                u32 v112 = At<u32>(G_71018519BC, 0);
                u32 t51 = (u32)(v112 + 0x1u);
                At<u32>(G_71018519BC, 0) = t51;
                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                At<void*>((void*)r57, 0x0) = G_71017A52E0;
                u64 v113 = At<u64>(G_71013BFAC4, 0);
                u32 v114 = At<u32>(G_71013BFAC4, 0x8);
                At<u64>((void*)r57, 0x18) = v113;
                At<u32>((void*)r57, 0x20) = v114;
                m141 = r57;
            } else {
                m141 = v111;
            }
            u64 r58 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
            u64 v115 = At<u64>((void*)r58, 0x0);
            u64 v116 = At<u64>((void*)v115, 0x10);
            u64 r59 = ((u64 (*)(u64, u32, u32, u32, u64))v116)(r58, 0x0, 0x3, 0xF, m141);
            u64 v117 = self->mUnk70;
            self->mUnkB0 = (u32)r59;
            self->mUnk80 = 0x0;
            u64 m146;
            if (v117 == 0) {
                u64 r60 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                At<u64>((void*)r60, 0x10) = 0x0;
                At<void*>((void*)r60, 0x0) = G_7101788160;
                At<u32>((void*)r60, 0x8) = 0x9F0003;
                u32 v118 = At<u32>(G_71018519BC, 0);
                u32 t56 = (u32)(v118 + 0x1u);
                At<u32>(G_71018519BC, 0) = t56;
                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                At<u64>((void*)r60, 0x18) = 0x0;
                At<void*>((void*)r60, 0x0) = G_71017A52E0;
                At<u32>((void*)r60, 0x20) = 0x0;
                m146 = r60;
            } else {
                m146 = v117;
            }
            u64 r61 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
            u64 v119 = At<u64>((void*)r61, 0x0);
            u64 v120 = At<u64>((void*)v119, 0x10);
            u64 r62 = ((u64 (*)(u64, u32, u32, u32, u64))v120)(r61, 0x0, 0x3, 0x10, m146);
            u64 v121 = self->mUnk98;
            self->mUnkA8 = (u32)r62;
            self->mUnk70 = 0x0;
            u64 m151;
            if (v121 == 0) {
                u64 r63 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                At<u64>((void*)r63, 0x10) = 0x0;
                At<void*>((void*)r63, 0x0) = G_7101788160;
                At<u32>((void*)r63, 0x8) = 0xE10004;
                u32 v122 = At<u32>(G_7101851BCC, 0);
                u32 t61 = (u32)(v122 + 0x1u);
                At<u32>(G_7101851BCC, 0) = t61;
                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                At<void*>((void*)r63, 0x0) = G_710178F5A8;
                u64 v123 = At<u64>(G_71013CE3CC, 0);
                u64 v124 = At<u64>(G_71013CE3CC, 0x8);
                At<u64>((void*)r63, 0x18) = v123;
                At<u64>((void*)r63, 0x20) = v124;
                m151 = r63;
            } else {
                m151 = v121;
            }
            u64 r64 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
            u64 v125 = At<u64>((void*)r64, 0x0);
            u64 v126 = At<u64>((void*)v125, 0x10);
            u64 r65 = ((u64 (*)(u64, u32, u32, u32, u64))v126)(r64, 0x0, 0x4, 0xD, m151);
            u64 v127 = self->mUnk90;
            self->mUnkBC = (u32)r65;
            self->mUnk98 = 0x0;
            u64 m156;
            if (v127 == 0) {
                u64 r66 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                At<u64>((void*)r66, 0x10) = 0x0;
                At<void*>((void*)r66, 0x0) = G_7101788160;
                At<u32>((void*)r66, 0x8) = 0x9F0003;
                u32 v128 = At<u32>(G_71018519BC, 0);
                u32 t66 = (u32)(v128 + 0x1u);
                At<u32>(G_71018519BC, 0) = t66;
                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                At<u64>((void*)r66, 0x18) = 0x0;
                At<void*>((void*)r66, 0x0) = G_71017A52E0;
                At<u32>((void*)r66, 0x20) = 0x0;
                m156 = r66;
            } else {
                m156 = v127;
            }
            u64 r67 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
            u64 v129 = At<u64>((void*)r67, 0x0);
            u64 v130 = At<u64>((void*)v129, 0x10);
            u64 r68 = ((u64 (*)(u64, u32, u32, u32, u64))v130)(r67, 0x0, 0x3, 0x12, m156);
            self->mUnkB8 = (u32)r68;
            self->mUnk90 = 0x0;
            m621 = 0x0;
            m623 = (u64)((u64)self + 0x38);
            m622 = (u64)((u64)self + 0x40);
        } else {
            u64 v131 = self->mUnk70;
            u64 m611;
            u64 m613;
            u64 m612;
            if (v131 != 0) {
                u64 v132 = self->mUnk88;
                u64 m162;
                if (v132 != 0) {
                    u64 v133 = At<u64>((void*)v132, 0x0);
                    u64 v134 = At<u64>((void*)v133, 0x8);
                    Pair2 p69 = ((Pair2 (*)(u64, u64))v134)(v132, m72);
                    u64 r69 = p69.x;
                    u64 y69 = p69.y;
                    m162 = y69;
                } else {
                    m162 = m72;
                }
                u64 v135 = self->mUnkA0;
                self->mUnk88 = 0x0;
                if (v135 != 0) {
                    u64 v136 = At<u64>((void*)v135, 0x0);
                    u64 v137 = At<u64>((void*)v136, 0x8);
                    ((void (*)(u64, u64))v137)(v135, m162);
                    u64 v138 = self->mUnk88;
                    u32 t71 = (u32)((v138 != 0x0ull) ? 1 : 0);
                    At<u32>(loc8, 0x20) = t71;
                } else {
                    At<u32>(loc8, 0x20) = 0x0;
                }
                self->mUnk68 = 0x1;
                u64 v139 = self->mUnk78;
                self->mUnkA0 = 0x0;
                u64 m175;
                if (v139 == 0) {
                    At<u32>(loc8, 0x1C) = 0x0;
                    u64 r71 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                    At<u64>((void*)r71, 0x10) = 0x0;
                    At<void*>((void*)r71, 0x0) = G_7101788160;
                    At<u32>((void*)r71, 0x8) = 0xE10004;
                    u32 v140 = At<u32>(G_7101851BCC, 0);
                    u32 t72 = (u32)(v140 + 0x1u);
                    At<u32>(G_7101851BCC, 0) = t72;
                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                    At<void*>((void*)r71, 0x0) = G_710178F5A8;
                    u64 v141 = At<u64>(G_71013CE3CC, 0);
                    u64 v142 = At<u64>(G_71013CE3CC, 0x8);
                    At<u64>((void*)r71, 0x18) = v141;
                    At<u64>((void*)r71, 0x20) = v142;
                    u64 r72 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                    u64 v143 = At<u64>((void*)r72, 0x0);
                    u64 v144 = At<u64>((void*)v143, 0x10);
                    u64 r73 = ((u64 (*)(u64, u32, u32, u32, u64))v144)(r72, 0x0, 0x4, 0xC, r71);
                    m175 = r73;
                } else {
                    u64 r74 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                    u64 v145 = At<u64>((void*)r74, 0x0);
                    u64 v146 = At<u64>((void*)v145, 0x10);
                    u64 r75 = ((u64 (*)(u64, u32, u32, u32, u64))v146)(r74, 0x0, 0x4, 0xC, v139);
                    At<u32>(loc8, 0x1C) = 0x0;
                    m175 = r75;
                }
                u64 v147 = self->mUnk80;
                self->mUnkAC = (u32)m175;
                self->mUnk78 = 0x0;
                u64 m182;
                if (v147 == 0) {
                    u64 r76 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                    At<u64>((void*)r76, 0x10) = 0x0;
                    At<void*>((void*)r76, 0x0) = G_7101788160;
                    At<u32>((void*)r76, 0x8) = 0x9F0003;
                    u32 v148 = At<u32>(G_71018519BC, 0);
                    u32 t77 = (u32)(v148 + 0x1u);
                    At<u32>(G_71018519BC, 0) = t77;
                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                    At<void*>((void*)r76, 0x0) = G_71017A52E0;
                    u64 v149 = At<u64>(G_71013BFAC4, 0);
                    u32 v150 = At<u32>(G_71013BFAC4, 0x8);
                    At<u64>((void*)r76, 0x18) = v149;
                    At<u32>((void*)r76, 0x20) = v150;
                    m182 = r76;
                } else {
                    m182 = v147;
                }
                u64 r77 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                u64 v151 = At<u64>((void*)r77, 0x0);
                u64 v152 = At<u64>((void*)v151, 0x10);
                u64 r78 = ((u64 (*)(u64, u32, u32, u32, u64))v152)(r77, 0x0, 0x3, 0xF, m182);
                u64 v153 = self->mUnk70;
                self->mUnkB0 = (u32)r78;
                self->mUnk80 = 0x0;
                u64 m187;
                if (v153 == 0) {
                    u64 r79 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                    At<u64>((void*)r79, 0x10) = 0x0;
                    At<void*>((void*)r79, 0x0) = G_7101788160;
                    At<u32>((void*)r79, 0x8) = 0x9F0003;
                    u32 v154 = At<u32>(G_71018519BC, 0);
                    u32 t82 = (u32)(v154 + 0x1u);
                    At<u32>(G_71018519BC, 0) = t82;
                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                    At<u64>((void*)r79, 0x18) = 0x0;
                    At<void*>((void*)r79, 0x0) = G_71017A52E0;
                    At<u32>((void*)r79, 0x20) = 0x0;
                    m187 = r79;
                } else {
                    m187 = v153;
                }
                u64 r80 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                u64 v155 = At<u64>((void*)r80, 0x0);
                u64 v156 = At<u64>((void*)v155, 0x10);
                u64 r81 = ((u64 (*)(u64, u32, u32, u32, u64))v156)(r80, 0x0, 0x3, 0x10, m187);
                u64 v157 = self->mUnk98;
                self->mUnkA8 = (u32)r81;
                self->mUnk70 = 0x0;
                u64 m192;
                if (v157 == 0) {
                    u64 r82 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                    At<u64>((void*)r82, 0x10) = 0x0;
                    At<void*>((void*)r82, 0x0) = G_7101788160;
                    At<u32>((void*)r82, 0x8) = 0xE10004;
                    u32 v158 = At<u32>(G_7101851BCC, 0);
                    u32 t87 = (u32)(v158 + 0x1u);
                    At<u32>(G_7101851BCC, 0) = t87;
                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                    At<void*>((void*)r82, 0x0) = G_710178F5A8;
                    u64 v159 = At<u64>(G_71013CE3CC, 0);
                    u64 v160 = At<u64>(G_71013CE3CC, 0x8);
                    At<u64>((void*)r82, 0x18) = v159;
                    At<u64>((void*)r82, 0x20) = v160;
                    m192 = r82;
                } else {
                    m192 = v157;
                }
                u64 r83 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                u64 v161 = At<u64>((void*)r83, 0x0);
                u64 v162 = At<u64>((void*)v161, 0x10);
                u64 r84 = ((u64 (*)(u64, u32, u32, u32, u64))v162)(r83, 0x0, 0x4, 0xD, m192);
                u64 v163 = self->mUnk90;
                self->mUnkBC = (u32)r84;
                self->mUnk98 = 0x0;
                u64 m197;
                if (v163 == 0) {
                    u64 r85 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                    At<u64>((void*)r85, 0x10) = 0x0;
                    At<void*>((void*)r85, 0x0) = G_7101788160;
                    At<u32>((void*)r85, 0x8) = 0x9F0003;
                    u32 v164 = At<u32>(G_71018519BC, 0);
                    u32 t92 = (u32)(v164 + 0x1u);
                    At<u32>(G_71018519BC, 0) = t92;
                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                    At<u64>((void*)r85, 0x18) = 0x0;
                    At<void*>((void*)r85, 0x0) = G_71017A52E0;
                    At<u32>((void*)r85, 0x20) = 0x0;
                    m197 = r85;
                } else {
                    m197 = v163;
                }
                u64 r86 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                u64 v165 = At<u64>((void*)r86, 0x0);
                u64 v166 = At<u64>((void*)v165, 0x10);
                u64 r87 = ((u64 (*)(u64, u32, u32, u32, u64))v166)(r86, 0x0, 0x3, 0x12, m197);
                self->mUnkB8 = (u32)r87;
                self->mUnk90 = 0x0;
                m611 = 0x0;
                m613 = (u64)((u64)self + 0x38);
                m612 = (u64)((u64)self + 0x40);
            } else {
                u64 v167 = self->mUnk98;
                u64 m601;
                u64 m603;
                u64 m602;
                if (v167 != 0) {
                    u64 v168 = self->mUnk88;
                    u64 m203;
                    if (v168 != 0) {
                        u64 v169 = At<u64>((void*)v168, 0x0);
                        u64 v170 = At<u64>((void*)v169, 0x8);
                        Pair2 p88 = ((Pair2 (*)(u64, u64))v170)(v168, m72);
                        u64 r88 = p88.x;
                        u64 y88 = p88.y;
                        m203 = y88;
                    } else {
                        m203 = m72;
                    }
                    u64 v171 = self->mUnkA0;
                    self->mUnk88 = 0x0;
                    if (v171 != 0) {
                        u64 v172 = At<u64>((void*)v171, 0x0);
                        u64 v173 = At<u64>((void*)v172, 0x8);
                        ((void (*)(u64, u64))v173)(v171, m203);
                        u64 v174 = self->mUnk88;
                        u32 t97 = (u32)((v174 != 0x0ull) ? 1 : 0);
                        At<u32>(loc8, 0x20) = t97;
                    } else {
                        At<u32>(loc8, 0x20) = 0x0;
                    }
                    self->mUnk68 = 0x1;
                    u64 v175 = self->mUnk78;
                    self->mUnkA0 = 0x0;
                    u64 m216;
                    if (v175 == 0) {
                        At<u32>(loc8, 0x1C) = 0x0;
                        u64 r90 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                        At<u64>((void*)r90, 0x10) = 0x0;
                        At<void*>((void*)r90, 0x0) = G_7101788160;
                        At<u32>((void*)r90, 0x8) = 0xE10004;
                        u32 v176 = At<u32>(G_7101851BCC, 0);
                        u32 t98 = (u32)(v176 + 0x1u);
                        At<u32>(G_7101851BCC, 0) = t98;
                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                        At<void*>((void*)r90, 0x0) = G_710178F5A8;
                        u64 v177 = At<u64>(G_71013CE3CC, 0);
                        u64 v178 = At<u64>(G_71013CE3CC, 0x8);
                        At<u64>((void*)r90, 0x18) = v177;
                        At<u64>((void*)r90, 0x20) = v178;
                        u64 r91 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                        u64 v179 = At<u64>((void*)r91, 0x0);
                        u64 v180 = At<u64>((void*)v179, 0x10);
                        u64 r92 = ((u64 (*)(u64, u32, u32, u32, u64))v180)(r91, 0x0, 0x4, 0xC, r90);
                        m216 = r92;
                    } else {
                        u64 r93 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                        u64 v181 = At<u64>((void*)r93, 0x0);
                        u64 v182 = At<u64>((void*)v181, 0x10);
                        u64 r94 = ((u64 (*)(u64, u32, u32, u32, u64))v182)(r93, 0x0, 0x4, 0xC, v175);
                        At<u32>(loc8, 0x1C) = 0x0;
                        m216 = r94;
                    }
                    u64 v183 = self->mUnk80;
                    self->mUnkAC = (u32)m216;
                    self->mUnk78 = 0x0;
                    u64 m223;
                    if (v183 == 0) {
                        u64 r95 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                        At<u64>((void*)r95, 0x10) = 0x0;
                        At<void*>((void*)r95, 0x0) = G_7101788160;
                        At<u32>((void*)r95, 0x8) = 0x9F0003;
                        u32 v184 = At<u32>(G_71018519BC, 0);
                        u32 t103 = (u32)(v184 + 0x1u);
                        At<u32>(G_71018519BC, 0) = t103;
                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                        At<void*>((void*)r95, 0x0) = G_71017A52E0;
                        u64 v185 = At<u64>(G_71013BFAC4, 0);
                        u32 v186 = At<u32>(G_71013BFAC4, 0x8);
                        At<u64>((void*)r95, 0x18) = v185;
                        At<u32>((void*)r95, 0x20) = v186;
                        m223 = r95;
                    } else {
                        m223 = v183;
                    }
                    u64 r96 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                    u64 v187 = At<u64>((void*)r96, 0x0);
                    u64 v188 = At<u64>((void*)v187, 0x10);
                    u64 r97 = ((u64 (*)(u64, u32, u32, u32, u64))v188)(r96, 0x0, 0x3, 0xF, m223);
                    u64 v189 = self->mUnk70;
                    self->mUnkB0 = (u32)r97;
                    self->mUnk80 = 0x0;
                    u64 m228;
                    if (v189 == 0) {
                        u64 r98 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                        At<u64>((void*)r98, 0x10) = 0x0;
                        At<void*>((void*)r98, 0x0) = G_7101788160;
                        At<u32>((void*)r98, 0x8) = 0x9F0003;
                        u32 v190 = At<u32>(G_71018519BC, 0);
                        u32 t108 = (u32)(v190 + 0x1u);
                        At<u32>(G_71018519BC, 0) = t108;
                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                        At<u64>((void*)r98, 0x18) = 0x0;
                        At<void*>((void*)r98, 0x0) = G_71017A52E0;
                        At<u32>((void*)r98, 0x20) = 0x0;
                        m228 = r98;
                    } else {
                        m228 = v189;
                    }
                    u64 r99 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                    u64 v191 = At<u64>((void*)r99, 0x0);
                    u64 v192 = At<u64>((void*)v191, 0x10);
                    u64 r100 = ((u64 (*)(u64, u32, u32, u32, u64))v192)(r99, 0x0, 0x3, 0x10, m228);
                    u64 v193 = self->mUnk98;
                    self->mUnkA8 = (u32)r100;
                    self->mUnk70 = 0x0;
                    u64 m233;
                    if (v193 == 0) {
                        u64 r101 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                        At<u64>((void*)r101, 0x10) = 0x0;
                        At<void*>((void*)r101, 0x0) = G_7101788160;
                        At<u32>((void*)r101, 0x8) = 0xE10004;
                        u32 v194 = At<u32>(G_7101851BCC, 0);
                        u32 t113 = (u32)(v194 + 0x1u);
                        At<u32>(G_7101851BCC, 0) = t113;
                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                        At<void*>((void*)r101, 0x0) = G_710178F5A8;
                        u64 v195 = At<u64>(G_71013CE3CC, 0);
                        u64 v196 = At<u64>(G_71013CE3CC, 0x8);
                        At<u64>((void*)r101, 0x18) = v195;
                        At<u64>((void*)r101, 0x20) = v196;
                        m233 = r101;
                    } else {
                        m233 = v193;
                    }
                    u64 r102 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                    u64 v197 = At<u64>((void*)r102, 0x0);
                    u64 v198 = At<u64>((void*)v197, 0x10);
                    u64 r103 = ((u64 (*)(u64, u32, u32, u32, u64))v198)(r102, 0x0, 0x4, 0xD, m233);
                    u64 v199 = self->mUnk90;
                    self->mUnkBC = (u32)r103;
                    self->mUnk98 = 0x0;
                    u64 m238;
                    if (v199 == 0) {
                        u64 r104 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                        At<u64>((void*)r104, 0x10) = 0x0;
                        At<void*>((void*)r104, 0x0) = G_7101788160;
                        At<u32>((void*)r104, 0x8) = 0x9F0003;
                        u32 v200 = At<u32>(G_71018519BC, 0);
                        u32 t118 = (u32)(v200 + 0x1u);
                        At<u32>(G_71018519BC, 0) = t118;
                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                        At<u64>((void*)r104, 0x18) = 0x0;
                        At<void*>((void*)r104, 0x0) = G_71017A52E0;
                        At<u32>((void*)r104, 0x20) = 0x0;
                        m238 = r104;
                    } else {
                        m238 = v199;
                    }
                    u64 r105 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                    u64 v201 = At<u64>((void*)r105, 0x0);
                    u64 v202 = At<u64>((void*)v201, 0x10);
                    u64 r106 = ((u64 (*)(u64, u32, u32, u32, u64))v202)(r105, 0x0, 0x3, 0x12, m238);
                    self->mUnkB8 = (u32)r106;
                    self->mUnk90 = 0x0;
                    m601 = 0x0;
                    m603 = (u64)((u64)self + 0x38);
                    m602 = (u64)((u64)self + 0x40);
                } else {
                    u64 v203 = self->mUnk90;
                    u64 m591;
                    u64 m593;
                    u64 m592;
                    if (v203 != 0) {
                        u64 v204 = self->mUnk88;
                        u64 m244;
                        if (v204 != 0) {
                            u64 v205 = At<u64>((void*)v204, 0x0);
                            u64 v206 = At<u64>((void*)v205, 0x8);
                            Pair2 p107 = ((Pair2 (*)(u64, u64))v206)(v204, m72);
                            u64 r107 = p107.x;
                            u64 y107 = p107.y;
                            m244 = y107;
                        } else {
                            m244 = m72;
                        }
                        u64 v207 = self->mUnkA0;
                        self->mUnk88 = 0x0;
                        if (v207 != 0) {
                            u64 v208 = At<u64>((void*)v207, 0x0);
                            u64 v209 = At<u64>((void*)v208, 0x8);
                            ((void (*)(u64, u64))v209)(v207, m244);
                            u64 v210 = self->mUnk88;
                            u32 t123 = (u32)((v210 != 0x0ull) ? 1 : 0);
                            At<u32>(loc8, 0x20) = t123;
                        } else {
                            At<u32>(loc8, 0x20) = 0x0;
                        }
                        self->mUnk68 = 0x1;
                        u64 v211 = self->mUnk78;
                        self->mUnkA0 = 0x0;
                        u64 m257;
                        if (v211 == 0) {
                            At<u32>(loc8, 0x1C) = 0x0;
                            u64 r109 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                            At<u64>((void*)r109, 0x10) = 0x0;
                            At<void*>((void*)r109, 0x0) = G_7101788160;
                            At<u32>((void*)r109, 0x8) = 0xE10004;
                            u32 v212 = At<u32>(G_7101851BCC, 0);
                            u32 t124 = (u32)(v212 + 0x1u);
                            At<u32>(G_7101851BCC, 0) = t124;
                            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                            At<void*>((void*)r109, 0x0) = G_710178F5A8;
                            u64 v213 = At<u64>(G_71013CE3CC, 0);
                            u64 v214 = At<u64>(G_71013CE3CC, 0x8);
                            At<u64>((void*)r109, 0x18) = v213;
                            At<u64>((void*)r109, 0x20) = v214;
                            u64 r110 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                            u64 v215 = At<u64>((void*)r110, 0x0);
                            u64 v216 = At<u64>((void*)v215, 0x10);
                            u64 r111 = ((u64 (*)(u64, u32, u32, u32, u64))v216)(r110, 0x0, 0x4, 0xC, r109);
                            m257 = r111;
                        } else {
                            u64 r112 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                            u64 v217 = At<u64>((void*)r112, 0x0);
                            u64 v218 = At<u64>((void*)v217, 0x10);
                            u64 r113 = ((u64 (*)(u64, u32, u32, u32, u64))v218)(r112, 0x0, 0x4, 0xC, v211);
                            At<u32>(loc8, 0x1C) = 0x0;
                            m257 = r113;
                        }
                        u64 v219 = self->mUnk80;
                        self->mUnkAC = (u32)m257;
                        self->mUnk78 = 0x0;
                        u64 m264;
                        if (v219 == 0) {
                            u64 r114 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                            At<u64>((void*)r114, 0x10) = 0x0;
                            At<void*>((void*)r114, 0x0) = G_7101788160;
                            At<u32>((void*)r114, 0x8) = 0x9F0003;
                            u32 v220 = At<u32>(G_71018519BC, 0);
                            u32 t129 = (u32)(v220 + 0x1u);
                            At<u32>(G_71018519BC, 0) = t129;
                            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                            At<void*>((void*)r114, 0x0) = G_71017A52E0;
                            u64 v221 = At<u64>(G_71013BFAC4, 0);
                            u32 v222 = At<u32>(G_71013BFAC4, 0x8);
                            At<u64>((void*)r114, 0x18) = v221;
                            At<u32>((void*)r114, 0x20) = v222;
                            m264 = r114;
                        } else {
                            m264 = v219;
                        }
                        u64 r115 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                        u64 v223 = At<u64>((void*)r115, 0x0);
                        u64 v224 = At<u64>((void*)v223, 0x10);
                        u64 r116 = ((u64 (*)(u64, u32, u32, u32, u64))v224)(r115, 0x0, 0x3, 0xF, m264);
                        u64 v225 = self->mUnk70;
                        self->mUnkB0 = (u32)r116;
                        self->mUnk80 = 0x0;
                        u64 m269;
                        if (v225 == 0) {
                            u64 r117 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                            At<u64>((void*)r117, 0x10) = 0x0;
                            At<void*>((void*)r117, 0x0) = G_7101788160;
                            At<u32>((void*)r117, 0x8) = 0x9F0003;
                            u32 v226 = At<u32>(G_71018519BC, 0);
                            u32 t134 = (u32)(v226 + 0x1u);
                            At<u32>(G_71018519BC, 0) = t134;
                            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                            At<u64>((void*)r117, 0x18) = 0x0;
                            At<void*>((void*)r117, 0x0) = G_71017A52E0;
                            At<u32>((void*)r117, 0x20) = 0x0;
                            m269 = r117;
                        } else {
                            m269 = v225;
                        }
                        u64 r118 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                        u64 v227 = At<u64>((void*)r118, 0x0);
                        u64 v228 = At<u64>((void*)v227, 0x10);
                        u64 r119 = ((u64 (*)(u64, u32, u32, u32, u64))v228)(r118, 0x0, 0x3, 0x10, m269);
                        u64 v229 = self->mUnk98;
                        self->mUnkA8 = (u32)r119;
                        self->mUnk70 = 0x0;
                        u64 m274;
                        if (v229 == 0) {
                            u64 r120 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                            At<u64>((void*)r120, 0x10) = 0x0;
                            At<void*>((void*)r120, 0x0) = G_7101788160;
                            At<u32>((void*)r120, 0x8) = 0xE10004;
                            u32 v230 = At<u32>(G_7101851BCC, 0);
                            u32 t139 = (u32)(v230 + 0x1u);
                            At<u32>(G_7101851BCC, 0) = t139;
                            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                            At<void*>((void*)r120, 0x0) = G_710178F5A8;
                            u64 v231 = At<u64>(G_71013CE3CC, 0);
                            u64 v232 = At<u64>(G_71013CE3CC, 0x8);
                            At<u64>((void*)r120, 0x18) = v231;
                            At<u64>((void*)r120, 0x20) = v232;
                            m274 = r120;
                        } else {
                            m274 = v229;
                        }
                        u64 r121 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                        u64 v233 = At<u64>((void*)r121, 0x0);
                        u64 v234 = At<u64>((void*)v233, 0x10);
                        u64 r122 = ((u64 (*)(u64, u32, u32, u32, u64))v234)(r121, 0x0, 0x4, 0xD, m274);
                        u64 v235 = self->mUnk90;
                        self->mUnkBC = (u32)r122;
                        self->mUnk98 = 0x0;
                        u64 m279;
                        if (v235 == 0) {
                            u64 r123 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                            At<u64>((void*)r123, 0x10) = 0x0;
                            At<void*>((void*)r123, 0x0) = G_7101788160;
                            At<u32>((void*)r123, 0x8) = 0x9F0003;
                            u32 v236 = At<u32>(G_71018519BC, 0);
                            u32 t144 = (u32)(v236 + 0x1u);
                            At<u32>(G_71018519BC, 0) = t144;
                            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                            At<u64>((void*)r123, 0x18) = 0x0;
                            At<void*>((void*)r123, 0x0) = G_71017A52E0;
                            At<u32>((void*)r123, 0x20) = 0x0;
                            m279 = r123;
                        } else {
                            m279 = v235;
                        }
                        u64 r124 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                        u64 v237 = At<u64>((void*)r124, 0x0);
                        u64 v238 = At<u64>((void*)v237, 0x10);
                        u64 r125 = ((u64 (*)(u64, u32, u32, u32, u64))v238)(r124, 0x0, 0x3, 0x12, m279);
                        self->mUnkB8 = (u32)r125;
                        self->mUnk90 = 0x0;
                        m591 = 0x0;
                        m593 = (u64)((u64)self + 0x38);
                        m592 = (u64)((u64)self + 0x40);
                    } else {
                        u32 v239 = (u32)self->mUnk68;
                        u64 v240 = self->mUnk88;
                        u64 v241 = self->mUnkA0;
                        u32 t149 = (u32)((v240 != 0x0ull) ? 1 : 0);
                        u32 t150 = (u32)((v241 != 0x0ull) ? 1 : 0);
                        At<u32>(loc8, 0x1C) = t150;
                        At<u32>(loc8, 0x20) = t149;
                        u64 m581;
                        u64 m583;
                        u64 m582;
                        if (v239 != 0x4u) {
                            u64 m358;
                            u64 m357;
                            if (v239 > 0x5u) {
                                m358 = (u64)((u64)self + 0x38);
                                m357 = (u64)((u64)self + 0x40);
                            } else {
                                u64 m349;
                                u64 m348;
                                switch (v239) {
                                case 4:
                                    {
                                        m349 = (u64)((u64)self + 0x38);
                                        m348 = (u64)((u64)self + 0x40);
                                    }
                                    break;
                                case 3:
                                    {
                                        u32 v242 = self->mUnk38;
                                        self->mUnkA8 = (u32)m71;
                                        self->mUnkAC = v242;
                                        u32 v243 = self->mUnk40;
                                        self->mUnkB0 = v243;
                                        u64 r126 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                        At<u64>((void*)r126, 0x10) = 0x0;
                                        At<void*>((void*)r126, 0x0) = G_7101788160;
                                        At<u32>((void*)r126, 0x8) = 0xE10004;
                                        u32 v244 = At<u32>(G_7101851BCC, 0);
                                        u32 t151 = (u32)(v244 + 0x1u);
                                        At<u32>(G_7101851BCC, 0) = t151;
                                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                        At<void*>((void*)r126, 0x0) = G_710178F5A8;
                                        u64 v245 = At<u64>(G_71013CE3CC, 0);
                                        u64 v246 = At<u64>(G_71013CE3CC, 0x8);
                                        At<u64>((void*)r126, 0x18) = v245;
                                        At<u64>((void*)r126, 0x20) = v246;
                                        u64 v247 = At<u64>(a1, 0x70);
                                        u64 m286;
                                        if (v247 == 0) {
                                            u64 r127 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
                                            At<u32>((void*)r127, 0x8) = 0x0;
                                            At<u32>((void*)r127, 0x40) = 0x0;
                                            At<u16>((void*)r127, 0xC) = 0xFFFF;
                                            At<u8>((void*)r127, 0x70) = 0x1;
                                            At<u64>((void*)r127, 0x44) = 0x110000003D;
                                            At<u64>((void*)r127, 0x4C) = 0x1C0000001E;
                                            At<u64>((void*)r127, 0x54) = 0xD;
                                            At<u64>((void*)r127, 0x5C) = 0xFFFFFFFFFFFFFFFF;
                                            At<u64>((void*)r127, 0x64) = 0xFFFFFFFFFFFFFFFF;
                                            At<u32>((void*)r127, 0x6C) = 0xFFFFFFFF;
                                            At<void*>((void*)r127, 0x0) = G_710178EC98;
                                            At<u64>((void*)r127, 0x10) = 0x0;
                                            At<u64>((void*)r127, 0x18) = 0x0;
                                            At<u64>((void*)r127, 0x20) = 0x0;
                                            At<u64>((void*)r127, 0x28) = 0x0;
                                            At<u64>((void*)r127, 0x30) = 0x0;
                                            At<u64>((void*)r127, 0x38) = 0x0;
                                            u64 v248 = At<u64>(a1, 0x70);
                                            u64 m284;
                                            if (v248 == r127) {
                                                m284 = r127;
                                            } else {
                                                At<u64>(a1, 0x70) = r127;
                                                u64 m282;
                                                if (v248 == 0) {
                                                    m282 = r127;
                                                } else {
                                                    u64 v249 = At<u64>((void*)v248, 0x0);
                                                    u64 v250 = At<u64>((void*)v249, 0x8);
                                                    ((void (*)(u64))v250)(v248);
                                                    u64 v251 = At<u64>(a1, 0x70);
                                                    m282 = v251;
                                                }
                                                m284 = m282;
                                            }
                                            m286 = m284;
                                        } else {
                                            m286 = v247;
                                        }
                                        u64 v252 = At<u64>((void*)m286, 0x0);
                                        u64 v253 = At<u64>((void*)v252, 0x10);
                                        u64 r129 = ((u64 (*)(u64, u32, u32, u32, u64))v253)(m286, 0x0, 0x4, 0xD, r126);
                                        self->mUnkBC = (u32)r129;
                                        u64 r130 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                        At<void*>((void*)r130, 0x0) = G_7101788160;
                                        At<u64>((void*)r130, 0x10) = 0x0;
                                        At<u32>((void*)r130, 0x8) = 0x9F0003;
                                        u32 v254 = At<u32>(G_71018519BC, 0);
                                        u32 t156 = (u32)(v254 + 0x1u);
                                        At<u32>(G_71018519BC, 0) = t156;
                                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                        At<u64>((void*)r130, 0x18) = 0x0;
                                        At<void*>((void*)r130, 0x0) = G_71017A52E0;
                                        At<u32>((void*)r130, 0x20) = 0x0;
                                        u64 v255 = At<u64>(a1, 0x70);
                                        u64 m294;
                                        if (v255 == 0) {
                                            u64 r131 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
                                            At<u32>((void*)r131, 0x8) = 0x0;
                                            At<u32>((void*)r131, 0x40) = 0x0;
                                            At<u16>((void*)r131, 0xC) = 0xFFFF;
                                            At<u8>((void*)r131, 0x70) = 0x1;
                                            At<u64>((void*)r131, 0x44) = 0x110000003D;
                                            At<u64>((void*)r131, 0x4C) = 0x1C0000001E;
                                            At<u64>((void*)r131, 0x54) = 0xD;
                                            At<u64>((void*)r131, 0x5C) = 0xFFFFFFFFFFFFFFFF;
                                            At<u64>((void*)r131, 0x64) = 0xFFFFFFFFFFFFFFFF;
                                            At<u32>((void*)r131, 0x6C) = 0xFFFFFFFF;
                                            At<void*>((void*)r131, 0x0) = G_710178EC98;
                                            At<u64>((void*)r131, 0x10) = 0x0;
                                            At<u64>((void*)r131, 0x18) = 0x0;
                                            At<u64>((void*)r131, 0x20) = 0x0;
                                            At<u64>((void*)r131, 0x28) = 0x0;
                                            At<u64>((void*)r131, 0x30) = 0x0;
                                            At<u64>((void*)r131, 0x38) = 0x0;
                                            u64 v256 = At<u64>(a1, 0x70);
                                            u64 m292;
                                            if (v256 == r131) {
                                                m292 = r131;
                                            } else {
                                                At<u64>(a1, 0x70) = r131;
                                                u64 m290;
                                                if (v256 == 0) {
                                                    m290 = r131;
                                                } else {
                                                    u64 v257 = At<u64>((void*)v256, 0x0);
                                                    u64 v258 = At<u64>((void*)v257, 0x8);
                                                    ((void (*)(u64))v258)(v256);
                                                    u64 v259 = At<u64>(a1, 0x70);
                                                    m290 = v259;
                                                }
                                                m292 = m290;
                                            }
                                            m294 = m292;
                                        } else {
                                            m294 = v255;
                                        }
                                        u64 v260 = At<u64>((void*)m294, 0x0);
                                        u64 v261 = At<u64>((void*)v260, 0x10);
                                        u64 r133 = ((u64 (*)(u64, u32, u32, u32, u64))v261)(m294, 0x0, 0x3, 0x12, r130);
                                        self->mUnkB8 = (u32)r133;
                                        m349 = (u64)((u64)self + 0x38);
                                        m348 = (u64)((u64)self + 0x40);
                                    }
                                    break;
                                case 2:
                                    {
                                        u64 r134 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                        At<u64>((void*)r134, 0x10) = 0x0;
                                        At<void*>((void*)r134, 0x0) = G_7101788160;
                                        At<u32>((void*)r134, 0x8) = 0xE10004;
                                        u32 v262 = At<u32>(G_7101851BCC, 0);
                                        u32 t161 = (u32)(v262 + 0x1u);
                                        At<u32>(G_7101851BCC, 0) = t161;
                                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                        At<void*>((void*)r134, 0x0) = G_710178F5A8;
                                        u64 v263 = At<u64>(G_71013CE3CC, 0);
                                        u64 v264 = At<u64>(G_71013CE3CC, 0x8);
                                        At<u64>((void*)r134, 0x18) = v263;
                                        At<u64>((void*)r134, 0x20) = v264;
                                        u64 r135 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                                        u64 v265 = At<u64>((void*)r135, 0x0);
                                        u64 v266 = At<u64>((void*)v265, 0x10);
                                        u64 r136 = ((u64 (*)(u64, u32, u32, u32, u64))v266)(r135, 0x0, 0x4, 0xC, r134);
                                        self->mUnkAC = (u32)r136;
                                        u64 r137 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                        At<void*>((void*)r137, 0x0) = G_7101788160;
                                        At<u64>((void*)r137, 0x10) = 0x0;
                                        At<u32>((void*)r137, 0x8) = 0x9F0003;
                                        u32 v267 = At<u32>(G_71018519BC, 0);
                                        u32 t166 = (u32)(v267 + 0x1u);
                                        At<u32>(G_71018519BC, 0) = t166;
                                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                        At<u64>((void*)r137, 0x18) = 0x0;
                                        At<void*>((void*)r137, 0x0) = G_71017A52E0;
                                        At<u32>((void*)r137, 0x20) = 0x0;
                                        u64 r138 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                                        u64 v268 = At<u64>((void*)r138, 0x0);
                                        u64 v269 = At<u64>((void*)v268, 0x10);
                                        u64 r139 = ((u64 (*)(u64, u32, u32, u32, u64))v269)(r138, 0x0, 0x3, 0x10, r137);
                                        u32 v270 = self->mUnk40;
                                        self->mUnkB0 = v270;
                                        self->mUnkA8 = (u32)r139;
                                        u64 r140 = Fn_71007D0964(a1, (u64)((u64)self + 0xB0));
                                        u64 r141 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                                        At<void*>((void*)r141, 0x0) = G_7101788160;
                                        At<u64>((void*)r141, 0x10) = 0x0;
                                        At<u32>((void*)r141, 0x8) = 0xAA0003;
                                        u32 v271 = At<u32>(G_7101851A14, 0);
                                        u32 t171 = (u32)(v271 + 0x1u);
                                        At<u32>(G_7101851A14, 0) = t171;
                                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                        At<u64>((void*)r141, 0x18) = r140;
                                        At<void*>((void*)r141, 0x0) = G_71017A4E48;
                                        u64 r142 = Fn_71007D0964(a1, (u64)((u64)self + 0x3C));
                                        u64 r143 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                        At<void*>((void*)r143, 0x0) = G_7101788160;
                                        At<u64>((void*)r143, 0x10) = 0x0;
                                        At<u32>((void*)r143, 0x8) = 0xA70003;
                                        u32 v272 = At<u32>(G_71018519FC, 0);
                                        u32 t176 = (u32)(v272 + 0x1u);
                                        At<u32>(G_71018519FC, 0) = t176;
                                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                        At<void*>((void*)r143, 0x0) = G_71017A6850;
                                        At<u64>((void*)r143, 0x18) = r141;
                                        At<u64>((void*)r143, 0x20) = r142;
                                        u64 r144 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                                        u64 v273 = At<u64>((void*)r144, 0x0);
                                        u64 v274 = At<u64>((void*)v273, 0x10);
                                        u64 r145 = ((u64 (*)(u64, u32, u32, u32, u64))v274)(r144, 0x0, 0x3, 0x12, r143);
                                        u32 v275 = self->mUnk38;
                                        self->mUnkB8 = (u32)r145;
                                        self->mUnkBC = v275;
                                        m349 = (u64)((u64)self + 0x38);
                                        m348 = (u64)((u64)self + 0x40);
                                    }
                                    break;
                                case 5:
                                    {
                                        u32 v276 = self->mUnk38;
                                        self->mUnkA8 = (u32)m71;
                                        self->mUnkAC = v276;
                                        u32 v277 = self->mUnk40;
                                        self->mUnkB0 = v277;
                                        u64 r146 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                        At<u64>((void*)r146, 0x10) = 0x0;
                                        At<void*>((void*)r146, 0x0) = G_7101788160;
                                        At<u32>((void*)r146, 0x8) = 0xE10004;
                                        u32 v278 = At<u32>(G_7101851BCC, 0);
                                        u32 t181 = (u32)(v278 + 0x1u);
                                        At<u32>(G_7101851BCC, 0) = t181;
                                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                        At<void*>((void*)r146, 0x0) = G_710178F5A8;
                                        u64 v279 = At<u64>(G_71013CE3CC, 0);
                                        u64 v280 = At<u64>(G_71013CE3CC, 0x8);
                                        At<u64>((void*)r146, 0x18) = v279;
                                        At<u64>((void*)r146, 0x20) = v280;
                                        u64 r147 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                                        u64 v281 = At<u64>((void*)r147, 0x0);
                                        u64 v282 = At<u64>((void*)v281, 0x10);
                                        u64 r148 = ((u64 (*)(u64, u32, u32, u32, u64))v282)(r147, 0x0, 0x4, 0xD, r146);
                                        self->mUnkBC = (u32)r148;
                                        u64 r149 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                        At<void*>((void*)r149, 0x0) = G_7101788160;
                                        At<u64>((void*)r149, 0x10) = 0x0;
                                        At<u32>((void*)r149, 0x8) = 0x9F0003;
                                        u32 v283 = At<u32>(G_71018519BC, 0);
                                        u32 t186 = (u32)(v283 + 0x1u);
                                        At<u32>(G_71018519BC, 0) = t186;
                                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                        At<u64>((void*)r149, 0x18) = 0x0;
                                        At<void*>((void*)r149, 0x0) = G_71017A52E0;
                                        At<u32>((void*)r149, 0x20) = 0x0;
                                        u64 r150 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                                        u64 v284 = At<u64>((void*)r150, 0x0);
                                        u64 v285 = At<u64>((void*)v284, 0x10);
                                        u64 r151 = ((u64 (*)(u64, u32, u32, u32, u64))v285)(r150, 0x0, 0x3, 0x12, r149);
                                        self->mUnkB8 = (u32)r151;
                                        m349 = (u64)((u64)self + 0x38);
                                        m348 = (u64)((u64)self + 0x40);
                                    }
                                    break;
                                case 1:
                                    {
                                        u64 r152 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                        At<u64>((void*)r152, 0x10) = 0x0;
                                        At<void*>((void*)r152, 0x0) = G_7101788160;
                                        At<u32>((void*)r152, 0x8) = 0xE10004;
                                        u32 v286 = At<u32>(G_7101851BCC, 0);
                                        u32 t191 = (u32)(v286 + 0x1u);
                                        At<u32>(G_7101851BCC, 0) = t191;
                                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                        At<void*>((void*)r152, 0x0) = G_710178F5A8;
                                        u64 v287 = At<u64>(G_71013CE3CC, 0);
                                        u64 v288 = At<u64>(G_71013CE3CC, 0x8);
                                        At<u64>((void*)r152, 0x18) = v287;
                                        At<u64>((void*)r152, 0x20) = v288;
                                        u64 r153 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                                        u64 v289 = At<u64>((void*)r153, 0x0);
                                        u64 v290 = At<u64>((void*)v289, 0x10);
                                        u64 r154 = ((u64 (*)(u64, u32, u32, u32, u64))v290)(r153, 0x0, 0x4, 0xC, r152);
                                        u64 v291 = self->mUnk80;
                                        self->mUnkAC = (u32)r154;
                                        self->mUnk78 = 0x0;
                                        u64 m315;
                                        if (v291 == 0) {
                                            u64 r155 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                            At<u64>((void*)r155, 0x10) = 0x0;
                                            At<void*>((void*)r155, 0x0) = G_7101788160;
                                            At<u32>((void*)r155, 0x8) = 0x9F0003;
                                            u32 v292 = At<u32>(G_71018519BC, 0);
                                            u32 t196 = (u32)(v292 + 0x1u);
                                            At<u32>(G_71018519BC, 0) = t196;
                                            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                            At<void*>((void*)r155, 0x0) = G_71017A52E0;
                                            u64 v293 = At<u64>(G_71013BFAC4, 0);
                                            u32 v294 = At<u32>(G_71013BFAC4, 0x8);
                                            At<u64>((void*)r155, 0x18) = v293;
                                            At<u32>((void*)r155, 0x20) = v294;
                                            m315 = r155;
                                        } else {
                                            m315 = v291;
                                        }
                                        u64 r156 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                                        u64 v295 = At<u64>((void*)r156, 0x0);
                                        u64 v296 = At<u64>((void*)v295, 0x10);
                                        u64 r157 = ((u64 (*)(u64, u32, u32, u32, u64))v296)(r156, 0x0, 0x3, 0xF, m315);
                                        u64 v297 = self->mUnk70;
                                        self->mUnkB0 = (u32)r157;
                                        self->mUnk80 = 0x0;
                                        u64 m320;
                                        if (v297 == 0) {
                                            u64 r158 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                            At<u64>((void*)r158, 0x10) = 0x0;
                                            At<void*>((void*)r158, 0x0) = G_7101788160;
                                            At<u32>((void*)r158, 0x8) = 0x9F0003;
                                            u32 v298 = At<u32>(G_71018519BC, 0);
                                            u32 t201 = (u32)(v298 + 0x1u);
                                            At<u32>(G_71018519BC, 0) = t201;
                                            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                            At<u64>((void*)r158, 0x18) = 0x0;
                                            At<void*>((void*)r158, 0x0) = G_71017A52E0;
                                            At<u32>((void*)r158, 0x20) = 0x0;
                                            m320 = r158;
                                        } else {
                                            m320 = v297;
                                        }
                                        u64 r159 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                                        u64 v299 = At<u64>((void*)r159, 0x0);
                                        u64 v300 = At<u64>((void*)v299, 0x10);
                                        u64 r160 = ((u64 (*)(u64, u32, u32, u32, u64))v300)(r159, 0x0, 0x3, 0x10, m320);
                                        u64 v301 = self->mUnk98;
                                        self->mUnkA8 = (u32)r160;
                                        self->mUnk70 = 0x0;
                                        u64 m325;
                                        if (v301 == 0) {
                                            u64 r161 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                            At<u64>((void*)r161, 0x10) = 0x0;
                                            At<void*>((void*)r161, 0x0) = G_7101788160;
                                            At<u32>((void*)r161, 0x8) = 0xE10004;
                                            u32 v302 = At<u32>(G_7101851BCC, 0);
                                            u32 t206 = (u32)(v302 + 0x1u);
                                            At<u32>(G_7101851BCC, 0) = t206;
                                            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                            At<void*>((void*)r161, 0x0) = G_710178F5A8;
                                            u64 v303 = At<u64>(G_71013CE3CC, 0);
                                            u64 v304 = At<u64>(G_71013CE3CC, 0x8);
                                            At<u64>((void*)r161, 0x18) = v303;
                                            At<u64>((void*)r161, 0x20) = v304;
                                            m325 = r161;
                                        } else {
                                            m325 = v301;
                                        }
                                        u64 r162 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                                        u64 v305 = At<u64>((void*)r162, 0x0);
                                        u64 v306 = At<u64>((void*)v305, 0x10);
                                        u64 r163 = ((u64 (*)(u64, u32, u32, u32, u64))v306)(r162, 0x0, 0x4, 0xD, m325);
                                        u64 v307 = self->mUnk90;
                                        self->mUnkBC = (u32)r163;
                                        self->mUnk98 = 0x0;
                                        u64 m330;
                                        if (v307 == 0) {
                                            u64 r164 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                            At<u64>((void*)r164, 0x10) = 0x0;
                                            At<void*>((void*)r164, 0x0) = G_7101788160;
                                            At<u32>((void*)r164, 0x8) = 0x9F0003;
                                            u32 v308 = At<u32>(G_71018519BC, 0);
                                            u32 t211 = (u32)(v308 + 0x1u);
                                            At<u32>(G_71018519BC, 0) = t211;
                                            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                            At<u64>((void*)r164, 0x18) = 0x0;
                                            At<void*>((void*)r164, 0x0) = G_71017A52E0;
                                            At<u32>((void*)r164, 0x20) = 0x0;
                                            m330 = r164;
                                        } else {
                                            m330 = v307;
                                        }
                                        u64 r165 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                                        u64 v309 = At<u64>((void*)r165, 0x0);
                                        u64 v310 = At<u64>((void*)v309, 0x10);
                                        u64 r166 = ((u64 (*)(u64, u32, u32, u32, u64))v310)(r165, 0x0, 0x3, 0x12, m330);
                                        self->mUnkB8 = (u32)r166;
                                        self->mUnk90 = 0x0;
                                        m349 = (u64)((u64)self + 0x38);
                                        m348 = (u64)((u64)self + 0x40);
                                    }
                                    break;
                                case 0:
                                    {
                                        At<void*>(loc8, 0x8) = (u8*)self + 0x40;
                                        At<void*>(loc8, 0x10) = (u8*)self + 0x38;
                                        u64 r167 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                        At<u64>((void*)r167, 0x10) = 0x0;
                                        At<void*>((void*)r167, 0x0) = G_7101788160;
                                        At<u32>((void*)r167, 0x8) = 0xE10004;
                                        u32 v311 = At<u32>(G_7101851BCC, 0);
                                        u32 t216 = (u32)(v311 + 0x1u);
                                        At<u32>(G_7101851BCC, 0) = t216;
                                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                        At<void*>((void*)r167, 0x0) = G_710178F5A8;
                                        u64 v312 = At<u64>(G_71013CE3CC, 0);
                                        u64 v313 = At<u64>(G_71013CE3CC, 0x8);
                                        At<u64>((void*)r167, 0x18) = v312;
                                        At<u64>((void*)r167, 0x20) = v313;
                                        u64 r168 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                                        u64 v314 = At<u64>((void*)r168, 0x0);
                                        u64 v315 = At<u64>((void*)v314, 0x10);
                                        u64 r169 = ((u64 (*)(u64, u32, u32, u32, u64))v315)(r168, 0x0, 0x4, 0xC, r167);
                                        self->mUnkAC = (u32)r169;
                                        self->mUnk78 = 0x0;
                                        u64 r170 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                        At<void*>((void*)r170, 0x0) = G_7101788160;
                                        At<u64>((void*)r170, 0x10) = 0x0;
                                        At<u32>((void*)r170, 0x8) = 0x9F0003;
                                        u32 v316 = At<u32>(G_71018519BC, 0);
                                        u32 t221 = (u32)(v316 + 0x1u);
                                        At<u32>(G_71018519BC, 0) = t221;
                                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                        At<void*>((void*)r170, 0x0) = G_71017A52E0;
                                        u64 v317 = At<u64>(G_71013BFAC4, 0);
                                        u32 v318 = At<u32>(G_71013BFAC4, 0x8);
                                        At<u64>((void*)r170, 0x18) = v317;
                                        At<u32>((void*)r170, 0x20) = v318;
                                        u64 r171 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                                        u64 v319 = At<u64>((void*)r171, 0x0);
                                        u64 v320 = At<u64>((void*)v319, 0x10);
                                        u64 r172 = ((u64 (*)(u64, u32, u32, u32, u64))v320)(r171, 0x0, 0x3, 0xF, r170);
                                        self->mUnkB0 = (u32)r172;
                                        self->mUnk80 = 0x0;
                                        u64 r173 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                        At<void*>((void*)r173, 0x0) = G_7101788160;
                                        At<u64>((void*)r173, 0x10) = 0x0;
                                        At<u32>((void*)r173, 0x8) = 0x9F0003;
                                        u32 v321 = At<u32>(G_71018519BC, 0);
                                        u32 t226 = (u32)(v321 + 0x1u);
                                        At<u32>(G_71018519BC, 0) = t226;
                                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                        At<u64>((void*)r173, 0x18) = 0x0;
                                        At<void*>((void*)r173, 0x0) = G_71017A52E0;
                                        At<u32>((void*)r173, 0x20) = 0x0;
                                        u64 r174 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                                        u64 v322 = At<u64>((void*)r174, 0x0);
                                        u64 v323 = At<u64>((void*)v322, 0x10);
                                        u64 r175 = ((u64 (*)(u64, u32, u32, u32, u64))v323)(r174, 0x0, 0x3, 0x10, r173);
                                        self->mUnkA8 = (u32)r175;
                                        self->mUnk70 = 0x0;
                                        u64 r176 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                        At<void*>((void*)r176, 0x0) = G_7101788160;
                                        At<u64>((void*)r176, 0x10) = 0x0;
                                        At<u32>((void*)r176, 0x8) = 0xE10004;
                                        u32 v324 = At<u32>(G_7101851BCC, 0);
                                        u32 t231 = (u32)(v324 + 0x1u);
                                        At<u32>(G_7101851BCC, 0) = t231;
                                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                        At<void*>((void*)r176, 0x0) = G_710178F5A8;
                                        At<u64>((void*)r176, 0x18) = v312;
                                        At<u64>((void*)r176, 0x20) = v313;
                                        u64 r177 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                                        u64 v325 = At<u64>((void*)r177, 0x0);
                                        u64 v326 = At<u64>((void*)v325, 0x10);
                                        u64 r178 = ((u64 (*)(u64, u32, u32, u32, u64))v326)(r177, 0x0, 0x4, 0xD, r176);
                                        self->mUnkBC = (u32)r178;
                                        self->mUnk98 = 0x0;
                                        u64 r179 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                        At<void*>((void*)r179, 0x0) = G_7101788160;
                                        At<u64>((void*)r179, 0x10) = 0x0;
                                        At<u32>((void*)r179, 0x8) = 0x9F0003;
                                        u32 v327 = At<u32>(G_71018519BC, 0);
                                        u32 t236 = (u32)(v327 + 0x1u);
                                        At<u32>(G_71018519BC, 0) = t236;
                                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                        At<u64>((void*)r179, 0x18) = 0x0;
                                        At<void*>((void*)r179, 0x0) = G_71017A52E0;
                                        At<u32>((void*)r179, 0x20) = 0x0;
                                        u64 r180 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                                        u64 v328 = At<u64>((void*)r180, 0x0);
                                        u64 v329 = At<u64>((void*)v328, 0x10);
                                        u64 r181 = ((u64 (*)(u64, u32, u32, u32, u64))v329)(r180, 0x0, 0x3, 0x12, r179);
                                        self->mUnkB8 = (u32)r181;
                                        self->mUnk90 = 0x0;
                                        u64 v330 = At<u64>(loc8, 0x8);
                                        u64 v331 = At<u64>(loc8, 0x10);
                                        m349 = v331;
                                        m348 = v330;
                                    }
                                    break;
                                }
                                m358 = m349;
                                m357 = m348;
                            }
                            m581 = 0x0;
                            m583 = m358;
                            m582 = m357;
                        } else {
                            u32 v332 = self->mUnk40;
                            self->mUnkB0 = v332;
                            u64 m427;
                            if (v240 == 0) {
                                u64 r182 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                At<u64>((void*)r182, 0x10) = 0x0;
                                At<void*>((void*)r182, 0x0) = G_7101788160;
                                At<u32>((void*)r182, 0x8) = 0xE10004;
                                u32 v333 = At<u32>(G_7101851BCC, 0);
                                u32 t241 = (u32)(v333 + 0x1u);
                                At<u32>(G_7101851BCC, 0) = t241;
                                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                At<void*>((void*)r182, 0x0) = G_710178F5A8;
                                u64 v334 = At<u64>(G_71013CE3CC, 0);
                                u64 v335 = At<u64>(G_71013CE3CC, 0x8);
                                At<u64>((void*)r182, 0x18) = v334;
                                At<u64>((void*)r182, 0x20) = v335;
                                u64 v336 = At<u64>(a1, 0x70);
                                u64 m366;
                                u64 m368;
                                if (v336 == 0) {
                                    At<void*>(loc8, 0x10) = (u8*)self + 0x38;
                                    u64 r183 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
                                    At<u32>((void*)r183, 0x8) = 0x0;
                                    At<u32>((void*)r183, 0x40) = 0x0;
                                    At<u16>((void*)r183, 0xC) = 0xFFFF;
                                    At<u8>((void*)r183, 0x70) = 0x1;
                                    At<u64>((void*)r183, 0x44) = 0x110000003D;
                                    At<u64>((void*)r183, 0x4C) = 0x1C0000001E;
                                    At<u64>((void*)r183, 0x54) = 0xD;
                                    At<u64>((void*)r183, 0x5C) = 0xFFFFFFFFFFFFFFFF;
                                    At<u64>((void*)r183, 0x64) = 0xFFFFFFFFFFFFFFFF;
                                    At<u32>((void*)r183, 0x6C) = 0xFFFFFFFF;
                                    At<void*>((void*)r183, 0x0) = G_710178EC98;
                                    At<u64>((void*)r183, 0x10) = 0x0;
                                    At<u64>((void*)r183, 0x18) = 0x0;
                                    At<u64>((void*)r183, 0x20) = 0x0;
                                    At<u64>((void*)r183, 0x28) = 0x0;
                                    At<u64>((void*)r183, 0x30) = 0x0;
                                    At<u64>((void*)r183, 0x38) = 0x0;
                                    u64 v337 = At<u64>(a1, 0x70);
                                    u64 m363;
                                    u64 m365;
                                    if (v337 == r183) {
                                        u64 v338 = At<u64>(loc8, 0x10);
                                        m363 = r183;
                                        m365 = v338;
                                    } else {
                                        u64 v339 = At<u64>(loc8, 0x10);
                                        At<u64>(a1, 0x70) = r183;
                                        u64 m361;
                                        if (v337 == 0) {
                                            m361 = r183;
                                        } else {
                                            u64 v340 = At<u64>((void*)v337, 0x0);
                                            u64 v341 = At<u64>((void*)v340, 0x8);
                                            ((void (*)(u64))v341)(v337);
                                            u64 v342 = At<u64>(a1, 0x70);
                                            m361 = v342;
                                        }
                                        m363 = m361;
                                        m365 = v339;
                                    }
                                    m366 = m363;
                                    m368 = m365;
                                } else {
                                    m366 = v336;
                                    m368 = (u64)((u64)self + 0x38);
                                }
                                u64 v343 = At<u64>((void*)m366, 0x0);
                                u64 v344 = At<u64>((void*)v343, 0x10);
                                u64 r185 = ((u64 (*)(u64, u32, u32, u32, u64))v344)(m366, 0x0, 0x4, 0xC, r182);
                                self->mUnkAC = (u32)r185;
                                u64 r186 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                At<void*>((void*)r186, 0x0) = G_7101788160;
                                At<u64>((void*)r186, 0x10) = 0x0;
                                At<u32>((void*)r186, 0x8) = 0x9F0003;
                                u32 v345 = At<u32>(G_71018519BC, 0);
                                u32 t246 = (u32)(v345 + 0x1u);
                                At<u32>(G_71018519BC, 0) = t246;
                                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                At<u64>((void*)r186, 0x18) = 0x0;
                                At<void*>((void*)r186, 0x0) = G_71017A52E0;
                                At<u32>((void*)r186, 0x20) = 0x0;
                                u64 v346 = At<u64>(a1, 0x70);
                                u64 m375;
                                if (v346 == 0) {
                                    u64 r187 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
                                    At<u32>((void*)r187, 0x8) = 0x0;
                                    At<u32>((void*)r187, 0x40) = 0x0;
                                    At<u16>((void*)r187, 0xC) = 0xFFFF;
                                    At<u8>((void*)r187, 0x70) = 0x1;
                                    At<u64>((void*)r187, 0x44) = 0x110000003D;
                                    At<u64>((void*)r187, 0x4C) = 0x1C0000001E;
                                    At<u64>((void*)r187, 0x54) = 0xD;
                                    At<u64>((void*)r187, 0x5C) = 0xFFFFFFFFFFFFFFFF;
                                    At<u64>((void*)r187, 0x64) = 0xFFFFFFFFFFFFFFFF;
                                    At<u32>((void*)r187, 0x6C) = 0xFFFFFFFF;
                                    At<void*>((void*)r187, 0x0) = G_710178EC98;
                                    At<u64>((void*)r187, 0x10) = 0x0;
                                    At<u64>((void*)r187, 0x18) = 0x0;
                                    At<u64>((void*)r187, 0x20) = 0x0;
                                    At<u64>((void*)r187, 0x28) = 0x0;
                                    At<u64>((void*)r187, 0x30) = 0x0;
                                    At<u64>((void*)r187, 0x38) = 0x0;
                                    u64 v347 = At<u64>(a1, 0x70);
                                    u64 m373;
                                    if (v347 == r187) {
                                        m373 = r187;
                                    } else {
                                        At<u64>(a1, 0x70) = r187;
                                        u64 m371;
                                        if (v347 == 0) {
                                            m371 = r187;
                                        } else {
                                            u64 v348 = At<u64>((void*)v347, 0x0);
                                            u64 v349 = At<u64>((void*)v348, 0x8);
                                            ((void (*)(u64))v349)(v347);
                                            u64 v350 = At<u64>(a1, 0x70);
                                            m371 = v350;
                                        }
                                        m373 = m371;
                                    }
                                    m375 = m373;
                                } else {
                                    m375 = v346;
                                }
                                u64 v351 = At<u64>((void*)m375, 0x0);
                                u64 v352 = At<u64>((void*)v351, 0x10);
                                u64 r189 = ((u64 (*)(u64, u32, u32, u32, u64))v352)(m375, 0x0, 0x3, 0x10, r186);
                                self->mUnkA8 = (u32)r189;
                                m427 = m368;
                            } else {
                                u64 v353 = At<u64>(a1, 0x70);
                                u64 m382;
                                if (v353 == 0) {
                                    u64 r190 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
                                    At<u32>((void*)r190, 0x8) = 0x0;
                                    At<u32>((void*)r190, 0x40) = 0x0;
                                    At<u16>((void*)r190, 0xC) = 0xFFFF;
                                    At<u8>((void*)r190, 0x70) = 0x1;
                                    At<u64>((void*)r190, 0x44) = 0x110000003D;
                                    At<u64>((void*)r190, 0x4C) = 0x1C0000001E;
                                    At<u64>((void*)r190, 0x54) = 0xD;
                                    At<u64>((void*)r190, 0x5C) = 0xFFFFFFFFFFFFFFFF;
                                    At<u64>((void*)r190, 0x64) = 0xFFFFFFFFFFFFFFFF;
                                    At<u32>((void*)r190, 0x6C) = 0xFFFFFFFF;
                                    At<void*>((void*)r190, 0x0) = G_710178EC98;
                                    At<u64>((void*)r190, 0x10) = 0x0;
                                    At<u64>((void*)r190, 0x18) = 0x0;
                                    At<u64>((void*)r190, 0x20) = 0x0;
                                    At<u64>((void*)r190, 0x28) = 0x0;
                                    At<u64>((void*)r190, 0x30) = 0x0;
                                    At<u64>((void*)r190, 0x38) = 0x0;
                                    u64 v354 = At<u64>(a1, 0x70);
                                    u64 m380;
                                    if (v354 == r190) {
                                        m380 = r190;
                                    } else {
                                        At<u64>(a1, 0x70) = r190;
                                        u64 m378;
                                        if (v354 == 0) {
                                            m378 = r190;
                                        } else {
                                            u64 v355 = At<u64>((void*)v354, 0x0);
                                            u64 v356 = At<u64>((void*)v355, 0x8);
                                            ((void (*)(u64))v356)(v354);
                                            u64 v357 = At<u64>(a1, 0x70);
                                            m378 = v357;
                                        }
                                        m380 = m378;
                                    }
                                    m382 = m380;
                                } else {
                                    m382 = v353;
                                }
                                u64 v358 = At<u64>((void*)m382, 0x0);
                                u64 v359 = At<u64>((void*)v358, 0x10);
                                u64 r192 = ((u64 (*)(u64, u32, u32, u32, u64))v359)(m382, 0x0, 0xD, 0x0, v240);
                                self->mUnkB4 = (u32)r192;
                                self->mUnk88 = 0x0;
                                u64 v360 = At<u64>((void*)v240, 0x0);
                                u64 v361 = At<u64>((void*)v360, 0x178);
                                u64 r193 = ((u64 (*)(u64))v361)(v240);
                                u32 v362 = At<u32>((void*)r193, 0x0);
                                u32 t251 = (u32)(v362 & 0x1FF800u);
                                u64 v363 = At<u64>(a1, 0x70);
                                u64 m388;
                                if (v363 == 0) {
                                    u64 r194 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
                                    At<u32>((void*)r194, 0x8) = 0x0;
                                    At<u32>((void*)r194, 0x40) = 0x0;
                                    At<u16>((void*)r194, 0xC) = 0xFFFF;
                                    At<u8>((void*)r194, 0x70) = 0x1;
                                    At<u64>((void*)r194, 0x44) = 0x110000003D;
                                    At<u64>((void*)r194, 0x4C) = 0x1C0000001E;
                                    At<u64>((void*)r194, 0x54) = 0xD;
                                    At<u64>((void*)r194, 0x5C) = 0xFFFFFFFFFFFFFFFF;
                                    At<u64>((void*)r194, 0x64) = 0xFFFFFFFFFFFFFFFF;
                                    At<u32>((void*)r194, 0x6C) = 0xFFFFFFFF;
                                    At<void*>((void*)r194, 0x0) = G_710178EC98;
                                    At<u64>((void*)r194, 0x10) = 0x0;
                                    At<u64>((void*)r194, 0x18) = 0x0;
                                    At<u64>((void*)r194, 0x20) = 0x0;
                                    At<u64>((void*)r194, 0x28) = 0x0;
                                    At<u64>((void*)r194, 0x30) = 0x0;
                                    At<u64>((void*)r194, 0x38) = 0x0;
                                    u64 v364 = At<u64>(a1, 0x70);
                                    u64 m386;
                                    if (v364 == r194) {
                                        m386 = r194;
                                    } else {
                                        At<u64>(a1, 0x70) = r194;
                                        u64 m384;
                                        if (v364 == 0) {
                                            m384 = r194;
                                        } else {
                                            u64 v365 = At<u64>((void*)v364, 0x0);
                                            u64 v366 = At<u64>((void*)v365, 0x8);
                                            ((void (*)(u64))v366)(v364);
                                            u64 v367 = At<u64>(a1, 0x70);
                                            m384 = v367;
                                        }
                                        m386 = m384;
                                    }
                                    m388 = m386;
                                } else {
                                    m388 = v363;
                                }
                                u32 t252 = (u32)(t251 | 0x40600000u);
                                At<u32>(loc2C, 0x0) = t252;
                                u64 v368 = At<u64>((void*)m388, 0x0);
                                u64 v369 = At<u64>((void*)v368, 0x30);
                                u64 r196 = ((u64 (*)(u64, void*))v369)(m388, (loc2C + 0x0));
                                u64 v370 = At<u64>(a1, 0x70);
                                u64 m395;
                                if (v370 == 0) {
                                    u64 r197 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
                                    At<u32>((void*)r197, 0x8) = 0x0;
                                    At<u32>((void*)r197, 0x40) = 0x0;
                                    At<u16>((void*)r197, 0xC) = 0xFFFF;
                                    At<u8>((void*)r197, 0x70) = 0x1;
                                    At<u64>((void*)r197, 0x44) = 0x110000003D;
                                    At<u64>((void*)r197, 0x4C) = 0x1C0000001E;
                                    At<u64>((void*)r197, 0x54) = 0xD;
                                    At<u64>((void*)r197, 0x5C) = 0xFFFFFFFFFFFFFFFF;
                                    At<u64>((void*)r197, 0x64) = 0xFFFFFFFFFFFFFFFF;
                                    At<u32>((void*)r197, 0x6C) = 0xFFFFFFFF;
                                    At<void*>((void*)r197, 0x0) = G_710178EC98;
                                    At<u64>((void*)r197, 0x10) = 0x0;
                                    At<u64>((void*)r197, 0x18) = 0x0;
                                    At<u64>((void*)r197, 0x20) = 0x0;
                                    At<u64>((void*)r197, 0x28) = 0x0;
                                    At<u64>((void*)r197, 0x30) = 0x0;
                                    At<u64>((void*)r197, 0x38) = 0x0;
                                    u64 v371 = At<u64>(a1, 0x70);
                                    u64 m393;
                                    if (v371 == r197) {
                                        m393 = r197;
                                    } else {
                                        At<u64>(a1, 0x70) = r197;
                                        u64 m391;
                                        if (v371 == 0) {
                                            m391 = r197;
                                        } else {
                                            u64 v372 = At<u64>((void*)v371, 0x0);
                                            u64 v373 = At<u64>((void*)v372, 0x8);
                                            ((void (*)(u64))v373)(v371);
                                            u64 v374 = At<u64>(a1, 0x70);
                                            m391 = v374;
                                        }
                                        m393 = m391;
                                    }
                                    m395 = m393;
                                } else {
                                    m395 = v370;
                                }
                                u64 v375 = At<u64>((void*)m395, 0x0);
                                u64 v376 = At<u64>((void*)v375, 0x10);
                                u64 r199 = ((u64 (*)(u64, u32, u32, u32, u64))v376)(m395, 0x0, 0x3, 0x10, r196);
                                self->mUnkA8 = (u32)r199;
                                u64 v377 = At<u64>((void*)v240, 0x0);
                                u64 v378 = At<u64>((void*)v377, 0x180);
                                u64 r200 = ((u64 (*)(u64))v378)(v240);
                                u32 v379 = (u32)At<u8>((void*)r200, 0x3);
                                u64 m414;
                                u64 m417;
                                if (((v379 >> 6) & 1) == 0) {
                                    u64 r201 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                    At<u64>((void*)r201, 0x10) = 0x0;
                                    At<void*>((void*)r201, 0x0) = G_7101788160;
                                    At<u32>((void*)r201, 0x8) = 0xE10004;
                                    u32 v380 = At<u32>(G_7101851BCC, 0);
                                    u32 t253 = (u32)(v380 + 0x1u);
                                    At<u32>(G_7101851BCC, 0) = t253;
                                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                    At<void*>((void*)r201, 0x0) = G_710178F5A8;
                                    u64 v381 = At<u64>(G_71013CE3CC, 0);
                                    u64 v382 = At<u64>(G_71013CE3CC, 0x8);
                                    At<u64>((void*)r201, 0x18) = v381;
                                    At<u64>((void*)r201, 0x20) = v382;
                                    u64 r202 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                                    m414 = r202;
                                    m417 = r201;
                                } else {
                                    u64 v383 = At<u64>((void*)v240, 0x0);
                                    u64 v384 = At<u64>((void*)v383, 0x180);
                                    u64 r203 = ((u64 (*)(u64))v384)(v240);
                                    u32 v385 = At<u32>((void*)r203, 0x0);
                                    u32 t258 = (u32)(v385 & 0x1FF800u);
                                    u64 v386 = At<u64>(a1, 0x70);
                                    u64 m404;
                                    if (v386 == 0) {
                                        u64 r204 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
                                        At<u32>((void*)r204, 0x8) = 0x0;
                                        At<u32>((void*)r204, 0x40) = 0x0;
                                        At<u16>((void*)r204, 0xC) = 0xFFFF;
                                        At<u8>((void*)r204, 0x70) = 0x1;
                                        At<u64>((void*)r204, 0x44) = 0x110000003D;
                                        At<u64>((void*)r204, 0x4C) = 0x1C0000001E;
                                        At<u64>((void*)r204, 0x54) = 0xD;
                                        At<u64>((void*)r204, 0x5C) = 0xFFFFFFFFFFFFFFFF;
                                        At<u64>((void*)r204, 0x64) = 0xFFFFFFFFFFFFFFFF;
                                        At<u32>((void*)r204, 0x6C) = 0xFFFFFFFF;
                                        At<void*>((void*)r204, 0x0) = G_710178EC98;
                                        At<u64>((void*)r204, 0x10) = 0x0;
                                        At<u64>((void*)r204, 0x18) = 0x0;
                                        At<u64>((void*)r204, 0x20) = 0x0;
                                        At<u64>((void*)r204, 0x28) = 0x0;
                                        At<u64>((void*)r204, 0x30) = 0x0;
                                        At<u64>((void*)r204, 0x38) = 0x0;
                                        u64 v387 = At<u64>(a1, 0x70);
                                        u64 m402;
                                        if (v387 == r204) {
                                            m402 = r204;
                                        } else {
                                            At<u64>(a1, 0x70) = r204;
                                            u64 m400;
                                            if (v387 == 0) {
                                                m400 = r204;
                                            } else {
                                                u64 v388 = At<u64>((void*)v387, 0x0);
                                                u64 v389 = At<u64>((void*)v388, 0x8);
                                                ((void (*)(u64))v389)(v387);
                                                u64 v390 = At<u64>(a1, 0x70);
                                                m400 = v390;
                                            }
                                            m402 = m400;
                                        }
                                        m404 = m402;
                                    } else {
                                        m404 = v386;
                                    }
                                    u32 t259 = (u32)(t258 | 0x40800000u);
                                    At<u32>(loc2C, 0x0) = t259;
                                    u64 v391 = At<u64>((void*)m404, 0x0);
                                    u64 v392 = At<u64>((void*)v391, 0x30);
                                    u64 r206 = ((u64 (*)(u64, void*))v392)(m404, (loc2C + 0x0));
                                    u64 v393 = At<u64>(a1, 0x70);
                                    u64 m411;
                                    if (v393 == 0) {
                                        u64 r207 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
                                        At<u32>((void*)r207, 0x8) = 0x0;
                                        At<u32>((void*)r207, 0x40) = 0x0;
                                        At<u16>((void*)r207, 0xC) = 0xFFFF;
                                        At<u8>((void*)r207, 0x70) = 0x1;
                                        At<u64>((void*)r207, 0x44) = 0x110000003D;
                                        At<u64>((void*)r207, 0x4C) = 0x1C0000001E;
                                        At<u64>((void*)r207, 0x54) = 0xD;
                                        At<u64>((void*)r207, 0x5C) = 0xFFFFFFFFFFFFFFFF;
                                        At<u64>((void*)r207, 0x64) = 0xFFFFFFFFFFFFFFFF;
                                        At<u32>((void*)r207, 0x6C) = 0xFFFFFFFF;
                                        At<void*>((void*)r207, 0x0) = G_710178EC98;
                                        At<u64>((void*)r207, 0x10) = 0x0;
                                        At<u64>((void*)r207, 0x18) = 0x0;
                                        At<u64>((void*)r207, 0x20) = 0x0;
                                        At<u64>((void*)r207, 0x28) = 0x0;
                                        At<u64>((void*)r207, 0x30) = 0x0;
                                        At<u64>((void*)r207, 0x38) = 0x0;
                                        u64 v394 = At<u64>(a1, 0x70);
                                        u64 m409;
                                        if (v394 == r207) {
                                            m409 = r207;
                                        } else {
                                            At<u64>(a1, 0x70) = r207;
                                            u64 m407;
                                            if (v394 == 0) {
                                                m407 = r207;
                                            } else {
                                                u64 v395 = At<u64>((void*)v394, 0x0);
                                                u64 v396 = At<u64>((void*)v395, 0x8);
                                                ((void (*)(u64))v396)(v394);
                                                u64 v397 = At<u64>(a1, 0x70);
                                                m407 = v397;
                                            }
                                            m409 = m407;
                                        }
                                        m411 = m409;
                                    } else {
                                        m411 = v393;
                                    }
                                    m414 = m411;
                                    m417 = r206;
                                }
                                u64 v398 = At<u64>((void*)m414, 0x0);
                                u64 v399 = At<u64>((void*)v398, 0x10);
                                u64 r209 = ((u64 (*)(u64, u32, u32, u32, u64))v399)(m414, 0x0, 0x4, 0xC, m417);
                                self->mUnkAC = (u32)r209;
                                m427 = (u64)((u64)self + 0x38);
                            }
                            u64 v400 = self->mUnkA0;
                            u64 m569;
                            u64 m573;
                            u64 m572;
                            if (v400 != 0) {
                                At<u64>((void*)v400, 0x18) = v240;
                                u64 v401 = self->mUnkA0;
                                u64 v402 = At<u64>(a1, 0x70);
                                u64 m432;
                                if (v402 == 0) {
                                    u64 r210 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
                                    At<u32>((void*)r210, 0x8) = 0x0;
                                    At<u32>((void*)r210, 0x40) = 0x0;
                                    At<u16>((void*)r210, 0xC) = 0xFFFF;
                                    At<u8>((void*)r210, 0x70) = 0x1;
                                    At<u64>((void*)r210, 0x44) = 0x110000003D;
                                    At<u64>((void*)r210, 0x4C) = 0x1C0000001E;
                                    At<u64>((void*)r210, 0x54) = 0xD;
                                    At<u64>((void*)r210, 0x5C) = 0xFFFFFFFFFFFFFFFF;
                                    At<u64>((void*)r210, 0x64) = 0xFFFFFFFFFFFFFFFF;
                                    At<u32>((void*)r210, 0x6C) = 0xFFFFFFFF;
                                    At<void*>((void*)r210, 0x0) = G_710178EC98;
                                    At<u64>((void*)r210, 0x10) = 0x0;
                                    At<u64>((void*)r210, 0x18) = 0x0;
                                    At<u64>((void*)r210, 0x20) = 0x0;
                                    At<u64>((void*)r210, 0x28) = 0x0;
                                    At<u64>((void*)r210, 0x30) = 0x0;
                                    At<u64>((void*)r210, 0x38) = 0x0;
                                    u64 v403 = At<u64>(a1, 0x70);
                                    u64 m430;
                                    if (v403 == r210) {
                                        m430 = r210;
                                    } else {
                                        At<u64>(a1, 0x70) = r210;
                                        u64 m428;
                                        if (v403 == 0) {
                                            m428 = r210;
                                        } else {
                                            u64 v404 = At<u64>((void*)v403, 0x0);
                                            u64 v405 = At<u64>((void*)v404, 0x8);
                                            ((void (*)(u64))v405)(v403);
                                            u64 v406 = At<u64>(a1, 0x70);
                                            m428 = v406;
                                        }
                                        m430 = m428;
                                    }
                                    m432 = m430;
                                } else {
                                    m432 = v402;
                                }
                                u64 v407 = At<u64>((void*)m432, 0x0);
                                u64 v408 = At<u64>((void*)v407, 0x10);
                                At<void*>(loc8, 0x8) = (u8*)self + 0x40;
                                At<u64>(loc8, 0x10) = m427;
                                u64 r212 = ((u64 (*)(u64, u32, u32, u32, u64))v408)(m432, 0x0, 0xD, 0x1, v401);
                                self->mUnkC0 = (u32)r212;
                                self->mUnkA0 = 0x0;
                                u64 v409 = At<u64>((void*)v401, 0x0);
                                u64 v410 = At<u64>((void*)v409, 0x178);
                                u64 r213 = ((u64 (*)(u64))v410)(v401);
                                u32 v411 = self->mUnkB0;
                                u32 t260 = (u32)((v411 >> 26) & 0x7);
                                u64 r214 = Fn_LazyObjectOwner_Get(a1, (u64)t260, 0xFFFF);
                                u64 v412 = At<u64>((void*)r214, 0x0);
                                u64 v413 = At<u64>((void*)v412, 0x30);
                                u64 r215 = ((u64 (*)(u64, void*))v413)(r214, (u8*)self + 0xB0);
                                u64 r216 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                                At<u64>((void*)r216, 0x10) = 0x0;
                                At<void*>((void*)r216, 0x0) = G_7101788160;
                                At<u32>((void*)r216, 0x8) = 0xAA0003;
                                u32 v414 = At<u32>(G_7101851A14, 0);
                                u32 t261 = (u32)(v414 + 0x1u);
                                At<u32>(G_7101851A14, 0) = t261;
                                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                At<u64>((void*)r216, 0x18) = r215;
                                At<void*>((void*)r216, 0x0) = G_71017A4E48;
                                u32 v415 = At<u32>((void*)r213, 0x0);
                                u32 t266 = (u32)((v415 >> 26) & 0x7);
                                u64 r217 = Fn_LazyObjectOwner_Get(a1, (u64)t266, 0xFFFF);
                                u64 v416 = At<u64>((void*)r217, 0x0);
                                u64 v417 = At<u64>((void*)v416, 0x30);
                                u64 r218 = ((u64 (*)(u64, u64))v417)(r217, r213);
                                u64 r219 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                At<u64>((void*)r219, 0x10) = 0x0;
                                At<void*>((void*)r219, 0x0) = G_7101788160;
                                At<u32>((void*)r219, 0x8) = 0xA70003;
                                u32 v418 = At<u32>(G_71018519FC, 0);
                                u32 t267 = (u32)(v418 + 0x1u);
                                At<u32>(G_71018519FC, 0) = t267;
                                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                At<void*>((void*)r219, 0x0) = G_71017A6850;
                                At<u64>((void*)r219, 0x18) = r216;
                                At<u64>((void*)r219, 0x20) = r218;
                                u64 v419 = At<u64>(loc8, 0x10);
                                u64 v420 = At<u64>(a1, 0x70);
                                u64 m443;
                                if (v420 == 0) {
                                    u64 r220 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
                                    At<u32>((void*)r220, 0x8) = 0x0;
                                    At<u32>((void*)r220, 0x40) = 0x0;
                                    At<u16>((void*)r220, 0xC) = 0xFFFF;
                                    At<u8>((void*)r220, 0x70) = 0x1;
                                    At<u64>((void*)r220, 0x44) = 0x110000003D;
                                    At<u64>((void*)r220, 0x4C) = 0x1C0000001E;
                                    At<u64>((void*)r220, 0x54) = 0xD;
                                    At<u64>((void*)r220, 0x5C) = 0xFFFFFFFFFFFFFFFF;
                                    At<u64>((void*)r220, 0x64) = 0xFFFFFFFFFFFFFFFF;
                                    At<u32>((void*)r220, 0x6C) = 0xFFFFFFFF;
                                    At<void*>((void*)r220, 0x0) = G_710178EC98;
                                    At<u64>((void*)r220, 0x10) = 0x0;
                                    At<u64>((void*)r220, 0x18) = 0x0;
                                    At<u64>((void*)r220, 0x20) = 0x0;
                                    At<u64>((void*)r220, 0x28) = 0x0;
                                    At<u64>((void*)r220, 0x30) = 0x0;
                                    At<u64>((void*)r220, 0x38) = 0x0;
                                    u64 v421 = At<u64>(a1, 0x70);
                                    u64 m441;
                                    if (v421 == r220) {
                                        m441 = r220;
                                    } else {
                                        At<u64>(a1, 0x70) = r220;
                                        u64 m439;
                                        if (v421 == 0) {
                                            m439 = r220;
                                        } else {
                                            u64 v422 = At<u64>((void*)v421, 0x0);
                                            u64 v423 = At<u64>((void*)v422, 0x8);
                                            ((void (*)(u64))v423)(v421);
                                            u64 v424 = At<u64>(a1, 0x70);
                                            m439 = v424;
                                        }
                                        m441 = m439;
                                    }
                                    m443 = m441;
                                } else {
                                    m443 = v420;
                                }
                                u64 v425 = At<u64>((void*)m443, 0x0);
                                u64 v426 = At<u64>((void*)v425, 0x10);
                                u64 r222 = ((u64 (*)(u64, u32, u32, u32, u64))v426)(m443, 0x0, 0x3, 0x12, r219);
                                self->mUnkB8 = (u32)r222;
                                u64 m474;
                                u64 m478;
                                if (v240 != 0) {
                                    u64 v427 = At<u64>((void*)v240, 0x0);
                                    u64 v428 = At<u64>((void*)v427, 0x180);
                                    u64 r223 = ((u64 (*)(u64))v428)(v240);
                                    u32 v429 = At<u32>((void*)r223, 0x0);
                                    u64 r224 = Fn_71007D0964(a1, (u64)((u64)self + 0xA8));
                                    At<u64>(loc8, 0x0) = r224;
                                    u64 m461;
                                    u64 m456;
                                    u64 m460;
                                    if (((v429 >> 30) & 1) == 0) {
                                        u64 r225 = Fn_71007D0964(a1, r213);
                                        u64 r226 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                        At<u64>((void*)r226, 0x10) = 0x0;
                                        At<void*>((void*)r226, 0x0) = G_7101788160;
                                        At<u32>((void*)r226, 0x8) = 0xA50003;
                                        u32 v430 = At<u32>(G_71018519EC, 0);
                                        u32 t272 = (u32)(v430 + 0x1u);
                                        At<u32>(G_71018519EC, 0) = t272;
                                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v431 = At<u64>(loc8, 0x0);
                                        At<u64>((void*)r226, 0x18) = v431;
                                        At<u64>((void*)r226, 0x20) = r225;
                                        At<void*>((void*)r226, 0x0) = G_71017A66C8;
                                        u64 r227 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                                        u64 v432 = At<u64>((void*)r227, 0x0);
                                        m461 = v432;
                                        m456 = r227;
                                        m460 = r226;
                                    } else {
                                        u64 r228 = Fn_71007D0964(a1, (u64)((u64)self + 0xAC));
                                        u64 r229 = Fn_71007D0964(a1, r213);
                                        u64 r230 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                        At<u64>((void*)r230, 0x10) = 0x0;
                                        At<void*>((void*)r230, 0x0) = G_7101788160;
                                        At<u32>((void*)r230, 0x8) = 0xB60003;
                                        u32 v433 = At<u32>(G_7101851A74, 0);
                                        u32 t277 = (u32)(v433 + 0x1u);
                                        At<u32>(G_7101851A74, 0) = t277;
                                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                        At<void*>((void*)r230, 0x0) = G_71017A5A88;
                                        At<u64>((void*)r230, 0x18) = r228;
                                        At<u64>((void*)r230, 0x20) = r229;
                                        u64 r231 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                        At<u64>((void*)r231, 0x10) = 0x0;
                                        At<void*>((void*)r231, 0x0) = G_7101788160;
                                        At<u32>((void*)r231, 0x8) = 0xA50003;
                                        u32 v434 = At<u32>(G_71018519EC, 0);
                                        u32 t282 = (u32)(v434 + 0x1u);
                                        At<u32>(G_71018519EC, 0) = t282;
                                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v435 = At<u64>(loc8, 0x0);
                                        At<u64>((void*)r231, 0x18) = v435;
                                        At<u64>((void*)r231, 0x20) = r230;
                                        At<void*>((void*)r231, 0x0) = G_71017A66C8;
                                        u64 r232 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                                        u64 v436 = At<u64>((void*)r232, 0x0);
                                        m461 = v436;
                                        m456 = r232;
                                        m460 = r231;
                                    }
                                    u64 v437 = At<u64>((void*)m461, 0x10);
                                    u64 r233 = ((u64 (*)(u64, u32, u32, u32, u64))v437)(m456, 0x0, 0x3, 0xD, m460);
                                    u64 v438 = At<u64>(loc8, 0x10);
                                    m474 = r233;
                                    m478 = v438;
                                } else {
                                    u32 v439 = At<u32>((void*)r213, 0x0);
                                    u32 t287 = (u32)((v439 >> 26) & 0x7);
                                    u64 r234 = Fn_LazyObjectOwner_Get(a1, (u64)t287, 0xFFFF);
                                    u64 v440 = At<u64>((void*)r234, 0x0);
                                    u64 v441 = At<u64>((void*)v440, 0x30);
                                    u64 r235 = ((u64 (*)(u64, u64))v441)(r234, r213);
                                    u64 v442 = At<u64>(a1, 0x70);
                                    u64 m467;
                                    u64 m469;
                                    if (v442 == 0) {
                                        u64 r236 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
                                        At<u32>((void*)r236, 0x8) = 0x0;
                                        At<u16>((void*)r236, 0xC) = 0xFFFF;
                                        At<u32>((void*)r236, 0x40) = 0x0;
                                        At<u8>((void*)r236, 0x70) = 0x1;
                                        At<u64>((void*)r236, 0x44) = 0x110000003D;
                                        At<u64>((void*)r236, 0x4C) = 0x1C0000001E;
                                        At<u64>((void*)r236, 0x54) = 0xD;
                                        At<u64>((void*)r236, 0x5C) = 0xFFFFFFFFFFFFFFFF;
                                        At<u64>((void*)r236, 0x64) = 0xFFFFFFFFFFFFFFFF;
                                        At<u32>((void*)r236, 0x6C) = 0xFFFFFFFF;
                                        At<void*>((void*)r236, 0x0) = G_710178EC98;
                                        At<u64>((void*)r236, 0x10) = 0x0;
                                        At<u64>((void*)r236, 0x18) = 0x0;
                                        At<u64>((void*)r236, 0x20) = 0x0;
                                        At<u64>((void*)r236, 0x28) = 0x0;
                                        At<u64>((void*)r236, 0x30) = 0x0;
                                        At<u64>((void*)r236, 0x38) = 0x0;
                                        u64 v443 = At<u64>(a1, 0x70);
                                        u64 m464;
                                        u64 m466;
                                        if (v443 == r236) {
                                            u64 v444 = At<u64>(loc8, 0x10);
                                            m464 = r236;
                                            m466 = v444;
                                        } else {
                                            u64 v445 = At<u64>(loc8, 0x10);
                                            At<u64>(a1, 0x70) = r236;
                                            u64 m462;
                                            if (v443 == 0) {
                                                m462 = r236;
                                            } else {
                                                u64 v446 = At<u64>((void*)v443, 0x0);
                                                u64 v447 = At<u64>((void*)v446, 0x8);
                                                ((void (*)(u64))v447)(v443);
                                                u64 v448 = At<u64>(a1, 0x70);
                                                m462 = v448;
                                            }
                                            m464 = m462;
                                            m466 = v445;
                                        }
                                        m467 = m464;
                                        m469 = m466;
                                    } else {
                                        m467 = v442;
                                        m469 = v419;
                                    }
                                    u64 v449 = At<u64>((void*)m467, 0x0);
                                    u64 v450 = At<u64>((void*)v449, 0x10);
                                    u64 r238 = ((u64 (*)(u64, u32, u32, u32, u64))v450)(m467, 0x0, 0x3, 0xD, r235);
                                    m474 = r238;
                                    m478 = m469;
                                }
                                self->mUnk3C = (u32)m474;
                                u64 v451 = At<u64>((void*)v401, 0x0);
                                u64 v452 = At<u64>((void*)v451, 0x180);
                                u64 r239 = ((u64 (*)(u64))v452)(v401);
                                u32 v453 = (u32)At<u8>((void*)r239, 0x3);
                                u64 v454 = At<u64>(loc8, 0x8);
                                u64 m542;
                                u64 m541;
                                if (((v453 >> 6) & 1) == 0) {
                                    u64 r240 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                    At<u64>((void*)r240, 0x10) = 0x0;
                                    At<void*>((void*)r240, 0x0) = G_7101788160;
                                    At<u32>((void*)r240, 0x8) = 0xE10004;
                                    u32 v455 = At<u32>(G_7101851BCC, 0);
                                    u32 t288 = (u32)(v455 + 0x1u);
                                    At<u32>(G_7101851BCC, 0) = t288;
                                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                    At<void*>((void*)r240, 0x0) = G_710178F5A8;
                                    u64 v456 = At<u64>(G_71013CE3CC, 0);
                                    u64 v457 = At<u64>(G_71013CE3CC, 0x8);
                                    At<u64>((void*)r240, 0x18) = v456;
                                    At<u64>((void*)r240, 0x20) = v457;
                                    u64 r241 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                                    u64 v458 = At<u64>((void*)r241, 0x0);
                                    u64 v459 = At<u64>((void*)v458, 0x10);
                                    u64 r242 = ((u64 (*)(u64, u32, u32, u32, u64))v459)(r241, 0x0, 0x4, 0xD, r240);
                                    self->mUnkBC = (u32)r242;
                                    u64 r243 = Fn_71007D0964(a1, (u64)((u64)self + 0xAC));
                                    u64 r244 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                                    u64 v460 = At<u64>((void*)r244, 0x0);
                                    u64 v461 = At<u64>((void*)v460, 0x10);
                                    u64 r245 = ((u64 (*)(u64, u32, u32, u32, u64))v461)(r244, 0x0, 0x4, 0xB, r243);
                                    self->mUnk38 = (u32)r245;
                                    u64 v462 = At<u64>(loc8, 0x8);
                                    u64 v463 = At<u64>(loc8, 0x10);
                                    m542 = v463;
                                    m541 = v462;
                                } else {
                                    u64 v464 = At<u64>((void*)v401, 0x0);
                                    u64 v465 = At<u64>((void*)v464, 0x180);
                                    u64 r246 = ((u64 (*)(u64))v465)(v401);
                                    u32 v466 = At<u32>((void*)r246, 0x0);
                                    u32 t293 = (u32)(v466 & 0x1FF800u);
                                    u64 v467 = At<u64>(a1, 0x70);
                                    u64 m485;
                                    if (v467 == 0) {
                                        u64 r247 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
                                        At<u32>((void*)r247, 0x8) = 0x0;
                                        At<u32>((void*)r247, 0x40) = 0x0;
                                        At<u16>((void*)r247, 0xC) = 0xFFFF;
                                        At<u8>((void*)r247, 0x70) = 0x1;
                                        At<u64>((void*)r247, 0x44) = 0x110000003D;
                                        At<u64>((void*)r247, 0x4C) = 0x1C0000001E;
                                        At<u64>((void*)r247, 0x54) = 0xD;
                                        At<u64>((void*)r247, 0x5C) = 0xFFFFFFFFFFFFFFFF;
                                        At<u64>((void*)r247, 0x64) = 0xFFFFFFFFFFFFFFFF;
                                        At<u32>((void*)r247, 0x6C) = 0xFFFFFFFF;
                                        At<void*>((void*)r247, 0x0) = G_710178EC98;
                                        At<u64>((void*)r247, 0x10) = 0x0;
                                        At<u64>((void*)r247, 0x18) = 0x0;
                                        At<u64>((void*)r247, 0x20) = 0x0;
                                        At<u64>((void*)r247, 0x28) = 0x0;
                                        At<u64>((void*)r247, 0x30) = 0x0;
                                        At<u64>((void*)r247, 0x38) = 0x0;
                                        u64 v468 = At<u64>(a1, 0x70);
                                        u64 m483;
                                        if (v468 == r247) {
                                            m483 = r247;
                                        } else {
                                            At<u64>(a1, 0x70) = r247;
                                            u64 m481;
                                            if (v468 == 0) {
                                                m481 = r247;
                                            } else {
                                                u64 v469 = At<u64>((void*)v468, 0x0);
                                                u64 v470 = At<u64>((void*)v469, 0x8);
                                                ((void (*)(u64))v470)(v468);
                                                u64 v471 = At<u64>(a1, 0x70);
                                                m481 = v471;
                                            }
                                            m483 = m481;
                                        }
                                        m485 = m483;
                                    } else {
                                        m485 = v467;
                                    }
                                    u32 t294 = (u32)(t293 | 0x40800000u);
                                    At<u32>(loc2C, 0x0) = t294;
                                    u64 v472 = At<u64>((void*)m485, 0x0);
                                    u64 v473 = At<u64>((void*)v472, 0x30);
                                    u64 r249 = ((u64 (*)(u64, void*))v473)(m485, (loc2C + 0x0));
                                    u64 v474 = At<u64>(a1, 0x70);
                                    u64 m492;
                                    if (v474 == 0) {
                                        u64 r250 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
                                        At<u32>((void*)r250, 0x8) = 0x0;
                                        At<u32>((void*)r250, 0x40) = 0x0;
                                        At<u16>((void*)r250, 0xC) = 0xFFFF;
                                        At<u8>((void*)r250, 0x70) = 0x1;
                                        At<u64>((void*)r250, 0x44) = 0x110000003D;
                                        At<u64>((void*)r250, 0x4C) = 0x1C0000001E;
                                        At<u64>((void*)r250, 0x54) = 0xD;
                                        At<u64>((void*)r250, 0x5C) = 0xFFFFFFFFFFFFFFFF;
                                        At<u64>((void*)r250, 0x64) = 0xFFFFFFFFFFFFFFFF;
                                        At<u32>((void*)r250, 0x6C) = 0xFFFFFFFF;
                                        At<void*>((void*)r250, 0x0) = G_710178EC98;
                                        At<u64>((void*)r250, 0x10) = 0x0;
                                        At<u64>((void*)r250, 0x18) = 0x0;
                                        At<u64>((void*)r250, 0x20) = 0x0;
                                        At<u64>((void*)r250, 0x28) = 0x0;
                                        At<u64>((void*)r250, 0x30) = 0x0;
                                        At<u64>((void*)r250, 0x38) = 0x0;
                                        u64 v475 = At<u64>(a1, 0x70);
                                        u64 m490;
                                        if (v475 == r250) {
                                            m490 = r250;
                                        } else {
                                            At<u64>(a1, 0x70) = r250;
                                            u64 m488;
                                            if (v475 == 0) {
                                                m488 = r250;
                                            } else {
                                                u64 v476 = At<u64>((void*)v475, 0x0);
                                                u64 v477 = At<u64>((void*)v476, 0x8);
                                                ((void (*)(u64))v477)(v475);
                                                u64 v478 = At<u64>(a1, 0x70);
                                                m488 = v478;
                                            }
                                            m490 = m488;
                                        }
                                        m492 = m490;
                                    } else {
                                        m492 = v474;
                                    }
                                    u64 v479 = At<u64>((void*)m492, 0x0);
                                    u64 v480 = At<u64>((void*)v479, 0x10);
                                    u64 r252 = ((u64 (*)(u64, u32, u32, u32, u64))v480)(m492, 0x0, 0x4, 0xD, r249);
                                    self->mUnkBC = (u32)r252;
                                    if (v240 != 0) {
                                        u64 v481 = At<u64>((void*)v240, 0x0);
                                        u64 v482 = At<u64>((void*)v481, 0x180);
                                        u64 r253 = ((u64 (*)(u64))v482)(v240);
                                        u32 v483 = (u32)At<u8>((void*)r253, 0x3);
                                        if (((v483 >> 6) & 1) == 0) {
                                            u32 v484 = self->mUnkBC;
                                            u32 t295 = (u32)((v484 >> 26) & 0x7);
                                            u64 r254 = Fn_LazyObjectOwner_Get(a1, (u64)t295, 0xFFFF);
                                            u64 v485 = At<u64>((void*)r254, 0x0);
                                            u64 v486 = At<u64>((void*)v485, 0x30);
                                            u64 r255 = ((u64 (*)(u64, void*))v486)(r254, (u8*)self + 0xBC);
                                            u64 v487 = At<u64>(a1, 0x70);
                                            u64 m499;
                                            if (v487 == 0) {
                                                u64 r256 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
                                                At<u32>((void*)r256, 0x8) = 0x0;
                                                At<u16>((void*)r256, 0xC) = 0xFFFF;
                                                At<u32>((void*)r256, 0x40) = 0x0;
                                                At<u8>((void*)r256, 0x70) = 0x1;
                                                At<u64>((void*)r256, 0x44) = 0x110000003D;
                                                At<u64>((void*)r256, 0x4C) = 0x1C0000001E;
                                                At<u64>((void*)r256, 0x54) = 0xD;
                                                At<u64>((void*)r256, 0x5C) = 0xFFFFFFFFFFFFFFFF;
                                                At<u64>((void*)r256, 0x64) = 0xFFFFFFFFFFFFFFFF;
                                                At<u32>((void*)r256, 0x6C) = 0xFFFFFFFF;
                                                At<void*>((void*)r256, 0x0) = G_710178EC98;
                                                At<u64>((void*)r256, 0x10) = 0x0;
                                                At<u64>((void*)r256, 0x18) = 0x0;
                                                At<u64>((void*)r256, 0x20) = 0x0;
                                                At<u64>((void*)r256, 0x28) = 0x0;
                                                At<u64>((void*)r256, 0x30) = 0x0;
                                                At<u64>((void*)r256, 0x38) = 0x0;
                                                u64 v488 = At<u64>(a1, 0x70);
                                                u64 m497;
                                                if (v488 == r256) {
                                                    m497 = r256;
                                                } else {
                                                    At<u64>(a1, 0x70) = r256;
                                                    u64 m495;
                                                    if (v488 == 0) {
                                                        m495 = r256;
                                                    } else {
                                                        u64 v489 = At<u64>((void*)v488, 0x0);
                                                        u64 v490 = At<u64>((void*)v489, 0x8);
                                                        ((void (*)(u64))v490)(v488);
                                                        u64 v491 = At<u64>(a1, 0x70);
                                                        m495 = v491;
                                                    }
                                                    m497 = m495;
                                                }
                                                m499 = m497;
                                            } else {
                                                m499 = v487;
                                            }
                                            u64 v492 = At<u64>((void*)m499, 0x0);
                                            u64 v493 = At<u64>((void*)v492, 0x10);
                                            u64 r258 = ((u64 (*)(u64, u32, u32, u32, u64))v493)(m499, 0x0, 0x4, 0xB, r255);
                                            At<u32>((void*)m478, 0x0) = (u32)r258;
                                        } else {
                                            u64 r259 = Fn_71007D0964(a1, (u64)((u64)self + 0xAC));
                                            u64 r260 = Fn_71007D0964(a1, (u64)((u64)self + 0xBC));
                                            u64 r261 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                            At<u64>((void*)r261, 0x10) = 0x0;
                                            At<void*>((void*)r261, 0x0) = G_7101788160;
                                            At<u32>((void*)r261, 0x8) = 0xE40004;
                                            u32 v494 = At<u32>(G_7101851BE4, 0);
                                            u32 t296 = (u32)(v494 + 0x1u);
                                            At<u32>(G_7101851BE4, 0) = t296;
                                            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                            At<void*>((void*)r261, 0x0) = G_710178FA40;
                                            At<u64>((void*)r261, 0x18) = r259;
                                            At<u64>((void*)r261, 0x20) = r260;
                                            u64 r262 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                                            u64 v495 = At<u64>((void*)r262, 0x0);
                                            u64 v496 = At<u64>((void*)v495, 0x10);
                                            u64 r263 = ((u64 (*)(u64, u32, u32, u32, u64))v496)(r262, 0x0, 0x4, 0xB, r261);
                                            At<u32>((void*)m478, 0x0) = (u32)r263;
                                            At<u32>(loc8, 0x20) = 0x1;
                                        }
                                    } else {
                                        u32 t301 = (u32)(((u32)r252 >> 26) & 0x7);
                                        u64 r264 = Fn_LazyObjectOwner_Get(a1, (u64)t301, 0xFFFF);
                                        u64 v497 = At<u64>((void*)r264, 0x0);
                                        u64 v498 = At<u64>((void*)v497, 0x30);
                                        u64 r265 = ((u64 (*)(u64, void*))v498)(r264, (u8*)self + 0xBC);
                                        u64 v499 = At<u64>(a1, 0x70);
                                        u64 m518;
                                        if (v499 == 0) {
                                            u64 r266 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
                                            At<u32>((void*)r266, 0x8) = 0x0;
                                            At<u16>((void*)r266, 0xC) = 0xFFFF;
                                            At<u32>((void*)r266, 0x40) = 0x0;
                                            At<u8>((void*)r266, 0x70) = 0x1;
                                            At<u64>((void*)r266, 0x44) = 0x110000003D;
                                            At<u64>((void*)r266, 0x4C) = 0x1C0000001E;
                                            At<u64>((void*)r266, 0x54) = 0xD;
                                            At<u64>((void*)r266, 0x5C) = 0xFFFFFFFFFFFFFFFF;
                                            At<u64>((void*)r266, 0x64) = 0xFFFFFFFFFFFFFFFF;
                                            At<u32>((void*)r266, 0x6C) = 0xFFFFFFFF;
                                            At<void*>((void*)r266, 0x0) = G_710178EC98;
                                            At<u64>((void*)r266, 0x10) = 0x0;
                                            At<u64>((void*)r266, 0x18) = 0x0;
                                            At<u64>((void*)r266, 0x20) = 0x0;
                                            At<u64>((void*)r266, 0x28) = 0x0;
                                            At<u64>((void*)r266, 0x30) = 0x0;
                                            At<u64>((void*)r266, 0x38) = 0x0;
                                            u64 v500 = At<u64>(a1, 0x70);
                                            u64 m516;
                                            if (v500 == r266) {
                                                m516 = r266;
                                            } else {
                                                At<u64>(a1, 0x70) = r266;
                                                u64 m514;
                                                if (v500 == 0) {
                                                    m514 = r266;
                                                } else {
                                                    u64 v501 = At<u64>((void*)v500, 0x0);
                                                    u64 v502 = At<u64>((void*)v501, 0x8);
                                                    ((void (*)(u64))v502)(v500);
                                                    u64 v503 = At<u64>(a1, 0x70);
                                                    m514 = v503;
                                                }
                                                m516 = m514;
                                            }
                                            m518 = m516;
                                        } else {
                                            m518 = v499;
                                        }
                                        u64 v504 = At<u64>((void*)m518, 0x0);
                                        u64 v505 = At<u64>((void*)v504, 0x10);
                                        u64 r268 = ((u64 (*)(u64, u32, u32, u32, u64))v505)(m518, 0x0, 0x4, 0xB, r265);
                                        At<u32>((void*)m478, 0x0) = (u32)r268;
                                    }
                                    m542 = m478;
                                    m541 = v454;
                                }
                                m569 = r213;
                                m573 = m542;
                                m572 = m541;
                            } else {
                                u64 r269 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                At<u64>((void*)r269, 0x10) = 0x0;
                                At<void*>((void*)r269, 0x0) = G_7101788160;
                                At<u32>((void*)r269, 0x8) = 0x9F0003;
                                u32 v506 = At<u32>(G_71018519BC, 0);
                                u32 t302 = (u32)(v506 + 0x1u);
                                At<u32>(G_71018519BC, 0) = t302;
                                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                At<u64>((void*)r269, 0x18) = 0x0;
                                At<void*>((void*)r269, 0x0) = G_71017A52E0;
                                At<u32>((void*)r269, 0x20) = 0x0;
                                u64 v507 = At<u64>(a1, 0x70);
                                u64 m549;
                                if (v507 == 0) {
                                    u64 r270 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
                                    At<u32>((void*)r270, 0x8) = 0x0;
                                    At<u32>((void*)r270, 0x40) = 0x0;
                                    At<u16>((void*)r270, 0xC) = 0xFFFF;
                                    At<u8>((void*)r270, 0x70) = 0x1;
                                    At<u64>((void*)r270, 0x44) = 0x110000003D;
                                    At<u64>((void*)r270, 0x4C) = 0x1C0000001E;
                                    At<u64>((void*)r270, 0x54) = 0xD;
                                    At<u64>((void*)r270, 0x5C) = 0xFFFFFFFFFFFFFFFF;
                                    At<u64>((void*)r270, 0x64) = 0xFFFFFFFFFFFFFFFF;
                                    At<u32>((void*)r270, 0x6C) = 0xFFFFFFFF;
                                    At<void*>((void*)r270, 0x0) = G_710178EC98;
                                    At<u64>((void*)r270, 0x10) = 0x0;
                                    At<u64>((void*)r270, 0x18) = 0x0;
                                    At<u64>((void*)r270, 0x20) = 0x0;
                                    At<u64>((void*)r270, 0x28) = 0x0;
                                    At<u64>((void*)r270, 0x30) = 0x0;
                                    At<u64>((void*)r270, 0x38) = 0x0;
                                    u64 v508 = At<u64>(a1, 0x70);
                                    u64 m547;
                                    if (v508 == r270) {
                                        m547 = r270;
                                    } else {
                                        At<u64>(a1, 0x70) = r270;
                                        u64 m545;
                                        if (v508 == 0) {
                                            m545 = r270;
                                        } else {
                                            u64 v509 = At<u64>((void*)v508, 0x0);
                                            u64 v510 = At<u64>((void*)v509, 0x8);
                                            ((void (*)(u64))v510)(v508);
                                            u64 v511 = At<u64>(a1, 0x70);
                                            m545 = v511;
                                        }
                                        m547 = m545;
                                    }
                                    m549 = m547;
                                } else {
                                    m549 = v507;
                                }
                                u64 v512 = At<u64>((void*)m549, 0x0);
                                u64 v513 = At<u64>((void*)v512, 0x10);
                                u64 r272 = ((u64 (*)(u64, u32, u32, u32, u64))v513)(m549, 0x0, 0x3, 0x12, r269);
                                self->mUnkB8 = (u32)r272;
                                u64 r273 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                At<void*>((void*)r273, 0x0) = G_7101788160;
                                At<u64>((void*)r273, 0x10) = 0x0;
                                At<u32>((void*)r273, 0x8) = 0xE10004;
                                u32 v514 = At<u32>(G_7101851BCC, 0);
                                u32 t307 = (u32)(v514 + 0x1u);
                                At<u32>(G_7101851BCC, 0) = t307;
                                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                At<void*>((void*)r273, 0x0) = G_710178F5A8;
                                u64 v515 = At<u64>(G_71013CE3CC, 0);
                                u64 v516 = At<u64>(G_71013CE3CC, 0x8);
                                At<u64>((void*)r273, 0x18) = v515;
                                At<u64>((void*)r273, 0x20) = v516;
                                u64 v517 = At<u64>(a1, 0x70);
                                u64 m558;
                                if (v517 == 0) {
                                    u64 r274 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
                                    At<u32>((void*)r274, 0x8) = 0x0;
                                    At<u32>((void*)r274, 0x40) = 0x0;
                                    At<u16>((void*)r274, 0xC) = 0xFFFF;
                                    At<u8>((void*)r274, 0x70) = 0x1;
                                    At<u64>((void*)r274, 0x44) = 0x110000003D;
                                    At<u64>((void*)r274, 0x4C) = 0x1C0000001E;
                                    At<u64>((void*)r274, 0x54) = 0xD;
                                    At<u64>((void*)r274, 0x5C) = 0xFFFFFFFFFFFFFFFF;
                                    At<u64>((void*)r274, 0x64) = 0xFFFFFFFFFFFFFFFF;
                                    At<u32>((void*)r274, 0x6C) = 0xFFFFFFFF;
                                    At<void*>((void*)r274, 0x0) = G_710178EC98;
                                    At<u64>((void*)r274, 0x10) = 0x0;
                                    At<u64>((void*)r274, 0x18) = 0x0;
                                    At<u64>((void*)r274, 0x20) = 0x0;
                                    At<u64>((void*)r274, 0x28) = 0x0;
                                    At<u64>((void*)r274, 0x30) = 0x0;
                                    At<u64>((void*)r274, 0x38) = 0x0;
                                    u64 v518 = At<u64>(a1, 0x70);
                                    u64 m556;
                                    if (v518 == r274) {
                                        m556 = r274;
                                    } else {
                                        At<u64>(a1, 0x70) = r274;
                                        u64 m554;
                                        if (v518 == 0) {
                                            m554 = r274;
                                        } else {
                                            u64 v519 = At<u64>((void*)v518, 0x0);
                                            u64 v520 = At<u64>((void*)v519, 0x8);
                                            ((void (*)(u64))v520)(v518);
                                            u64 v521 = At<u64>(a1, 0x70);
                                            m554 = v521;
                                        }
                                        m556 = m554;
                                    }
                                    m558 = m556;
                                } else {
                                    m558 = v517;
                                }
                                u64 v522 = At<u64>((void*)m558, 0x0);
                                u64 v523 = At<u64>((void*)v522, 0x10);
                                u64 r276 = ((u64 (*)(u64, u32, u32, u32, u64))v523)(m558, 0x0, 0x4, 0xD, r273);
                                u32 v524 = self->mUnkA8;
                                u32 v525 = self->mUnkAC;
                                self->mUnkBC = (u32)r276;
                                self->mUnk38 = v525;
                                self->mUnk3C = v524;
                                m569 = 0x0;
                                m573 = m427;
                                m572 = (u64)((u64)self + 0x40);
                            }
                            m581 = m569;
                            m583 = m573;
                            m582 = m572;
                        }
                        m591 = m581;
                        m593 = m583;
                        m592 = m582;
                    }
                    m601 = m591;
                    m603 = m593;
                    m602 = m592;
                }
                m611 = m601;
                m613 = m603;
                m612 = m602;
            }
            m621 = m611;
            m623 = m613;
            m622 = m612;
        }
        m631 = m621;
        m633 = m623;
        m632 = m622;
    }
    u32 v526 = (u32)At<u8>(a1, 0x58);
    if (v526 != 0) {
        u32 v527 = (u32)self->mUnk68;
        u32 v528 = At<u32>(loc8, 0x1C);
        u64 v529 = At<u64>(a1, 0x70);
        u32 t312 = (u32)((v527 != 0x2u) ? v528 : 0x0u + 1);
        u32 v530 = At<u32>(loc8, 0x20);
        u32 t313 = (u32)((v527 != 0x3u) ? v530 : 0x0u + 1);
        u64 m638;
        if (v529 == 0) {
            u64 r277 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
            At<u32>((void*)r277, 0x8) = 0x0;
            At<u32>((void*)r277, 0x40) = 0x0;
            At<u16>((void*)r277, 0xC) = 0xFFFF;
            At<u8>((void*)r277, 0x70) = 0x1;
            At<u64>((void*)r277, 0x44) = 0x110000003D;
            At<u64>((void*)r277, 0x4C) = 0x1C0000001E;
            At<u64>((void*)r277, 0x54) = 0xD;
            At<u64>((void*)r277, 0x5C) = 0xFFFFFFFFFFFFFFFF;
            At<u64>((void*)r277, 0x64) = 0xFFFFFFFFFFFFFFFF;
            At<u32>((void*)r277, 0x6C) = 0xFFFFFFFF;
            At<void*>((void*)r277, 0x0) = G_710178EC98;
            At<u64>((void*)r277, 0x10) = 0x0;
            At<u64>((void*)r277, 0x18) = 0x0;
            At<u64>((void*)r277, 0x20) = 0x0;
            At<u64>((void*)r277, 0x28) = 0x0;
            At<u64>((void*)r277, 0x30) = 0x0;
            At<u64>((void*)r277, 0x38) = 0x0;
            u64 v531 = At<u64>(a1, 0x70);
            u64 m636;
            if (v531 == r277) {
                m636 = r277;
            } else {
                At<u64>(a1, 0x70) = r277;
                u64 m634;
                if (v531 == 0) {
                    m634 = r277;
                } else {
                    u64 v532 = At<u64>((void*)v531, 0x0);
                    u64 v533 = At<u64>((void*)v532, 0x8);
                    ((void (*)(u64))v533)(v531);
                    u64 v534 = At<u64>(a1, 0x70);
                    m634 = v534;
                }
                m636 = m634;
            }
            m638 = m636;
        } else {
            m638 = v529;
        }
        u64 v535 = At<u64>((void*)m638, 0x0);
        u64 v536 = At<u64>((void*)v535, 0x10);
        u64 r279 = ((u64 (*)(u64, u32, u32, u32, u32))v536)(m638, 0x0, 0x3, 0x15, 0x0);
        self->mUnkC4 = (u32)r279;
        u64 t314 = (u64)((m631 == 0x0ull) ? (u64)((u64)self + 0xB8) : m631);
        u32 t315 = (u32)(t312 ^ 0x1u);
        u32 t316 = (u32)(t315 | t313);
        u64 m664;
        u32 m666;
        if (((t316 >> 0) & 1) != 0) {
            u32 t317 = (u32)(t313 ^ 0x1u);
            u32 t318 = (u32)(t317 | t312);
            u64 m653;
            u32 m656;
            if (((t318 >> 0) & 1) != 0) {
                u64 r280 = Fn_71007D0964(a1, (u64)((u64)self + 0xA8));
                u64 r281 = Fn_71007D0964(a1, (u64)((u64)self + 0xAC));
                u64 r282 = Fn_71007D0964(a1, t314);
                u64 r283 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                At<u64>((void*)r283, 0x10) = 0x0;
                At<void*>((void*)r283, 0x0) = G_7101788160;
                At<u32>((void*)r283, 0x8) = 0xB60003;
                u32 v537 = At<u32>(G_7101851A74, 0);
                u32 t319 = (u32)(v537 + 0x1u);
                At<u32>(G_7101851A74, 0) = t319;
                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                At<void*>((void*)r283, 0x0) = G_71017A5A88;
                At<u64>((void*)r283, 0x18) = r281;
                At<u64>((void*)r283, 0x20) = r282;
                u64 r284 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                At<void*>((void*)r284, 0x0) = G_7101788160;
                At<u64>((void*)r284, 0x10) = 0x0;
                At<u32>((void*)r284, 0x8) = 0xA50003;
                u32 v538 = At<u32>(G_71018519EC, 0);
                u32 t324 = (u32)(v538 + 0x1u);
                At<u32>(G_71018519EC, 0) = t324;
                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                At<void*>((void*)r284, 0x0) = G_71017A66C8;
                At<u64>((void*)r284, 0x18) = r280;
                At<u64>((void*)r284, 0x20) = r283;
                u64 r285 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
                u64 v539 = At<u64>((void*)r285, 0x0);
                u64 v540 = At<u64>((void*)v539, 0x10);
                u64 r286 = ((u64 (*)(u64, u32, u32, u32, u64))v540)(r285, 0x0, 0x3, 0x16, r284);
                self->mUnkC8 = (u32)r286;
                u64 r287 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                At<void*>((void*)r287, 0x0) = G_7101788160;
                At<u64>((void*)r287, 0x10) = 0x0;
                At<u32>((void*)r287, 0x8) = 0xC70003;
                u32 v541 = At<u32>(G_7101851AFC, 0);
                u32 t329 = (u32)(v541 + 0x1u);
                At<u32>(G_7101851AFC, 0) = t329;
                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                At<void*>((void*)r287, 0x0) = G_71017A4FD0;
                u32 v542 = self->mUnkC8;
                m653 = r287;
                m656 = v542;
            } else {
                u64 r288 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                At<u64>((void*)r288, 0x10) = 0x0;
                At<void*>((void*)r288, 0x0) = G_7101788160;
                At<u32>((void*)r288, 0x8) = 0xC70003;
                u32 v543 = At<u32>(G_7101851AFC, 0);
                u32 t334 = (u32)(v543 + 0x1u);
                At<u32>(G_7101851AFC, 0) = t334;
                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                At<void*>((void*)r288, 0x0) = G_71017A4FD0;
                u32 v544 = self->mUnkA8;
                m653 = r288;
                m656 = v544;
            }
            m664 = m653;
            m666 = m656;
        } else {
            u64 r289 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
            At<u64>((void*)r289, 0x10) = 0x0;
            At<void*>((void*)r289, 0x0) = G_7101788160;
            At<u32>((void*)r289, 0x8) = 0xC70003;
            u32 v545 = At<u32>(G_7101851AFC, 0);
            u32 t339 = (u32)(v545 + 0x1u);
            At<u32>(G_7101851AFC, 0) = t339;
            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
            At<void*>((void*)r289, 0x0) = G_71017A4FD0;
            u32 v546 = At<u32>((void*)t314, 0x0);
            m664 = r289;
            m666 = v546;
        }
        At<u32>((void*)m664, 0x18) = m666;
        u32 v547 = self->mUnkC4;
        At<u32>((void*)m664, 0x1C) = v547;
        u64 v548 = At<u64>(a1, 0x70);
        u64 m672;
        if (v548 == 0) {
            u64 r290 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
            At<u32>((void*)r290, 0x8) = 0x0;
            At<u32>((void*)r290, 0x40) = 0x0;
            At<u16>((void*)r290, 0xC) = 0xFFFF;
            At<u8>((void*)r290, 0x70) = 0x1;
            At<u64>((void*)r290, 0x44) = 0x110000003D;
            At<u64>((void*)r290, 0x4C) = 0x1C0000001E;
            At<u64>((void*)r290, 0x54) = 0xD;
            At<u64>((void*)r290, 0x5C) = 0xFFFFFFFFFFFFFFFF;
            At<u64>((void*)r290, 0x64) = 0xFFFFFFFFFFFFFFFF;
            At<u32>((void*)r290, 0x6C) = 0xFFFFFFFF;
            At<void*>((void*)r290, 0x0) = G_710178EC98;
            At<u64>((void*)r290, 0x10) = 0x0;
            At<u64>((void*)r290, 0x18) = 0x0;
            At<u64>((void*)r290, 0x20) = 0x0;
            At<u64>((void*)r290, 0x28) = 0x0;
            At<u64>((void*)r290, 0x30) = 0x0;
            At<u64>((void*)r290, 0x38) = 0x0;
            u64 v549 = At<u64>(a1, 0x70);
            u64 m670;
            if (v549 == r290) {
                m670 = r290;
            } else {
                At<u64>(a1, 0x70) = r290;
                u64 m668;
                if (v549 == 0) {
                    m668 = r290;
                } else {
                    u64 v550 = At<u64>((void*)v549, 0x0);
                    u64 v551 = At<u64>((void*)v550, 0x8);
                    ((void (*)(u64))v551)(v549);
                    u64 v552 = At<u64>(a1, 0x70);
                    m668 = v552;
                }
                m670 = m668;
            }
            m672 = m670;
        } else {
            m672 = v548;
        }
        u64 v553 = At<u64>((void*)m672, 0x0);
        u64 v554 = At<u64>((void*)v553, 0x10);
        u64 r292 = ((u64 (*)(u64, u32, u32, u32, u64))v554)(m672, 0x0, 0x3, 0x17, m664);
        self->mUnkCC = (u32)r292;
    }
    u32 v555 = (u32)At<u8>(a1, 0x117);
    if (((v555 >> 6) & 1) != 0) {
        u32 v556 = self->mUnkB0;
        At<u32>(a1, 0x128) = v556;
        u32 v557 = self->mUnkAC;
        At<u32>(a1, 0x12C) = v557;
        u32 v558 = self->mUnkA8;
        At<u32>(a1, 0x130) = v558;
    } else {
        u32 v559 = (u32)At<u8>(a1, 0x11F);
        if (((v559 >> 6) & 1) != 0) {
            u32 v560 = self->mUnkB0;
            At<u32>(a1, 0x128) = v560;
            u32 v561 = self->mUnkAC;
            At<u32>(a1, 0x12C) = v561;
            u32 v562 = self->mUnkA8;
            At<u32>(a1, 0x130) = v562;
        }
    }
    u64 v563 = self->mUnkD8;
    u64 m690;
    if (v563 != 0) {
        u64 v564 = At<u64>((void*)v563, 0x0);
        u64 v565 = At<u64>((void*)v564, 0x120);
        u64 r293 = ((u64 (*)(u64, void*, u32))v565)(v563, a1, 0x0);
        m690 = r293;
    } else {
        m690 = v563;
    }
    u64 v566 = (u64)(s32)At<u32>(a1, 0xF0);
    if ((u32)v566 != 0) {
        u32 v567 = self->mUnk3C;
        u32 t344 = (u32)(v567 & 0x1FF800u);
        u64 m703;
        if (t344 != 0x6800u) {
            u64 v568 = At<u64>(a1, 0xF8);
            u64 t345 = (u64)(v566 << 3);
            u64 m696;
            u64 l0 = m690;
            u64 l1 = v568;
            u64 l2 = t345;
            for (;;) {
                u64 v569 = At<u64>((void*)l1, 0x0);
                u64 r294 = Fn_71007D099C(v569, 0xD, (u64)((u64)self + 0x3C));
                u64 t346 = (u64)(l2 - 0x8ull);
                if (l2 != 0x8ull) {
                    u64 nl0 = r294;
                    u64 nl1 = (u64)((u64)l1 + 0x8);
                    u64 nl2 = t346;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m696 = r294;
                    break;
                }
            }
            m703 = m696;
        } else {
            m703 = m690;
        }
        u32 v570 = At<u32>((void*)m633, 0x0);
        u32 t347 = (u32)(v570 & 0x1FF800u);
        u64 m726;
        if (t347 != 0x5800u) {
            u64 v571 = (u64)(s32)At<u32>(a1, 0xF0);
            u64 m718;
            if ((u32)v571 == 0) {
                m718 = m703;
            } else {
                u64 v572 = At<u64>(a1, 0xF8);
                u64 t348 = (u64)(v571 << 3);
                u64 m711;
                u64 l3 = m703;
                u64 l4 = v572;
                u64 l5 = t348;
                for (;;) {
                    u64 v573 = At<u64>((void*)l4, 0x0);
                    u64 r295 = Fn_71007D099C(v573, 0xB, m633);
                    u64 t349 = (u64)(l5 - 0x8ull);
                    if (l5 != 0x8ull) {
                        u64 nl3 = r295;
                        u64 nl4 = (u64)((u64)l4 + 0x8);
                        u64 nl5 = t349;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m711 = r295;
                        break;
                    }
                }
                m718 = m711;
            }
            m726 = m718;
        } else {
            m726 = m703;
        }
        u32 v574 = At<u32>((void*)m632, 0x0);
        u32 t350 = (u32)(v574 & 0x1FF800u);
        if (!(t350 == (0x6u << 12))) {
            u64 v575 = (u64)(s32)At<u32>(a1, 0xF0);
            if (!((u32)v575 == 0)) {
                u64 v576 = At<u64>(a1, 0xF8);
                u64 t351 = (u64)(v575 << 3);
                u64 l6 = m726;
                u64 l7 = v576;
                u64 l8 = t351;
                for (;;) {
                    u64 v577 = At<u64>((void*)l7, 0x0);
                    u32 v578 = At<u32>((void*)v577, 0x18);
                    u32 t352 = (u32)(v578 & 0x1FF800u);
                    u64 m730;
                    if (t352 == (0x6u << 12)) {
                        u32 v579 = At<u32>((void*)m632, 0x0);
                        u32 t353 = (u32)(v579 >> 11);
                        u32 t354 = (u32)((v578 & ~((u32)0x3FF << 11)) | ((t353 & 0x3FF) << 11));
                        At<u32>(loc2C, 0x0) = t354;
                        u64 r296 = Fn_KeysMatch7D0A00((loc2C + 0x0), m632);
                        if (!((((u32)r296 >> 0) & 1) == 0)) {
                            u32 v580 = At<u32>((void*)m632, 0x0);
                            At<u32>((void*)v577, 0x18) = v580;
                        }
                        m730 = r296;
                    } else {
                        m730 = l6;
                    }
                    u64 t355 = (u64)(l8 - 0x8ull);
                    if (l8 != 0x8ull) {
                        u64 nl6 = m730;
                        u64 nl7 = (u64)((u64)l7 + 0x8);
                        u64 nl8 = t355;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    u32 v581 = self->mUnk6C;
    u32 t356 = (u32)(v581 & 0xFFFFFBFFu);
    u32 v582 = (u32)At<u8>(a1, 0x56);
    u32 t357 = (u32)(t356 | (v582 << 10));
    self->mUnk6C = t357;
    return 0x1;
}
