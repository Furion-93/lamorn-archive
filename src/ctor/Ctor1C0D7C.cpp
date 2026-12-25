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

extern u8 G_71017840F8[] __asm__("g_71017840F8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101823B00[];  // GOT entry 0x7101823B00
extern u8 G_710182CAF8[] __asm__("g_710182CAF8") __attribute__((aligned(8)));
void Fn_71000639AC(u64) __asm__("Fn_71000639AC");
Result Fn_71001C1098(void*, void*, void*) __asm__("Fn_71001C1098");
u64 Fn_710093B25C() __asm__("Fn_710093B25C");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn_Init9320A8(u64, void*) __asm__("_Z10Init9320A8P9Obj9320A8Ph");
void Fn_ThreadYield() __asm__("_Z11ThreadYieldv");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_1(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_7(u64) __asm__("_ZN2nn2os16SignalLightEventEPNS0_14LightEventTypeE");

struct Obj1C0D7C {
    u8 mData[1];
};

struct Ret1C0D7C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1C0D7C Fn_71001C0D7C(Obj1C0D7C* self, u8* a1, u8* a2) __asm__("Fn_71001C0D7C");

// 0x71001C0D7C
Ret1C0D7C Fn_71001C0D7C(Obj1C0D7C* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x28];
    Ret1C0D7C ret;
    Fn_nn_os((u8*)self + 0x78);
    u64 v0 = At<u64>(self, 0x18);
    At<u64>(a1, 0x8) = v0;
    At<u64>(a1, 0x10) = 0x0;
    if (!(v0 == 0)) {
        At<void*>((void*)v0, 0x10) = a1;
    }
    u64 v1 = At<u64>(self, 0x20);
    At<void*>(self, 0x20) = (u8*)v1 + 0x1;
    u64 v2 = At<u64>(self, 0x10);
    if (v2 == 0) {
        At<void*>(self, 0x10) = a1;  // cold
    }
    u64 v3 = At<u64>(self, 0x18);
    if (!(v3 != v0)) {
        At<void*>(self, 0x18) = a1;
    }
    Fn_nn_os_1((u8*)self + 0x78);
    u64 r2 = Fn_AllocGameMemory(0x20, 0x1, 0x6, 0x0);
    u64 v4 = (u64)Got_7101823B00;
    At<u32>((void*)r2, 0x8) = 0x1;
    At<u64>((void*)r2, 0x18) = 0xFFFFFFFFFFFFFFFF;
    At<void*>((void*)r2, 0x0) = G_71017840F8;
    At<void*>((void*)r2, 0x10) = (u8*)v4 + 0x10;
    At<void*>(&ret, 0x0) = (u8*)r2 + 0x10;
    ret.mUnk08 = r2;
    u64 v5 = (u64)Got_7101822E08;
    __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ReleaseRefCold((void*)v5);
    u64 l0 = (u64)(u64)self;
    for (;;) {
        u64 v8 = At<u64>((void*)l0, 0x0);
        if (v8 != 0) {
            l0 = v8;
            continue;
        } else {
            break;
        }
    }
    u64 v9 = At<u64>(G_710182CAF8, 0);
    u64 m102;
    if (v9 != 0) {
        u64 r4 = Fn_710093B25C();  // warm 1
        u64 v10 = At<u64>((void*)v9, 0x98);  // warm 1
        u64 m78;  // warm 1
        if (v10 == r4) {  // warm 1
            Fn_71000639AC(l0);  // warm 1
            new ((loc8 + 0x0)) Result(Fn_71001C1098((u8*)l0 + 0x50, &ret, a2));  // warm 1
            u64 v11 = At<u64>(G_710182CAF8, 0);  // warm 1
            u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
            u32 t8 = __atomic_load_n((u32*)((u8*)v12 + 0x4000), __ATOMIC_ACQUIRE);  // warm 1
            u32 t9 = __atomic_load_n((u32*)((u8*)v12 + 0x4004), __ATOMIC_ACQUIRE);  // warm 1
            u32 t10 = (u32)(t8 + 0x1u);  // warm 1
            u32 t11 = (u32)(t10 & 0x7FFu);  // warm 1
            if (t11 == t9) {  // warm 1
                for (;;) {  // warm 1
                    Fn_ThreadYield();  // warm 1
                    u32 t12 = __atomic_load_n((u32*)((u8*)v12 + 0x4000), __ATOMIC_ACQUIRE);  // warm 1
                    u32 t13 = (u32)(t12 + 0x1u);  // warm 1
                    u32 t14 = __atomic_load_n((u32*)((u8*)v12 + 0x4004), __ATOMIC_ACQUIRE);  // warm 1
                    u32 t15 = (u32)(t13 & 0x7FFu);  // warm 1
                    if (t15 != t14) {  // warm 1
                        break;
                    } else {
                        continue;
                    }
                }
            }
            u32 t16 = __atomic_load_n((u32*)((u8*)v12 + 0x4000), __ATOMIC_ACQUIRE);  // warm 1
            u64 v13 = At<u64>(loc8, 0x0);  // warm 1
            At<u64>(loc8, 0x0) = 0x0;  // warm 1
            u64 t17 = (u64)((u8*)v12) + ((u64)(u32)t16 << 3);  // warm 1
            At<u64>((void*)t17, 0x0) = v13;  // warm 1
            u32 t18 = __atomic_load_n((u32*)((u8*)v12 + 0x4000), __ATOMIC_ACQUIRE);  // warm 1
            u32 t19 = (u32)(t18 + 0x1u);  // warm 1
            u32 t20 = (u32)(t19 & 0x7FFu);  // warm 1
            u32 t21 = (__atomic_store_n((u32*)((u8*)v12 + 0x4000), t20, __ATOMIC_RELEASE), 0u);  // warm 1
            u64 v14 = At<u64>(G_710182CAF8, 0);  // warm 1
            u64 v15 = At<u64>((void*)v14, 0x30);  // warm 1
            Fn_nn_os_7(v15);  // warm 1
            u64 v16 = At<u64>(loc8, 0x0);  // warm 1
            u64 m22;  // warm 1
            if (v16 == 0) {  // warm 1
                m22 = v16;  // warm 1
            } else {
                u64 v17 = At<u64>((void*)v16, 0x0);  // warm 1
                u64 v18 = At<u64>((void*)v17, 0x8);  // warm 1
                u64 r9 = ((u64 (*)(u64))v18)(v16);  // warm 1
                m22 = r9;  // warm 1
            }
            m78 = m22;  // warm 1
        } else {
            At<u32>(loc8, 0x0) = 0xFFFFFFFF;  // warm 1
            At<u64>(loc8, 0x8) = 0x0;  // warm 1
            At<u64>(loc8, 0x10) = v5;  // warm 1
            __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
            u64 v19 = At<u64>(loc8, 0x8);  // warm 1
            At<u8>(loc8, 0x18) = 0x0;  // warm 1
            At<u64>(loc8, 0x20) = 0x0;  // warm 1
            u64 v20 = At<u64>(&ret, 0x0);  // warm 1
            At<u32>(loc8, 0x0) = 0x0;  // warm 1
            if (!(v19 == v20)) {  // warm 1
                u64 v21 = At<u64>(loc8, 0x10);  // warm 1
                u32 m27;  // warm 1
                u32 t27 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                m27 = t27;  // warm 1
                if ((s32)m27 <= (s32)0x0u) {  // warm 1
                    u64 v22 = At<u64>(loc8, 0x10);  // warm 1
                    u64 v23 = At<u64>((void*)v22, 0x0);  // warm 1
                    u64 v24 = At<u64>((void*)v23, 0x8);  // warm 1
                    ((void (*)(u64))v24)(v22);  // warm 1
                }
                u64 v25 = At<u64>(&ret, 0x0);  // warm 1
                u64 v26 = ret.mUnk08;  // warm 1
                At<u64>(loc8, 0x8) = v25;  // warm 1
                At<u64>(loc8, 0x10) = v26;  // warm 1
                __atomic_add_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                u32 v27 = (u32)At<u8>(loc8, 0x18);  // warm 1
                if (v27 != 0) {  // warm 1
                    u64 v28 = At<u64>(loc8, 0x20);  // warm 1
                    if (!(v28 == 0)) {  // warm 1
                        u64 v29 = At<u64>((void*)v28, 0x0);  // warm 1
                        u64 v30 = At<u64>((void*)v29, 0x8);  // warm 1
                        ((void (*)(u64))v30)(v28);  // warm 1
                    }
                }
            }
            u32 v31 = (u32)At<u8>(a2, 0x0);  // warm 1
            At<u8>(a2, 0x0) = 0x0;  // warm 1
            At<u8>(loc8, 0x18) = (u8)v31;  // warm 1
            u64 v32 = At<u64>(a2, 0x8);  // warm 1
            At<u64>(loc8, 0x20) = v32;  // warm 1
            u64 r12 = Fn_Init9320A8(l0, (loc8 + 0x0));  // warm 1
            u32 v33 = (u32)At<u8>(loc8, 0x18);  // warm 1
            u64 m64;  // warm 1
            if (v33 != 0) {  // warm 1
                u64 v34 = At<u64>(loc8, 0x20);  // warm 1
                u64 m58;  // warm 1
                if (v34 == 0) {  // warm 1
                    m58 = v34;  // warm 1
                } else {
                    u64 v35 = At<u64>((void*)v34, 0x0);  // warm 1
                    u64 v36 = At<u64>((void*)v35, 0x8);  // warm 1
                    u64 r13 = ((u64 (*)(u64))v36)(v34);  // warm 1
                    m58 = r13;  // warm 1
                }
                m64 = m58;  // warm 1
            } else {
                m64 = r12;  // warm 1
            }
            u64 v37 = At<u64>(loc8, 0x10);  // warm 1
            u32 m67;  // warm 1
            u32 t35 = __atomic_sub_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
            m67 = t35;  // warm 1
            u64 m72;  // warm 1
            if ((s32)m67 > (s32)0x0u) {  // warm 1
                m72 = m64;  // warm 1
            } else {
                u64 v38 = At<u64>(loc8, 0x10);  // warm 1
                u64 v39 = At<u64>((void*)v38, 0x0);  // warm 1
                u64 v40 = At<u64>((void*)v39, 0x8);  // warm 1
                u64 r14 = ((u64 (*)(u64))v40)(v38);  // warm 1
                m72 = r14;  // warm 1
            }
            m78 = m72;  // warm 1
        }
        m102 = m78;  // warm 1
    } else {
        Fn_71000639AC(l0);
        new ((loc8 + 0x0)) Result(Fn_71001C1098((u8*)l0 + 0x50, &ret, a2));
        u64 v41 = At<u64>(G_710182CAF8, 0);
        u64 v42 = At<u64>((void*)v41, 0x0);
        u32 t38 = __atomic_load_n((u32*)((u8*)v42 + 0x4000), __ATOMIC_ACQUIRE);
        u32 t39 = __atomic_load_n((u32*)((u8*)v42 + 0x4004), __ATOMIC_ACQUIRE);
        u32 t40 = (u32)(t38 + 0x1u);
        u32 t41 = (u32)(t40 & 0x7FFu);
        if (t41 == t39) {
            for (;;) {  // warm 1
                Fn_ThreadYield();  // warm 1
                u32 t42 = __atomic_load_n((u32*)((u8*)v42 + 0x4000), __ATOMIC_ACQUIRE);  // warm 1
                u32 t43 = (u32)(t42 + 0x1u);  // warm 1
                u32 t44 = __atomic_load_n((u32*)((u8*)v42 + 0x4004), __ATOMIC_ACQUIRE);  // warm 1
                u32 t45 = (u32)(t43 & 0x7FFu);  // warm 1
                if (t45 != t44) {  // warm 1
                    break;
                } else {
                    continue;
                }
            }
        }
        u32 t46 = __atomic_load_n((u32*)((u8*)v42 + 0x4000), __ATOMIC_ACQUIRE);
        u64 v43 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 t47 = (u64)((u8*)v42) + ((u64)(u32)t46 << 3);
        At<u64>((void*)t47, 0x0) = v43;
        u32 t48 = __atomic_load_n((u32*)((u8*)v42 + 0x4000), __ATOMIC_ACQUIRE);
        u32 t49 = (u32)(t48 + 0x1u);
        u32 t50 = (u32)(t49 & 0x7FFu);
        u32 t51 = (__atomic_store_n((u32*)((u8*)v42 + 0x4000), t50, __ATOMIC_RELEASE), 0u);
        u64 v44 = At<u64>(G_710182CAF8, 0);
        u64 v45 = At<u64>((void*)v44, 0x30);
        Fn_nn_os_7(v45);
        u64 v46 = At<u64>(loc8, 0x0);
        u64 m96;
        if (v46 == 0) {
            m96 = v46;
        } else {
            u64 v47 = At<u64>((void*)v46, 0x0);
            u64 v48 = At<u64>((void*)v47, 0x8);
            u64 r19 = ((u64 (*)(u64))v48)(v46);
            m96 = r19;
        }
        m102 = m96;
    }
    return ret;
}
