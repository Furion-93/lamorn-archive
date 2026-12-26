// Small leaf functions found by next.py (round 6). Names are guesses.
#include "types.h"

// --- 0x71005B0E20: eight bools packed into the low bits of a word
struct Bools5B0E20 {
    bool b[8];
};

u32 PackBits5B0E20(const Bools5B0E20* f);  // 0x71005B0E20

// m: the original loads byte 5 early (scheduling)
// 0x71005B0E20
u32 PackBits5B0E20(const Bools5B0E20* f) {
    return f->b[0] | f->b[1] << 1 | f->b[2] << 2 | f->b[3] << 3 | f->b[4] << 4 | f->b[5] << 5 |
           f->b[6] << 6 | f->b[7] << 7;
}

// --- 0x7100628920: mask with the bits first..last set
u32 BitRange628920(s32 first, s32 last);  // 0x7100628920

// 0x7100628920
[[gnu::cold]] u32 BitRange628920(s32 first, s32 last) {  // hot 1
    u32 mask = 0;
    for (s32 i = first; i != last + 1; i++)  // count 10000
        mask |= 1u << i;  // count 10000
    return mask;
}

// --- 0x71005B2D4C: stores 16 bytes (+0x1E0) into the audio slot a handle refers to, if it is live
// slots indexed from gAudioSlotCount (0x7101833118): the handle at +0x08, the pair at +0x1E8
struct Slot5B2D4C {
    u8 _00[8];
    u32 mHandle;  // 0x08
    u8 _0C[0x3B8 - 0x0C];
};
extern Slot5B2D4C gSlots5B2D4C[128] __asm__("gAudioSlotCount");

struct Pair5B2D4C {
    u64 a, b;
};

void SetSlotPair5B2D4C(const u32* id, const Pair5B2D4C* value);  // 0x71005B2D4C

// 0x71005B2D4C
void SetSlotPair5B2D4C(const u32* id, const Pair5B2D4C* value) {
    u32 handle = *id;
    if (handle == 0xFFFFFFFF)
        return;
    u32* h = &gSlots5B2D4C[handle & 0x7F].mHandle;
    if (*h != handle)
        return;
    *(Pair5B2D4C*)((u8*)h + 0x1E0) = *value;
}

// --- 0x710065A8B8: assignment of an optional 12-byte value (+0x5C, engaged +0x68)
struct Value65A8B8 {
    u32 a, b, c;
};

struct Opt65A8B8 {
    Value65A8B8 mValue;  // 0x00
    bool mHas;           // 0x0C
};

struct Holder65A8B8 {
    u8 _00[0x5C];
    Opt65A8B8 mOpt;  // 0x5C

    void SetOpt(const Opt65A8B8& o);  // 0x710065A8B8
};

// m: block order (the engaged case out of line, one shared flag store)
// 0x710065A8B8
void Holder65A8B8::SetOpt(const Opt65A8B8& o) {
    if (&mOpt == &o)
        return;
    if (o.mHas) {
        mOpt.mValue = o.mValue;
        if (!mOpt.mHas)
            mOpt.mHas = true;
    } else {
        mOpt.mHas = false;
    }
}

// --- 0x71007E0910: tells the first target (+0x48, value +0x40, vtable +0x10) whether an object with
// all of the kind bits 0x98 (+0x1C) has a level (+0x80) above its owner's (+0x30 -> +0x08)
struct Target7E0910 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Set(void* value, bool flag);  // +0x10
};

struct Owner7E0910 {
    u8 _00[0x08];
    s32 mLevel;  // 0x08
};

struct Obj7E0910 {
    u8 _00[0x1C];
    u8 mKind;  // 0x1C
    u8 _1D[0x30 - 0x1D];
    Owner7E0910* mOwner;  // 0x30
    u8 _38[0x40 - 0x38];
    u8 mValueA[8];           // 0x40
    Target7E0910* mTargetA;  // 0x48
    u8 _50[0x80 - 0x50];
    s32 mLevel;  // 0x80

    void NotifyAbove();  // 0x71007E0910
};

// 0x71007E0910
void Obj7E0910::NotifyAbove() {
    if (mTargetA)
        mTargetA->Set(mValueA, ((mKind & 0x98) == 0x98) & (mLevel > mOwner->mLevel));
}

// --- 0x7100650834: sets up a blend: target (+0x00), start/end (+0x0C/+0x10); close ranges (< 25) start
// at the start value, others at the end value in mode 2 with rate 0.2
extern const f32 kBlendRate650834 __asm__("g_71013BE964");  // 0.2

struct Blend650834 {
    f32 mTarget;  // 0x00
    u8 _04[8];
    f32 mStart;   // 0x0C
    f32 mEnd;     // 0x10
    s32 mMode;    // 0x14
    s32 m18;      // 0x18
    f32 mValue;   // 0x1C
    f32 mRate;    // 0x20
    f32 mFrom;    // 0x24
    f32 mTo;      // 0x28

    void Init(f32 start, f32 end, f32 target, f32 range);  // 0x7100650834
};

// 0x7100650834
void Blend650834::Init(f32 start, f32 end, f32 target, f32 range) {
    mTarget = target;
    mStart = start;
    mEnd = end;
    f32 rate = 0.0f;
    s32 mode = 0;
    f32 v = start;
    if (range >= 25.0f) {
        rate = kBlendRate650834;
        mode = 2;
        v = end;
    }
    mMode = mode;
    m18 = 0;
    mRate = rate;
    mFrom = v;
    mTo = v;
    mValue = v;
}

// --- 0x7100043914: the same for the pair at +0x1F8 of the slot
void SetSlotPair043914(const u32* id, const Pair5B2D4C* value) __asm__("Fn_7100043914");

// 0x7100043914
void SetSlotPair043914(const u32* id, const Pair5B2D4C* value) {
    u32 handle = *id;
    if (handle == 0xFFFFFFFF)
        return;
    u32* h = &gSlots5B2D4C[handle & 0x7F].mHandle;
    if (*h != handle)
        return;
    *(Pair5B2D4C*)((u8*)h + 0x1F0) = *value;
}
