// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const u64 G_71013D0BA0 __asm__("g_71013D0BA0");
extern const u64 G_71013D0BA8 __asm__("g_71013D0BA8");
extern u8 G_7101782DE8[] __asm__("g_7101782DE8");
extern u8 Vtable_71017CC0C8[] __asm__("g_71017CC0C8");  // "pg*"
extern u8 gValueParamClass[] __asm__("g_7101822F90") __attribute__((aligned(8)));
extern u8 G_7101823D60[] __asm__("g_7101823D60") __attribute__((aligned(8)));
extern ENGINE_API u8 gNullType[] __asm__("g_710182F520");
void Fn_7100108120(void*, void*, u64) __asm__("Fn_7100108120");
void InitParamHeader(void*, void*, u64) __asm__("Fn_7100202EF0");
void Fn_71003AE530(void*, u64, u64, void*, void*) __asm__("Fn_71003AE530");

struct Obj32C180 {
    void* mVtable;  // 0x00
    u8 mPad08[0x35C];
    u8 mUnk364;  // 0x364
    u8 mPad365[0x3];
    u64 mUnk368;  // 0x368
    u64 mUnk370;  // 0x370
    u64 mUnk378;  // 0x378
    u16 mUnk380;  // 0x380
    u8 mPad382[0x16];
    void* mUnk398;  // 0x398
    u64 mUnk3A0;  // 0x3A0
    u8 mPad3A8[0x10];
    u64 mUnk3B8;  // 0x3B8
    u64 mUnk3C0;  // 0x3C0
    u64 mUnk3C8;  // 0x3C8
    u64 mUnk3D0;  // 0x3D0
    u64 mUnk3D8;  // 0x3D8
    u8 mUnk3E0;  // 0x3E0
    u8 mPad3E1[0x7];
    u64 mUnk3E8;  // 0x3E8
    u64 mUnk3F0;  // 0x3F0
    u8 mPad3F8[0x8];
    void* mUnk400;  // 0x400
    u64 mUnk408;  // 0x408
    u8 mPad410[0x10];
    void* mUnk420;  // 0x420
    u64 mUnk428;  // 0x428
    u64 mUnk430;  // 0x430
    u64 mUnk438;  // 0x438
};

void Init32C180(Obj32C180* self, u64 a1, u64 a2, u8* a3, u8* a4);

// 0x710032C180
void Init32C180(Obj32C180* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(a4, 0);
    u64 v1 = At<u64>(a4, 0x8);
    At<u64>(frame, 0) = v0;
    At<u64>(frame, 0x8) = v1;
    ADD_REF_COUNT(v1);
    Fn_71003AE530(self, a1, (u64)a2 & 0xFFFFFFFFull, a3, frame);
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v3 = At<u64>(frame, 0x8);  // cold
        ((void (*)(u64))VtableEntry(v3, 0x8))(v3);  // cold
    }
    self->mUnk368 = 0;
    u64 v6 = G_71013D0BA0;
    u64 v7 = G_71013D0BA8;
    self->mVtable = Vtable_71017CC0C8;
    At<u64>(self, 0x32C) = 0;
    At<u64>(self, 0x334) = 0;
    At<u64>(self, 0x339) = 0;
    self->mUnk370 = 0;
    self->mUnk378 = 0;
    self->mUnk380 = 0;
    At<u64>(self, 0x344) = v6;
    At<u64>(self, 0x34C) = v7;
    At<u64>(self, 0x354) = v6;
    At<u64>(self, 0x35C) = v7;
    self->mUnk364 = 0xFF;
    At<u64>(self, 0x384) = 0;
    At<u64>(self, 0x38C) = 0;
    u32 t9 = (u32)(((u32)(At<u16>(a3, 0x80) & 0x800u) == 0) ? 1 : 0);
    InitParamHeader((u8*)self + 0x398, gNullType, 0);
    self->mUnk3B8 = 0;
    u8* v9 = At<u8*>(G_7101823D60, 0);
    u64 v10 = self->mUnk3A0;
    self->mUnk3E0 = (u8)t9;
    self->mUnk3C0 = 0;
    self->mUnk3C8 = 0;
    u64 t10 = v10 | 0x3000000000000ull;
    self->mUnk3D0 = 0;
    self->mUnk3D8 = 0;
    self->mUnk3E8 = 0;
    self->mUnk3F0 = 0;
    self->mUnk398 = v9 + 0x10;
    self->mUnk3A0 = t10;
    At<u32>(self, 0x3F7) = 0;
    Fn_7100108120((u8*)self + 0x400, gNullType, 0);
    u8* v11 = At<u8*>(gValueParamClass, 0);
    self->mUnk430 = 0;
    self->mUnk428 = 0x200000030;
    self->mUnk438 = FloatPair(0.0f, 1.0f);
    self->mUnk400 = G_7101782DE8;
    self->mUnk420 = v11 + 0x10;
    u64 v12 = self->mUnk408;
    self->mUnk408 = v12 | 0x1000000000000ull;
}
