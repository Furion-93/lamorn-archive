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

extern u8 G_71013D454C[] __asm__("g_71013D454C");
u64 Fn_710048C360(void*, void*, u64, void*, u64) __asm__("Fn_710048C360");
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
u32 Fn_7100C0F8B4(u64, void*) __asm__("Fn_7100C0F8B4");
u64 Fn_7100EF3370() __asm__("Fn_7100EF3370");
u32 Fn_7100EF391C(void*, u64, u64, u64, f32) __asm__("Fn_7100EF391C");
f32 Fn_7101113864(void*, void*, u64) __asm__("Fn_7101113864");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_HandleOwner172AB0_Resolve(u64, void*) __asm__("_ZN17HandleOwner172AB07ResolveEP11EntityWorld");
Result Fn_WithTranslation40C28C(u64, u64) __asm__("_Z21WithTranslation40C28CRK8Matrix34PKf");

struct Obj111371C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    u32 mUnk28;  // 0x28
};

u64 Get111371C(Obj111371C* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6);

// 0x710111371C
u64 Get111371C(Obj111371C* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>((void*)v0, 0x150);
    if ((s32)v1 < (s32)0x1u) {
        u64 v2 = At<u64>(a2, 0x20);
        u64 v3 = At<u64>((void*)v2, 0x38);
        new ((frame + 0x0)) Result(Fn_WithTranslation40C28C(v3, a3));
        u64 r1 = Fn_710048C360(a1, a2, a6, (frame + 0x0), a4);
        return r1;
    } else {
        u32 v4 = self->mUnk28;
        u64 r2 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v4);
        u64 r3 = Fn_71007C0AA8(r2);
        u64 r4 = Fn_HandleOwner172AB0_Resolve(r3, a1);
        u32 r5 = Fn_7100C0F8B4(r3, a1);
        u64 t0 = (u64)(G_71013D454C) + ((u64)(s32)r5 << 2);
        u32 v5 = At<u32>((void*)t0, 0x0);
        f32 r6 = Fn_7101113864(self, a1, (u64)v5);
        f32 t1 = r6 + 1.0f;
        u32 r7 = Fn_7100EF391C((u8*)r3 + 0x170, r4, a3, a4, t1);
        u64 v6 = self->mUnk08;
        u64 v7 = (u64)(s32)At<u32>((void*)v6, 0x150);
        if ((u32)v7 == 0) {
            return Fn_7100EF3370();
        } else {
            u64 v8 = At<u64>((void*)v6, 0x158);
            u64 t2 = (u64)(v7 + (v7 << 2));
            u64 t3 = (u64)(t2 << 4);
            u64 l0 = t3;
            u64 l1 = (u64)(u64)(u8*)v8 + 0x48;
            for (;;) {
                u64 t4 = (u64)(l0 - 0x50ull);
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x50;
                u32 v9 = At<u32>((void*)l1, 0x0);
                if (v9 == r7) {
                    u64 v10 = At<u64>(a2, 0x20);
                    u64 v11 = At<u64>((void*)v10, 0x38);
                    new ((frame + 0x0)) Result(Fn_WithTranslation40C28C(v11, a3));
                    u64 r10 = Fn_710048C360(a1, a2, a6, (frame + 0x0), a4);
                    return r10;
                } else {
                    if (l0 != 0x50ull) {
                        u64 nl0 = t4;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        return Fn_7100EF3370();
                    }
                }
            }
        }
    }
}
