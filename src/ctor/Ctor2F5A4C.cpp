// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
u64 Fn_ReservePodItems4F0278(void*, u64) __asm__("_Z21ReservePodItems4F0278P12PodItemArrayILm40EEm");

struct Obj2F5A4C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x84];
    u32 mUnkBC;  // 0xBC
    u8 mPadC0[0x148];
    f32 mUnk208;  // 0x208
    u8 mUnk20C;  // 0x20C
};

u64 Init2F5A4C(Obj2F5A4C* self, u64 a1, u8* a2);

// 0x71002F5A4C
u64 Init2F5A4C(Obj2F5A4C* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnkBC;
    u64 m30;
    u64 m27;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        m27 = (u64)(u64)self;
    } else {
        u64 m24;
        u64 m21;
        u64 v1 = (u64)ent0;
        u64 v4 = self->mUnk30;
        f32 v5 = self->mUnk208;
        u32 v6 = (u32)self->mUnk20C;
        f32 v7 = At<f32>((void*)v4, 0x54);
        u64 v8 = At<u64>((void*)v1, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x10);
        u64 r0 = ((u64 (*)(u64))v9)(v1);
        u64 m15;
        if ((u32)r0 != 0x5BA03233u) {
            m15 = r0;
        } else {
            u32 v10 = (u32)At<u8>((void*)v1, 0x1C4);
            f32 t4 = (v6 == 0x0u) ? v7 : v5;
            u64 m8;
            if (v10 != 0) {
                m8 = r0;
            } else {
                u64 v11 = (u64)(s32)At<u32>((void*)v1, 0x190);
                u64 v12 = (u64)(s32)At<u32>((void*)v1, 0x194);
                u32 v13 = self->mUnk18;
                u64 m3;
                u64 m4;
                u64 m1;
                if ((u64)(u64)((u8*)v11 + 0x1) > v12) {
                    u32 t5 = (u32)((u32)v12 << 1);  // warm 10
                    u32 t6 = (u32)((t5 > 0x1u) ? t5 : 0x0u + 1);  // warm 10
                    u64 t7 = (u64)(s32)t6;  // warm 10
                    u64 l0 = t7;  // warm 10
                    for (;;) {  // warm 10
                        u64 t8 = (u64)(l0 << 1);
                        if (l0 < (u64)(u64)((u8*)v11 + 0x1)) {
                            l0 = t8;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 r1 = Fn_ReservePodItems4F0278((u8*)v1 + 0x190, l0);  // warm 10
                    u32 v14 = At<u32>((void*)v1, 0x190);  // warm 10
                    u32 v15 = At<u32>((void*)v1, 0x194);  // warm 10
                    m3 = (u64)v14;  // warm 10
                    m4 = (u64)v15;  // warm 10
                    m1 = r1;  // warm 10
                } else {
                    m3 = v11;
                    m4 = v12;
                    m1 = r0;
                }
                u64 v16 = At<u64>(a2, 0x0);
                u32 v17 = At<u32>(a2, 0x8);
                At<u64>(frame, 0x20) = v16;
                u64 v18 = At<u64>(G_71013CB294, 0);
                u64 v19 = At<u64>(G_71013CB294, 0x8);
                u32 v20 = At<u32>(G_71013CB294, 0x10);
                At<u32>(frame, 0x28) = v17;
                At<u64>(frame, 0x8) = v18;
                At<u64>(frame, 0x10) = v19;
                At<u32>(frame, 0x18) = v20;
                u64 m7;
                u64 m5;
                if ((s32)(u32)m3 >= (s32)(u32)m4) {
                    u32 t9 = (u32)((u32)m4 << 1);
                    u32 t10 = (u32)(((u32)m4 == 0x0u) ? 0x4u : t9);
                    u64 t11 = (u64)(s32)t10;
                    u64 r2 = Fn_ReservePodItems4F0278((u8*)v1 + 0x190, t11);
                    u32 v21 = At<u32>((void*)v1, 0x190);
                    m7 = (u64)v21;
                    m5 = r2;
                } else {
                    m7 = m3;
                    m5 = m1;
                }
                u32 t12 = (u32)((u32)m7 + 0x1u);
                At<u32>((void*)v1, 0x190) = t12;
                u64 v22 = At<u64>((void*)v1, 0x198);
                u64 t13 = (u64)(v22 + (u64)(s64)(s32)(u32)m7 * (u64)(s64)(s32)0x28u);
                u64 v23 = At<u64>(frame, 0x20);
                u64 v24 = At<u64>(frame, 0x8);
                u64 v25 = At<u64>(frame, 0x10);
                At<u32>((void*)t13, 0x0) = v13;
                At<f32>((void*)t13, 0x10) = t4;
                At<u64>((void*)t13, 0x4) = v23;
                u32 v26 = At<u32>(frame, 0x28);
                At<u64>((void*)t13, 0x14) = v24;
                At<u64>((void*)t13, 0x1C) = v25;
                At<u32>((void*)t13, 0xC) = v26;
                u32 v27 = At<u32>(frame, 0x18);
                At<u32>((void*)t13, 0x24) = v27;
                m8 = m5;
            }
            m15 = m8;
        }
        m21 = m15;
        m24 = m21;
        m27 = m24;
    }
    m30 = m27;
    return m30;
}
