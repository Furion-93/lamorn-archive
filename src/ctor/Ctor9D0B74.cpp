// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_710180D690[] __asm__("g_710180D690");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
void InitInlineBuf507B04(void*) __asm__("_Z19InitInlineBuf507B04P15InlineBuf507B04");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj9D0B74 {
    void* mVtable;  // 0x00
    u8 mPad08[0x88];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x13];
    u8 mUnkA4;  // 0xA4
    u8 mPadA5[0x13];
    u8 mUnkB8;  // 0xB8
    u8 mPadB9[0x13];
    u8 mUnkCC;  // 0xCC
    u8 mPadCD[0x13];
    u8 mUnkE0;  // 0xE0
    u8 mPadE1[0x4BB];
    f32 mUnk59C;  // 0x59C
    f32 mUnk5A0;  // 0x5A0
    u8 mPad5A4[0x8];
    f32 mUnk5AC;  // 0x5AC
    f32 mUnk5B0;  // 0x5B0
    f32 mUnk5B4;  // 0x5B4
    f32 mUnk5B8;  // 0x5B8
    u8 mUnk5BC;  // 0x5BC
    u8 mPad5BD[0x3];
    u64 mUnk5C0;  // 0x5C0
};

void Fn_71009D0B74(Obj9D0B74* self, u64 a1) __asm__("Fn_71009D0B74");

// 0x71009D0B74
void Fn_71009D0B74(Obj9D0B74* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk90 = 0;
    self->mUnkA4 = 0;
    self->mVtable = Vtable_710180D690;
    self->mUnkB8 = 0;
    self->mUnkCC = 0;
    self->mUnkE0 = 0;
    RawMemset((u8*)self + 0x38, 0, 0x48);
    InitInlineBuf507B04((u8*)self + 0xE8);
    InitInlineBuf507B04((u8*)self + 0x1C0);
    InitInlineBuf507B04((u8*)self + 0x298);
    InitInlineBuf507B04((u8*)self + 0x370);
    InitInlineBuf507B04((u8*)self + 0x448);
    RawMemset((u8*)self + 0x520, 0, 0x74);
    At<u64>(self, 0x594) = 1;
    self->mUnk59C = 100.0f;
    self->mUnk5A0 = 0.0f;
    At<u64>(self, 0x5A4) = 0;
    self->mUnk5AC = 1.0f;
    self->mUnk5B0 = 0.2f;
    self->mUnk5B4 = 1.0f;
    self->mUnk5B8 = 0.0f;
    self->mUnk5BC = 0;
    self->mUnk5C0 = 0;
}
