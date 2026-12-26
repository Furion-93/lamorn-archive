// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71007712FC[] __asm__("g_71007712FC");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
void RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");
u64 AddCallback(u64, void*) __asm__("Fn_71003AFF20");

struct ObjBE2F38 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
};

u64 InitBE2F38(ObjBE2F38* self, u64 a1);

// 0x7100BE2F38
u64 InitBE2F38(ObjBE2F38* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u8* v1 = At<u8*>((u8*)self->mUnk20, 0x90);
    u8* early0 = (u8*)self + 0x40;
    RemoveRegistryEntry(v1 + 0x2C0, early0);
    u32 v2 = self->mUnk1C;
    u64 m4;
    if ((v2 & 0xF8u) != 0xD8u) {
        m4 = 0;
    } else {
        u64 v3 = self->mUnk88;
        u64 v5 = (u64)VtableEntry(v3, 0x38);
        u64 r1 = ((u64 (*)(u64))v5)(v3);
        m4 = r1;
    }
    u64 v6 = self->mUnk48;
    u64 m10;
    if (v6 == 0) {
        m10 = m4;
    } else {
        u64 r2 = ((u64 (*)(u64, void*, u64))VtableEntry(v6, 0x10))(v6, early0, (u64)((u32)m4 & 1));
        m10 = r2;
    }
    u8* v9 = (u8*)self->mUnk20;
    u64 v10 = At<u64>(v9, 0xF0);
    u64 v11 = (u64)(s32)At<u32>(v9, 0xE8);
    u64 m23;
    if ((u32)v11 == 0) {
        u64 m12;  // cold
        if (v10 == (v10 + (v11 << 2))) {  // cold
            m12 = (u64)kNoParam;  // cold
        } else {  // cold
            m12 = At<u64>(v9, 0xB0) + (v10 - v10);
        }
        m23 = m12;  // cold
    } else {
        u64 m16;
        u64 l0 = v10;
        u64 l1 = v11 << 2;
        for (;;) {
            u32 v13 = At<u32>(l0, 0);
            if (v13 == 0x7DB10F4Cu) {
                u64 t6 = (u64)&((f32*)(v10))[v11];  // cold
                if (l0 == t6) {  // cold
                    m16 = (u64)kNoParam;  // cold
                    break;
                } else {  // cold
                    m16 = At<u64>(v9, 0xB0) + (l0 - v10);
                    break;
                }
            } else {
                u64 t9 = l1 - 4;
                if (l1 == 4) {
                    m16 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;  // warm 300
                l1 = t9;  // warm 300
            }
        }
        m23 = m16;
    }
    u32 v15 = At<u32>(m23, 0);
    u64 m55;
    if ((u32)(v15 + 1) == 0) {
        m55 = m10;
    } else {
        u8* t11 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v15 & 0x1FFFFull)));
        u8* t12 = (u8*)((u64)(t11) + 0x570160ull);
        u64 v16 = At<u64>(t12, 0);
        u64 m49;
        if (v16 == 0) {
            m49 = m10;
        } else {
            u32 v17 = At<u32>(v16, 0x18);
            u64 m43;
            if (v17 != v15) {
                m43 = m10;
            } else {
                u32 v18 = At<u8>(v16, 0x1C);
                u64 m37;
                if ((v18 & 6) != 2) {
                    m37 = m10;
                } else {
                    u64 r3 = ((u64 (*)(u64))VtableEntry(v16, 0x10))(v16);
                    u64 m31;
                    if ((u32)r3 != 0x7DB10F4Cu) {
                        m31 = r3;
                    } else {
                        At<void*>(frame, 0) = self;
                        At<void*>(frame, 0x8) = G_71007712FC;
                        At<u64>(frame, 0x10) = 0;
                        At<u64>(frame, 0x18) = 0;
                        u64 r4 = AddCallback(v16, frame);
                        m31 = r4;
                    }
                    m37 = m31;
                }
                m43 = m37;
            }
            m49 = m43;
        }
        m55 = m49;
    }
    return m55;
}
