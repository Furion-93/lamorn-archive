// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const u64 G_71013BFD50 __asm__("g_71013BFD50");
extern const u32 G_71013BFD58 __asm__("g_71013BFD58");
extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 Vtable_710180D058[] __asm__("g_710180D058");
extern ENGINE_API u8 gNullOwner[] __asm__("g_7101822E08");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjA6E8B4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u8 mPad84[0x30];
    u8 mUnkB4;  // 0xB4
    u8 mPadB5[0x33];
    u8 mUnkE8;  // 0xE8
    u8 mPadE9[0x3B];
    u32 mUnk124;  // 0x124
    u64 mUnk128;  // 0x128
    u32 mUnk130;  // 0x130
    u8 mPad134[0x30];
    u8 mUnk164;  // 0x164
    u8 mPad165[0xF];
    u8 mUnk174;  // 0x174
    u8 mPad175[0x3];
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u32 mUnk188;  // 0x188
    u32 mUnk18C;  // 0x18C
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u32 mUnk1B0;  // 0x1B0
    u8 mPad1B4[0x10];
    u32 mUnk1C4;  // 0x1C4
};

void Fn_7100A6E8B4(ObjA6E8B4* self, u64 a1) __asm__("Fn_7100A6E8B4");

// 0x7100A6E8B4
void Fn_7100A6E8B4(ObjA6E8B4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_710180D058;
    __builtin_memset((u8*)self + 0x38, 0, 0x20);
    u64 v0 = At<u64>(gNullOwner, 0);
    self->mUnk58 = 0xFFFFFFFF;
    self->mUnk60 = 0;
    self->mUnk68 = v0;
    ADD_REF_COUNT(v0);
    self->mUnk70 = 0;
    self->mUnk78 = v0;
    ADD_REF_COUNT(v0);
    self->mUnk80 = 0;
    self->mUnkB4 = 0;
    self->mUnkE8 = 0;
    RawMemcpy((u8*)self + 0xEC, kIdentity, 0x30);
    self->mUnk164 = 0;
    u64 v1 = G_71013BFD50;
    u32 v2 = G_71013BFD58;
    self->mUnk174 = 0;
    __builtin_memset((u8*)self + 0x190, 0, 0x10);
    self->mUnk1C4 = 0;
    At<u64>(self, 0x11C) = v1;
    self->mUnk124 = v2;
    self->mUnk128 = v1;
    self->mUnk130 = v2;
    u64 v3 = At<u64>(kNoRef, 0);
    u64 v4 = At<u64>(kNoRef, 0x8);
    self->mUnk188 = At<u32>(kNoRef, 0x10);
    self->mUnk178 = v3;
    self->mUnk180 = v4;
    self->mUnk18C = 2;
    self->mUnk1A0 = FloatPair(100.0f, 100.0f);
    self->mUnk1A8 = 0;
    self->mUnk1B0 = 3;
    __builtin_memset((u8*)self + 0x1B4, 0, 0x10);
}
