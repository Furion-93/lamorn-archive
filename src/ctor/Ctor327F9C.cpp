// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_710004349C(u64, f32) __asm__("Fn_710004349C");
u64 SetSlotFrame(void*, u64, void*) __asm__("Fn_710005BED8");
Result Fn_7100091AD8(u64) __asm__("Fn_7100091AD8");
u64 Fn_710034AC44(u64, f32) __asm__("Fn_710034AC44");
u64 VisitorACC11C_VisitAll(u64, void*) __asm__("_ZN13VisitorACC11C8VisitAllEP13ContextACC11C");

struct Obj327F9C {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
};

u64 Init327F9C(Obj327F9C* self, u8* a1);

// 0x7100327F9C
u64 Init327F9C(Obj327F9C* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk10;
    u64 m0;
    if (v0 != 0) {
        u64 r0 = VisitorACC11C_VisitAll(v0, a1);
        m0 = r0;
    } else {
        m0 = v0;
    }
    u64 v1 = self->mUnk00;
    u64 m16;
    if (v1 == 0) {
        m16 = m0;
    } else {
        u32 v2 = (u32)At<u8>(v1, 0x4);
        u64 m12;
        if (v2 == 0) {
            m12 = m0;
        } else {
            u32 v3 = (u32)self->mUnk18;
            void* m4;
            u64 m2;
            if (v3 == 0) {
                m4 = a1;
                m2 = m0;
            } else {
                new ((frame + 0)) Result(Fn_7100091AD8(At<u64>(a1, 0x8)));
                At<u32>(frame, 0x5C) = At<u32>(v1, 0);
                u64 r2 = SetSlotFrame((frame + 0x5C), 3, (frame + 0));
                m4 = a1;
                m2 = r2;
            }
            u8* v6 = (u8*)self->mUnk10;
            u64 m9;
            if (v6 != 0) {
                u8* v7 = At<u8*>(v6, 0x8);
                u32 v8 = At<u32>(v7, 0x14);
                u64 m5;
                if (((v8 >> 30) & 1) == 0) {
                    m5 = m2;
                } else {
                    u64 t0 = (u64)(((u64)v8 >> 26) & 7);
                    u32 t1 = (u32)(v8 & 0x7FFu);
                    u8* t2 = (u8*)((u64)((u64)m4 + (t0 << 3)));
                    u8* t3 = (u8*)((u64)&((f32*)(At<u64>(t2, 0x18)))[(u64)(u32)t1]);
                    f32 v10 = At<f32>(t3, 0);
                    f32 t5 = ((0.0f - v10) >= 0.0f) ? 0.0f : v10;
                    u64 r3 = Fn_710034AC44(v1, ((t5 + -1.0f) >= 0.0f) ? 1.0f : t5);
                    m5 = r3;
                }
                u32 v11 = At<u32>(v7, 0x18);
                u64 m7;
                if (((v11 >> 30) & 1) == 0) {
                    m7 = m5;
                } else {
                    u64 t8 = (u64)(((u64)v11 >> 26) & 7);
                    u32 t9 = (u32)(v11 & 0x7FFu);
                    u8* t10 = (u8*)((u64)((u64)m4 + (t8 << 3)));
                    u8* t11 = (u8*)((u64)&((f32*)(At<u64>(t10, 0x18)))[(u64)(u32)t9]);
                    f32 v13 = At<f32>(t11, 0);
                    f32 t13 = ((-1.0f - v13) >= 0.0f) ? -1.0f : v13;
                    u64 r4 = Fn_710004349C(v1, ((t13 + -1.0f) >= 0.0f) ? 1.0f : t13);
                    m7 = r4;
                }
                m9 = m7;
            } else {
                m9 = m2;
            }
            m12 = m9;
        }
        m16 = m12;
    }
    return m16;
}
