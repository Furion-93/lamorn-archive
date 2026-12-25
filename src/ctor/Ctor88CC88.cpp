// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71007FF5F8(u64, void*) __asm__("Fn_71007FF5F8");
void Fn_710088CDF4(void*, void*) __asm__("Fn_710088CDF4");
void Fn_710088CF58(u64, void*) __asm__("Fn_710088CF58");

struct Obj88CC88 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
    u8 mPad25[0xF];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x3F];
    u32 mUnk74;  // 0x74
    u8 mPad78[0x8];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u8 mPad88[0x24];
    u32 mUnkAC;  // 0xAC
    u8 mUnkB0;  // 0xB0
};

void Init88CC88(Obj88CC88* self, u8* a1);

// 0x710088CC88
void Init88CC88(Obj88CC88* self, u8* a1) {
    u32 v0 = self->mUnk74;
    self->mUnkB0 = 0x0;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    Fn_71007FF5F8(v1, a1);
    u64 v4 = self->mUnk08;
    u32 v5 = At<u32>((void*)v4, 0x34);
    u64 m35;
    if ((v5 != 0x3u) ? v5 != 0x0u : 0) {
        m35 = v4;
    } else {
        u32 v6 = (u32)At<u8>((void*)v4, 0x62);
        u64 m30;
        if (v6 == 0) {
            m30 = v4;
        } else {
            u32 v7 = self->mUnk84;
            u64 m25;
            if (v7 == 0x5u) {
                m25 = v4;
            } else {
                u32 v8 = (u32)self->mUnk24;
                u64 m20;
                if (v8 == 0) {
                    m20 = v4;
                } else {
                    u32 v9 = self->mUnk80;
                    u64 m15;
                    u64 m11;
                    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v9, 0xBB5E2061u);
                    if (!ent0) {
                        m11 = 0x0;
                    } else {
                        u64 m7;
                        u64 m3;
                        u64 m0;
                        u64 v10 = (u64)ent0;
                        m0 = v10;
                        m3 = m0;
                        m7 = m3;
                        m11 = m7;
                    }
                    m15 = m11;
                    At<u8>((void*)m15, 0x334) = 0x1;
                    u64 v15 = self->mUnk18;
                    u32 v16 = self->mUnk20;
                    At<u32>((void*)m15, 0x330) = v16;
                    At<u64>((void*)m15, 0x328) = v15;
                    u64 v17 = self->mUnk08;
                    m20 = v17;
                }
                m25 = m20;
            }
            m30 = m25;
        }
        m35 = m30;
    }
    u32 v18 = (u32)At<u8>((void*)m35, 0x63);
    if (v18 != 0) {
        u32 v19 = self->mUnk80;  // cold
        u64 t7 = (u64)((u64)v19 & 0x1FFFFull);  // cold
        u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];  // cold
        u64 v20 = At<u64>((void*)t9, 0x0);  // cold
        u64 v21 = At<u64>((void*)v20, 0x0);  // cold
        u64 v22 = At<u64>((void*)v21, 0x10);  // cold
        ((void (*)(u64))v22)(v20);  // cold
        Fn_710088CF58(v20, a1);  // cold
    }
    self->mUnk34 = 0x0;
    Fn_710088CDF4(self, a1);
    u32 v23 = self->mUnkAC;
    u32 t10 = (u32)(v23 & 0xFFFFFFFCu);
    self->mUnkAC = t10;
}
