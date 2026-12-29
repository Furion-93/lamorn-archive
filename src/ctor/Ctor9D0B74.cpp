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
    asm volatile("" : : : "memory");
    u8* copy = (u8*)Vtable_710180D690;
    asm volatile("" : "+r"(copy));
    self->mUnk90 = 0;
    asm volatile("" : : : "memory");
    asm volatile("" : : : "memory");
    asm volatile("" : : : "memory");
    self->mUnkA4 = 0;
    asm volatile("" : : : "memory");
    At<u64>(self, 0) = (u64)copy;
    u8* atE8 = (u8*)self + 0xE8;
    asm volatile("" : "+r"(atE8));
    self->mUnkB8 = 0;
    self->mUnkCC = 0;
    self->mUnkE0 = 0;
    RawMemset((u8*)self + 0x38, 0, 0x48);
    InitInlineBuf507B04(atE8);
    InitInlineBuf507B04((u8*)self + 0x1C0);
    InitInlineBuf507B04((u8*)self + 0x298);
    InitInlineBuf507B04((u8*)self + 0x370);
    InitInlineBuf507B04((u8*)self + 0x448);
    u8* at594 = (u8*)self + 0x594;
    asm("" : "+r"(at594));
    RawMemset((u8*)self + 0x520, 0, 0x74);
    self->mUnk5C0 = 0;
    At<u64>(at594, 0) = 1;
    u8* at59C = (u8*)self + 0x59C;
    asm("" : "+r"(at59C));
    At<u64>(at59C, 0) = FloatBits(100.0f);
    u8* at5A4 = (u8*)self + 0x5A4;
    u64 constant = FloatPair(1.0f, 0.2f);
    asm("" : "+r"(constant));
    At<u64>(at5A4, 0) = 0;
    u8* at5AC = (u8*)self + 0x5AC;
    asm("" : "+r"(at5AC));
    At<u64>(at5AC, 0) = constant;
    u8* at5B4 = (u8*)self + 0x5B4;
    asm volatile("" : "+r"(at5B4));
    asm volatile("" : : : "memory");
    At<u64>(at5B4, 0) = FloatBits(1.0f);
    self->mUnk5BC = 0;
}
