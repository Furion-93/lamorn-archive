// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710124364C[] __asm__("g_710124364C");
extern u8 G_7101243650[] __asm__("g_7101243650");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
void AddCallback(u64, void*) __asm__("Fn_71003AFF20");
u64 CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback");
u64 InitCCEBC4(void*, u64) __asm__("_Z10InitCCEBC4P9ObjCCEBC4Ph");
u64 SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj12434B4 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

u64 Init12434B4(Obj12434B4* self, u64 a1, f32 f0);

// 0x71012434B4
u64 Init12434B4(Obj12434B4* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u8* v0 = (u8*)self->mUnk10;
    u32 v1 = At<u32>(v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>(v0, 0x58);
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v2;
        u64 l3 = 0x30;
        u64 l4 = v2;
        u64 l5 = (u64)v0 + 0x40;
        u64 l6 = (u64)v1;
        for (;;) {
            u32 v3 = At<u8>(l2, 0x28);
            u64 m5;
            u64 m2;
            u64 m3;
            u64 m1;
            u64 m0;
            u64 m4;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x38) = l5;
                u64 r0 = SharedEntry30Vector_Erase(l5, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>(frame, 0x38);
                u64 v5 = At<u64>(v0, 0x58);
                m5 = (u64)At<u32>(v0, 0x50);
                m2 = 0x30;
                m3 = v5;
                m1 = r0;
                m0 = r0;
                m4 = v4;
            } else {
                m5 = l6;
                m2 = l3;
                m3 = l4;
                m1 = (u64)l2 + 0x30;
                m0 = l1;
                m4 = l5;
            }
            u64 t0 = m3 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)(u32)m2;
            if (m1 == t0) {
                break;
            } else {
                l1 = m0;
                l2 = m1;
                l3 = m2;
                l4 = m3;
                l5 = m4;
                l6 = m5;
                continue;
            }
        }
    }
    u64 r1 = InitCCEBC4(self, a1);
    u8* v7 = (u8*)self->mUnk20;
    u64 v8 = At<u64>(v7, 0xF0);
    u64 v9 = (u64)(s32)At<u32>(v7, 0xE8);
    u64 m27;
    if ((u32)v9 == 0) {
        u64 m16;
        if (v8 == (v8 + (v9 << 2))) {
            m16 = (u64)kNoParam;
        } else {
            m16 = At<u64>(v7, 0xB0) + (v8 - v8);
        }
        m27 = m16;
    } else {
        u64 m20;
        u64 l7 = v8;
        u64 l8 = v9 << 2;
        for (;;) {
            u32 v11 = At<u32>(l7, 0);
            if (v11 == 0x7DB10F4Cu) {
                u64 t5 = (u64)&((f32*)(v8))[v9];
                if (l7 == t5) {
                    m20 = (u64)kNoParam;
                    break;
                } else {
                    m20 = At<u64>(v7, 0xB0) + (l7 - v8);
                    break;
                }
            } else {
                u64 t8 = l8 - 4;
                if (l8 == 4) {
                    m20 = (u64)kNoParam;
                    break;
                }
                l7 = (u64)l7 + 0x4;
                l8 = t8;
            }
        }
        m27 = m20;
    }
    u32 v13 = At<u32>(m27, 0);
    u64 m39;
    if ((u32)(v13 + 1) == 0) {
        m39 = r1;
    } else {
        u8* t10 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v13 & 0x1FFFFull)));
        u8* t11 = (u8*)((u64)(t10) + 0x570160ull);
        u64 v14 = At<u64>(t11, 0);
        u64 m37;
        if (v14 == 0) {
            m37 = r1;
        } else {
            u32 v15 = At<u32>(v14, 0x18);
            u64 m35;
            if (v15 != v13) {
                m35 = r1;
            } else {
                u32 v16 = At<u8>(v14, 0x1C);
                u64 m33;
                if ((v16 & 6) != 2) {
                    m33 = r1;
                } else {
                    u64 r2 = ((u64 (*)(u64))VtableEntry(v14, 0x10))(v14);
                    u64 m31;
                    if ((u32)r2 != 0x7DB10F4Cu) {
                        m31 = r2;
                    } else {
                        At<void*>(frame, 0) = self;
                        At<void*>(frame, 0x8) = G_710124364C;
                        At<u64>(frame, 0x10) = 0;
                        At<u64>(frame, 0x18) = 0;
                        AddCallback(v14, frame);
                        At<void*>(frame, 0) = self;
                        At<void*>(frame, 0x8) = G_7101243650;
                        At<u64>(frame, 0x10) = 0;
                        At<u64>(frame, 0x18) = 0;
                        u64 r4 = CallbackHolder3B00CC_AddCallback(v14, frame);
                        m31 = r4;
                    }
                    m33 = m31;
                }
                m35 = m33;
            }
            m37 = m35;
        }
        m39 = m37;
    }
    return m39;
}
