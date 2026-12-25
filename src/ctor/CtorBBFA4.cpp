// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_71000BC110(void*, u64) __asm__("Fn_71000BC110");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_PushOwnedBlock(void*, void*) __asm__("_Z14PushOwnedBlockP12PolicyVectorI12OwnedHeapPtr12TaggedPolicyEOS0_") NOCAPTURE;
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_4(void*, u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjBBFA4 {
    u8 mPad0[0x20];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

struct RetBBFA4 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

RetBBFA4 InitBBFA4(ObjBBFA4* self);

// 0x71000BBFA4
RetBBFA4 InitBBFA4(ObjBBFA4* self) {
    alignas(8) u8 loc18[0x18];
    RetBBFA4 ret;
    Fn_nn_os(self);
    u32 v0 = self->mUnk20;
    u32 m18;
    if (v0 == 0) {
        u64 v1 = self->mUnk30;
        u64 r1 = Fn_AllocTagged(v1, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        At<u64>(loc18, 0x0) = r1;
        Fn_71000BC110((u8*)self + 0x20, 0x1);
        Fn_PushOwnedBlock((u8*)self + 0x20, (loc18 + 0x0));
        u64 v2 = At<u64>(loc18, 0x0);
        if (v2 != 0) {
            At<u64>(loc18, 0x0) = 0x0;
            u64 v3 = At<u64>(G_710182C348, 0x10);
            u64 v4 = At<u64>(G_710182C348, 0);
            u64 t0 = (u64)(v2 - v4);
            u64 t1 = (u64)(t0 >> 17);
            u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
            u64 t3 = (u64)((u8*)v3) + t2;
            u64 v5 = At<u64>((void*)t3, 0x0);
            u64 v6 = At<u64>(G_710182C368, 0);
            u64 t4 = (u64)((v5 == 0x0ull) ? v6 : v5);
            if (!(t4 == 0)) {
                u64 v7 = At<u64>((void*)t4, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x30);
                ((void (*)(u64, u64))v8)(t4, v2);
            }
        }
        u32 v9 = self->mUnk20;
        m18 = v9;
    } else {
        m18 = v0;
    }
    u64 v10 = self->mUnk28;
    u32 t5 = (u32)(m18 - 0x1u);
    u64 t6 = (u64)((u8*)v10) + ((u64)(s32)t5 << 3);
    u64 v11 = At<u64>((void*)t6, 0x0);
    ret.mUnk00 = v11;
    u64 t7 = (u64)((u8*)v10) + ((u64)(s32)t5 << 3);
    At<u64>((void*)t7, 0x0) = 0x0;
    u64 v12 = self->mUnk28;
    u64 v13 = (u64)(s32)self->mUnk20;
    u64 t8 = (u64)(v12 + (v13 << 3));
    u64 v14 = At<u64>((void*)t8, -0x8);
    u64 m31;
    u64 m30;
    if (v14 != 0) {
        At<u64>((void*)t8, -0x8) = 0x0;
        u64 v15 = At<u64>(G_710182C348, 0x10);
        u64 v16 = At<u64>(G_710182C348, 0);
        u64 t9 = (u64)(v14 - v16);
        u64 t10 = (u64)(t9 >> 17);
        u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);
        u64 t12 = (u64)((u8*)v15) + t11;
        u64 v17 = At<u64>((void*)t12, 0x0);
        u64 v18 = At<u64>(G_710182C368, 0);
        u64 t13 = (u64)((v17 == 0x0ull) ? v18 : v17);
        u64 m24;
        if (t13 == 0) {
            m24 = v14;
        } else {
            u64 v19 = At<u64>((void*)t13, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x30);
            Pair2 p5 = ((Pair2 (*)(u64, u64))v20)(t13, v14);
            u64 r5 = p5.x;
            u64 y5 = p5.y;
            m24 = y5;
        }
        u32 v21 = self->mUnk20;
        m31 = (u64)v21;
        m30 = m24;
    } else {
        m31 = v13;
        m30 = v14;
    }
    u32 t14 = (u32)((u32)m31 - 0x1u);
    self->mUnk20 = t14;
    u64 v22 = At<u64>(self, 0x38);
    At<void*>(self, 0x38) = (u8*)v22 + 0x1;
    Fn_nn_os_4(self, m30);
    return ret;
}
