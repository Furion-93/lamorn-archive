// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

void Fn_71007FF5F8(u64, void*) __asm__("Fn_71007FF5F8");
void Fn_710088CDF4(void*, void*) __asm__("Fn_710088CDF4");
void Fn_710088CF58(u64, void*) __asm__("Fn_710088CF58");

struct Obj88CC88 {
    u8 mPad00[0x8];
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
    self->mUnkB0 = 0;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
    u64 v1 = At<u64>(t2, 0);
    ((void (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x10)))(v1);
    Fn_71007FF5F8(v1, a1);
    u64 v4 = self->mUnk08;
    u32 v5 = At<u32>((void*)v4, 0x34);
    u64 m35;
    if ((v5 != 3) ? v5 != 0 : 0) {
        m35 = v4;
    } else {
        u32 v6 = (u32)At<u8>((void*)v4, 0x62);
        u64 m30;
        if (v6 == 0) {
            m30 = v4;
        } else {
            u32 v7 = self->mUnk84;
            u64 m25;
            if (v7 == 5) {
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
                    m11 = !ent0 ? 0 : (u64)ent0;
                    m15 = m11;
                    At<u8>((void*)m15, 0x334) = 1;
                    u64 v15 = self->mUnk18;
                    At<u32>((void*)m15, 0x330) = self->mUnk20;
                    At<u64>((void*)m15, 0x328) = v15;
                    m20 = self->mUnk08;
                }
                m25 = m20;
            }
            m30 = m25;
        }
        m35 = m30;
    }
    if (((u32)At<u8>((void*)m35, 0x63)) != 0) {
        u64 t7 = (u64)((u64)self->mUnk80 & 0x1FFFFull);  // cold
        u8* t9 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t7]);  // cold
        u64 v20 = At<u64>(t9, 0);  // cold
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v20, 0), 0x10)))(v20);  // cold
        Fn_710088CF58(v20, a1);  // cold
    }
    self->mUnk34 = 0;
    Fn_710088CDF4(self, a1);
    u32 t10 = (u32)(self->mUnkAC & 0xFFFFFFFCu);
    self->mUnkAC = t10;
}
