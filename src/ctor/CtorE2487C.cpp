// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100DDD484(void*) __asm__("Fn_7100DDD484");
u64 Fn_7100DFAE30(u64, void*, u64, u64, u32) __asm__("Fn_7100DFAE30");

struct ObjE2487C {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
};

u32 InitE2487C(ObjE2487C* self, u8* a1, u64 a2);

// 0x7100E2487C
u32 InitE2487C(ObjE2487C* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk30;
    u32 v1 = self->mUnk34;
    u64 t0 = (u64)(((u64)v0 >> 26) & 7);
    u64 t1 = (u64)(((u64)v1 >> 26) & 7);
    u64 t3 = (u64)&((u64*)(a1 + 0x18))[t0];
    u64 v2 = At<u64>(t3, 0);
    u64 t4 = (u64)&((u64*)(a1 + 0x18))[t1];
    u64 v3 = At<u64>(t4, 0);
    u64 t5 = (u64)&((f32*)(v2))[((u64)v0 & 0x7FFull)];
    u64 t7 = (u64)&((f32*)(v3))[((u64)v1 & 0x7FFull)];
    u64 r0 = Fn_7100DDD484(a1);
    u32 m2;
    if (r0 == 0) {
        u64 v4 = self->mUnk20;
        ((void (*)(u64, void*, u64, u64))VtableEntry(v4, 0x30))(v4, a1, (u64)(u32)a2, t5);
        u64 v7 = self->mUnk28;
        ((void (*)(u64, void*, u64, u64))VtableEntry(v7, 0x30))(v7, a1, (u64)(u32)a2, t7);
        m2 = 1;
    } else {
        u64 v10 = self->mUnk18;
        At<u32>(frame, 0x8) = 0;
        At<u64>(frame, 0) = 0;
        u64 v11 = At<u64>(v10, 0);
        u64 r3 = ((u64 (*)(u64, void*, u64, void*))At<u64>(v11, 0x30))(v10, a1, (u64)(u32)a2, frame);
        u32 m1;
        if ((((u32)r3 >> 0) & 1) == 0) {
            u64 v13 = self->mUnk20;
            u64 v15 = At<u64>(At<u64>(v13, 0), 0x30);
            ((void (*)(u64, void*, u64, u64))v15)(v13, a1, (u64)(u32)a2, t5);
            u64 v16 = self->mUnk28;
            ((void (*)(u64, void*, u64, u64))VtableEntry(v16, 0x30))(v16, a1, (u64)(u32)a2, t7);
            m1 = 0;
        } else {
            u32 v19 = At<u8>(a1, 0x60);
            u32 t8 = (u32)((((u32)a2 == 0) ? v19 != 0 : 0) ? 1 : 0);
            u64 r6 = Fn_7100DFAE30(r0, frame, t5, t7, (u64)t8);
            u32 m0;
            if ((((u32)r6 >> 0) & 1) != 0) {
                m0 = 1;
            } else {
                u64 v20 = self->mUnk20;
                ((void (*)(u64, void*, u64, u64))VtableEntry(v20, 0x30))(v20, a1, (u64)(u32)a2, t5);
                u64 v23 = self->mUnk28;
                ((void (*)(u64, void*, u64, u64))VtableEntry(v23, 0x30))(v23, a1, (u64)(u32)a2, t7);
                m0 = 0;
            }
            m1 = m0;
        }
        m2 = m1;
    }
    return m2;
}
