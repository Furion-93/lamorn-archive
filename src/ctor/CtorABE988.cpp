// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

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
extern u8 G_71013BE210[] __asm__("g_71013BE210");
extern u8 G_71013BE218[] __asm__("g_71013BE218");
extern u8 G_71013BE2A0[] __asm__("g_71013BE2A0");
extern u8 G_71017C7030[] __asm__("g_71017C7030");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F7728[] __asm__("g_71017F7728");
extern u8 G_71017F77B8[] __asm__("g_71017F77B8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Pair2 Fn_710011B5A4(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
void Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
Result Fn_71009F1E70(void*) __asm__("Fn_71009F1E70") NOCAPTURE;
Pair2 Fn_ReserveHeapShared37A6D8(u64, u64) __asm__("_Z23ReserveHeapShared37A6D8P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjABE988 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x18];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x1C];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u32 mUnk68;  // 0x68
    u8 mUnk6C;  // 0x6C
    u8 mPad6D[0x3];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x1C];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x8];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mUnkB4;  // 0xB4
    u8 mPadB5[0x3];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x204];
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    void* mUnk2D0;  // 0x2D0
    u64 mUnk2D8;  // 0x2D8
    u64 mUnk2E0;  // 0x2E0
    u32 mUnk2E8;  // 0x2E8
    u8 mUnk2EC;  // 0x2EC
    u8 mPad2ED[0x3];
    u32 mUnk2F0;  // 0x2F0
    u8 mPad2F4[0x204];
    u64 mUnk4F8;  // 0x4F8
    u64 mUnk500;  // 0x500
    void* mUnk508;  // 0x508
};

void Fn_7100ABE988(ObjABE988* self) __asm__("Fn_7100ABE988");

// 0x7100ABE988
void Fn_7100ABE988(ObjABE988* self) {
    alignas(16) u8 frame[0x40];
    u64 v0 = At<u64>(G_7101822E08, 0);
    At<u64>(self, 0x0) = 0x0;
    self->mUnk08 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk10 = 0x0;
    self->mUnk18 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(self, 0x20) = 0x0;
    self->mUnk38 = 0x0;
    At<u64>(self, 0x28) = 0x0;
    At<u64>(self, 0x50) = 0x0;
    At<void*>(frame, 0x8) = (u8*)self + 0x50;
    self->mUnk58 = 0x0;
    At<void*>(self, 0x60) = (u8*)self + 0x40;
    At<void*>(frame, 0x10) = (u8*)self + 0x40;
    u64 v1 = At<u64>(G_71013BE2A0, 0);
    u64 v2 = At<u64>(G_71013BE2A0, 0x8);
    At<u64>(self, 0x2D) = 0x0;
    self->mUnk6C = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk68 = 0x0;
    At<u64>(self, 0x88) = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnkB4 = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnk2C8 = 0x0;
    self->mUnk2C0 = 0x0;
    self->mUnk2E8 = 0x0;
    self->mUnk2EC = 0x0;
    self->mUnk2F0 = 0x0;
    self->mUnk4F8 = 0x0;
    self->mUnk500 = 0x0;
    At<u32>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    self->mUnkA0 = v1;
    self->mUnkA8 = v2;
    self->mUnk2D0 = (u8*)self + 0xBC;
    u64 v3 = At<u64>(G_71013BE210, 0);
    u64 v4 = At<u64>(G_71013BE218, 0);
    self->mUnk2D8 = v3;
    self->mUnk2E0 = v4;
    self->mUnk508 = (u8*)self + 0x2F4;
    self->mUnk90 = 0x0;
    At<void*>(self, 0x98) = (u8*)self + 0x78;
    u64 r0 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017C7030;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x20) = v0;
    At<void*>((void*)r0, 0x10) = G_71017E3790;
    At<u64>((void*)r0, 0x18) = 0x0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x10) = G_71017F77B8;
    u32 m9;
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t17;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v5 = At<u64>((void*)v0, 0x0);  // cold
        u64 v6 = At<u64>((void*)v5, 0x8);  // cold
        ((void (*)(u64))v6)(v0);  // cold
    }
    At<void*>((void*)r0, 0x10) = G_71017F7728;
    u64 v7 = At<u64>(frame, 0x18);
    At<u64>((void*)r0, 0x28) = v7;
    u32 v8 = At<u32>(frame, 0x20);
    At<u32>((void*)r0, 0x30) = v8;
    At<u32>((void*)r0, 0x34) = 0x3F800000;
    u64 v9 = At<u64>(self, 0x0);
    u64 m20;
    if (v9 == (u64)((u64)r0 + 0x10)) {
        m20 = r0;
    } else {
        u64 v10 = self->mUnk08;
        u32 m13;
        u32 t21 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m13 = t21;
        if ((s32)m13 <= (s32)0x0u) {
            u64 v11 = self->mUnk08;  // warm 1
            u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
            u64 v13 = At<u64>((void*)v12, 0x8);  // warm 1
            ((void (*)(u64))v13)(v11);  // warm 1
        }
        At<void*>(self, 0x0) = (u8*)r0 + 0x10;
        self->mUnk08 = r0;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m20 = v0;
    }
    u32 m24;
    u32 t29 = __atomic_sub_fetch((u32*)((u8*)m20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m24 = t29;
    if ((s32)m24 <= (s32)0x0u) {
        u64 v14 = At<u64>((void*)m20, 0x0);  // warm 2
        u64 v15 = At<u64>((void*)v14, 0x8);  // warm 2
        ((void (*)(u64))v15)(m20);  // warm 2
    }
    Fn_710033BB38((u8*)self + 0x68, 0x1);
    u64 v16 = At<u64>(self, 0x0);
    u64 v17 = self->mUnk08;
    __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v18 = (u64)(s32)self->mUnk68;
    Fn_710011B5A4((u8*)self + 0x68, (u8*)v18 + 0x1);
    u32 v19 = (u32)self->mUnk6C;
    if (v19 != 0) {
        u32 v20 = At<u32>(self, 0x88);
        u32 v21 = At<u32>(self, 0x8C);
        u32 m35;
        if ((s32)v20 >= (s32)v21) {
            u32 t36 = (u32)(v21 << 1);  // warm 3
            u32 t37 = (u32)((v21 == 0x0u) ? 0x4u : t36);  // warm 3
            u64 t38 = (u64)(s32)t37;  // warm 3
            Fn_ReserveHeapShared37A6D8((u64)((u64)self + 0x88), t38);  // warm 3
            u32 v22 = At<u32>(self, 0x88);  // warm 3
            m35 = v22;  // warm 3
        } else {
            m35 = v20;
        }
        u64 v23 = self->mUnk90;
        u32 t39 = (u32)(m35 + 0x1u);
        At<u32>(self, 0x88) = t39;
        u64 t40 = (u64)&((Stride<16>*)(v23))[(u64)(s32)m35];
        At<u64>((void*)t40, 0x0) = v16;
        At<u64>((void*)t40, 0x8) = v17;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v24 = self->mUnk90;
        At<u64>(self, 0x98) = v24;
    } else {
        u64 v25 = (u64)(s32)self->mUnk70;
        u64 t45 = (u64)((u64)((u64)self + 0x78) + (v25 << 4));
        At<u64>((void*)t45, 0x0) = v16;
        At<u64>((void*)t45, 0x8) = v17;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v26 = self->mUnk70;
        u32 t50 = (u32)(v26 + 0x1u);
        self->mUnk70 = t50;
    }
    u32 v27 = self->mUnk68;
    u32 t51 = (u32)(v27 + 0x1u);
    u64 v28 = At<u64>(frame, 0x10);
    self->mUnk68 = t51;
    u32 m50;
    u32 t53 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m50 = t53;
    if ((s32)m50 <= (s32)0x0u) {
        u64 v29 = At<u64>((void*)v0, 0x0);  // warm 4
        u64 v30 = At<u64>((void*)v29, 0x8);  // warm 4
        ((void (*)(u64))v30)(v0);  // warm 4
    }
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x28) = 0x0;
    new ((frame + 0x30)) Result(Fn_71009F1E70((frame + 0x18)));
    u64 v31 = self->mUnk10;
    u64 v32 = At<u64>(frame, 0x30);
    if (!(v31 == v32)) {
        u64 v33 = self->mUnk18;
        u32 m58;
        u32 t57 = __atomic_sub_fetch((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m58 = t57;
        if ((s32)m58 <= (s32)0x0u) {
            u64 v34 = self->mUnk18;  // warm 5
            u64 v35 = At<u64>((void*)v34, 0x0);  // warm 5
            u64 v36 = At<u64>((void*)v35, 0x8);  // warm 5
            ((void (*)(u64))v36)(v34);  // warm 5
        }
        u64 v37 = At<u64>(frame, 0x30);
        u64 v38 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = v0;
        self->mUnk10 = v37;
        self->mUnk18 = v38;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v39 = At<u64>(frame, 0x38);
    u32 m64;
    u32 t65 = __atomic_sub_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m64 = t65;
    if ((s32)m64 <= (s32)0x0u) {
        u64 v40 = At<u64>(frame, 0x38);  // warm 6
        u64 v41 = At<u64>((void*)v40, 0x0);  // warm 6
        u64 v42 = At<u64>((void*)v41, 0x8);  // warm 6
        ((void (*)(u64))v42)(v40);  // warm 6
    }
    Fn_710033BB38((u8*)self + 0x30, 0x7);
    u64 v43 = At<u64>(self, 0x0);
    u64 v44 = self->mUnk08;
    __atomic_add_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v45 = (u64)(s32)At<u32>(self, 0x30);
    Fn_710011B5A4((u8*)self + 0x30, (u8*)v45 + 0x1);
    u32 v46 = (u32)At<u8>(self, 0x34);
    if (v46 != 0) {
        u32 v47 = At<u32>(self, 0x50);
        u32 v48 = At<u32>(self, 0x54);
        u32 m74;
        if ((s32)v47 >= (s32)v48) {
            u64 v49 = At<u64>(frame, 0x8);  // warm 7
            u32 t72 = (u32)(v48 << 1);  // warm 7
            u32 t73 = (u32)((v48 == 0x0u) ? 0x4u : t72);  // warm 7
            u64 t74 = (u64)(s32)t73;  // warm 7
            Fn_ReserveHeapShared37A6D8(v49, t74);  // warm 7
            u32 v50 = At<u32>((void*)v49, 0x0);  // warm 7
            m74 = v50;  // warm 7
        } else {
            m74 = v47;
        }
        u64 v51 = self->mUnk58;
        u32 t75 = (u32)(m74 + 0x1u);
        At<u32>(self, 0x50) = t75;
        u64 t76 = (u64)&((Stride<16>*)(v51))[(u64)(s32)m74];
        At<u64>((void*)t76, 0x0) = v43;
        At<u64>((void*)t76, 0x8) = v44;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v52 = self->mUnk58;
        At<u64>(self, 0x60) = v52;
    } else {
        u64 v53 = (u64)(s32)self->mUnk38;
        u64 t81 = (u64)&((Stride<16>*)(v28))[v53];
        At<u64>((void*)t81, 0x0) = v43;
        At<u64>((void*)t81, 0x8) = v44;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v54 = self->mUnk38;
        u32 t86 = (u32)(v54 + 0x1u);
        self->mUnk38 = t86;
    }
    u32 v55 = At<u32>(self, 0x30);
    u32 t87 = (u32)(v55 + 0x1u);
    At<u32>(self, 0x30) = t87;
    u32 m90;
    u32 t89 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m90 = t89;
    if ((s32)m90 <= (s32)0x0u) {
        u64 v56 = At<u64>((void*)v0, 0x0);  // warm 8
        u64 v57 = At<u64>((void*)v56, 0x8);  // warm 8
        ((void (*)(u64))v57)(v0);  // warm 8
    }
    u64 v58 = self->mUnk10;
    u64 v59 = self->mUnk18;
    __atomic_add_fetch((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v60 = (u64)(s32)At<u32>(self, 0x30);
    Pair2 p15 = Fn_710011B5A4((u8*)self + 0x30, (u8*)v60 + 0x1);
    u64 y15 = p15.y;
    u32 v61 = (u32)At<u8>(self, 0x34);
    if (v61 != 0) {
        u32 v62 = At<u32>(self, 0x50);
        u32 v63 = At<u32>(self, 0x54);
        u32 m106;
        if ((s32)v62 >= (s32)v63) {
            u64 v64 = At<u64>(frame, 0x8);  // warm 9
            u32 t96 = (u32)(v63 << 1);  // warm 9
            u32 t97 = (u32)((v63 == 0x0u) ? 0x4u : t96);  // warm 9
            u64 t98 = (u64)(s32)t97;  // warm 9
            Pair2 p16 = Fn_ReserveHeapShared37A6D8(v64, t98);  // warm 9
            u64 y16 = p16.y;  // warm 9
            u32 v65 = At<u32>((void*)v64, 0x0);  // warm 9
            m106 = v65;  // warm 9
        } else {
            m106 = v62;
        }
        u64 v66 = self->mUnk58;
        u32 t99 = (u32)(m106 + 0x1u);
        At<u32>(self, 0x50) = t99;
        u64 t100 = (u64)&((Stride<16>*)(v66))[(u64)(s32)m106];
        At<u64>((void*)t100, 0x0) = v58;
        At<u64>((void*)t100, 0x8) = v59;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v67 = self->mUnk58;
        At<u64>(self, 0x60) = v67;
    } else {
        u64 v68 = (u64)(s32)self->mUnk38;
        u64 t105 = (u64)&((Stride<16>*)(v28))[v68];
        At<u64>((void*)t105, 0x0) = v58;
        At<u64>((void*)t105, 0x8) = v59;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v69 = self->mUnk38;
        u32 t110 = (u32)(v69 + 0x1u);
        self->mUnk38 = t110;
    }
    u32 v70 = At<u32>(self, 0x30);
    u32 t111 = (u32)(v70 + 0x1u);
    At<u32>(self, 0x30) = t111;
    u32 m122;
    u32 t113 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m122 = t113;
    if ((s32)m122 <= (s32)0x0u) {
        u64 v71 = At<u64>((void*)v0, 0x0);  // warm 10
        u64 v72 = At<u64>((void*)v71, 0x8);  // warm 10
        Pair2 p17 = ((Pair2 (*)(u64))v72)(v0);  // warm 10
        u64 y17 = p17.y;  // warm 10
    }
    u64 v73 = (u64)(s32)At<u32>(self, 0x20);
    if (!((u32)v73 == 0x5u)) {
        if ((u32)v73 > 0x4u) {
            u64 v74 = At<u64>(self, 0x28);
            u64 t116 = (u64)&((Stride<16>*)(v74))[v73];
            u64 l2 = (u64)((u64)v74 + 0x50);
            for (;;) {
                u64 v75 = At<u64>((void*)l2, 0x8);
                u32 m130;
                u32 t118 = __atomic_sub_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m130 = t118;
                if ((s32)m130 <= (s32)0x0u) {
                    u64 v76 = At<u64>((void*)l2, 0x8);
                    u64 v77 = At<u64>((void*)v76, 0x0);
                    u64 v78 = At<u64>((void*)v77, 0x8);
                    Pair2 p18 = ((Pair2 (*)(u64))v78)(v76);
                    u64 y18 = p18.y;
                }
                if ((u64)((u64)l2 + 0x10) != t116) {
                    u64 nl2 = (u64)((u64)l2 + 0x10);
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        } else {
            u32 v79 = At<u32>(self, 0x24);
            u64 m156;
            u64 m153;
            if (v79 >= 0x5u) {
                u64 v80 = At<u64>(self, 0x28);
                m156 = v73;
                m153 = v80;
            } else {
                Pair2 p19 = Fn__ZnamPKcPv(0x50, G_71013B3A56, 0x0);
                u64 r19 = p19.x;
                u64 y19 = p19.y;
                u64 v81 = (u64)(s32)At<u32>(self, 0x20);
                u64 v82 = At<u64>(self, 0x28);
                u64 m147;
                if ((u32)v81 == 0) {
                    m147 = v82;
                } else {
                    u64 t121 = (u64)&((Stride<16>*)(v82))[v81];
                    u64 l3 = v82;
                    u64 l4 = r19;
                    for (;;) {
                        u64 v83 = At<u64>((void*)l3, 0x0);
                        At<u64>((void*)l4, 0x0) = v83;
                        u64 v84 = At<u64>((void*)l3, 0x8);
                        At<u64>((void*)l4, 0x8) = v84;
                        At<u64>((void*)l3, 0x0) = 0x0;
                        At<u64>((void*)l3, 0x8) = v0;
                        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        if ((u64)((u64)l3 + 0x10) != t121) {
                            u64 nl3 = (u64)((u64)l3 + 0x10);
                            u64 nl4 = (u64)((u64)l4 + 0x10);
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v85 = At<u64>(self, 0x28);
                    u64 v86 = (u64)(s32)At<u32>(self, 0x20);
                    u64 m144;
                    if ((u32)v86 == 0) {
                        m144 = v85;
                    } else {
                        u64 t126 = (u64)&((Stride<16>*)(v85))[v86];
                        u64 l6 = v85;
                        for (;;) {
                            u64 v87 = At<u64>((void*)l6, 0x8);
                            u32 m140;
                            u32 t128 = __atomic_sub_fetch((u32*)((u8*)v87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m140 = t128;
                            if ((s32)m140 <= (s32)0x0u) {
                                u64 v88 = At<u64>((void*)l6, 0x8);
                                u64 v89 = At<u64>((void*)v88, 0x0);
                                u64 v90 = At<u64>((void*)v89, 0x8);
                                Pair2 p20 = ((Pair2 (*)(u64))v90)(v88);
                                u64 y20 = p20.y;
                            }
                            if ((u64)((u64)l6 + 0x10) != t126) {
                                u64 nl6 = (u64)((u64)l6 + 0x10);
                                l6 = nl6;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v91 = At<u64>(self, 0x28);
                        m144 = v91;
                    }
                    m147 = m144;
                }
                if (m147 != 0) {
                    HeapFreeSel((void*)m147);  // inline HeapFreeSel
                }
                u64 v98 = (u64)(s32)At<u32>(self, 0x20);
                At<u64>(self, 0x28) = r19;
                At<u32>(self, 0x24) = 0x5;
                m156 = v98;
                m153 = r19;
            }
            if (!((s64)m156 > (s64)0x4ull)) {
                u64 t136 = (u64)(0x5ull - m156);
                u64 t137 = (u64)&((Stride<16>*)(m153))[m156];
                u64 l7 = t137;
                u64 l8 = 0x0;
                for (;;) {
                    At<u64>((void*)l7, 0x0) = 0x0;
                    At<u64>((void*)l7, 0x8) = v0;
                    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    if ((u64)((u64)l8 + 0x1) != t136) {
                        u64 nl7 = (u64)((u64)l7 + 0x10);
                        u64 nl8 = (u64)((u64)l8 + 0x1);
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        At<u32>(self, 0x20) = 0x5;
    }
    u64 v99 = At<u64>(self, 0x28);
    u64 l9 = 0x0;
    for (;;) {
        u64 t142 = (u64)&((Stride<16>*)(v99))[l9];
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x30)) Result(Fn_71009F1E70((frame + 0x18)));
        u64 v100 = At<u64>((void*)t142, 0x0);
        u64 v101 = At<u64>(frame, 0x30);
        if (!(v100 == v101)) {
            u64 v102 = At<u64>((void*)t142, 0x8);
            u32 m172;
            u32 t144 = __atomic_sub_fetch((u32*)((u8*)v102 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m172 = t144;
            if ((s32)m172 <= (s32)0x0u) {
                u64 v103 = At<u64>((void*)t142, 0x8);
                u64 v104 = At<u64>((void*)v103, 0x0);
                u64 v105 = At<u64>((void*)v104, 0x8);
                ((void (*)(u64))v105)(v103);
            }
            u64 v106 = At<u64>(frame, 0x30);
            At<u64>((void*)t142, 0x0) = v106;
            u64 v107 = At<u64>(frame, 0x38);
            At<u64>((void*)t142, 0x8) = v107;
            At<u64>(frame, 0x30) = 0x0;
            At<u64>(frame, 0x38) = v0;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        u64 v108 = At<u64>(frame, 0x38);
        u32 m178;
        u32 t152 = __atomic_sub_fetch((u32*)((u8*)v108 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m178 = t152;
        if ((s32)m178 <= (s32)0x0u) {
            u64 v109 = At<u64>(frame, 0x38);
            u64 v110 = At<u64>((void*)v109, 0x0);
            u64 v111 = At<u64>((void*)v110, 0x8);
            ((void (*)(u64))v111)(v109);
        }
        if ((u64)((u64)l9 + 0x1) != 0x5ull) {
            l9 = (u64)((u64)l9 + 0x1);
            continue;
        } else {
            break;
        }
    }
}
