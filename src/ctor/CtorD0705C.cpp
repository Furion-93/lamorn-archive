// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710005C9F8(u64, void*, void*) __asm__("Fn_710005C9F8");

struct ObjD0705C {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 InitD0705C(ObjD0705C* self, u8* a1, u64 a2);

// 0x7100D0705C
u32 InitD0705C(ObjD0705C* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    At<u8>(frame, 0x14) = 0;
    u64 m15;
    u32 m21;
    f32 m14;
    void* m19;
    if ((((u32)a2 >> 0) & 1) == 0) {
        m15 = (u64)self;
        m21 = 0;
        m14 = 0.0f;
        m19 = a1;
    } else {
        u8* r0 = (u8*)(((u64 (*)(void*))VtableEntry(a1, 0x18))(a1));
        u64 r1 = ((u64 (*)(void*))VtableEntry(a1, 0x18))(a1);
        u64 rt1 = (u64)((u8*)r1 + 0x108);
        u8* t0 = (u8*)((u64)((((u32)At<u8>(r0, 0xEC)) == 0) ? rt1 : (u64)(r0 + 0xE8)));
        u32 v5 = (u32)At<u8>(r0, 0xE4);
        u64 rt0 = (u64)((u8*)r1 + 0xF0);
        u32 v6 = (u32)At<u8>(t0, 0x4);
        u64 t1 = (u64)((v5 == 0) ? rt0 : (u64)(r0 + 0xD0));
        u32 m3;
        if ((u64)((frame + 0)) == t1) {
            m3 = 0;
        } else {
            u32 v7 = (u32)At<u8>((void*)t1, 0x14);
            u32 m0;
            if (v7 == 0) {
                m0 = 0;
            } else {
                u64 v8 = At<u64>((void*)t1, 0);
                u64 v9 = At<u64>((void*)t1, 0x8);
                At<u32>(frame, 0x10) = At<u32>((void*)t1, 0x10);
                At<u64>(frame, 0) = v8;
                At<u64>(frame, 0x8) = v9;
                m0 = 1;
            }
            At<u8>(frame, 0x14) = (u8)m0;
            m3 = m0;
        }
        f32 v11 = At<f32>(t0, 0);
        u32 m5;
        if (v6 != 0) {
            u32 t2 = (u32)((m3 != 0) ? 1 : 0);
            m5 = t2;
        } else {
            m5 = 0;
        }
        m15 = r1;
        m21 = m5;
        m14 = v11;
        m19 = a1;
    }
    u32 v12 = self->mUnk18;
    u64 m69;
    if ((s32)v12 < (s32)1) {
        m69 = 0;
    } else {
        u64 t3 = (u64)((u64)v12 + 1);
        u32 t4 = (u32)(v12 - 1);
        u64 m52;
        u64 l0 = m15;
        u64 l1 = (u64)m21;
        u64 l2 = t3;
        u64 l3 = 0;
        u64 l4 = (u64)t4;
        for (;;) {
            u64 v13 = self->mUnk30;
            u64 t5 = (u64)(v13 + (u64)(u32)l4 * (u64)(u32)0x38u);
            u64 m41;
            u64 m43;
            u64 m44;
            if ((((u32)l1 >> 0) & 1) != 0) {
                u8* t6 = (u8*)((u64)((u8*)self->mUnk20) + ((u64)(u32)l4 << 2));
                f32 v15 = At<f32>(t6, 0);
                u64 m33;
                u64 m35;
                u64 m36;
                if (!(v15 <= m14)) {
                    At<u8>(frame, 0x2C) = 0;
                    u64 r2 = Fn_710005C9F8(t5, m19, (frame + 0x18));
                    m33 = r2;
                    m35 = l1;
                    m36 = l3;
                } else {
                    u64 r3 = Fn_710005C9F8(t5, m19, (frame + 0));
                    m33 = r3;
                    m35 = 0;
                    m36 = 1;
                }
                m41 = m33;
                m43 = m35;
                m44 = m36;
            } else {
                At<u8>(frame, 0x2C) = 0;
                u64 r4 = Fn_710005C9F8(t5, m19, (frame + 0x18));
                m41 = r4;
                m43 = l1;
                m44 = l3;
            }
            u32 t7 = (u32)((u32)l4 - 1);
            if ((s64)(u64)((u8*)l2 - 1) > (s64)1) {
                l0 = m41;
                l1 = m43;
                l2 = (u64)(u8*)l2 - 1;
                l3 = m44;
                l4 = (u64)t7;
                continue;
            }
            m52 = m44;
            break;
        }
        m69 = m52;
    }
    u32 t8 = (u32)((u32)m69 & 1);
    return t8;
}
