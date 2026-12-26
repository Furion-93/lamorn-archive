// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void ItemSelection_Select(u64, void*) __asm__("_ZN13ItemSelection6SelectEPKj");

struct Obj1493E4 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u32 Init1493E4(Obj1493E4* self, u64 a1);

// 0x71001493E4
u32 Init1493E4(Obj1493E4* self, u64 a1) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x8];
    u64 v0 = self->mUnk10;
    u64 v1 = self->mUnk18;
    ADD_REF_COUNT(v1);
    u32 m2;
    for (;;) {
        u32 t4 = __atomic_load_n(&At<u32>(v1, 0x8), __ATOMIC_ACQUIRE);
        u32 t5 = t4 - 1;
        u32 t6 = t4;
        u32 t7 = (u32)!__atomic_compare_exchange_n(&At<u32>(v1, 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t7 == 0) {
            m2 = t5;
            break;
        }
    }
    u64 m6;
    u64 m4;
    u64 m5;
    if ((s32)m2 <= 0) {
        u8* v2 = At<u8*>(v1, 0);
        At<u64>(loc0, 0x8) = a1;
        At<void*>(loc0, 0x10) = self;
        u64 v3 = At<u64>(v2, 0x8);
        At<u64>(loc0, 0) = v0;
        ((void (*)(u64))v3)(v1);
        u64 v5 = At<u64>(loc0, 0x8);
        u64 v6 = At<u64>(loc0, 0x10);
        m6 = At<u64>(loc0, 0);
        m4 = v6;
        m5 = v5;
    } else {
        m6 = v0;
        m4 = (u64)self;
        m5 = a1;
    }
    u32 m17;
    if (m6 == 0) {
        At<u32>(loc18, 0) = At<u32>(At<u8*>(m4, 0), 0xC);
        ItemSelection_Select(m4, loc18);
        m17 = 1;
    } else {
        u8* t8 = (u8*)((u64)((u8*)m5) + 0x6F0298ull);
        u8* v10 = At<u8*>(At<u8*>(t8, 0), 0x8);
        u8* v11 = At<u8*>(v10, 0x188);
        u64 m8;
        if (v11 != 0) {
            m8 = (u64)v11 + 0x18;
        } else {
            u8* v12 = At<u8*>(v10, 0x190);
            u64 t9 = (v12 == 0) ? (u64)(v10 + 0x8) : (u64)(v12 + 0x18);
            m8 = t9;
        }
        f32 v14 = At<f32>(m6, 0x3DBC);
        f32 v15 = At<f32>(m6, 0x3DC8);
        u8* t11 = (u8*)((u64)&((Stride<16>*)(m5))[((u64)At<u32>(m8, 0) & 0x1FFFFull)]);
        u8* t12 = (u8*)((u64)(t11) + 0x570160ull);
        u8* v17 = At<u8*>(At<u8*>(t12, 0), 0x38);
        f32 v18 = At<f32>(v17, 0x3C);
        u32 m15;
        if ((v18 >= v14) ? v18 <= v15 : 0) {
            f32 v19 = At<f32>(v17, 0x40);
            f32 v20 = At<f32>(m6, 0x3DC0);
            f32 v21 = At<f32>(m6, 0x3DCC);
            u32 m13;
            if ((v19 >= v20) ? !(v19 <= v21) : 1) {
                At<u32>(loc18, 0x4) = At<u32>(At<u8*>(m4, 0), 0xC);
                ItemSelection_Select(m4, loc18 + 0x4);
                m13 = 1;
            } else {
                f32 v24 = At<f32>(v17, 0x44);
                f32 v25 = At<f32>(m6, 0x3DC4);
                u32 m11;
                if (!(v24 >= v25)) {
                    At<u32>(loc18, 0x4) = At<u32>(At<u8*>(m4, 0), 0xC);
                    ItemSelection_Select(m4, loc18 + 0x4);
                    m11 = 1;
                } else {
                    f32 v28 = At<f32>(m6, 0x3DD0);
                    u32 m9;
                    if (!(v24 <= v28)) {
                        At<u32>(loc18, 0x4) = At<u32>(At<u8*>(m4, 0), 0xC);
                        ItemSelection_Select(m4, loc18 + 0x4);
                        m9 = 1;
                    } else {
                        m9 = 0;
                    }
                    m11 = m9;
                }
                m13 = m11;
            }
            m15 = m13;
        } else {
            At<u32>(loc18, 0x4) = At<u32>(At<u8*>(m4, 0), 0xC);
            ItemSelection_Select(m4, loc18 + 0x4);
            m15 = 1;
        }
        m17 = m15;
    }
    return m17;
}
