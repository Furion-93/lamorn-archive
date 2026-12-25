// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
extern u32 G_71018BC1D0 __asm__("g_71018BC1D0");
void Fn_710059B6DC(u64, void*) __asm__("Fn_710059B6DC");
u64 Fn_71005FCB54(u64, u64, u64, u64) __asm__("Fn_71005FCB54");
void Fn_71006A9988(void*, void*, u64, void*, void*, void*) __asm__("Fn_71006A9988");
u64 Fn_FindEntity583960(u64, void*) __asm__("_Z16FindEntity583960RK8ParamSetP11EntityWorld");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj5FBB30 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
};

u64 Fn_71005FBB30(Obj5FBB30* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_71005FBB30");

// 0x71005FBB30
u64 Fn_71005FBB30(Obj5FBB30* self, u8* a1, u64 a2, u64 a3) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk30;
    u64 t0 = (u64)(s32)(u32)a3;
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 t1 = (u64)(v1 + (u64)(s64)(s32)(u32)a3 * (u64)(s64)(s32)0x1D8u);
    u32 v2 = At<u32>((void*)t1, 0x1B4);
    if (v2 == 0x2u) {
        u64 r0 = Fn_FindEntity583960(a2, a1);
        u64 m20;
        if (r0 == 0) {
            m20 = r0;
        } else {
            u32 v3 = G_71018BC1D0;
            At<void*>(loc8, 0x0) = G_7101809EB8;
            At<u64>(loc8, 0x8) = 0x0;
            At<u64>(loc8, 0x10) = 0x0;
            Fn_71006A9988(self, a1, (u64)v3, (loc8 + 0x0), (loc8 + 0x0), (loc8 + 0x8));
            u64 v4 = At<u64>(loc8, 0x10);
            u64 v5 = (u64)(s32)At<u32>(loc8, 0x8);
            u64 m13;
            if ((u32)v5 == 0) {
                m13 = v4;
            } else {
                u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x1D8u);
                u64 t3 = (u64)(v5 << 2);
                u64 t4 = (u64)(t2 + 0x1B8ull);
                u64 l0 = v4;
                u64 l1 = t3;
                for (;;) {
                    Fn_710059B6DC(r0, a1);
                    u32 v6 = At<u32>((void*)l0, 0x0);
                    u32 v7 = self->mUnk18;
                    u32 v8 = At<u32>((void*)t4, 0x0);
                    Fn_71005FCB54(r0, (u64)v6, (u64)v7, (u64)v8);
                    u64 t5 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t5;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v9 = At<u64>(loc8, 0x10);
                m13 = v9;
            }
            u64 r4 = Fn_Free(m13);
            m20 = r4;
        }
        return m20;
    } else {
        if (v2 == 0x1u) {
            u64 t6 = (u64)(a1) + 0x6F0268ull;
            u64 v10 = At<u64>((void*)t6, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x20);
            if (v11 == 0) {
                return (u64)(u64)self;
            } else {
                u64 r5 = Fn_FindEntity583960(a2, a1);
                if (r5 == 0) {
                    return r5;
                } else {
                    u32 v12 = At<u32>((void*)v11, 0x18);
                    u64 t7 = (u64)(v1 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x1D8u);
                    u32 v13 = self->mUnk18;
                    u32 v14 = At<u32>((void*)t7, 0x1B8);
                    return Fn_71005FCB54(r5, (u64)v12, (u64)v13, (u64)v14);
                }
            }
        } else {
            return (u64)(u64)self;
        }
    }
}
