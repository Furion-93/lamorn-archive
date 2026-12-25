// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

u64 _ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(void*, u64, void*, u64, f32) __asm__("_ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf");
Result Fn_MakePoseRecord948080(void*, u64) __asm__("_Z16MakeDamagePlacesRK10SenderInfoPK10EntityInfo");

struct Obj90E188 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u64 mUnk88;  // 0x88
};

u64 Fn_710090E188(Obj90E188* self, u64 a1, u8* a2, u8* a3, f32 f0, f32 f1) __asm__("Fn_710090E188");

// 0x710090E188
u64 Fn_710090E188(Obj90E188* self, u64 a1, u8* a2, u8* a3, f32 f0, f32 f1) {
    alignas(4) u8 locC[0x124];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m81;
    if (t0 != 0xD8u) {
        m81 = (u64)(u64)self;
    } else {
        u32 v1 = At<u32>(a3, 0xC);
        u64 m53;
        u64 m44;
        f32 m36;
        f32 m37;
        u64 m62;
        u64 m26;
        if (v1 != 0) {
            u64 m8;
            if (v1 != 0x1u) {
                m8 = (u64)(u64)self;
            } else {
                u32 v2 = (u32)At<u8>(a3, 0x10);
                if (!(v2 == 0)) {
                    u64 v8 = self->mUnk88;
                    u64 v9 = At<u64>((void*)v8, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x48);
                    f32 r2 = ((f32 (*)(u64, u64))v10)(v8, a1);
                    u64 v11 = At<u64>((void*)v8, 0x0);
                    f32 v12 = At<f32>(a3, 0x8);
                    f32 t2 = r2 + v12;
                    m53 = v11;
                    m44 = v8;
                    m36 = t2;
                    m37 = v12;
                    goto tail0;
                }
                u64 v3 = self->mUnk20;
                new ((locC + 0x0)) Result(Fn_MakePoseRecord948080((u8*)a2 + 0x8, v3));
                u64 v4 = self->mUnk88;
                u64 v5 = At<u64>((void*)v4, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x78);
                f32 r1 = ((f32 (*)(u64, u64))v6)(v4, a1);
                f32 v7 = At<f32>(a3, 0x8);
                f32 t1 = r1 + v7;
                u64 r3 = _ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(self, a1, (locC + 0x0), 0x1, t1);
                m8 = r3;
            }
            m26 = m8;
        } else {
            u32 v13 = (u32)At<u8>(a3, 0x10);
            if (v13 != 0) {
                u64 v14 = self->mUnk88;
                f32 v15 = At<f32>(a3, 0x8);
                u64 v16 = At<u64>((void*)v14, 0x0);
                m53 = v16;
                m44 = v14;
                m36 = v15;
                m37 = f1;
                goto tail0;
            }
            u64 v17 = self->mUnk20;
            new ((locC + 0x0)) Result(Fn_MakePoseRecord948080((u8*)a2 + 0x8, v17));
            f32 v18 = At<f32>(a3, 0x8);
            u64 r5 = _ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(self, a1, (locC + 0x0), 0x1, v18);
            m26 = r5;
        }
        m62 = m26;
        goto tail1;
        tail0:;
        {
            u64 v19 = At<u64>((void*)m53, 0x50);
            ((void (*)(u64, u64, f32, f32))v19)(m44, a1, m36, m37);
            u64 v20 = self->mUnk20;
            new ((locC + 0x0)) Result(Fn_MakePoseRecord948080((u8*)a2 + 0x8, v20));
            u64 v21 = self->mUnk88;
            u64 v22 = At<u64>((void*)v21, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x48);
            f32 r8 = ((f32 (*)(u64, u64))v23)(v21, a1);
            u64 r9 = _ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(self, a1, (locC + 0x0), 0x1, r8);
            m62 = r9;
        }
        tail1:;
        m81 = m62;
    }
    return m81;
}
