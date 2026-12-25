// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100883758(u64, u64, void*, u64) __asm__("Fn_7100883758");
u64 Fn_CastEntity711B54(u64) __asm__("_Z16CastEntity711B54P10EntityBase");
u64 Fn_SendFixedMsg40B9A0(u64, u64, u32, u64, u64) __asm__("_Z18SendFixedMsg40B9A0P12Sender6DB15Cj");
u64 Fn_SendFixedMsg6DB15C(u64, u64, u64, u32, u64) __asm__("_Z18SendFixedMsg6DB15CP12Sender6DB15Cjb");

struct Obj12C5028 {
    u8 mPad0[0x90];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x3C];
    u32 mUnkD8;  // 0xD8
    u8 mUnkDC;  // 0xDC
    u8 mPadDD[0x3];
    u32 mUnkE0;  // 0xE0
    u8 mUnkE4;  // 0xE4
    u8 mPadE5[0xB];
    u8 mUnkF0;  // 0xF0
    u8 mUnkF1;  // 0xF1
};

u64 Fn_71012C5028(Obj12C5028* self, u64 a1, u32 a2) __asm__("Fn_71012C5028");

// 0x71012C5028
u64 Fn_71012C5028(Obj12C5028* self, u64 a1, u32 a2) {
    u32 v0 = self->mUnk98;
    self->mUnkF0 = (u8)(u32)a2;
    u64 m6;
    u64 m3;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        m3 = 0x0;  // cold
    } else {
        u64 m1;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m1 = m0;
        m3 = m1;
    }
    m6 = m3;
    u64 r0 = Fn_CastEntity711B54(m6);
    u32 t4 = (u32)((u32)a2 & 0x1u);
    u64 r1 = Fn_7100883758(r0, a1, (u8*)self + 0xD4, (u64)t4);
    u32 v4 = (u32)self->mUnkF1;
    u32 v5 = (u32)self->mUnkF0;
    u64 m16;
    if (v4 == v5) {
        m16 = r1;
    } else {
        u32 v6 = self->mUnk90;
        u64 t5 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
        u64 v7 = At<u64>((u8*)t6 + (u64)0x570160ull, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x10);
        u64 r2 = ((u64 (*)(u64))v9)(v7);
        u64 v10 = At<u64>((void*)v7, 0x260);
        u64 v11 = At<u64>((void*)v10, 0xF8);
        u32 v12 = (u32)self->mUnkDC;
        u64 m8;
        if (v12 == 0) {
            m8 = r2;
        } else {
            u32 v13 = self->mUnkD8;
            u32 v14 = (u32)self->mUnkF0;
            u64 r3 = Fn_SendFixedMsg6DB15C(v11, (u64)v13, (u64)v14, 0x0, 0x0);
            m8 = r3;
        }
        u32 v15 = (u32)self->mUnkF0;
        u32 m15;
        u64 m13;
        if (v15 != 0) {
            m15 = v15;
            m13 = m8;
        } else {
            u32 v16 = (u32)self->mUnkE4;
            u32 m12;
            u64 m10;
            if (v16 == 0) {
                m12 = v15;
                m10 = m8;
            } else {
                u32 v17 = self->mUnkE0;
                u64 r4 = Fn_SendFixedMsg40B9A0(v11, (u64)v17, 0x0, 0x0, 0x0);
                u32 v18 = (u32)self->mUnkF0;
                m12 = v18;
                m10 = r4;
            }
            m15 = m12;
            m13 = m10;
        }
        self->mUnkF1 = (u8)m15;
        m16 = m13;
    }
    return m16;
}
