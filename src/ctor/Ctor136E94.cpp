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
extern u8 G_7101832908[] __asm__("g_7101832908");
extern u8 G_7101832918[] __asm__("g_7101832918");
extern u8 G_7101832938[] __asm__("g_7101832938");
u64 Fn_7100134470(void*, void*, void*, void*) __asm__("Fn_7100134470");
Result Fn_71001370E0(void*) __asm__("Fn_71001370E0");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_2(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj136E94 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

void Init136E94(Obj136E94* self);

// 0x7100136E94
void Init136E94(Obj136E94* self) {
    alignas(8) u8 loc8[0x48];
    u64 v0 = self->mUnk10;
    if (!(v0 != 0)) {
        u64 v1 = self->mUnk00;
        u32 v2 = At<u32>((void*)v1, 0x14);
        u32 v3 = At<u32>((void*)v1, 0x18);
        u32 v4 = At<u32>((void*)v1, 0xC);
        u32 v5 = At<u32>((void*)v1, 0x10);
        u32 t0 = (u32)(v2 - v4);
        u64 v6 = At<u64>((void*)v1, 0x0);
        u32 t1 = (u32)(v3 - v5);
        u64 v7 = At<u64>((void*)v6, 0x20);
        new ((loc8 + 0x38)) Result(((Result (*)(u64, u32))v7)(v1, 0x0));
        At<u8>(loc8, 0x30) = 0x0;
        At<u32>(loc8, 0x18) = 0x1;
        At<u32>(loc8, 0x1C) = t0;
        At<u32>(loc8, 0x20) = t1;
        At<u32>(loc8, 0x24) = 0x1;
        At<u64>(loc8, 0x10) = 0x38400000640;
        u64 v8 = At<u64>(loc8, 0x38);
        u64 v9 = At<u64>(loc8, 0x40);
        u32 v10 = At<u32>((void*)v8, 0xC);
        At<u32>(loc8, 0x28) = v10;
        At<u32>(loc8, 0x2C) = 0x1;
        u32 m1;
        u32 t3 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m1 = t3;
        if ((s32)m1 <= (s32)0x0u) {
            u64 v11 = At<u64>(loc8, 0x40);  // warm 300
            u64 v12 = At<u64>((void*)v11, 0x0);  // warm 300
            u64 v13 = At<u64>((void*)v12, 0x8);  // warm 300
            ((void (*)(u64))v13)(v11);  // warm 300
        }
        u32 v14 = (u32)At<u8>(G_7101832938, 0);
        u64 v15 = (u64)Got_7101822E08;
        if (v14 == 0) {
            goto tail0;  // warm 1
        }
        {
            At<u64>(loc8, 0x0) = 0x0;
            At<u64>(loc8, 0x8) = v15;
            __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            Fn_nn_os(G_7101832918);
            At<u64>(loc8, 0x38) = 0x0;
            At<u64>(loc8, 0x40) = 0x0;
            u64 r3 = Fn_7100134470(G_7101832908, (loc8 + 0x10), (loc8 + 0x0), (loc8 + 0x38));
            Fn_nn_os_2(G_7101832918);
            if ((((u32)r3 >> 0) & 1) == 0) {
                u64 v16 = At<u64>(loc8, 0x8);  // warm 10
                u32 m14;  // warm 10
                u32 t11 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
                m14 = t11;  // warm 10
                if ((s32)m14 <= (s32)0x0u) {  // warm 10
                    u64 v17 = At<u64>(loc8, 0x8);  // warm 1
                    u64 v18 = At<u64>((void*)v17, 0x0);  // warm 1
                    u64 v19 = At<u64>((void*)v18, 0x8);  // warm 1
                    ((void (*)(u64))v19)(v17);  // warm 1
                }
                goto tail0;  // warm 10
            }
            goto tail1;
        }
        tail0:;
        {
            At<u64>(loc8, 0x0) = 0x0;
            At<u64>(loc8, 0x8) = v15;
            __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        tail1:;
        new ((loc8 + 0x38)) Result(Fn_71001370E0((loc8 + 0x0)));
        u64 v20 = self->mUnk10;
        u64 v21 = At<u64>(loc8, 0x38);
        if (!(v20 == v21)) {
            ReleaseRefAtWarm100((u8*)self + 0x18);
            u64 v26 = At<u64>(loc8, 0x38);
            u64 v27 = At<u64>(loc8, 0x40);
            At<u64>(loc8, 0x38) = 0x0;
            At<u64>(loc8, 0x40) = v15;
            self->mUnk10 = v26;
            self->mUnk18 = v27;
            __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        ReleaseRefAtWarm100((u8*)loc8 + 0x40);
        u64 v32 = self->mUnk10;
        self->mUnk28 = v32;
        ReleaseRefAtWarm100((u8*)loc8 + 0x8);
    }
}
