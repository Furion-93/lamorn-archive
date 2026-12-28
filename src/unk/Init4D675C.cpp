// Set-up of a large settings record: plain values from the arguments, two small vectors left empty, an
// optional 0x18-byte block, and (with bit 7 of the flags) a 0x590-byte sub-object built as a temporary and
// moved into a heap copy that the record owns. Names are guesses.
#include "unk/Init4D675C.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct Opt {
    u64 mValue[3];  // 0x00
    bool mEngaged;  // 0x18
};

struct OptValue {
    u64 mValue[3];
} __attribute__((packed, aligned(4)));

void Fn_7100E72F20() __asm__("Fn_7100E72F20");

struct Obj4D675C {
    u64 mOwner;  // 0x000
    Sub* mSub;   // 0x008
    s32 mUnk10;  // 0x010
    u8 mPad14[4];
    u32 mUnk18;  // 0x018
    u8 mPad1C[0xB20 - 0x1C];
    PtrVec mVec;  // 0xB20
    u32 mUnkB88;  // 0xB88
    u8 mPadB8C[4];
    s64 mUnkB90;  // 0xB90
    u64 mUnkB98;  // 0xB98
    u64 mUnkBA0;  // 0xBA0
    f32 mUnkBA8;  // 0xBA8
    f32 mUnkBAC;  // 0xBAC
    f32 mUnkBB0;  // 0xBB0
    f32 mUnkBB4;  // 0xBB4
    f32 mUnkBB8;  // 0xBB8
    f32 mUnkBBC;  // 0xBBC
    f32 mUnkBC0;  // 0xBC0
    f32 mUnkBC4;  // 0xBC4
    f32 mUnkBC8;  // 0xBC8
    f32 mUnkBCC;  // 0xBCC
    f32 mUnkBD0;  // 0xBD0
    f32 mUnkBD4;  // 0xBD4
    f32 mUnkBD8;  // 0xBD8
    f32 mUnkBDC;  // 0xBDC
    u32 mUnkBE0;  // 0xBE0
    u32 mUnkBE4;  // 0xBE4
    u32 mUnkBE8;  // 0xBE8
    f32 mUnkBEC;  // 0xBEC
    u8 mUnkBF0;   // 0xBF0
    u8 mUnkBF1;   // 0xBF1
    u8 mUnkBF2;   // 0xBF2
    u8 _BF3[1];
    u32 mUnkBF4;  // 0xBF4
    s32 mUnkBF8;  // 0xBF8
    u32 mUnkBFC;  // 0xBFC
    f32 mUnkC00;  // 0xC00
    f32 mUnkC04;  // 0xC04
    u32 mUnkC08;  // 0xC08
    f32 mUnkC0C;  // 0xC0C
    u32 mUnkC10;  // 0xC10
    u32 mUnkC14;  // 0xC14
    u8 mPadC18[0xCB8 - 0xC18];
    Obj4D675C* mSelf;     // 0xCB8
    void (*mCallback)();  // 0xCC0
    u64 mUnkCC8;          // 0xCC8
    u64 mUnkCD0;          // 0xCD0
    u8 mPadCD8[0xCE4 - 0xCD8];
    u8 mUnkCE4;  // 0xCE4
    u8 mPadCE5[0xCEC - 0xCE5];
    OptValue mOpt;   // 0xCEC
    u8 mOptEngaged;  // 0xD04
    u8 mPadD05[3];
    u8 mUnkD08[14];  // 0xD08
} __attribute__((packed, aligned(8)));
static_assert(__builtin_offsetof(Obj4D675C, mOptEngaged) == 0xD04);

void Init4D675C(Obj4D675C* self, u64 owner, u32 a2, u32 flags, const u8* b0, const u8* b1, u32 a6, u32 a7,
                f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10,
                f32 f11, f32 f12, const Opt* opt, u32 a8, u32 a9, f32 f13, f32 f14, u32 a10,
                f32 f15) __asm__("fn_71004D675C");

// M: the temporary sits in x21 instead of x22 and the item copy loop swaps two registers; the header copy
// loads its words in the other order. equiv on 12 hand-made states (tools/synth/Init4D675C.py, all stack
// arguments given): REAL-EQUAL, 100 % / 100 % covered; a swapped stack argument, a wrong float argument,
// the flipped clamp and the missing release of the old sub-object are each caught.
// 0x71004D675C
void Init4D675C(Obj4D675C* self, u64 owner, u32 a2, u32 flags, const u8* b0, const u8* b1, u32 a6, u32 a7,
                f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10,
                f32 f11, f32 f12, const Opt* opt, u32 a8, u32 a9, f32 f13, f32 f14, u32 a10, f32 f15) {  // hot
    self->mOwner = owner;
    self->mSub = nullptr;
    self->mUnk10 = -1;
    self->mUnk18 = 0;
    new (&self->mVec) PtrVec();
    self->mUnkB88 = 0;
    self->mUnkB90 = -1;
    self->mUnkB98 = 0;
    self->mUnkBA0 = 0;
    self->mUnkBA8 = f2;
    self->mUnkBAC = f0;
    self->mUnkBB0 = f1;
    self->mUnkBB4 = f3;
    self->mUnkBB8 = f4;
    self->mUnkBBC = f5;
    self->mUnkBC0 = f6;
    self->mUnkBC4 = f7;
    self->mUnkBC8 = f8;
    self->mUnkBCC = f9;
    self->mUnkBD0 = f10;
    self->mUnkBD4 = f11;
    self->mUnkBD8 = 0.8f;
    self->mUnkBDC = f12;
    self->mUnkBE0 = flags;
    self->mUnkBE4 = a6;
    self->mUnkBE8 = a8;
    self->mUnkBEC = 50.0f;
    self->mUnkBF0 = *b1 | *b0;
    self->mUnkBF1 = *b0;
    self->mUnkBF2 = *b1;
    self->mUnkBF4 = a2;
    self->mUnkBF8 = -1;
    self->mUnkBFC = a9;
    self->mUnkC00 = f13;
    self->mUnkC04 = f14;
    self->mUnkC08 = a10;
    f32 half = f2 * 0.5f;
    self->mUnkC0C = half > f15 ? f15 : half;
    self->mUnkC10 = a7;
    self->mUnkC14 = 0;
    self->mSelf = self;
    self->mCallback = Fn_7100E72F20;
    self->mUnkCE4 = 0;
    self->mUnkCC8 = 0;
    self->mUnkCD0 = 0;
    self->mOptEngaged = opt->mEngaged;
    if (opt->mEngaged) {
        self->mOpt = *(const OptValue*)opt;
    }
    __builtin_memset(self->mUnkD08, 0, sizeof(self->mUnkD08));

    if (flags & 0x80) {
        Sub tmp(owner);
        Sub* sub = new ("NA(0)", nullptr) Sub(static_cast<Sub&&>(tmp));
        Sub* old = self->mSub;
        if (old != sub) {
            self->mSub = sub;
            if (old)
                delete old;
        }
    }
}
