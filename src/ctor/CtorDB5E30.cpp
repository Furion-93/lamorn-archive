// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

Floats4f Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_710014D814(void*) __asm__("Fn_710014D814");
Result Fn_71004B37E0(void*, u64) __asm__("Fn_71004B37E0");
void Fn_7100B8496C(void*, void*) __asm__("Fn_7100B8496C");
Floats4f Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
Floats4f Fn_AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
Result Fn_FindAssetSource(void*) __asm__("_Z15FindAssetSourcei");
Result Fn_LockWeak879DD0(void*) __asm__("_Z14LockWeak879DD0PK10WeakHandle");
u64 Fn_SharedHandle_D1Ev(void*) __asm__("_ZN12SharedHandleD1Ev");

struct ObjDB5E30 {
    u8 mData[1];
};

struct RetDB5E30 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x17];
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
    u8 mPad21[0x7];
};

RetDB5E30 InitDB5E30(ObjDB5E30* self, u8* a1, u64 a2);

// 0x7100DB5E30
RetDB5E30 InitDB5E30(ObjDB5E30* self, u8* a1, u64 a2) {
    alignas(16) u8 loc60[0x10];
    alignas(8) u8 loc48[0x18];
    alignas(8) u8 loc38[0x10];
    alignas(8) u8 loc8[0x30];
    RetDB5E30 ret;
    u64 v0 = At<u64>(a1, 0x0);
    u64 m17;
    if (!(v0 == 0)) {
        goto tail0;
    }
    {
        u64 v1 = At<u64>(a1, 0x8);
        if (v1 != 0) {
            goto tail0;
        }
        ret.mUnk20 = 0x0;
        m17 = (u64)(u64)self;
        goto tail1;
    }
    tail0:;
    {
        new ((loc8 + 0x0)) Result(Fn_FindAssetSource(self));
        new ((loc60 + 0x0)) Result(Fn_LockWeak879DD0((loc8 + 0x0)));
        Fn_710014D814((loc8 + 0x0));
        u64 v2 = At<u64>(loc60, 0x8);
        if (v2 == 0) {
            ret.mUnk20 = 0x0;  // cold
        } else {
            new ((loc8 + 0x0)) Result(Fn_71004B37E0(a1, a2));
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x20);
            new ((loc38 + 0x0)) Result(((Result (*)(u64, void*))v4)(v2, (loc8 + 0x0)));
            Floats4f r5 = Fn_AssetRef_C1ERKS_((loc48 + 0x0), (loc38 + 0x0));
            At<u64>(loc48, 0x10) = 0x0;
            Fn_7100019F00((loc38 + 0x0));
            Floats4f r7 = Fn_AssetRef_Lock((loc48 + 0x0));
            Fn_7100B8496C((loc8 + 0x0), (loc48 + 0x0));
            ret.mUnk20 = 0x1;
            u32 v5 = (u32)At<u8>(loc8, 0x0);
            ret.mUnk00 = (u8)v5;
            Floats4f r9 = Fn_AssetRef_C1ERKS_((u8*)&ret + 0x8, (loc8 + 0x8));
            u64 v6 = At<u64>(loc8, 0x18);
            ret.mUnk18 = v6;
            Floats4f r10 = Fn_7100019F00((loc8 + 0x8));
            Fn_7100019F00((loc48 + 0x0));
        }
        u64 r12 = Fn_SharedHandle_D1Ev((loc60 + 0x0));
        m17 = r12;
    }
    tail1:;
    return ret;
}
