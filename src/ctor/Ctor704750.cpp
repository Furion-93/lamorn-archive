// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 Vtable_71017CB228[] __asm__("g_71017CB228");
void Fn_7100083558(u64, void*, u32, void*, void*) __asm__("Fn_7100083558");
u32 Fn_7100704894() __asm__("Fn_7100704894");
void Free(u64) __asm__("_Z4FreePv");

struct Obj704750 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10C];
    u32 mUnk134;  // 0x134
};

u32 Init704750(Obj704750* self, u8* a1);

// 0x7100704750
u32 Init704750(Obj704750* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk134;
    At<u64>(frame, 0x20) = 0;
    At<u64>(frame, 0x28) = 0;
    u64 m22;
    u64 m20;
    u64 m19;
    u64 m16;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x931B692Fu);
    if (!ent0) {
        m19 = (u64)kNoParam;
        m16 = 0;
    } else {
        u64 m15;
        u64 m12;
        u64 m11;
        u64 m8;
        u64 m7;
        u64 m4;
        u32 r1 = Fn_7100704894();
        At<void*>(frame, 0) = Vtable_71017CB228;
        At<void*>(frame, 0x8) = a1;
        At<u64>(frame, 0x10) = self->mUnk20;
        At<u32>(frame, 0x18) = 4;
        Fn_7100083558((u64)ent0, (u8*)a1 + 0x38, (u64)r1, frame, frame + 0x20);
        u32 v7 = At<u32>(frame, 0x20);
        u64 m3;
        u64 m2;
        if (v7 != 0) {
            u64 m1;  // cold
            u64 m0;  // cold
            if (v7 != 1) {  // cold
                u64 v9 = At<u64>(self->mUnk20, 0x90);
                u32 t4 = 0x3039u + At<u32>(v9, 0) * 0x41C64E6Du;
                At<u32>(v9, 0) = t4;
                u32 t5 = t4 >> 16;
                u32 t6 = (u32)(v7 == 0 ? 0 : ((s32)t5 == (u32)1 << 31 && (s32)v7 == -1) ? (s32)t5 : (s32)t5 / (s32)v7);
                u64 v11 = At<u64>(frame, 0x28);
                u64 t8 = (u64)&((f32*)(v11))[(u64)(u32)(t5 - t6 * v7)];
                m1 = t8;
                m0 = v11;
            } else {  // cold
                u64 v12 = At<u64>(frame, 0x28);
                m1 = v12;
                m0 = v12;
            }
            m3 = m1;  // cold
            m2 = m0;  // cold
        } else {
            u64 v13 = At<u64>(frame, 0x28);
            m3 = (u64)kNoParam;
            m2 = v13;
        }
        m7 = m3;
        m4 = m2;
        m11 = m7;
        m8 = m4;
        m15 = m11;
        m12 = m8;
        m19 = m15;
        m16 = m12;
    }
    m22 = m19;
    m20 = m16;
    u32 v14 = At<u32>(m22, 0);
    Free(m20);
    return v14;
}
