// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BE2D8[] __asm__("g_71017BE2D8");
extern u8 G_71017E05A8[] __asm__("g_71017E05A8");
u64 Fn_SendStateWithArgs(void*, u64, u64, void*, void*) __asm__("_Z17SendStateWithArgsP16CEntityComponent7StateIdP12StateContextP10SenderInfoP14ConnectionArgs");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj867970 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
};

void Fn_7100867970(Obj867970* self, u64 a1, u8* a2, u8* a3) __asm__("Fn_7100867970");

// 0x7100867970
void Fn_7100867970(Obj867970* self, u64 a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u64 r0 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
        At<u32>((void*)r0, 0x8) = 0x1;
        At<void*>((void*)r0, 0x0) = G_71017BE2D8;
        At<void*>((void*)r0, 0x10) = G_71017E05A8;
        At<u32>((void*)r0, 0x18) = 0x0;
        u64 v1 = self->mUnk30;
        f32 v2 = At<f32>((void*)v1, 0x28);
        At<f32>((void*)r0, 0x18) = v2;
        u64 v3 = self->mUnk30;
        u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x18);
        if (!((u32)v4 == 0)) {
            u64 v5 = At<u64>((void*)v3, 0x20);
            u64 t1 = (u64)(v4 + (v4 << 1));
            u64 t2 = (u64)(t1 << 3);
            u32 v6 = At<u32>(a3, 0x8);
            u8* l1 = (u8*)(v5);
            u8* e0 = (u8*)((u64)(l1 + (t2)));
            for (;;) {
                u32 v7 = At<u32>(l1, 0x0);
                if (v7 != v6) {
                    if (l1 + 0x18 != e0) {  // warm 10
                        u8* nl1 = l1 + 0x18;  // cold
                        l1 = nl1;  // cold
                        continue;
                    } else {  // warm 10
                        break;
                    }
                } else {
                    f32 v8 = At<f32>(l1, 0x14);
                    At<f32>((void*)r0, 0x18) = v8;
                    break;
                }
            }
        }
        At<void*>(frame, 0x0) = (u8*)r0 + 0x10;
        At<u64>(frame, 0x8) = r0;
        __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        Fn_SendStateWithArgs(self, 0x2399032, a1, (u8*)a2 + 0x8, (frame + 0x0));
        u64 v9 = At<u64>(frame, 0x8);
        u32 m11;
        u32 t9 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m11 = t9;
        if ((s32)m11 <= (s32)0x0u) {
            u64 v10 = At<u64>(frame, 0x8);  // cold
            u64 v11 = At<u64>((void*)v10, 0x0);  // cold
            u64 v12 = At<u64>((void*)v11, 0x8);  // cold
            ((u64 (*)(u64))v12)(v10);  // cold
        }
        u32 m18;
        u32 t13 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m18 = t13;
        if ((s32)m18 <= (s32)0x0u) {
            u64 v13 = At<u64>((void*)r0, 0x0);  // warm 1
            u64 v14 = At<u64>((void*)v13, 0x8);  // warm 1
            ((u64 (*)(u64))v14)(r0);  // warm 1
        }
    }
}
