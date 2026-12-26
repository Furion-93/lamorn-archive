// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71003821FC(void*, void*) __asm__("Fn_71003821FC") NOCAPTURE;
u64 Fn_7101295DC0(void*, u64) __asm__("Fn_7101295DC0");
u64 Fn_7101295F18(void*, u64, void*) __asm__("Fn_7101295F18");
u32 GetEntityParamId8217B0(u64, void*) __asm__("_Z22GetEntityParamId8217B0mP11EntityTable");
void U32GrowVector_GrowTagged382260(void*, u64) __asm__("_ZN13U32GrowVector16GrowTagged382260Em");

struct Obj12959B8 {
    u8 mPad00[0xF0];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x4];
    u64 mUnkF8;  // 0xF8
};

u64 Init12959B8(Obj12959B8* self, u8* a1, u8* a2);

// 0x71012959B8
u64 Init12959B8(Obj12959B8* self, u8* a1, u8* a2) {
    alignas(4) u8 loc1C[0x14];
    u32 v0 = At<u32>(a2, 0);
    u64 r0 = Fn_7101295DC0(a1, (u64)v0);
    u64 m34;
    if (r0 == 0) {
        m34 = r0;
    } else {
        u32 r1 = GetEntityParamId8217B0((u64)v0, (u8*)a1 + 0x38);
        At<u32>(loc1C, 0) = r1;
        u64 r2 = Fn_7101295F18(a1, (u64)r1, (u8*)self + 0xD0);
        u64 m30;
        if ((((u32)r2 >> 0) & 1) == 0) {
            u64 v1 = self->mUnkF8;
            u64 v2 = (u64)(s32)self->mUnkF0;
            u32 m25;
            if ((u32)v2 == 0) {
                u64 t0 = v1 + (v2 << 2);
                u32 m9;
                if ((u8*)v1 == (u8*)t0) {
                    m9 = r1;
                } else {
                    u64 t2 = (s64)(v1 - v1) >> 2;
                    u64 m6;
                    u32 m5;
                    if (t0 == (u64)((u64)v1 + 0x4)) {
                        m6 = t2;
                        m5 = r1;
                    } else {
                        u64 l0 = (u64)v1 + 0x4;
                        u64 l1 = t2;
                        for (;;) {
                            u32 v3 = At<u32>(l0, 0);
                            u8* t3 = (u8*)((u64)&((f32*)(v1))[l1]);
                            At<u32>(t3, 0) = v3;
                            u64 v4 = self->mUnkF8;
                            u64 v5 = (u64)(s32)self->mUnkF0;
                            if ((u64)l0 + 0x4 != (v4 + (v5 << 2))) {
                                l0 = (u64)l0 + 0x4;
                                l1 = (u64)l1 + 0x1;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v6 = At<u32>(loc1C, 0);
                        m6 = (u64)((u64)l1 + 0x1);
                        m5 = v6;
                    }
                    self->mUnkF0 = (u32)m6;
                    m9 = m5;
                }
                m25 = m9;
            } else {
                u32 m21;
                u64 l2 = v1;
                u64 l3 = v2 << 2;
                for (;;) {
                    if (At<u32>(l2, 0) == r1) {
                        u64 t6 = v1 + (v2 << 2);
                        if (l2 == t6) {
                            m21 = r1;
                            break;
                        } else {
                            u64 t8 = (s64)(l2 - v1) >> 2;
                            u64 m17;
                            u32 m16;
                            if (t6 == (u64)((u64)l2 + 0x4)) {
                                m17 = t8;
                                m16 = r1;
                            } else {
                                u64 l4 = (u64)l2 + 0x4;
                                u64 l5 = t8;
                                for (;;) {
                                    u32 v8 = At<u32>(l4, 0);
                                    u8* t9 = (u8*)((u64)((u8*)v1) + (l5 << 2));
                                    At<u32>(t9, 0) = v8;
                                    u64 v9 = self->mUnkF8;
                                    u64 v10 = (u64)(s32)self->mUnkF0;
                                    if ((u64)l4 + 0x4 != (v9 + (v10 << 2))) {
                                        l4 = (u64)l4 + 0x4;
                                        l5 = (u64)l5 + 0x1;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 v11 = At<u32>(loc1C, 0);
                                m17 = (u64)((u64)l5 + 0x1);
                                m16 = v11;
                            }
                            self->mUnkF0 = (u32)m17;
                            m21 = m16;
                            break;
                        }
                    } else {
                        u64 t11 = l3 - 4;
                        if (l3 == 4) {
                            m21 = r1;
                            break;
                        }
                        l2 = (u64)l2 + 0x4;
                        l3 = t11;
                    }
                }
                m25 = m21;
            }
            u64 r3 = Fn_7101295F18(a1, (u64)m25, (u8*)self + 0xC0);
            u64 m27;
            if ((((u32)r3 >> 0) & 1) == 0) {
                m27 = r3;
            } else {
                U32GrowVector_GrowTagged382260((u8*)self + 0xE0, 1);
                u64 r5 = Fn_71003821FC((u8*)self + 0xE0, loc1C);
                m27 = r5;
            }
            m30 = m27;
        } else {
            m30 = r2;
        }
        m34 = m30;
    }
    return m34;
}
