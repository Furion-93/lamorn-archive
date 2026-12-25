// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
u64 Fn_ReservePodItems4F0278(void*, u64) __asm__("_Z21ReservePodItems4F0278P12PodItemArrayILm40EEm");

struct Obj55D7B0 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xA0];
    u32 mUnkBC;  // 0xBC
};

void Init55D7B0(Obj55D7B0* self, u64 a1, u8* a2, f32 f0);

// 0x710055D7B0
void Init55D7B0(Obj55D7B0* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnkBC;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x5BA03233u);
    if (ent0) {
        u64 v1 = (u64)ent0;
        u32 v6 = (u32)At<u8>((void*)v1, 0x1C4);
        if (v6 != 0) {
        } else {
            u64 v7 = (u64)(s32)At<u32>((void*)v1, 0x190);
            u64 v8 = (u64)(s32)At<u32>((void*)v1, 0x194);
            u32 v9 = self->mUnk18;
            u64 m3;
            u64 m4;
            if ((u64)(u64)((u8*)v7 + 0x1) > v8) {
                u32 t4 = (u32)((u32)v8 << 1);  // cold
                u32 t5 = (u32)((t4 > 0x1u) ? t4 : 0x0u + 1);  // cold
                u64 t6 = (u64)(s32)t5;  // cold
                u64 l0 = t6;  // cold
                for (;;) {  // cold
                    u64 t7 = (u64)(l0 << 1);
                    if (l0 < (u64)(u64)((u8*)v7 + 0x1)) {
                        l0 = t7;
                        continue;
                    } else {
                        break;
                    }
                }
                Fn_ReservePodItems4F0278((u8*)v1 + 0x190, l0);  // cold
                u32 v10 = At<u32>((void*)v1, 0x190);  // cold
                u32 v11 = At<u32>((void*)v1, 0x194);  // cold
                m3 = (u64)v10;  // cold
                m4 = (u64)v11;  // cold
            } else {
                m3 = v7;
                m4 = v8;
            }
            u64 v12 = At<u64>(a2, 0x0);
            u32 v13 = At<u32>(a2, 0x8);
            At<u64>(frame, 0x20) = v12;
            u64 v14 = At<u64>(G_71013CB294, 0);
            u64 v15 = At<u64>(G_71013CB294, 0x8);
            u32 v16 = At<u32>(G_71013CB294, 0x10);
            At<u32>(frame, 0x28) = v13;
            At<u64>(frame, 0x8) = v14;
            At<u64>(frame, 0x10) = v15;
            At<u32>(frame, 0x18) = v16;
            u64 m7;
            if ((s32)(u32)m3 >= (s32)(u32)m4) {
                u32 t8 = (u32)((u32)m4 << 1);  // cold
                u32 t9 = (u32)(((u32)m4 == 0x0u) ? 0x4u : t8);  // cold
                u64 t10 = (u64)(s32)t9;  // cold
                Fn_ReservePodItems4F0278((u8*)v1 + 0x190, t10);  // cold
                u32 v17 = At<u32>((void*)v1, 0x190);  // cold
                m7 = (u64)v17;  // cold
            } else {
                m7 = m3;
            }
            u32 t11 = (u32)((u32)m7 + 0x1u);
            At<u32>((void*)v1, 0x190) = t11;
            u64 v18 = At<u64>((void*)v1, 0x198);
            u64 t12 = (u64)(v18 + (u64)(s64)(s32)(u32)m7 * (u64)(s64)(s32)0x28u);
            u64 v19 = At<u64>(frame, 0x20);
            u64 v20 = At<u64>(frame, 0x8);
            u64 v21 = At<u64>(frame, 0x10);
            At<u32>((void*)t12, 0x0) = v9;
            At<f32>((void*)t12, 0x10) = f0;
            At<u64>((void*)t12, 0x4) = v19;
            u32 v22 = At<u32>(frame, 0x28);
            At<u64>((void*)t12, 0x14) = v20;
            At<u64>((void*)t12, 0x1C) = v21;
            At<u32>((void*)t12, 0xC) = v22;
            u32 v23 = At<u32>(frame, 0x18);
            At<u32>((void*)t12, 0x24) = v23;
        }
    }
}
