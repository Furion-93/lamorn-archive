// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710005D0C8(u64, void*) __asm__("Fn_710005D0C8");
u64 Fn_710005D580(u64, void*, u64) __asm__("Fn_710005D580");

struct ObjD067B0 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u32 mUnk40;  // 0x40
};

u32 GetD067B0(ObjD067B0* self, u8* a1, u64 a2);

// 0x7100D067B0
u32 GetD067B0(ObjD067B0* self, u8* a1, u64 a2) {
    u64 m23;
    u32 m29;
    f32 m22;
    void* m26;
    if ((((u32)a2 >> 0) & 1) == 0) {
        m23 = (u64)self;
        m29 = 0;
        m22 = 0.0f;
        m26 = a1;
    } else {
        u8* r0 = (u8*)(((u64 (*)(void*))VtableEntry(a1, 0x18))(a1));
        u64 r1 = ((u64 (*)(void*))VtableEntry(a1, 0x18))(a1);
        u32 v4 = At<u8>(r0, 0x8C);
        u32 v5 = At<u8>(r1, 0xA8);
        u32 m12;
        f32 m10;
        if (v4 != 0 && v5 == 0) {
            f32 v6 = At<f32>(r0, 0x88);
            m12 = 1;
            m10 = v6;
        } else {
            u32 v7 = At<u8>(r0, 0x6C);
            u32 v8 = At<u8>(r1, 0xC8);
            u32 m7;
            f32 m6;
            if (v7 == 0 && v8 != 0) {
                f32 v9 = At<f32>(r1, 0xC4);
                m7 = 1;
                m6 = v9;
            } else {
                u32 m3;
                f32 m2;
                if (v4 != 0 && v8 != 0) {
                    f32 v10 = At<f32>(r0, 0x88);
                    f32 v11 = At<f32>(r1, 0xC4);
                    m3 = 1;
                    m2 = (v10 > v11) ? v10 : v11;
                } else {
                    m3 = 0;
                    m2 = 0.0f;
                }
                m7 = m3;
                m6 = m2;
            }
            m12 = m7;
            m10 = m6;
        }
        m23 = r1;
        m29 = m12;
        m22 = m10;
        m26 = a1;
    }
    u32 v12 = self->mUnk18;
    u64 m94;
    if ((s32)v12 < (s32)1) {
        m94 = 0;
    } else {
        u64 m78;
        u64 l0 = m23;
        u64 l1 = 0;
        u64 l2 = (u64)m29;
        u64 l3 = (u64)v12 + 1;
        u64 l4 = v12 - 1;
        for (;;) {
            u64 v13 = self->mUnk30;
            u64 t3 = (u64)(v13 + ((u64)(u32)l4 << 3));
            u64 m66;
            u64 m68;
            u64 m69;
            if ((((u32)l2 >> 0) & 1) != 0) {
                u8* t4 = (u8*)((u64)((u8*)self->mUnk20) + ((u64)(u32)l4 << 2));
                f32 v15 = At<f32>(t4, 0);
                u64 m48;
                u64 m50;
                u64 m51;
                if (!(v15 <= m22)) {
                    u64 v16 = At<u64>(t3, 0);
                    u64 m40;
                    if (v16 == 0) {
                        m40 = v16;
                    } else {
                        u64 r2 = Fn_710005D0C8(v16, m26);
                        m40 = r2;
                    }
                    m48 = m40;
                    m50 = l1;
                    m51 = l2;
                } else {
                    u64 r3 = Fn_710005D580(t3, m26, (u64)self->mUnk40);
                    m48 = r3;
                    m50 = (u64)(u32)r3;
                    m51 = 0;
                }
                m66 = m48;
                m68 = m50;
                m69 = m51;
            } else {
                u64 v18 = At<u64>(t3, 0);
                u64 m58;
                if (v18 == 0) {
                    m58 = v18;
                } else {
                    u64 r4 = Fn_710005D0C8(v18, m26);
                    m58 = r4;
                }
                m66 = m58;
                m68 = l1;
                m69 = l2;
            }
            u32 t5 = (u32)l4 - 1;
            if ((s64)(u64)((u8*)l3 - 1) > (s64)1) {
                l0 = m66;
                l1 = m68;
                l2 = m69;
                l3 = (u64)l3 - 1;
                l4 = (u64)t5;
                continue;
            }
            m78 = m68;
            break;
        }
        m94 = m78;
    }
    return (u32)m94 & 1;
}
