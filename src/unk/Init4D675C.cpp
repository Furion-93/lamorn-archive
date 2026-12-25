// Set-up of a large settings record: plain values from the arguments, two small vectors left empty, an
// optional 0x18-byte block, and (with bit 7 of the flags) a 0x590-byte sub-object built as a temporary and
// moved into a heap copy that the record owns. Names are guesses.
#include "unk/Init4D675C.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct Opt4D675C {
    u64 mValue[3];  // 0x00
    bool mEngaged;  // 0x18
};

struct Opt4D675CValue {
    u64 mValue[3];
} __attribute__((packed, aligned(4)));

void Fn_7100E72F20() __asm__("Fn_7100E72F20");

struct Obj4D675C {
    u64 mOwner;             // 0x000
    Sub4D675C* mSub;        // 0x008
    s32 mUnk10;             // 0x010
    u8 mPad14[4];
    u32 mUnk18;             // 0x018
    u8 mPad1C[0xB20 - 0x1C];
    PtrVec4D675C mVec;      // 0xB20
    u32 mUnkB88;            // 0xB88
    u8 mPadB8C[4];
    s64 mUnkB90;            // 0xB90
    u64 mUnkB98;            // 0xB98
    u64 mUnkBA0;            // 0xBA0
    f32 mF[0x1A];           // 0xBA8 .. 0xC10, set one by one below
    u32 mUnkC10;            // 0xC10
    u32 mUnkC14;            // 0xC14
    u8 mPadC18[0xCB8 - 0xC18];
    Obj4D675C* mSelf;       // 0xCB8
    void (*mCallback)();    // 0xCC0
    u64 mUnkCC8;            // 0xCC8
    u64 mUnkCD0;            // 0xCD0
    u8 mPadCD8[0xCE4 - 0xCD8];
    u8 mUnkCE4;             // 0xCE4
    u8 mPadCE5[0xCEC - 0xCE5];
    Opt4D675CValue mOpt;    // 0xCEC
    u8 mOptEngaged;         // 0xD04
    u8 mPadD05[3];
    u8 mUnkD08[14];         // 0xD08
} __attribute__((packed, aligned(8)));
static_assert(__builtin_offsetof(Obj4D675C, mOptEngaged) == 0xD04);

template <class T>
[[gnu::always_inline]] inline T& At4D675C(Obj4D675C* p, u32 off) {
    return *(T*)((u8*)p + off);
}

void Init4D675C(Obj4D675C* self, u64 owner, u32 a2, u32 flags, const u8* b0, const u8* b1, u32 a6, u32 a7,
                f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10,
                f32 f11, f32 f12, const Opt4D675C* opt, u32 a8, u32 a9, f32 f13, f32 f14, u32 a10,
                f32 f15) __asm__("fn_71004D675C");

// M: the temporary sits in x21 instead of x22 and the item copy loop swaps two registers; the header copy
// loads its words in the other order. equiv on 12 hand-made states (tools/synth/Init4D675C.py, all stack
// arguments given): REAL-EQUAL, 100 % / 100 % covered; a swapped stack argument, a wrong float argument,
// the flipped clamp and the missing release of the old sub-object are each caught.
// 0x71004D675C
void Init4D675C(Obj4D675C* self, u64 owner, u32 a2, u32 flags, const u8* b0, const u8* b1, u32 a6, u32 a7,
                f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10,
                f32 f11, f32 f12, const Opt4D675C* opt, u32 a8, u32 a9, f32 f13, f32 f14, u32 a10, f32 f15) {  // hot
    self->mOwner = owner;
    self->mSub = nullptr;
    self->mUnk10 = -1;
    self->mUnk18 = 0;
    new (&self->mVec) PtrVec4D675C();
    self->mUnkB88 = 0;
    self->mUnkB90 = -1;
    self->mUnkB98 = 0;
    self->mUnkBA0 = 0;
    At4D675C<f32>(self, 0xBA8) = f2;
    At4D675C<f32>(self, 0xBAC) = f0;
    At4D675C<f32>(self, 0xBB0) = f1;
    At4D675C<f32>(self, 0xBB4) = f3;
    At4D675C<f32>(self, 0xBB8) = f4;
    At4D675C<f32>(self, 0xBBC) = f5;
    At4D675C<f32>(self, 0xBC0) = f6;
    At4D675C<f32>(self, 0xBC4) = f7;
    At4D675C<f32>(self, 0xBC8) = f8;
    At4D675C<f32>(self, 0xBCC) = f9;
    At4D675C<f32>(self, 0xBD0) = f10;
    At4D675C<f32>(self, 0xBD4) = f11;
    At4D675C<f32>(self, 0xBD8) = 0.8f;
    At4D675C<f32>(self, 0xBDC) = f12;
    At4D675C<u32>(self, 0xBE0) = flags;
    At4D675C<u32>(self, 0xBE4) = a6;
    At4D675C<u32>(self, 0xBE8) = a8;
    At4D675C<f32>(self, 0xBEC) = 50.0f;
    At4D675C<u8>(self, 0xBF0) = *b1 | *b0;
    At4D675C<u8>(self, 0xBF1) = *b0;
    At4D675C<u8>(self, 0xBF2) = *b1;
    At4D675C<u32>(self, 0xBF4) = a2;
    At4D675C<s32>(self, 0xBF8) = -1;
    At4D675C<u32>(self, 0xBFC) = a9;
    At4D675C<f32>(self, 0xC00) = f13;
    At4D675C<f32>(self, 0xC04) = f14;
    At4D675C<u32>(self, 0xC08) = a10;
    f32 half = f2 * 0.5f;
    At4D675C<f32>(self, 0xC0C) = half > f15 ? f15 : half;
    self->mUnkC10 = a7;
    self->mUnkC14 = 0;
    self->mSelf = self;
    self->mCallback = Fn_7100E72F20;
    self->mUnkCE4 = 0;
    self->mUnkCC8 = 0;
    self->mUnkCD0 = 0;
    self->mOptEngaged = opt->mEngaged;
    if (opt->mEngaged) {
        self->mOpt = *(const Opt4D675CValue*)opt;
    }
    __builtin_memset(self->mUnkD08, 0, sizeof(self->mUnkD08));

    if (flags & 0x80) {
        Sub4D675C tmp(owner);
        Sub4D675C* sub = new ("NA(0)", nullptr) Sub4D675C(static_cast<Sub4D675C&&>(tmp));
        Sub4D675C* old = self->mSub;
        if (old != sub) {
            self->mSub = sub;
            if (old)
                delete old;
        }
    }
}
