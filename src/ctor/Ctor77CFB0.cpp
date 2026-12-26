// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 _ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(u64, void*, void*, u32,
                                                                  f32) __asm__("_ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf");
u64 GameVariableTable_Add(u64, void*, f32) __asm__("_ZN17GameVariableTable3AddERK15GameVariableReff");

struct Obj77CFB0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

u64 Init77CFB0(Obj77CFB0* self, u8* a1);

// 0x710077CFB0
u64 Init77CFB0(Obj77CFB0* self, u8* a1) {
    u8* v0 = At<u8*>(a1, 0x6F0268);
    f32 v1 = At<f32>(v0, 0x23C);
    u64 m33;
    if (!(v1 > 0.0f)) {
        m33 = (u64)self;
    } else {
        u8* v2 = At<u8*>(v0, 0x20);
        u64 m30;
        if (v2 == 0) {
            u8* t1 = (u8*)((u64)(At<u8*>(At<u8*>(a1, 0x10), 0x8)) + 0x7F5F0ull);
            u8* v6 = (u8*)self->mUnk30;
            u64 r0 = GameVariableTable_Add(At<u64>(t1, 0), v6 + 0x14, -v1);
            m30 = r0;
        } else {
            u64 v7 = At<u64>(v2, 0xF0);
            u64 v8 = (u64)(s32)At<u32>(v2, 0xE8);
            u64 m11;
            if ((u32)v8 == 0) {
                u64 m0 = v7 == (v7 + (v8 << 2)) ? (u64)kNoParam : At<u64>(v2, 0xB0) + (v7 - v7);
                m11 = m0;
            } else {
                u64 m4;
                u64 l0 = v7;
                u64 l1 = v8 << 2;
                for (;;) {
                    u32 v10 = At<u32>(l0, 0);
                    if (v10 == 0x91E6BDC4u) {
                        u8* t6 = (u8*)((u64)&((f32*)(v7))[v8]);
                        if ((u8*)l0 == t6) {
                            m4 = (u64)kNoParam;
                            break;
                        }
                        m4 = At<u64>(v2, 0xB0) + (l0 - v7);
                        break;
                    }
                    u64 t9 = l1 - 4;
                    if (l1 == 4) {
                        m4 = (u64)kNoParam;
                        break;
                    }
                    l0 = (u64)l0 + 0x4;
                    l1 = t9;
                }
                m11 = m4;
            }
            u32 v12 = At<u32>(m11, 0);
            u64 m27;
            if ((u32)(v12 + 1) == 0) {
                u8* v14 = At<u8*>(At<u8*>(a1, 0x10), 0x8);
                u8* t11 = (u8*)((u64)(v14) + 0x7F5F0ull);
                u64 r1 = GameVariableTable_Add(At<u64>(t11, 0), ((u8*)self->mUnk30) + 0x14, -v1);
                m27 = r1;
            } else {
                u8* t13 = (u8*)((u64)((u64)a1 + (((u64)v12 & 0x1FFFFull) << 4)));
                u8* t14 = (u8*)((u64)(t13) + 0x570160ull);
                u64 v17 = At<u64>(t14, 0);
                u64 m24;
                if (v17 == 0) {
                    u8* v18 = At<u8*>(a1, 0x10);
                    u8* t16 = (u8*)((u64)(At<u8*>(v18, 0x8)) + 0x7F5F0ull);
                    u64 r2 = GameVariableTable_Add(At<u64>(t16, 0), ((u8*)self->mUnk30) + 0x14, -v1);
                    m24 = r2;
                } else {
                    u32 v22 = At<u32>(v17, 0x18);
                    u64 m21;
                    if (v22 != v12) {
                        u8* t18 = (u8*)((u64)(At<u8*>(At<u8*>(a1, 0x10), 0x8)) + 0x7F5F0ull);
                        u8* v26 = (u8*)self->mUnk30;
                        u64 r3 = GameVariableTable_Add(At<u64>(t18, 0), v26 + 0x14, -v1);
                        m21 = r3;
                    } else {
                        u32 v27 = At<u8>(v17, 0x1C);
                        u64 m18;
                        if ((v27 & 6) != 2) {
                            u8* t21 = (u8*)((u64)(At<u8*>(At<u8*>(a1, 0x10), 0x8)) + 0x7F5F0ull);
                            u64 v30 = At<u64>(t21, 0);
                            u64 r4 = GameVariableTable_Add(v30, ((u8*)self->mUnk30) + 0x14, -v1);
                            m18 = r4;
                        } else {
                            u64 r5 = ((u64 (*)(u64))VtableEntry(v17, 0x10))(v17);
                            u64 m15;
                            if ((u32)r5 != 0x91E6BDC4u) {
                                u8* v34 = At<u8*>(a1, 0x10);
                                u8* t23 = (u8*)((u64)(At<u8*>(v34, 0x8)) + 0x7F5F0ull);
                                u8* v37 = (u8*)self->mUnk30;
                                u64 r6 = GameVariableTable_Add(At<u64>(t23, 0), v37 + 0x14, -v1);
                                m15 = r6;
                            } else {
                                u64 v38 = At<u64>(v17, 0x88);
                                f32 r7 = ((f32 (*)(u64, void*))VtableEntry(v38, 0x78))(v38, a1);
                                u8* v41 = At<u8*>(a1, 0x6F0268);
                                f32 t24 = r7 - v1;
                                u64 r8 = _ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(v17, a1, v41 + 0x158, 0, t24);
                                m15 = r8;
                            }
                            m18 = m15;
                        }
                        m21 = m18;
                    }
                    m24 = m21;
                }
                m27 = m24;
            }
            m30 = m27;
        }
        u8* v42 = At<u8*>(a1, 0x6F0268);
        At<u32>(v42, 0x23C) = 0;
        m33 = m30;
    }
    return m33;
}
