// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71001C2C70(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70");
u64 Fn_7100FB97E8(u64) __asm__("Fn_7100FB97E8");
f32 Fn_7100FB980C(u64) __asm__("Fn_7100FB980C");
void Fn_7100FBB0BC(void*, u64) __asm__("Fn_7100FBB0BC");
void Fn_7100FBB13C(void*, void*, u64) __asm__("Fn_7100FBB13C");
void Fn_7100FBB1B4(void*, void*, void*) __asm__("Fn_7100FBB1B4");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjFBA8B8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0xC];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
};

void Fn_7100FBA8B8(ObjFBA8B8* self, u8* a1) __asm__("Fn_7100FBA8B8");

// 0x7100FBA8B8
void Fn_7100FBA8B8(ObjFBA8B8* self, u8* a1) {
    alignas(16) u8 loc10[0x10];
    alignas(8) u8 loc8[0x8];
    alignas(4) u8 loc4[0x4];
    At<u64>(loc10, 0x0) = 0x0;
    At<u64>(loc10, 0x8) = 0x0;
    Fn_71001C2C70(self, (u8*)a1 + 0x38, 0x56B3C93F, 0x17982019, (loc10 + 0x0));
    u64 v0 = (u64)(s32)At<u32>(loc10, 0x0);
    self->mUnk80 = 0x0;
    u64 v1 = (u64)(s32)self->mUnk90;
    u64 t0 = (u64)(v0 + v1);
    Fn_7100FBB0BC((u8*)self + 0x80, t0);
    u64 v2 = self->mUnk30;
    u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x18);
    if (!((u32)v3 == 0)) {
        u64 v4 = At<u64>((void*)v2, 0x20);
        u64 t1 = (u64)(v3 + (v3 << 2));
        u64 t2 = (u64)(t1 << 2);
        u64 l0 = (u64)(u64)(u8*)v4 + 0x10;
        u64 l1 = 0x0;
        u64 l2 = t2;
        for (;;) {  // warm
            u64 v5 = At<u64>((void*)l0, -0x10);  // cold
            u64 m1;  // cold
            if (v5 == 0) {  // cold
                u64 v6 = At<u64>((void*)l0, -0x8);  // cold
                u64 m0;  // cold
                if (v6 != 0) {  // cold
                    u64 v7 = self->mUnk98;  // cold
                    u64 t3 = (u64)(v7 + ((u64)(u32)l1 << 5));  // cold
                    u32 v8 = (u32)At<u8>((void*)t3, 0x18);  // cold
                    if (!(v8 == 0)) {  // cold
                        u64 v9 = At<u64>((void*)t3, 0x10);  // cold
                        At<u64>(loc8, 0x0) = v9;  // cold
                        Fn_7100FBB13C((u8*)self + 0x80, (loc8 + 0x0), l0);  // cold
                    }
                    u32 t4 = (u32)((u32)l1 + 0x1u);  // cold
                    m0 = (u64)t4;  // cold
                } else {
                    m0 = l1;  // cold
                }
                m1 = m0;  // cold
            } else {
                u64 v10 = self->mUnk98;  // cold
                u64 t5 = (u64)(v10 + ((u64)(u32)l1 << 5));  // cold
                u32 v11 = (u32)At<u8>((void*)t5, 0x18);  // cold
                if (!(v11 == 0)) {  // cold
                    u64 v12 = At<u64>((void*)t5, 0x10);  // cold
                    At<u64>(loc8, 0x0) = v12;  // cold
                    Fn_7100FBB13C((u8*)self + 0x80, (loc8 + 0x0), l0);  // cold
                }
                u32 t6 = (u32)((u32)l1 + 0x1u);  // cold
                m1 = (u64)t6;  // cold
            }
            u64 t7 = (u64)(l2 - 0x14ull);  // cold
            if (l2 != 0x14ull) {  // cold
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x14;  // cold
                u64 nl1 = m1;  // cold
                u64 nl2 = t7;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                continue;  // cold
            } else {
                break;  // cold
            }
        }
    }
    u64 v13 = At<u64>(loc10, 0x8);
    u64 v14 = (u64)(s32)At<u32>(loc10, 0x0);
    u64 m17;
    if ((u32)v14 == 0) {
        m17 = v13;
    } else {
        u64 t8 = (u64)(v14 << 2);
        u64 l3 = v13;
        u64 l4 = t8;
        for (;;) {  // warm
            u32 v15 = At<u32>((void*)l3, 0x0);  // warm
            u64 r4 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v15);  // warm
            if (!(r4 == 0)) {  // warm
                u64 r5 = Fn_7100FB97E8(r4);  // warm
                At<u64>(loc8, 0x0) = r5;  // warm
                f32 r6 = Fn_7100FB980C(r4);  // warm
                At<f32>(loc4, 0x0) = r6;  // warm
                Fn_7100FBB1B4((u8*)self + 0x80, (loc8 + 0x0), (loc4 + 0x0));  // warm
            }
            u64 t9 = (u64)(l4 - 0x4ull);  // warm
            if (l4 != 0x4ull) {  // warm
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;  // cold
                u64 nl4 = t9;  // cold
                l3 = nl3;  // cold
                l4 = nl4;  // cold
                continue;  // cold
            } else {
                break;  // warm
            }
        }
        u64 v16 = At<u64>(loc10, 0x8);
        m17 = v16;
    }
    Fn_Free(m17);
}
