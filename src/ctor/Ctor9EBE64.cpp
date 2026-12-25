// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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
extern u8 G_71017C2A38[] __asm__("g_71017C2A38");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
void Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_7100275120(void*, void*) __asm__("Fn_7100275120");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
void Fn_71009EC0F4(void*, u64) __asm__("Fn_71009EC0F4");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void Fn_ReserveHeapPodElems5DA3D8(u64, u64) __asm__("_Z25ReserveHeapPodElems5DA3D8P12PodElemArrayILm20EEm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj9EBE64 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x24];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x18];
    u32 mUnk60;  // 0x60
    u8 mUnk64;  // 0x64
    u8 mUnk65;  // 0x65
};

void Init9EBE64(Obj9EBE64* self, u8* a1);

// 0x71009EBE64
void Init9EBE64(Obj9EBE64* self, u8* a1) {
    alignas(8) u8 loc8[0x178];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u32 v0 = (u32)self->mUnk65;
    if (!(v0 != 0)) {
        u64 v1 = self->mUnk10;
        At<u64>(loc8, 0x160) = 0x0;
        At<u32>(loc8, 0x158) = 0xDCAEE159;
        At<void*>(loc8, 0x148) = self;
        At<void*>(loc8, 0x150) = (u8*)a1 + 0x38;
        At<u64>(loc8, 0x170) = 0x0;
        At<void*>(loc8, 0x138) = (u8*)a1 + 0x38;
        At<void*>(loc8, 0x140) = (u8*)v1 + 0x40;
        At<u32>(loc8, 0x168) = 0x9042A665;
        u64 r1 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
        At<u64>((void*)r1, 0x38) = 0x0;
        At<u32>((void*)r1, 0x8) = 0x1;
        At<u64>((void*)r1, 0x10) = 0x0;
        At<void*>((void*)r1, 0x0) = G_71017C2A38;
        At<u64>((void*)r1, 0x18) = 0x0;
        At<u64>((void*)r1, 0x20) = 0x0;
        At<u64>((void*)r1, 0x28) = 0x0;
        At<u64>((void*)r1, 0x30) = 0x0;
        u64 v2 = At<u64>(self, 0x38);
        u64 m16;
        if (v2 == (u64)(u64)((u8*)r1 + 0x10)) {
            m16 = r1;
        } else {
            u64 v3 = self->mUnk40;
            u32 m1;
            for (;;) {
                u32 t0 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
                u32 t1 = (u32)(t0 - 0x1u);
                u32 t2 = t0;
                u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t3 != 0) {
                    continue;
                } else {
                    m1 = t1;
                    break;
                }
            }
            if ((s32)m1 <= (s32)0x0u) {
                u64 v4 = self->mUnk40;  // cold
                u64 v5 = At<u64>((void*)v4, 0x0);  // cold
                u64 v6 = At<u64>((void*)v5, 0x8);  // cold
                ((void (*)(u64))v6)(v4);  // cold
            }
            At<void*>(self, 0x38) = (u8*)r1 + 0x10;
            self->mUnk40 = r1;
            for (;;) {
                u32 t4 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                u32 t5 = (u32)(t4 + 0x1u);
                u32 t6 = t4;
                u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t7 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            m16 = (u64)(u64)G_7101825338;
        }
        u32 m20;
        for (;;) {
            u32 t8 = __atomic_load_n((u32*)((u8*)m16 + 0x8), __ATOMIC_ACQUIRE);
            u32 t9 = (u32)(t8 - 0x1u);
            u32 t10 = t8;
            u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m16 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t11 != 0) {
                continue;
            } else {
                m20 = t9;
                break;
            }
        }
        if ((s32)m20 <= (s32)0x0u) {
            u64 v7 = At<u64>((void*)m16, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x8);
            ((void (*)(u64))v8)(m16);
        }
        u64 v9 = At<u64>(self, 0x38);
        new ((loc8 + 0xD0)) Result(Fn_71007195F0((loc8 + 0x138)));
        u64 v10 = At<u64>(loc8, 0x140);
        u64 v11 = (u64)(s32)At<u32>((void*)v10, 0x10);
        u64 v12 = At<u64>((void*)v10, 0x18);
        At<u8>(loc8, 0x98) = 0x0;
        At<u32>(loc8, 0xA0) = 0xFFFFFFFF;
        At<u64>(loc8, 0xA8) = 0x0;
        At<u64>(loc8, 0xB0) = 0x0;
        At<u32>(loc8, 0xC8) = 0xFFFFFFFF;
        u64 t12 = (u64)(v12 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x30u);
        At<u64>(loc8, 0xB8) = 0x0;
        At<u64>(loc8, 0xC0) = 0x0;
        At<u64>(loc8, 0x68) = t12;
        At<u64>(loc8, 0x70) = t12;
        At<void*>(loc8, 0x78) = (loc8 + 0x138);
        u64 r5 = Fn_7100275120((loc8 + 0xD0), (loc8 + 0x68));
        Fn_ReserveHeapPodElems5DA3D8(v9, r5);
        Fn_71009EC0F4((u8*)v9 + 0x10, r5);
        new ((loc8 + 0x0)) Result(Fn_71007195F0((loc8 + 0x138)));
        u64 v13 = At<u64>(loc8, 0x0);
        u64 v14 = At<u64>(loc8, 0x8);
        if (!(v13 == v14)) {
            for (;;) {
                u32 v15 = At<u32>(loc8, 0x60);
                EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v15, 0xECDCE2E3u);
                if (ent0) {
                    u64 v16 = (u64)ent0;
                    u32 v21 = (u32)At<u8>((void*)v16, 0x4C);
                    if (!(v21 != 0)) {
                        u32 v22 = At<u32>((void*)v16, 0x48);
                        if (!((u32)(v22 + 0x1u) != 0)) {
                            u32 v23 = self->mUnk18;
                            At<u32>((void*)v16, 0x48) = v23;
                            u32 v24 = self->mUnk60;
                            u32 t17 = (u32)(v24 + 0x1u);
                            self->mUnk60 = t17;
                        }
                    }
                }
                u64 v25 = At<u64>(loc8, 0x8);
                u64 v26 = At<u64>(loc8, 0x10);
                Fn_7100085A70(v26, (loc8 + 0x0), v25, (loc8 + 0x18));
                u64 v27 = At<u64>(loc8, 0x0);
                u64 v28 = At<u64>(loc8, 0x8);
                if (v27 != v28) {
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v29 = self->mUnk60;
    if (v29 == 0) {
        self->mUnk64 = 0x1;
    }
}
