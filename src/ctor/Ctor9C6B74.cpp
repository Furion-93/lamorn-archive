// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100C7A130[] __asm__("g_7100C7A130");
extern u8 G_7100C7A298[] __asm__("g_7100C7A298");
Result Listen(void*, u32, void*) __asm__("Fn_71002ECDC0");
void AddCallback(u64, void*, u32) __asm__("Fn_7100622D80");
void Fn_710086C124(void*, u64, u32, u32) __asm__("Fn_710086C124");
void Fn_71009C6D00(void*, void*) __asm__("Fn_71009C6D00");
void Fn_71009C6D44(void*, u64, void*) __asm__("Fn_71009C6D44");
u64 FindEntity278988(void*, u64) __asm__("_Z16FindEntity278988RK8ParamSetP11EntityWorld");
u64 FindEntity42418C(void*, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 FindEntity6384F8(void*, u64) __asm__("_Z16FindEntity6384F8RK8ParamSetP11EntityWorld");
void IdCallbackOwner40DB38_Add(u64, void*, u32) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");

struct Obj9C6B74 {
    u8 mPad00[0x18];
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
[[gnu::cold]] void Init9C6B74(Obj9C6B74* self, u64 a1, u64 a2, u8* a3) {  // hot
    alignas(16) u8 loc20[0x30];
    alignas(16) u8 loc0[0x20];
    Fn_71009C6D44(self, a1, a3);
    if (self->mUnk80 == 0) {
        u64 r1 = FindEntity42418C(a3, a1);
        if (r1 != 0) {
            At<void*>(loc20, 0) = self;
            At<void*>(loc20, 0x8) = G_7100C7A130;
            __builtin_memset((u8*)loc20 + 0x10, 0, 0x10);
            IdCallbackOwner40DB38_Add(r1, loc20, 1);
            self->mUnk80 = 1;
        }
    }
    if (self->mUnk81 == 0) {
        u64 r3 = FindEntity278988(a3, a1);
        if (r3 != 0) {
            At<void*>(loc20, 0) = self;  // count 197
            At<void*>(loc20, 0x8) = G_7100C7A130;  // count 197
            __builtin_memset((u8*)loc20 + 0x10, 0, 0x10);  // count 197
            AddCallback(r3, loc20, 1);  // count 197
            self->mUnk81 = 1;  // count 197
        }
    }
    self->mUnk84 = At<u32>(a3, 0x18);  // count 100000
    self->mUnk88 = 0xFFFFFFFF;  // count 100000
    u8* r5 = (u8*)FindEntity6384F8(a3, a1);  // count 100000
    u32 m30;  // count 100000
    if (r5 == 0) {  // count 100000
        m30 = self->mUnk88;
    } else {
        u32 v4 = At<u32>(r5, 0x18);  // count 100000
        self->mUnk88 = v4;  // count 100000
        m30 = v4;  // count 100000
    }
    if (!((u32)(m30 + 1) == 0)) {  // count 100000
        u32 slot1 = m30 & 0x1FFFFu;
        u8* t1 = (u8*)((u64)a1 + ((u64)slot1 << 4));  // count 100000
        asm("" : "+r"(slot1));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);  // count 100000
        u64 v5 = At<u64>(t2, 0);  // count 100000
        u64 m47;  // count 100000
        if (v5 == 0) {  // count 100000
            goto tail0;
        }
        {
            if (At<u32>(v5, 0x18) != m30) {  // count 100000
                goto tail0;
            }
            if ((At<u8>(v5, 0x1C) & 6) != 2) {  // count 100000
                goto tail0;
            }
            u64 r6 = ((u64 (*)(u64))VtableEntry(v5, 0x10))(v5);  // count 100000
            if ((u32)r6 != 0xBCA078F7u) {  // count 100000
                goto tail0;
            }
            m47 = v5;
            goto tail2;
        }
        tail0:;
        {
            asm volatile("" : : "r"(self));
            m47 = 0;
        }
        tail2:;  // count 100000
        At<void*>(loc0, 0) = self;  // count 100000
        At<void*>(loc0, 0x8) = G_7100C7A298;  // count 100000
        __builtin_memset((u8*)loc0 + 0x10, 0, 0x10);  // count 100000
        new (loc20) Result(Listen((u8*)m47 + 0x348, 0x4E41, loc0));  // count 100000
        Fn_71009C6D00((u8*)self + 0x50, loc20);  // count 100000
    }
    Fn_710086C124((u8*)self + 0x30, a1, (u64)self->mUnk18, 0);  // count 100000
}
