// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BE2D8[] __asm__("g_71017BE2D8");
extern u8 G_71017E05A8[] __asm__("g_71017E05A8");
u64 Fn_71009FBCFC(u64, void*) __asm__("Fn_71009FBCFC");
u64 Fn_SendStateWithArgs(void*, u64, void*, void*, void*) __asm__("_Z17SendStateWithArgsP16CEntityComponent7StateIdP12StateContextP10SenderInfoP14ConnectionArgs");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj9FBB5C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x7C];
    u32 mUnkB4;  // 0xB4
};

void Init9FBB5C(Obj9FBB5C* self, u8* a1);

// 0x71009FBB5C
void Init9FBB5C(Obj9FBB5C* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    if (!(v1 == 0)) {
        u64 r0 = Fn_71009FBCFC(v1, a1);
        if (!(r0 == 0)) {
            u32 v2 = self->mUnkB4;
            if (!(v2 == 0)) {
                u64 v3 = (u64)(s32)At<u32>((void*)r0, 0xD10);
                u64 v4 = self->mUnk30;
                f32 m6;
                u32 m8;
                if (v2 != 0x1u) {
                    u32 v5 = At<u32>((void*)v4, 0x68);  // cold
                    f32 m0;  // cold
                    if (v5 != 0x3u) {  // cold
                        m0 = 0.0f;  // cold
                    } else {
                        u64 v6 = At<u64>((void*)v4, 0x70);  // cold
                        u64 t1 = (u64)(v6 + (v3 << 2));  // cold
                        f32 v7 = At<f32>((void*)t1, -0x4);  // cold
                        m0 = v7;  // cold
                    }
                    m6 = m0;  // cold
                    m8 = 0xAC782BBF;  // cold
                } else {
                    u32 v8 = At<u32>((void*)v4, 0x48);
                    f32 m3;
                    if (v8 != 0x3u) {
                        m3 = 0.0f;  // cold
                    } else {
                        u64 v9 = At<u64>((void*)v4, 0x50);
                        u64 t2 = (u64)(v9 + (v3 << 2));
                        f32 v10 = At<f32>((void*)t2, -0x4);
                        m3 = v10;
                    }
                    m6 = m3;
                    m8 = 0x353A5739;
                }
                u64 r1 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                At<f32>((void*)r1, 0x18) = m6;
                At<void*>((void*)r1, 0x0) = G_71017BE2D8;
                At<u32>((void*)r1, 0x8) = 0x1;
                At<void*>((void*)r1, 0x10) = G_71017E05A8;
                u32 v11 = self->mUnk18;
                At<u8>(frame, 0x4C) = 0x0;
                At<void*>(frame, 0x8) = (u8*)r1 + 0x10;
                At<u64>(frame, 0x10) = r1;
                At<u32>(frame, 0x18) = v11;
                __atomic_add_fetch((u32*)((u8*)r1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                Fn_SendStateWithArgs(self, (u64)m8, a1, (frame + 0x18), (frame + 0x8));
                u64 v12 = At<u64>(frame, 0x10);
                u32 m14;
                u32 t8 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m14 = t8;
                if ((s32)m14 <= (s32)0x0u) {
                    u64 v13 = At<u64>(frame, 0x10);  // cold
                    u64 v14 = At<u64>((void*)v13, 0x0);  // cold
                    u64 v15 = At<u64>((void*)v14, 0x8);  // cold
                    ((u64 (*)(u64))v15)(v13);  // cold
                }
                self->mUnkB4 = 0x0;
                u32 m21;
                u32 t12 = __atomic_sub_fetch((u32*)((u8*)r1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m21 = t12;
                if ((s32)m21 <= (s32)0x0u) {
                    u64 v16 = At<u64>((void*)r1, 0x0);  // warm 1
                    u64 v17 = At<u64>((void*)v16, 0x8);  // warm 1
                    ((u64 (*)(u64))v17)(r1);  // warm 1
                }
            }
        }
    }
}
