// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 Fn_7100356C68(void*, void*, u64, u64, void*) __asm__("Fn_7100356C68");
void Fn_7100588AC0(void*) __asm__("Fn_7100588AC0");
void Fn_71005F2330(void*, void*) __asm__("Fn_71005F2330");
Result Fn_71009181A0() __asm__("Fn_71009181A0");
Result Fn_7100918270(void*, void*, void*) __asm__("Fn_7100918270");

struct Obj917DAC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

struct Ret917DAC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret917DAC Init917DAC(Obj917DAC* self, u8* a1);

// 0x7100917DAC
Ret917DAC Init917DAC(Obj917DAC* self, u8* a1) {
    alignas(16) u8 loc10[0x90];
    alignas(16) u8 loc0[0x10];
    Ret917DAC ret;
    new ((loc10 + 0x30)) Result(Fn_71009181A0());
    u64 v0 = self->mUnk30;
    u64 v1 = At<u64>(loc10, 0x30);
    Fn_71005F2330((u8*)v1 + 0x8, (u8*)v0 + 0x8);
    u64 v2 = self->mUnk30;
    f32 v3 = At<f32>((void*)v2, 0x38);
    u64 v4 = At<u64>(loc10, 0x30);
    At<f32>((void*)v4, 0x58) = v3;
    u64 v5 = self->mUnk30;
    f32 v6 = At<f32>((void*)v5, 0x3C);
    u64 v7 = (u64)Got_7101822E08;
    At<f32>((void*)v4, 0x5C) = v6;
    At<u64>(loc10, 0x20) = 0x0;
    At<u64>(loc10, 0x28) = v7;
    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>(loc10, 0x10) = G_71017BDB50;
    u64 r2 = Fn_7100356C68(self, (u8*)a1 + 0x38, 0xBFEF464B, 0x9042A665, (loc10 + 0x10));
    Fn_7100588AC0((loc10 + 0x10));
    u64 r4 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)(u32)r2);
    if (!(r4 == 0)) {
        u64 v8 = At<u64>((void*)r4, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x68);
        new ((loc10 + 0x10)) Result(((Result (*)(u64, void*))v9)(r4, a1));
        u64 v10 = At<u64>(loc10, 0x20);
        u64 v11 = At<u64>(loc10, 0x10);
        if (!(v10 == v11)) {
            ReleaseRefAtWarm1((u8*)loc10 + 0x28);
            u64 v16 = At<u64>(loc10, 0x10);
            u64 v17 = At<u64>(loc10, 0x18);
            At<u64>(loc10, 0x10) = 0x0;
            At<u64>(loc10, 0x18) = v7;
            At<u64>(loc10, 0x20) = v16;
            At<u64>(loc10, 0x28) = v17;
            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        ReleaseRefAtWarm1((u8*)loc10 + 0x18);
    }
    At<u64>(loc10, 0x10) = 0x0;
    At<u64>(loc10, 0x18) = v7;
    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>(loc10, 0x0) = G_71017BDB50;
    u64 r8 = Fn_7100356C68(self, (u8*)a1 + 0x38, 0x68A12168, 0x9042A665, (loc10 + 0x0));
    Fn_7100588AC0((loc10 + 0x0));
    u64 r10 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)(u32)r8);
    if (!(r10 == 0)) {
        u64 v22 = At<u64>((void*)r10, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x68);
        new ((loc10 + 0x0)) Result(((Result (*)(u64, void*))v23)(r10, a1));
        u64 v24 = At<u64>(loc10, 0x10);
        u64 v25 = At<u64>(loc10, 0x0);
        if (!(v24 == v25)) {
            ReleaseRefAtWarm1((u8*)loc10 + 0x18);
            u64 v30 = At<u64>(loc10, 0x0);
            u64 v31 = At<u64>(loc10, 0x8);
            At<u64>(loc10, 0x0) = 0x0;
            At<u64>(loc10, 0x8) = v7;
            At<u64>(loc10, 0x10) = v30;
            At<u64>(loc10, 0x18) = v31;
            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        ReleaseRefAtWarm1((u8*)loc10 + 0x8);
    }
    u64 v36 = At<u64>(loc10, 0x30);
    u64 v37 = At<u64>(loc10, 0x38);
    At<u64>(loc0, 0x0) = v36;
    At<u64>(loc0, 0x8) = v37;
    __atomic_add_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    new ((loc10 + 0x0)) Result(Fn_7100918270((loc0 + 0x0), (loc10 + 0x20), (loc10 + 0x10)));
    u64 v38 = At<u64>(loc10, 0x0);
    u64 v39 = At<u64>(loc10, 0x8);
    At<u64>(loc10, 0x0) = 0x0;
    At<u64>(loc10, 0x8) = v7;
    ret.mUnk00 = v38;
    ret.mUnk08 = v39;
    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v40 = At<u64>(loc10, 0x8);
    u32 m93;
    u32 t41 = __atomic_sub_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m93 = t41;
    u64 m98;
    if ((s32)m93 <= (s32)0x0u) {
        u64 v41 = At<u64>(loc10, 0x8);  // warm 1
        u64 v42 = At<u64>((void*)v41, 0x0);  // warm 1
        u64 v43 = At<u64>((void*)v42, 0x8);  // warm 1
        u64 r15 = ((u64 (*)(u64))v43)(v41);  // warm 1
        m98 = r15;  // warm 1
    } else {
        m98 = 0x0;
    }
    u64 v44 = At<u64>(loc0, 0x8);
    u32 m104;
    u32 t45 = __atomic_sub_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m104 = t45;
    u64 m109;
    if ((s32)m104 <= (s32)0x0u) {
        u64 v45 = At<u64>(loc0, 0x8);  // warm 10
        u64 v46 = At<u64>((void*)v45, 0x0);  // warm 10
        u64 v47 = At<u64>((void*)v46, 0x8);  // warm 10
        u64 r16 = ((u64 (*)(u64))v47)(v45);  // warm 10
        m109 = r16;  // warm 10
    } else {
        m109 = m98;
    }
    u64 v48 = At<u64>(loc10, 0x18);
    u32 m115;
    u32 t49 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m115 = t49;
    u64 m120;
    if ((s32)m115 <= (s32)0x0u) {
        u64 v49 = At<u64>(loc10, 0x18);  // cold
        u64 v50 = At<u64>((void*)v49, 0x0);  // cold
        u64 v51 = At<u64>((void*)v50, 0x8);  // cold
        u64 r17 = ((u64 (*)(u64))v51)(v49);  // cold
        m120 = r17;  // cold
    } else {
        m120 = m109;
    }
    u64 v52 = At<u64>(loc10, 0x28);
    u32 m126;
    u32 t53 = __atomic_sub_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m126 = t53;
    u64 m131;
    if ((s32)m126 <= (s32)0x0u) {
        u64 v53 = At<u64>(loc10, 0x28);  // cold
        u64 v54 = At<u64>((void*)v53, 0x0);  // cold
        u64 v55 = At<u64>((void*)v54, 0x8);  // cold
        u64 r18 = ((u64 (*)(u64))v55)(v53);  // cold
        m131 = r18;  // cold
    } else {
        m131 = m120;
    }
    u64 v56 = At<u64>(loc10, 0x38);
    u32 m137;
    u32 t57 = __atomic_sub_fetch((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m137 = t57;
    u64 m142;
    if ((s32)m137 <= (s32)0x0u) {
        u64 v57 = At<u64>(loc10, 0x38);  // warm 1
        u64 v58 = At<u64>((void*)v57, 0x0);  // warm 1
        u64 v59 = At<u64>((void*)v58, 0x8);  // warm 1
        u64 r19 = ((u64 (*)(u64))v59)(v57);  // warm 1
        m142 = r19;  // warm 1
    } else {
        m142 = m131;
    }
    return ret;
}
