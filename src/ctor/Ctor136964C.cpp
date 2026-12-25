// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv.py 97 % / 97 %, 0 different; only x1/x3 at FindAssetSource(int) differ (it takes x0 only).
#include "types.h"
#include "util/InlineRelease.h"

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

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013A8B94[] __asm__("g_71013A8B94");  // "Unknown Selection"
extern u8 G_71013ACCB9[] __asm__("g_71013ACCB9");  // "Unknown Element"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BC3B2[] __asm__("g_71013BC3B2");  // "%02d: "
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71013C19FC[] __asm__("g_71013C19FC");
extern u8 G_71017C11E8[] __asm__("g_71017C11E8");
extern u8 G_71017C3980[] __asm__("g_71017C3980");
extern u8 G_71017DEED8[] __asm__("g_71017DEED8");
extern u8 G_71017E1288[] __asm__("g_71017E1288");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
Floats4f Fn_7100017BC4(void*, u64) __asm__("Fn_7100017BC4");
Pair2 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Floats4f Fn_7100274644(u64, void*, u32) __asm__("Fn_7100274644");
void Fn_71009CB164(void*) __asm__("Fn_71009CB164");
void Fn_7100A4E6EC(void*, void*) __asm__("Fn_7100A4E6EC");
void Fn_AppendString4BA644(void*, u64) __asm__("_Z18AppendString4BA644R6StringRKS_");
void Fn_FormatString(void*, u64, void*, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z12FormatStringPcjPKcz");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_IdObj786834_C1Ev(void*) __asm__("_ZN11IdObj786834C1Ev");
Pair2 Fn_Init4BA2DC(void*, void*, u64) __asm__("_Z10Init4BA2DCP9Obj4BA2DCPhm");
void Fn_InitB796A0(void*, void*) __asm__("_Z10InitB796A0P9ObjB796A0Ph");
void Fn_InitEntry534318(void*, u64, u64, void*, u64) __asm__("_Z15InitEntry534318P11Entry534318jPK7Value16S3_Pv");
u64 Fn_SendStateWithArgs(void*, u64, u64, void*, void*) __asm__("_Z17SendStateWithArgsP16CEntityComponent7StateIdP12StateContextP10SenderInfoP14ConnectionArgs");
void Fn_String_C1EPKcm(void*, void*, u64) __asm__("_ZN6StringC1EPKcm");
void Fn_String_aSERKS_(void*, void*) __asm__("_ZN6StringaSERKS_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj136964C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
};

u64 Fn_710136964C(Obj136964C* self, u64 a1) __asm__("Fn_710136964C");

// 0x710136964C
u64 Fn_710136964C(Obj136964C* self, u64 a1) {
    alignas(16) u8 frame[0x400];
    u64 v0 = self->mUnk20;
    u32 v1 = self->mUnk18;
    At<u8>(frame, 0x3AC) = 0x1;
    u64 v2 = At<u64>((void*)v0, 0x38);
    At<u32>(frame, 0x378) = v1;
    Fn_memcpy((frame + 0x37C), v2, 0x30);
    u64 v3 = self->mUnk30;
    Fn_String_C1EPKcm((frame + 0x360), G_71013ACCB9, 0xFFFFFFFFFFFFFFFF);
    Fn_String_C1EPKcm((frame + 0x348), G_71013A8B94, 0xFFFFFFFFFFFFFFFF);
    Floats4f r3 = Fn_7100017BC4((frame + 0x330), 0x1344B4AA);
    u32 v4 = self->mUnk38;
    u32 v5 = At<u32>((void*)v3, 0x18);
    u64 m8;
    if (v4 >= v5) {
        m8 = 0x0;
    } else {
        At<u64>(frame, 0x320) = 0x0;
        At<u64>(frame, 0x328) = 0x0;
        At<u64>(frame, 0x310) = 0x0;
        At<u64>(frame, 0x318) = 0x0;
        Fn_FormatString((frame + 0x310), 0x20, G_71013BC3B2, (u64)v4, 0x0, 0x0, 0x0, 0x0, r3.f0, r3.f1, r3.f2, r3.f3, 0.0f, 0.0f, 0.0f, 0.0f);
        u32 v6 = self->mUnk38;
        u64 v7 = At<u64>((void*)v3, 0x20);
        u64 t0 = (u64)(v7 + (u64)(u64)(u32)v6 * (u64)(u64)(u32)0x28u);
        Fn_InitB796A0((frame + 0x360), G_71013A57F2);
        Fn_Init4BA2DC((frame + 0x360), (frame + 0x310), 0xFFFFFFFFFFFFFFFF);
        Fn_AppendString4BA644((frame + 0x360), t0);
        u64 t1 = (u64)(t0 + 0x18ull);
        Fn_InitEntry534318((frame + 0x2E0), 0x454E554D, t1, G_71013C19FC, 0x0);
        u64 v8 = At<u64>(G_7101874E00, 0);
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x20);
        new ((frame + 0x20)) Result(((Result (*)(u64, void*))v10)(v8, (frame + 0x2E0)));
        Fn_7100A4E6EC((frame + 0x2C8), (frame + 0x20));
        Fn_7100019F00((frame + 0x20));
        u64 v11 = At<u64>(frame, 0x2D8);
        At<u32>(frame, 0x20) = 0x0;
        At<u8>(frame, 0x24) = 0x0;
        At<u32>(frame, 0x28) = 0x0;
        At<u64>(frame, 0x2B0) = 0x0;
        At<u64>(frame, 0x2B8) = 0x0;
        At<void*>(frame, 0x2C0) = (frame + 0x2C);
        Floats4f r12 = Fn_7100274644(v11, (frame + 0x20), 0x0);
        u32 v12 = self->mUnk3C;
        u32 v13 = At<u32>(frame, 0x20);
        u64 m1;
        if (v12 >= v13) {
            m1 = 0x0;
        } else {
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            At<u64>(frame, 0x0) = 0x0;
            At<u64>(frame, 0x8) = 0x0;
            Fn_FormatString((frame + 0x0), 0x20, G_71013BC3B2, (u64)v12, 0x0, 0x0, 0x0, 0x0, r12.f0, r12.f1, r12.f2, r12.f3, 0.0f, 0.0f, 0.0f, 0.0f);
            u32 v14 = self->mUnk3C;
            u64 v15 = At<u64>(frame, 0x2C0);
            u64 t2 = (u64)(v15 + (u64)(u64)(u32)v14 * (u64)(u64)(u32)0x14u);
            Fn_InitB796A0((frame + 0x348), G_71013A57F2);
            Pair2 p15 = Fn_Init4BA2DC((frame + 0x348), (frame + 0x0), 0xFFFFFFFFFFFFFFFF);
            u64 r15 = p15.x;
            u64 y15 = p15.y;
            u32 v16 = At<u32>((void*)t2, 0x10);
            u64 v17 = At<u64>((void*)t2, 0x0);
            u64 v18 = At<u64>((void*)t2, 0x8);
            At<u64>(frame, 0x330) = v17;
            At<u64>(frame, 0x338) = v18;
            At<u32>(frame, 0x340) = v16;
            m1 = y15;
        }
        u64 v19 = At<u64>(frame, 0x2B8);
        Fn_Free(v19);
        Pair2 p17 = Fn_7100019F00((frame + 0x2C8));
        u64 r17 = p17.x;
        u64 y17 = p17.y;
        m8 = y17;
    }
    Fn_71009CB164((frame + 0x20));
    Fn_String_aSERKS_((frame + 0x28), (frame + 0x360));
    u64 r20 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
    At<u32>((void*)r20, 0x8) = 0x1;
    At<void*>((void*)r20, 0x0) = G_71017C11E8;
    At<void*>((void*)r20, 0x10) = G_71017E1288;
    u64 v20 = At<u64>(frame, 0x28);
    u64 v21 = At<u64>(frame, 0x30);
    At<void*>(frame, 0x2E0) = (u8*)r20 + 0x10;
    At<u64>(frame, 0x2E8) = r20;
    At<u64>((void*)r20, 0x18) = v20;
    At<u64>((void*)r20, 0x20) = v21;
    u64 v22 = At<u64>(frame, 0x38);
    At<void*>(frame, 0x28) = G_71013BF994;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    At<u64>((void*)r20, 0x28) = v22;
    u64 v23 = At<u64>(G_7101822E08, 0);
    __atomic_add_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_SendStateWithArgs(self, 0x27FD7F8A, a1, (frame + 0x378), (frame + 0x2E0));
    ReleaseRefAtWarm1((u8*)frame + 0x2E8);
    ReleaseRefWarm1((void*)v23);
    Fn_71009CB164((frame + 0x2E0));
    Fn_String_aSERKS_((frame + 0x2E8), (frame + 0x348));
    u64 r26 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
    At<void*>((void*)r26, 0x0) = G_71017C11E8;
    At<u32>((void*)r26, 0x8) = 0x1;
    At<void*>((void*)r26, 0x10) = G_71017E1288;
    u64 v30 = At<u64>(frame, 0x2E8);
    u64 v31 = At<u64>(frame, 0x2F0);
    At<void*>(frame, 0x310) = (u8*)r26 + 0x10;
    At<u64>(frame, 0x318) = r26;
    At<void*>(frame, 0x2E8) = G_71013BF994;
    At<u64>(frame, 0x2F0) = 0x0;
    At<u64>((void*)r26, 0x18) = v30;
    At<u64>((void*)r26, 0x20) = v31;
    u64 v32 = At<u64>(frame, 0x2F8);
    At<u64>(frame, 0x2F8) = 0x0;
    At<u64>((void*)r26, 0x28) = v32;
    __atomic_add_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_SendStateWithArgs(self, 0xA9D63E8E, a1, (frame + 0x378), (frame + 0x310));
    ReleaseRefAtWarm1((u8*)frame + 0x318);
    ReleaseRefWarm1((void*)v23);
    Fn_IdObj786834_C1Ev((frame + 0x310));
    u64 v39 = At<u64>(frame, 0x330);
    u64 v40 = At<u64>(frame, 0x338);
    At<u64>(frame, 0x318) = v39;
    At<u64>(frame, 0x320) = v40;
    u32 v41 = At<u32>(frame, 0x340);
    At<u32>(frame, 0x328) = v41;
    u64 r31 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
    At<void*>((void*)r31, 0x0) = G_71017C3980;
    At<u32>((void*)r31, 0x8) = 0x1;
    At<void*>((void*)r31, 0x10) = G_71017DEED8;
    u32 v42 = At<u32>(frame, 0x328);
    u64 v43 = At<u64>(frame, 0x318);
    u64 v44 = At<u64>(frame, 0x320);
    At<void*>(frame, 0x0) = (u8*)r31 + 0x10;
    At<u64>(frame, 0x8) = r31;
    At<u64>((void*)r31, 0x18) = v43;
    At<u64>((void*)r31, 0x20) = v44;
    At<u32>((void*)r31, 0x28) = v42;
    __atomic_add_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 r32 = Fn_SendStateWithArgs(self, 0x24F310F1, a1, (frame + 0x378), (frame + 0x0));
    u64 v45 = At<u64>(frame, 0x8);
    u32 m48;
    u32 t32 = __atomic_sub_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m48 = t32;
    u64 m53;
    if ((s32)m48 <= (s32)0x0u) {
        u64 v46 = At<u64>(frame, 0x8);  // cold
        u64 v47 = At<u64>((void*)v46, 0x0);  // cold
        u64 v48 = At<u64>((void*)v47, 0x8);  // cold
        u64 r33 = ((u64 (*)(u64))v48)(v46);  // cold
        m53 = r33;  // cold
    } else {
        m53 = r32;
    }
    u32 m56;
    u32 t36 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m56 = t36;
    u64 m61;
    if ((s32)m56 <= (s32)0x0u) {
        u64 v49 = At<u64>((void*)v23, 0x0);  // warm 5
        u64 v50 = At<u64>((void*)v49, 0x8);  // warm 5
        u64 r34 = ((u64 (*)(u64))v50)(v23);  // warm 5
        m61 = r34;  // warm 5
    } else {
        m61 = m53;
    }
    u64 v51 = At<u64>(frame, 0x2F0);
    u64 m76;
    if (v51 != 0) {
        u32 m65;  // warm 6
        u32 t39 = __atomic_fetch_sub((u32*)((u8*)v51 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 6
        m65 = (u32)(t39 != 0x1u);  // warm 6
        u64 m70;  // warm 6
        if (m65 != 0) {  // warm 6
            m70 = m61;  // warm 6
        } else {
            u64 v52 = At<u64>(frame, 0x2F0);  // warm 7
            u64 r35 = Fn_Free(v52);  // warm 7
            m70 = r35;  // warm 7
        }
        m76 = m70;  // warm 8
    } else {
        m76 = m61;
    }
    u64 v53 = At<u64>(frame, 0x30);
    u64 m91;
    if (v53 != 0) {
        u32 m80;  // warm 9
        u32 t43 = __atomic_fetch_sub((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 9
        m80 = (u32)(t43 != 0x1u);  // warm 9
        u64 m85;  // warm 9
        if (m80 != 0) {  // warm 9
            m85 = m76;  // warm 9
        } else {
            u64 v54 = At<u64>(frame, 0x30);  // warm 10
            u64 r36 = Fn_Free(v54);  // warm 10
            m85 = r36;  // warm 10
        }
        m91 = m85;  // warm 11
    } else {
        m91 = m76;
    }
    u64 v55 = At<u64>(frame, 0x350);
    u64 m106;
    if (v55 != 0) {
        u32 m95;  // warm 12
        u32 t47 = __atomic_fetch_sub((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 12
        m95 = (u32)(t47 != 0x1u);  // warm 12
        u64 m100;  // warm 12
        if (m95 != 0) {  // warm 12
            m100 = m91;  // warm 12
        } else {
            u64 v56 = At<u64>(frame, 0x350);  // warm 13
            u64 r37 = Fn_Free(v56);  // warm 13
            m100 = r37;  // warm 13
        }
        m106 = m100;  // warm 14
    } else {
        m106 = m91;
    }
    u64 v57 = At<u64>(frame, 0x368);
    u64 m121;
    if (v57 != 0) {
        u32 m110;  // warm 15
        u32 t51 = __atomic_fetch_sub((u32*)((u8*)v57 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 15
        m110 = (u32)(t51 != 0x1u);  // warm 15
        u64 m115;  // warm 15
        if (m110 != 0) {  // warm 15
            m115 = m106;  // warm 15
        } else {
            u64 v58 = At<u64>(frame, 0x368);  // warm 16
            u64 r38 = Fn_Free(v58);  // warm 16
            m115 = r38;  // warm 16
        }
        m121 = m115;  // warm 17
    } else {
        m121 = m106;
    }
    return m121;
}
