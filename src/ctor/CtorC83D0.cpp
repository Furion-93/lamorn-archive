// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101786F28[] __asm__("g_7101786F28");
extern u64 G_7101850DD0 __asm__("g_7101850DD0");
extern u8 G_71018513B8[] __asm__("g_71018513B8");
extern u8 G_71018513D8[] __asm__("g_71018513D8");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_AssetRef_C1ERKS_(u64, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_AssetRef_Lock(u64) __asm__("_ZN8AssetRef4LockEv");
void Fn_AudioList_Reserve(void*, u64) __asm__("_ZN9AudioList7ReserveEl");
Result Fn_StartAudioStream(void*, void*) __asm__("_Z16StartAudioStreamP12StreamSourceP17AudioStreamParams");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");
u64 Fn_nn_os() __asm__("_ZN2nn2os16GetCurrentThreadEv");
void Fn_nn_os_2(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_7(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjC83D0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

struct RetC83D0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC83D0 Fn_71000C83D0(ObjC83D0* self, u8* a1) __asm__("Fn_71000C83D0");

// 0x71000C83D0
RetC83D0 Fn_71000C83D0(ObjC83D0* self, u8* a1) {
    alignas(4) u8 locC[0x4];
    RetC83D0 ret;
    u64 r0 = Fn_AllocTagged(0x18, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<u8>((void*)r0, 0x14) = 0x0;
    At<void*>((void*)r0, 0x0) = G_7101786F28;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    u64 r1 = Fn_nn_os();
    u64 v0 = G_7101850DD0;
    if (v0 != r1) {
        Fn_nn_os_2(G_71018513D8);
        u64 v1 = (u64)(s32)At<u32>(G_71018513B8, 0);
        u64 v2 = (u64)(s32)At<u32>(G_71018513B8, 0x4);
        u64 m7;
        u64 m8;
        if ((u64)((u64)v1 + 0x1) <= v2) {
            m7 = v1;
            m8 = v2;
        } else {
            u32 t0 = (u32)((u32)v2 << 1);
            u32 t1 = (u32)((t0 > 0x1u) ? t0 : 0x0u + 1);
            u64 t2 = (u64)(s32)t1;
            u64 l0 = t2;
            for (;;) {
                u64 t3 = (u64)(l0 << 1);
                if (l0 < (u64)((u64)v1 + 0x1)) {
                    l0 = t3;
                    continue;
                } else {
                    break;
                }
            }
            Fn_AudioList_Reserve(G_71018513B8, l0);
            u32 v3 = At<u32>(G_71018513B8, 0);
            u32 v4 = At<u32>(G_71018513B8, 0x4);
            m7 = (u64)v3;
            m8 = (u64)v4;
        }
        u64 m15;
        if ((s32)(u32)m7 < (s32)(u32)m8) {
            m15 = m7;
        } else {
            u32 t4 = (u32)((u32)m8 << 1);
            u32 t5 = (u32)(((u32)m8 == 0x0u) ? 0x4u : t4);
            u64 t6 = (u64)(s32)t5;
            Fn_AudioList_Reserve(G_71018513B8, t6);
            u32 v5 = At<u32>(G_71018513B8, 0);
            m15 = (u64)v5;
        }
        u64 v6 = At<u64>(G_71018513B8, 0x8);
        u32 t7 = (u32)((u32)m15 + 0x1u);
        At<u32>(G_71018513B8, 0) = t7;
        u64 t8 = (u64)(s32)(u32)m15;
        u64 t9 = (u64)(v6 + (u64)(s64)(s32)(u32)m15 * (u64)(s64)(s32)0xD8u);
        At<void*>((void*)t9, 0x0) = (u8*)r0 + 0x10;
        At<u64>((void*)t9, 0x8) = r0;
        __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 t14 = (u64)(v6 + (u64)(s64)(s32)(u32)t8 * (u64)(s64)(s32)0xD8u);
        u64 t15 = (u64)(t14 + 0x10ull);
        Fn_AssetRef_C1ERKS_(t15, self);
        u64 v7 = self->mUnk10;
        At<u64>((void*)t14, 0x20) = v7;
        Fn_AssetRef_Lock(t15);
        u64 t16 = (u64)(t14 + 0x28ull);
        Fn_memcpy(t16, a1, 0xA0);
        u32 v8 = At<u32>(a1, 0xA0);
        At<u32>((void*)t14, 0xC8) = v8;
        u64 v9 = (u64)(s32)At<u32>(a1, 0xA4);
        At<u64>((void*)t14, 0xD0) = 0x0;
        At<u32>((void*)t14, 0xCC) = (u32)v9;
        u32 v10 = At<u32>(a1, 0xA0);
        u32 v11 = At<u32>(a1, 0xA4);
        u32 t17 = (u32)(v10 | v11);
        if (t17 != 0) {
            u64 m18;
            u32 m20;
            if ((u32)v9 == 0) {
                m18 = 0x0;
                m20 = v8;
            } else {
                u64 t18 = (u64)(v9 + (v9 << 2));
                u64 t19 = (u64)(t18 << 2);
                u64 r8 = Fn_AllocTagged(t19, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                u32 v12 = At<u32>((void*)t14, 0xC8);
                m18 = r8;
                m20 = v12;
            }
            At<u64>((void*)t14, 0xD0) = m18;
            if (!(m20 == 0)) {
                u64 v13 = At<u64>(a1, 0xA8);
                u64 t20 = (u64)(s32)m20;
                u64 l1 = m18;
                u64 l2 = t20;
                u64 l3 = v13;
                for (;;) {
                    u64 v14 = At<u64>((void*)l3, 0x0);
                    u64 v15 = At<u64>((void*)l3, 0x8);
                    u64 t21 = (u64)(l2 - 0x1ull);
                    u32 v16 = At<u32>((void*)l3, 0x10);
                    At<u32>((void*)l1, 0x10) = v16;
                    At<u64>((void*)l1, 0x0) = v14;
                    At<u64>((void*)l1, 0x8) = v15;
                    if (l2 != 0x1ull) {
                        u64 nl1 = (u64)((u64)l1 + 0x14);
                        u64 nl2 = t21;
                        u64 nl3 = (u64)((u64)l3 + 0x14);
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        Fn_nn_os_7(G_71018513D8);
        return ret;
    } else {
        new ((locC + 0x0)) Result(Fn_StartAudioStream(self, a1));
        u32 v17 = (u32)At<u8>((void*)r0, 0x14);
        u32 v18 = At<u32>(locC, 0x0);
        if (!(v17 != 0)) {
            At<u8>((void*)r0, 0x14) = 0x1;
        }
        At<u32>((void*)r0, 0x10) = v18;
        return ret;
    }
}
