// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 Vtable_7101809EB8[] __asm__("g_7101809EB8");
extern u32 G_7101A90E18 __asm__("g_7101A90E18");
u64 FindLinkedEntity(void*, void*, u64, void*) __asm__("Fn_710008307C");
Result Fn_71000F7760(u64, void*) __asm__("Fn_71000F7760");
u64 Fn_71005C2D28(u64) __asm__("Fn_71005C2D28");
bool Fn_71005C2F5C(void*, void*, void*) __asm__("Fn_71005C2F5C");
u64 FindEntity65AA20(u64, void*) __asm__("_Z16FindEntity65AA20RK8ParamSetP11EntityWorld");
void Init5C2D38(void*, void*) __asm__("_Z10Init5C2D38P9Obj5C2D38Ph");

struct Obj5C2C10 {
    u8 mPad00[0x360];
    u64 mUnk360;  // 0x360
    u64 mUnk368;  // 0x368
    u8 mUnk370;  // 0x370
};

u64 Fn_71005C2C10(Obj5C2C10* self, u8* a1) __asm__("Fn_71005C2C10");

// 0x71005C2C10
u64 Fn_71005C2C10(Obj5C2C10* self, u8* a1) {
    alignas(16) u8 frame[0x90];
    At<void*>(frame, 0x50) = self;
    At<u64>(frame, 0x58) = (u64)a1;
    Init5C2D38(frame + 0x20, frame + 0x50);
    u32 v0 = At<u8>(frame, 0x30);
    u32 m1;
    u32 m4;
    if (v0 == 0) {
        m1 = v0;
        goto tail0;
    }
    {
        u64 v1 = At<u64>(frame, 0x20);
        u64 v2 = At<u64>(frame, 0x28);
        u32 v3 = self->mUnk370;
        self->mUnk360 = v1;
        self->mUnk368 = v2;
        if (v3 == 0) {
            m1 = 1;
            goto tail0;
        }
        m4 = 1;
        goto tail1;
    }
    tail0:;
    {
        self->mUnk370 = (u8)m1;
        m4 = m1;
    }
    tail1:;
    u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
    u64 v5 = (u64)VtableEntry(t0, 0x20);
    u32 m17;
    u64 m16;
    u64 m41;
    if (v5 == 0) {
        m17 = m4;
        m16 = 0;
        goto tail2;
    }
    {
        u64 r1 = FindEntity65AA20(v5, a1);
        u64 m6;
        if (r1 == 0) {
            m6 = r1;
        } else {
            u64 r2 = Fn_71005C2D28(r1);
            if ((((u32)r2 >> 0) & 1) != 0) {
                m17 = self->mUnk370;
                m16 = r1;
                goto tail2;
            }
            m6 = r2;
        }
        m41 = m6;
        goto tail3;
    }
    tail2:;
    {
        u64 m32;
        if (m17 == 0) {
            goto tail4;
        }
        {
            new (frame + 0x20) Result(Fn_71000F7760(m16, a1));
            f32 v7 = At<f32>(frame, 0x28);
            f32 v8 = At<f32>(frame, 0x2C);
            f32 v9 = At<f32>(frame, 0x38);
            f32 v10 = At<f32>(frame, 0x3C);
            At<f32>(frame, 0x14) = v8;
            At<f32>(frame, 0x18) = v10;
            At<f32>(frame, 0x8) = v7;
            At<f32>(frame, 0xC) = v9;
            f32 v11 = At<f32>(frame, 0x48);
            At<f32>(frame, 0x1C) = At<f32>(frame, 0x4C);
            At<f32>(frame, 0x10) = v11;
            bool r4 = Fn_71005C2F5C(frame + 0x14, frame + 0x8, (u8*)self + 0x360);
            if (!r4) {
                goto tail4;
            }
            u32 v13 = G_7101A90E18;
            At<void*>(frame, 0) = Vtable_7101809EB8;
            u64 r5 = FindLinkedEntity(self, (u8*)a1 + 0x38, (u64)v13, frame);
            m32 = r5;
            goto tail5;
        }
        tail4:;
        {
            m32 = 0xFFFFFFFF;
        }
        tail5:;
        At<u32>(m16, 0x240) = (u32)m32;
        m41 = m32;
    }
    tail3:;
    return m41;
}
