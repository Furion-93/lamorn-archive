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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_710055D100(u64, u64, void*, void*) __asm__("Fn_710055D100");
void Fn_71005C2180(void*, u64, u64, void*, u64, void*) __asm__("Fn_71005C2180");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_71008D545C(void*, void*) __asm__("Fn_71008D545C");
u64 Fn_Get3B8A84(u64, void*) __asm__("_Z9Get3B8A84P9Obj3B8A84Ph");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj8D51EC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x28];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
};

void Init8D51EC(Obj8D51EC* self, u8* a1, f32 f0);

// 0x71008D51EC
void Init8D51EC(Obj8D51EC* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x10];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 l2 = v2;
        u64 l3 = 0x30;
        u64 l4 = v2;
        u64 l5 = v0;
        u64 l6 = (u64)v1;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m5;
            u64 m2;
            u64 m3;
            u64 m1;
            u64 m4;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(loc8, 0x0) = l5;
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>(loc8, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x58);
                u32 v6 = At<u32>((void*)v4, 0x50);
                m5 = (u64)v6;
                m2 = 0x30;
                m3 = v5;
                m1 = r0;
                m4 = v4;
            } else {
                m5 = l6;
                m2 = l3;
                m3 = l4;
                m1 = (u64)((u64)l2 + 0x30);
                m4 = l5;
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)(u32)m2);
            if (m1 == t0) {
                break;
            } else {
                u64 nl2 = m1;
                u64 nl3 = m2;
                u64 nl4 = m3;
                u64 nl5 = m4;
                u64 nl6 = m5;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            }
        }
    }
    u64 v7 = self->mUnk30;
    u64 v8 = At<u64>(a1, 0x6F0288);
    u64 v9 = At<u64>(a1, 0x6F0290);
    u32 v10 = (u32)At<u8>((void*)v7, 0x90);
    if (v10 != 0) {
        u64 r1 = Fn_Get3B8A84(v9, (u8*)v7 + 0x18);  // cold
        u64 v11 = At<u64>((void*)r1, 0x0);  // cold
        u64 v12 = At<u64>((void*)r1, 0x8);  // cold
        At<u64>(loc10, 0x0) = v11;  // cold
        At<u64>(loc10, 0x8) = v12;  // cold
        __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
    } else {
        new ((loc10 + 0x0)) Result(Fn_710055D100(v8, v9, (u8*)v7 + 0x30, self));
    }
    u64 v13 = self->mUnk60;
    u64 v14 = At<u64>(loc10, 0x0);
    if (v13 != v14) {
        ReleaseRefAtWarm1((u8*)self + 0x68);  // cold
        u64 v19 = At<u64>(loc10, 0x0);  // cold
        u64 v20 = At<u64>(loc10, 0x8);  // cold
        u64 v21 = (u64)Got_7101822E08;  // cold
        self->mUnk60 = v19;  // cold
        self->mUnk68 = v20;  // cold
        At<u64>(loc10, 0x0) = 0x0;  // cold
        At<u64>(loc10, 0x8) = v21;  // cold
        __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
    }
    ReleaseRefAtWarm1((u8*)loc10 + 0x8);
    u64 v26 = self->mUnk30;
    u32 v27 = At<u32>((void*)v26, 0xB8);
    Fn_71005C2180((loc10 + 0x0), v8, v9, (u8*)v26 + 0x18, (u64)v27, self);
    u64 v28 = self->mUnk70;
    u64 v29 = At<u64>(loc10, 0x0);
    if (v28 != v29) {
        ReleaseRefAtWarm1((u8*)self + 0x78);  // cold
        u64 v34 = At<u64>(loc10, 0x0);  // cold
        u64 v35 = At<u64>(loc10, 0x8);  // cold
        self->mUnk70 = v34;  // cold
        self->mUnk78 = v35;  // cold
        __atomic_add_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
    }
    ReleaseRefAtWarm1((u8*)loc10 + 0x8);
    u64 r8 = Fn_71008D545C(self, a1);
    if ((((u32)r8 >> 0) & 1) == 0) {
        Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
    }
}
