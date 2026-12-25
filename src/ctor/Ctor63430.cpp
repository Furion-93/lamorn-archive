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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u64 G_710182CAF8 __asm__("g_710182CAF8");
u64 Fn_7100063580(void*) __asm__("Fn_7100063580");
Result Fn_71000636E0(void*, u64) __asm__("Fn_71000636E0");
void Fn_71000639AC(void*) __asm__("Fn_71000639AC");
void Fn_ThreadYield() __asm__("_Z11ThreadYieldv");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_5(u64) __asm__("_ZN2nn2os16SignalLightEventEPNS0_14LightEventTypeE");
u64 Fn_nn_os_6(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj63430 {
    u64 mUnk00;  // 0x00
};

void Fn_7100063430(Obj63430* self) __asm__("Fn_7100063430");

// 0x7100063430
void Fn_7100063430(Obj63430* self) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk00;
    if (v0 != 0) {
        return;  // cold
    } else {
        Fn_nn_os((u8*)self + 0x78);
        Fn_71000639AC(self);
        u64 r2 = Fn_7100063580(self);
        new ((frame + 0x38)) Result(Fn_71000636E0((u8*)self + 0x50, r2));
        u64 v1 = At<u64>(frame, 0x38);
        u64 v2 = G_710182CAF8;
        u64 v3 = At<u64>((void*)v2, 0x0);
        u32 t0 = __atomic_load_n((u32*)((u8*)v3 + 0x4000), __ATOMIC_ACQUIRE);
        u32 t1 = __atomic_load_n((u32*)((u8*)v3 + 0x4004), __ATOMIC_ACQUIRE);
        u32 t2 = (u32)(t0 + 0x1u);
        u32 t3 = (u32)(t2 & 0x7FFu);
        u64 m15;
        u64 m11;
        u64 m14;
        if (t3 == t1) {
            u64 m10;  // cold
            u64 m6;  // cold
            u64 m9;  // cold
            u64 l0 = v3;  // cold
            u64 l1 = v1;  // cold
            u64 l2 = (u64)((u64)v3 + 0x4000);  // cold
            for (;;) {  // cold
                At<u64>(frame, 0x8) = l2;  // cold
                At<u64>(frame, 0x10) = l0;  // cold
                At<u64>(frame, 0x18) = l1;  // cold
                Fn_ThreadYield();  // cold
                u64 v4 = At<u64>(frame, 0x8);  // cold
                u64 v5 = At<u64>(frame, 0x10);  // cold
                u64 v6 = At<u64>(frame, 0x18);  // cold
                u32 t4 = __atomic_load_n((u32*)((u8*)v4), __ATOMIC_ACQUIRE);  // cold
                u32 t5 = __atomic_load_n((u32*)((u8*)v4 + 0x4), __ATOMIC_ACQUIRE);  // cold
                u32 t6 = (u32)(t4 + 0x1u);  // cold
                u32 t7 = (u32)(t6 & 0x7FFu);  // cold
                if (t7 != t5) {  // cold
                    m10 = v4;  // cold
                    m6 = v5;  // cold
                    m9 = v6;  // cold
                    break;
                } else {
                    u64 nl0 = v5;  // cold
                    u64 nl1 = v6;  // cold
                    u64 nl2 = v4;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    continue;
                }
            }
            m15 = m10;  // cold
            m11 = m6;  // cold
            m14 = m9;  // cold
        } else {
            m15 = (u64)((u64)v3 + 0x4000);
            m11 = v3;
            m14 = v1;
        }
        u32 t8 = __atomic_load_n((u32*)((u8*)m15), __ATOMIC_ACQUIRE);
        u64 t9 = (u64)((u8*)m11) + ((u64)(u32)t8 << 3);
        At<u64>((void*)t9, 0x0) = m14;
        u32 t10 = __atomic_load_n((u32*)((u8*)m15), __ATOMIC_ACQUIRE);
        u32 t11 = (u32)(t10 + 0x1u);
        u32 t12 = (u32)(t11 & 0x7FFu);
        (__atomic_store_n((u32*)((u8*)m15), t12, __ATOMIC_RELEASE), 0u);
        u64 v7 = G_710182CAF8;
        u64 v8 = At<u64>((void*)v7, 0x30);
        Fn_nn_os_5(v8);
        ReleaseRefAtWarm100((u8*)r2 + 0x8);
        At<u64>((void*)r2, 0x0) = 0x0;
        At<void*>((void*)r2, 0x8) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        Fn_nn_os_6((u8*)self + 0x78);
        return;
    }
}
