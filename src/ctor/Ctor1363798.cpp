// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71003D9D9C(u64, u64, void*) __asm__("Fn_71003D9D9C");
u64 Fn_7100748798(u64) __asm__("Fn_7100748798");
u64 Fn_7100B21D18(void*, u64, u32, f32, f32, f32) __asm__("Fn_7100B21D18");
u64 Fn_CastEntity575D28(u64) __asm__("_Z16CastEntity575D28P10EntityBase");
Result Fn_Owner2F3A74_GetValue(u64) __asm__("_ZN11Owner2F3A748GetValueEv");
void Fn_UpdateCurrent636BD0(u64, u64, f32) __asm__("_Z19UpdateCurrent636BD0P11Owner636BD0Pvf");

struct Obj1363798 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC4];
    u32 mUnkEC;  // 0xEC
    u8 mPadF0[0x109];
    u8 mUnk1F9;  // 0x1F9
};

u64 Fn_7101363798(Obj1363798* self, u64 a1, u64 a2) __asm__("Fn_7101363798");

// 0x7101363798
u64 Fn_7101363798(Obj1363798* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    u64 r0 = Fn_7100748798(a2);
    u64 m8;
    if (r0 == 0) {
        m8 = r0;
    } else {
        u32 v0 = self->mUnkEC;
        u64 m6;
        u64 m3;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
        if (!ent0) {
            m3 = 0x0;
        } else {
            u64 m1;
            u64 m0;
            u64 v1 = (u64)ent0;
            m0 = v1;
            m1 = m0;
            m3 = m1;
        }
        m6 = m3;
        u64 r1 = Fn_CastEntity575D28(m6);
        Fn_71003D9D9C(r1, a1, (u8*)r0 + 0xC);
        Fn_UpdateCurrent636BD0(r1, a1, 0.0f);
        new ((frame + 0x0)) Result(Fn_Owner2F3A74_GetValue(r1));
        u64 v4 = self->mUnk20;
        u32 v5 = (u32)At<u8>(frame, 0xC);
        u64 v6 = At<u64>((void*)v4, 0x38);
        u64 t4 = (u64)((v5 == 0x0u) ? (u64)(u64)((u8*)v6 + 0x44) : (u64)(u64)((frame + 0x8)));
        u64 t5 = (u64)((v5 == 0x0u) ? (u64)(u64)((u8*)v6 + 0x3C) : (u64)(u64)((frame + 0x0)));
        f32 v7 = At<f32>((void*)t4, 0x0);
        f32 v8 = At<f32>((void*)t5, 0x0);
        u64 t6 = (u64)((v5 == 0x0u) ? (u64)(u64)((u8*)v6 + 0x40) : (u64)(u64)((frame + 0x4)));
        f32 v9 = At<f32>((void*)t6, 0x0);
        u32 v10 = (u32)self->mUnk1F9;
        u32 t7 = (u32)((v10 != 0x0u) ? 0x1u + 1 : 0x1u);
        u64 r5 = Fn_7100B21D18(self, a1, (u64)t7, v8, v9, v7);
        m8 = r5;
    }
    return m8;
}
