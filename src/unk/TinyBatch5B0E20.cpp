// Small leaf functions found by next.py (round 6). Names are guesses.
#include "game/EntityHandle.h"
#include "types.h"

// --- 0x71005B0E20: eight bools packed into the low bits of a word
struct Bools {
    bool b[8];
};

u32 PackBits(const Bools* f) __asm__("_Z14PackBits5B0E20PK11Bools5B0E20");  // 0x71005B0E20

// m: the original loads byte 5 early (scheduling)
// 0x71005B0E20
u32 PackBits(const Bools* f) {
    return f->b[0] | f->b[1] << 1 | f->b[2] << 2 | f->b[3] << 3 | f->b[4] << 4 | f->b[5] << 5 |
           f->b[6] << 6 | f->b[7] << 7;
}

// --- 0x7100628920: mask with the bits first..last set
u32 BitRange(s32 first, s32 last) __asm__("_Z14BitRange628920ii");  // 0x7100628920

// 0x7100628920
[[gnu::cold]] u32 BitRange(s32 first, s32 last) {  // hot 1
    u32 mask = 0;
    for (s32 i = first; i != last + 1; i++)  // count 10000
        mask |= 1u << i;  // count 10000
    return mask;
}

// --- 0x71005B2D4C: stores 16 bytes (+0x1E0) into the audio slot a handle refers to, if it is live
// slots indexed from gAudioSlotCount (0x7101833118): the handle at +0x08, the pair at +0x1E8
struct Pair {
    u64 a, b;
};

// the part of a slot from its handle on
struct SlotBody {
    u32 mHandle;  // 0x000
    u8 _004[0x1E0 - 0x004];
    Pair mPairA;  // 0x1E0
    Pair mPairB;  // 0x1F0
};
struct Slot {
    u8 _00[8];
    u32 mHandle;  // 0x08, a SlotBody from here on
    u8 _0C[0x3B8 - 0x0C];
};
extern Slot gSlots[128] __asm__("gAudioSlotCount");

void SetSlotPair5B2D4C(const u32* id, const Pair* value)
    __asm__("_Z17SetSlotPair5B2D4CPKjPK10Pair5B2D4C");  // 0x71005B2D4C

// 0x71005B2D4C
void SetSlotPair5B2D4C(const u32* id, const Pair* value) {
    u32 handle = *id;
    if (handle == kNullHandle)
        return;
    SlotBody* slot = (SlotBody*)&gSlots[handle & 0x7F].mHandle;
    if (slot->mHandle != handle)
        return;
    slot->mPairA = *value;
}

// --- 0x710065A8B8: assignment of an optional 12-byte value (+0x5C, engaged +0x68)
struct Value {
    u32 a, b, c;
};

struct Opt {
    Value mValue;  // 0x00
    bool mHas;     // 0x0C
};

struct Holder {
    u8 _00[0x5C];
    Opt mOpt;  // 0x5C

    void SetOpt(const Opt& o) __asm__("_ZN12Holder65A8B86SetOptERK9Opt65A8B8");  // 0x710065A8B8
};

// m: block order (the engaged case out of line, one shared flag store)
// 0x710065A8B8
void Holder::SetOpt(const Opt& o) {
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
struct Target {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Set(void* value, bool flag);  // +0x10
};

struct Owner {
    u8 _00[0x08];
    s32 mLevel;  // 0x08
};

struct Object {
    u8 _00[0x1C];
    u8 mKind;  // 0x1C
    u8 _1D[0x30 - 0x1D];
    Owner* mOwner;  // 0x30
    u8 _38[0x40 - 0x38];
    u8 mValueA[8];     // 0x40
    Target* mTargetA;  // 0x48
    u8 _50[0x80 - 0x50];
    s32 mLevel;  // 0x80

    void NotifyAbove() __asm__("_ZN9Obj7E091011NotifyAboveEv");  // 0x71007E0910
};

// 0x71007E0910
void Object::NotifyAbove() {
    if (mTargetA)
        mTargetA->Set(mValueA, ((mKind & 0x98) == 0x98) & (mLevel > mOwner->mLevel));
}

// --- 0x7100650834: sets up a blend: target (+0x00), start/end (+0x0C/+0x10); close ranges (< 25) start
// at the start value, others at the end value in mode 2 with rate 0.2
extern const f32 kBlendRate __asm__("g_71013BE964");  // 0.2

struct Blend {
    f32 mTarget;  // 0x00
    u8 _04[8];
    f32 mStart;  // 0x0C
    f32 mEnd;    // 0x10
    s32 mMode;   // 0x14
    s32 m18;     // 0x18
    f32 mValue;  // 0x1C
    f32 mRate;   // 0x20
    f32 mFrom;   // 0x24
    f32 mTo;     // 0x28

    void Init(f32 start, f32 end, f32 target, f32 range) __asm__("_ZN11Blend6508344InitEffff");  // 0x7100650834
};

// 0x7100650834
void Blend::Init(f32 start, f32 end, f32 target, f32 range) {
    mTarget = target;
    mStart = start;
    mEnd = end;
    f32 rate = 0.0f;
    s32 mode = 0;
    f32 v = start;
    if (range >= 25.0f) {
        rate = kBlendRate;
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
void SetSlotPair043914(const u32* id, const Pair* value) __asm__("Fn_7100043914");

// 0x7100043914
void SetSlotPair043914(const u32* id, const Pair* value) {
    u32 handle = *id;
    if (handle == kNullHandle)
        return;
    SlotBody* slot = (SlotBody*)&gSlots[handle & 0x7F].mHandle;
    if (slot->mHandle != handle)
        return;
    slot->mPairB = *value;
}
