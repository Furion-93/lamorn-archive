// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002A567C(u64, void*, void*) __asm__("Fn_71002A567C") NOCAPTURE;
u64 Fn_7100490D3C(u64) __asm__("Fn_7100490D3C");

struct ObjCDA2B4 {
    u8 mPad0[0x118];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u8 mPad128[0x18];
    u32 mUnk140;  // 0x140
    u8 mPad144[0x4];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x61D];
    u8 mUnk769;  // 0x769
};

void InitCDA2B4(ObjCDA2B4* self, u8* a1, u8* a2);

// 0x7100CDA2B4
void InitCDA2B4(ObjCDA2B4* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(a2, 0xCF8);
    u32 v1 = (u32)At<u8>(a2, 0xD1C);
    u32 t0 = (u32)(v0 | v1);
    u32 t1 = (u32)((t0 != 0x0u) ? 1 : 0);
    self->mUnk769 = (u8)t1;
    if (t0 == 0) {
        return;
    } else {
        u32 v2 = self->mUnk140;
        u64 t2 = (u64)((u64)v2 & 0x1FFFFull);
        u64 t4 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t2];
        u64 v3 = At<u64>((void*)t4, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        ((void (*)(u64))v5)(v3);
        u64 r1 = Fn_7100490D3C(v3);
        u32 v6 = At<u32>((void*)r1, 0x88);
        u32 t5 = (u32)(v6 - 0x1u);
        if (t5 <= 0x1u) {
            u32 v7 = self->mUnk148;  // cold
            u64 t6 = (u64)((u64)v7 & 0x1FFFFull);  // cold
            u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];  // cold
            u64 v8 = At<u64>((void*)t8, 0x0);  // cold
            u64 v9 = At<u64>((void*)v8, 0x0);  // cold
            u64 v10 = At<u64>((void*)v9, 0x10);  // cold
            ((void (*)(u64))v10)(v8);  // cold
            u64 v11 = self->mUnk118;  // cold
            u64 v12 = self->mUnk120;  // cold
            At<u64>(frame, 0x0) = v11;  // cold
            At<u64>(frame, 0x8) = v12;  // cold
            for (;;) {  // cold
                u32 t9 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
                u32 t10 = (u32)(t9 + 0x1u);
                u32 t11 = t9;
                u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t12 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 r3 = Fn_71002A567C(v8, a1, (frame + 0x0));  // cold
            u64 v13 = At<u64>(frame, 0x8);  // cold
            u32 m3;  // cold
            for (;;) {  // cold
                u32 t13 = __atomic_load_n((u32*)((u8*)v13 + 0x8), __ATOMIC_ACQUIRE);
                u32 t14 = (u32)(t13 - 0x1u);
                u32 t15 = t13;
                u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v13 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t16 != 0) {
                    continue;
                } else {
                    m3 = t14;
                    break;
                }
            }
            if ((s32)m3 > (s32)0x0u) {  // cold
                return;
            } else {  // cold
                u64 v14 = At<u64>(frame, 0x8);
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x8);
                ((u64 (*)(u64, u64))v16)(v14, v16);
                return;
            }
        } else {
            return;
        }
    }
}
