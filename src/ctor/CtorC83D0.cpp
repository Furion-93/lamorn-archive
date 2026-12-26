// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_7101786F28[] __asm__("g_7101786F28");
extern u64 G_7101850DD0 __asm__("g_7101850DD0");
extern u8 G_71018513B8[] __asm__("g_71018513B8");
extern u8 G_71018513D8[] __asm__("g_71018513D8");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void ConstructAssetRef(u64, void*) __asm__("_ZN8AssetRefC1ERKS_");
void AssetRef_Lock(u64) __asm__("_ZN8AssetRef4LockEv");
void AudioList_Reserve(void*, u64) __asm__("_ZN9AudioList7ReserveEl");
Result StartAudioStream(void*, void*) __asm__("_Z16StartAudioStreamP12StreamSourceP17AudioStreamParams");
void RawMemcpy(u64, void*, u64) __asm__("memcpy");
u64 GetCurrentThread() __asm__("_ZN2nn2os16GetCurrentThreadEv");
void LockMutex(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void UnlockMutex(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjC83D0 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

struct RetC83D0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

struct Arg1_C83D0 {
    u8 mPad00[0xA0];
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
    u64 mUnkA8;  // 0xA8
};

RetC83D0 Fn_71000C83D0(ObjC83D0* self, Arg1_C83D0* a1) __asm__("Fn_71000C83D0");

// 0x71000C83D0
RetC83D0 Fn_71000C83D0(ObjC83D0* self, Arg1_C83D0* a1) {
    alignas(4) u8 locC[0x4];
    RetC83D0 ret;
    u64 r0 = AllocTagged(0x18, 2, 1, 8, kAllocTag, G_710139F555);
    At<u32>((void*)r0, 0x8) = 1;
    At<u8>((void*)r0, 0x14) = 0;
    At<void*>((void*)r0, 0) = Vtable_7101786F28;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    u64 r1 = GetCurrentThread();
    u64 v0 = G_7101850DD0;
    if (v0 != r1) {
        LockMutex(G_71018513D8);
        u64 v1 = (u64)(s32)At<u32>(G_71018513B8, 0);
        u64 v2 = (u64)(s32)At<u32>(G_71018513B8, 0x4);
        u64 m7;
        u64 m8;
        if ((u64)((u64)v1 + 0x1) <= v2) {
            m7 = v1;
            m8 = v2;
        } else {
            u32 t0 = (u32)((u32)v2 << 1);
            u32 t1 = (u32)((t0 > 1) ? t0 : 0 + 1);
            u64 t2 = (u64)(s32)t1;
            u64 l0 = t2;
            for (;;) {
                u64 t3 = l0 << 1;
                if (l0 < (u64)((u64)v1 + 0x1)) {
                    l0 = t3;
                    continue;
                } else {
                    break;
                }
            }
            AudioList_Reserve(G_71018513B8, l0);
            u32 v4 = At<u32>(G_71018513B8, 0x4);
            m7 = (u64)At<u32>(G_71018513B8, 0);
            m8 = (u64)v4;
        }
        u64 m15;
        if ((s32)(u32)m7 < (s32)(u32)m8) {
            m15 = m7;
        } else {
            u32 t4 = (u32)((u32)m8 << 1);
            u32 t5 = (u32)(((u32)m8 == 0) ? 4 : t4);
            u64 t6 = (u64)(s32)t5;
            AudioList_Reserve(G_71018513B8, t6);
            u32 v5 = At<u32>(G_71018513B8, 0);
            m15 = (u64)v5;
        }
        u64 v6 = At<u64>(G_71018513B8, 0x8);
        u32 t7 = (u32)((u32)m15 + 1);
        At<u32>(G_71018513B8, 0) = t7;
        u64 t8 = (u64)(s32)(u32)m15;
        u8* t9 = (u8*)((u64)(v6 + (u64)(s64)(s32)(u32)m15 * (u64)(s64)(s32)0xD8u));
        At<void*>(t9, 0) = (u8*)r0 + 0x10;
        At<u64>(t9, 0x8) = r0;
        __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
        u64 t14 = (u64)(v6 + (u64)(s64)(s32)(u32)t8 * (u64)(s64)(s32)0xD8u);
        u64 t15 = t14 + 0x10ull;
        ConstructAssetRef(t15, self);
        At<u64>((void*)t14, 0x20) = self->mUnk10;
        AssetRef_Lock(t15);
        u64 t16 = t14 + 0x28ull;
        RawMemcpy(t16, a1, 0xA0);
        u32 v8 = a1->mUnkA0;
        At<u32>((void*)t14, 0xC8) = v8;
        u64 v9 = (u64)(s32)a1->mUnkA4;
        At<u64>((void*)t14, 0xD0) = 0;
        At<u32>((void*)t14, 0xCC) = (u32)v9;
        u32 v10 = a1->mUnkA0;
        u32 v11 = a1->mUnkA4;
        u32 t17 = (u32)(v10 | v11);
        if (t17 != 0) {
            u64 m18;
            u32 m20;
            if ((u32)v9 == 0) {
                m18 = 0;
                m20 = v8;
            } else {
                u64 t18 = (u64)(v9 + (v9 << 2));
                u64 r8 = AllocTagged(t18 << 2, 2, 1, 8, kAllocTag, G_710139F555);
                u32 v12 = At<u32>((void*)t14, 0xC8);
                m18 = r8;
                m20 = v12;
            }
            At<u64>((void*)t14, 0xD0) = m18;
            if (m20 != 0) {
                u64 v13 = a1->mUnkA8;
                u64 t20 = (u64)(s32)m20;
                u64 l1 = m18;
                u64 l2 = t20;
                u64 l3 = v13;
                for (;;) {
                    u64 v14 = At<u64>((void*)l3, 0);
                    u64 v15 = At<u64>((void*)l3, 0x8);
                    u64 t21 = l2 - 1;
                    u32 v16 = At<u32>((void*)l3, 0x10);
                    At<u32>((void*)l1, 0x10) = v16;
                    At<u64>((void*)l1, 0) = v14;
                    At<u64>((void*)l1, 0x8) = v15;
                    if (l2 == 1) {
                        break;
                    }
                    u64 nl1 = (u64)((u64)l1 + 0x14);
                    u64 nl2 = t21;
                    u64 nl3 = (u64)((u64)l3 + 0x14);
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                }
            }
        }
        UnlockMutex(G_71018513D8);
        return ret;
    } else {
        new ((locC + 0)) Result(StartAudioStream(self, a1));
        u32 v17 = (u32)At<u8>((void*)r0, 0x14);
        u32 v18 = At<u32>(locC, 0);
        if (v17 == 0) {
            At<u8>((void*)r0, 0x14) = 1;
        }
        At<u32>((void*)r0, 0x10) = v18;
        return ret;
    }
}
