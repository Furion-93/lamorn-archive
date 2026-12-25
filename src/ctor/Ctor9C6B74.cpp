// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern u8 G_7100C7A130[] __asm__("g_7100C7A130");
extern u8 G_7100C7A298[] __asm__("g_7100C7A298");
Result Fn_71002ECDC0(void*, u32, void*) __asm__("Fn_71002ECDC0");
void Fn_7100622D80(u64, void*, u32) __asm__("Fn_7100622D80");
void Fn_710086C124(void*, u64, u32, u32) __asm__("Fn_710086C124");
void Fn_71009C6D00(void*, void*) __asm__("Fn_71009C6D00");
void Fn_71009C6D44(void*, u64, void*) __asm__("Fn_71009C6D44");
u64 Fn_FindEntity278988(void*, u64) __asm__("_Z16FindEntity278988RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity42418C(void*, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity6384F8(void*, u64) __asm__("_Z16FindEntity6384F8RK8ParamSetP11EntityWorld");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u32) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");

struct Obj9C6B74 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x64];
    u8 mUnk80;  // 0x80
    u8 mUnk81;  // 0x81
    u8 mPad82[0x2];
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88
};

void Init9C6B74(Obj9C6B74* self, u64 a1, u64 a2, u8* a3);

// 0x71009C6B74
void Init9C6B74(Obj9C6B74* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 loc20[0x30];
    alignas(16) u8 loc0[0x20];
    Fn_71009C6D44(self, a1, a3);
    u32 v0 = (u32)self->mUnk80;
    if (!(v0 != 0)) {
        u64 r1 = Fn_FindEntity42418C(a3, a1);
        if (!(r1 == 0)) {
            At<void*>(loc20, 0x0) = self;
            At<void*>(loc20, 0x8) = G_7100C7A130;
            __builtin_memset((u8*)loc20 + 0x10, 0, 0x10);
            Fn_IdCallbackOwner40DB38_Add(r1, (loc20 + 0x0), 0x1);
            self->mUnk80 = 0x1;
        }
    }
    u32 v1 = (u32)self->mUnk81;
    if (!(v1 != 0)) {
        u64 r3 = Fn_FindEntity278988(a3, a1);
        if (r3 != 0) {
            At<void*>(loc20, 0x0) = self;  // cold
            At<void*>(loc20, 0x8) = G_7100C7A130;  // cold
            __builtin_memset((u8*)loc20 + 0x10, 0, 0x10);
            Fn_7100622D80(r3, (loc20 + 0x0), 0x1);  // cold
            self->mUnk81 = 0x1;  // cold
        }
    }
    u32 v2 = At<u32>(a3, 0x18);
    self->mUnk84 = v2;
    self->mUnk88 = 0xFFFFFFFF;
    u64 r5 = Fn_FindEntity6384F8(a3, a1);
    u32 m30;
    if (r5 == 0) {
        u32 v3 = self->mUnk88;  // cold
        m30 = v3;  // cold
    } else {
        u32 v4 = At<u32>((void*)r5, 0x18);
        self->mUnk88 = v4;
        m30 = v4;
    }
    if (!((u32)(m30 + 0x1u) == 0)) {
        u32 t0 = (u32)(m30 & 0x1FFFFu);
        u64 t1 = (u64)((u64)a1 + ((u64)(u32)t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v5 = At<u64>((void*)t2, 0x0);
        u64 m47;
        if (v5 == 0) {
            goto tail0;  // cold
        }
        {
            u32 v6 = At<u32>((void*)v5, 0x18);
            if (v6 != m30) {
                goto tail0;  // cold
            }
            u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
            u32 t3 = (u32)(v7 & 0x6u);
            if (t3 != 0x2u) {
                goto tail0;  // cold
            }
            u64 v8 = At<u64>((void*)v5, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x10);
            u64 r6 = ((u64 (*)(u64))v9)(v5);
            if ((u32)r6 != 0xBCA078F7u) {
                goto tail0;  // cold
            }
            m47 = v5;
            goto tail2;
        }
        tail0:;
        {
            m47 = 0x0;
        }
        tail2:;
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7100C7A298;
        __builtin_memset((u8*)loc0 + 0x10, 0, 0x10);
        new ((loc20 + 0x0)) Result(Fn_71002ECDC0((u8*)m47 + 0x348, 0x4E41, (loc0 + 0x0)));
        Fn_71009C6D00((u8*)self + 0x50, (loc20 + 0x0));
    }
    u32 v10 = self->mUnk18;
    Fn_710086C124((u8*)self + 0x30, a1, (u64)v10, 0x0);
}
