// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const u32 G_71013D1C3C __asm__("g_71013D1C3C");
void DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");
void SendStateFrom(u64, u64, void*,
                   void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");

struct Obj12A7264 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x60];
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x4];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x15];
    u8 mUnk99;  // 0x99
};

u32 Init12A7264(Obj12A7264* self, u8* a1, u64 a2, u8* a3, u8* a4);

// 0x71012A7264
u32 Init12A7264(Obj12A7264* self, u8* a1, u64 a2, u8* a3, u8* a4) {
    alignas(4) u8 locC[0x44];
    u64 v0 = self->mUnk08;
    u32 v1 = At<u8>(v0, 0x33F);
    u32 m20;
    if (v1 == 0) {
        u32 v2 = At<u8>(v0, 0x33E);
        u32 m17;
        if (v2 == 0) {
            m17 = 0;
        } else {
            u64 t0 = (u64)(a1) + 0x6F02B8ull;
            u64 v3 = At<u64>(t0, 0);
            u32 m14;
            if (v3 == 0) {
                m14 = 0;
            } else {
                u32 v4 = At<u32>(a3, 0x140);
                u32 m11;
                if ((u32)(v4 + 1) == 0) {
                    m11 = 0;
                } else {
                    u64 t2 = (u64)&((u64*)(v3))[((u64)v4 & 0x7FFull)];
                    u64 v5 = At<u64>(t2, 0x10);
                    u32 m8;
                    if (v5 == 0) {
                        m8 = 0;
                    } else {
                        u32 v6 = At<u32>(v5, 0);
                        u32 m5;
                        if (v6 != v4) {
                            m5 = 0;
                        } else {
                            u32 v7 = At<u32>(a4, 0x48);
                            u32 m2;
                            if ((s32)v7 < (s32)1) {
                                m2 = 0;
                            } else {
                                u64 v8 = At<u64>(a4, 0x968);
                                f32 v9 = At<f32>(v5, 0x78);
                                f32 v10 = At<f32>(v5, 0x7C);
                                f32 v11 = At<f32>(v5, 0x80);
                                u64 t3 = (u64)((At<u32>(v8, 0x30) != v4) ? v8 : (u64)((u8*)v8 + 0x48));
                                f32 v13 = At<f32>(t3, 0x8);
                                f32 v14 = At<f32>(t3, 0xC);
                                f32 v15 = At<f32>(t3, 0x10);
                                f32 t5 = __builtin_elementwise_fma(v13, v9, v14 * v10);
                                f32 t6 = __builtin_elementwise_fma(v15, v11, t5);
                                f32 t7 = t6 + t6;
                                f32 t8 = v13 * t7;
                                f32 t9 = v14 * t7;
                                f32 t10 = v15 * t7;
                                f32 t11 = v9 - t8;
                                f32 t12 = v10 - t9;
                                At<f32>(locC, 0x38) = t11;
                                At<f32>(locC, 0x3C) = t12;
                                At<f32>(locC, 0x40) = v11 - t10;
                                DirtyVecHolder53E3D4_SetVec((u8*)v5 + 0x10, locC + 0x38);
                                self->mUnk70 = 0;
                                self->mUnk99 = 1;
                                u32 v16 = G_71013D1C3C;
                                self->mUnk78 = 0;
                                self->mUnk80 = 0;
                                u32 v17 = At<u32>(t3, 0x34);
                                At<u8>(locC, 0x34) = 0;
                                At<u32>(locC, 0) = v17;
                                SendStateFrom(a2, (u64)v16, a1, locC);
                                m2 = 1;
                            }
                            m5 = m2;
                        }
                        m8 = m5;
                    }
                    m11 = m8;
                }
                m14 = m11;
            }
            m17 = m14;
        }
        m20 = m17;
    } else {
        m20 = 0;
    }
    return m20;
}
