// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 Vtable_71017CB228[] __asm__("g_71017CB228");
extern u8 Vtable_7101809EB8[] __asm__("g_7101809EB8");
void Fn_7100083558(void*, void*, u64, void*, void*) __asm__("Fn_7100083558");
void Free(u64) __asm__("_Z4FreePv");

struct Obj7E2F1C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u32 Init7E2F1C(Obj7E2F1C* self, u8* a1);

// 0x71007E2F1C
u32 Init7E2F1C(Obj7E2F1C* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk20;
    At<void*>(frame, 0) = Vtable_71017CB228;
    At<void*>(frame, 0x8) = a1;
    At<u32>(frame, 0x18) = 3;
    At<u64>(frame, 0x10) = v0;
    At<u64>(frame, 0x20) = 0;
    At<u64>(frame, 0x28) = 0;
    Fn_7100083558(self, (u8*)a1 + 0x38, 0xDF564458, frame, frame + 0x20);
    u32 v1 = At<u32>(frame, 0x20);
    u64 m8;
    u64 m6;
    if (v1 != 0) {
        u64 m1;
        u64 m0;
        if (v1 != 1) {
            u64 v3 = At<u64>(self->mUnk20, 0x90);
            u32 t0 = 0x3039u + At<u32>(v3, 0) * 0x41C64E6Du;
            At<u32>(v3, 0) = t0;
            u32 t1 = t0 >> 16;
            u32 t2 = (u32)(v1 == 0 ? 0 : ((s32)t1 == (u32)1 << 31 && (s32)v1 == -1) ? (s32)t1 : (s32)t1 / (s32)v1);
            u64 v5 = At<u64>(frame, 0x28);
            u64 t4 = (u64)&((f32*)(v5))[(u64)(u32)(t1 - t2 * v1)];
            m1 = t4;
            m0 = v5;
        } else {
            u64 v6 = At<u64>(frame, 0x28);
            m1 = v6;
            m0 = v6;
        }
        m8 = m1;
        m6 = m0;
    } else {
        At<void*>(frame, 0) = Vtable_7101809EB8;
        Fn_7100083558(self, (u8*)a1 + 0x38, 0xDF564458, frame, frame + 0x20);
        u32 v7 = At<u32>(frame, 0x20);
        u64 m5;
        u64 m4;
        if (v7 != 0) {
            u64 m3;
            u64 m2;
            if (v7 != 1) {
                u64 v9 = At<u64>(self->mUnk20, 0x90);
                u32 t5 = 0x3039u + At<u32>(v9, 0) * 0x41C64E6Du;
                At<u32>(v9, 0) = t5;
                u32 t6 = t5 >> 16;
                u32 t7 = (u32)(v7 == 0 ? 0 : ((s32)t6 == (u32)1 << 31 && (s32)v7 == -1) ? (s32)t6 : (s32)t6 / (s32)v7);
                u64 v11 = At<u64>(frame, 0x28);
                u64 t9 = (u64)&((f32*)(v11))[(u64)(u32)(t6 - t7 * v7)];
                m3 = t9;
                m2 = v11;
            } else {
                u64 v12 = At<u64>(frame, 0x28);
                m3 = v12;
                m2 = v12;
            }
            m5 = m3;
            m4 = m2;
        } else {
            u64 v13 = At<u64>(frame, 0x28);
            m5 = (u64)kNoParam;
            m4 = v13;
        }
        m8 = m5;
        m6 = m4;
    }
    u32 v14 = At<u32>(m8, 0);
    Free(m6);
    return v14;
}
