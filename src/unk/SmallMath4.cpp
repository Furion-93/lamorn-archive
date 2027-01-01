// Small steps with numbers, distances and states. Names are guesses.
#include "types.h"
#include "math/Types.h"

struct EntityWorld;

struct LayoutE59F14 {
    u8 unk00[0xC];
    u32 mCount;       // 0x0C
    u16 mPairs;       // 0x10
    u32 mSize;        // 0x14
    u32 mHeader;      // 0x18
    u32 mItemsSize;   // 0x1C
    u32 mPairsSize;   // 0x20
    u8 unk24[0x24];
    s16 mShorts;     // 0x48
    u32 mExtra;      // 0x4C
    u8 unk50[4];
    s16 mWords;      // 0x54
    bool mHasTail;   // 0x56
};
bool MeasureE59F14(LayoutE59F14* self) __asm__("Fn_7100E59F14");

// 0x7100E59F14
[[gnu::cold]] bool MeasureE59F14(LayoutE59F14* self) {
    self->mSize += 0x50;
    self->mPairsSize = self->mPairs * 8;
    self->mHeader = 0x50;
    u32 items = self->mCount * 0x68;
    self->mSize += self->mPairs * 8;
    self->mItemsSize = items;
    self->mSize += self->mExtra;
    self->mSize += items;
    self->mSize += self->mShorts;
    self->mSize += self->mShorts * 2;
    self->mSize += self->mWords * 4;
    if (self->mHasTail)
        self->mSize += 0x10;
    return true;
}

struct RefsF88284 {
    u8 unk00[0xBB8];
    bool mUsed;  // 0xBB8
    u8 unkBB9[0xBBF];
    bool mReady;  // 0x1778
    u8 unk1779[0x9F];
    bool mShown;  // 0x1818
    u64 mFirst;   // 0x1820
    void* mOwner;  // 0x1828
    u64 mZeros[5];  // 0x1830
    s32 mIndex;     // 0x1858
    u32 mPlace[4];  // 0x185C
    u32 mKind;      // 0x186C
    u32 mMode;      // 0x1870
    u32 mIds[4];    // 0x1874
    u32 mCount;     // 0x1884
    bool mDone;     // 0x1888
};
void Resolve2FF104(RefsF88284* self, EntityWorld* world) __asm__("_ZN16EntityRefs2FF1047ResolveEP11EntityWorld");  // 0x71002FF104
void InitF88284(RefsF88284* self, EntityWorld* world, u32 kind, void* owner) __asm__("Fn_7100F88284");

// 0x7100F88284
void InitF88284(RefsF88284* self, EntityWorld* world, u32 kind, void* owner) {
    self->mUsed = false;
    self->mReady = false;
    self->mShown = false;
    self->mFirst = 0;
    self->mOwner = owner;
    self->mZeros[0] = 0;
    self->mZeros[1] = 0;
    self->mZeros[2] = 0;
    self->mZeros[3] = 0;
    self->mZeros[4] = 0;
    self->mIndex = -1;
    __builtin_memset(self->mPlace, 0, sizeof(self->mPlace));
    self->mKind = kind;
    self->mMode = 2;
    __builtin_memset(self->mIds, 0xFF, sizeof(self->mIds));
    self->mCount = 0;
    self->mDone = false;
    Resolve2FF104(self, world);
}

struct Scored8DA980 {
    void* mObject;  // 0x00
    f32 mScore;     // 0x08
    f32 mExtra;     // 0x0C
};
void Sort8DA980(Scored8DA980* a, Scored8DA980* b, Scored8DA980* c) __asm__("Fn_71008DA980");

// 0x71008DA980
[[gnu::cold]] void Sort8DA980(Scored8DA980* a, Scored8DA980* b, Scored8DA980* c) {
    if (b->mScore > a->mScore) {
        Scored8DA980 t = *a;
        *a = *b;
        *b = t;
    }
    if (c->mScore > b->mScore) {
        Scored8DA980 t = *c;
        *c = *b;
        Scored8DA980* to = b;
        if (t.mScore > a->mScore) {
            *b = *a;
            to = a;
        }
        *to = t;
    }
}

struct QuatE5E330 {
    f32 w, x, y, z;
    [[gnu::always_inline]] QuatE5E330 operator*(const QuatE5E330& b) const {
        return {w * b.w - (x * b.x + y * b.y + z * b.z), w * b.x + x * b.w + y * b.z - b.y * z,
                w * b.y + y * b.w + z * b.x - b.z * x, w * b.z + z * b.w + x * b.y - b.x * y};
    }
};
struct JointE5E330 {
    QuatE5E330 mTurn;  // 0x00
    u8 mKind;          // 0x10
    u8 mData[1];       // 0x11
};
extern void (*gTurns7B45E0[])(const void* data, void* a, QuatE5E330* turn) __asm__("g_71017B45E0");
void TurnE5E330(const JointE5E330* self, void* a, QuatE5E330* turn) __asm__("Fn_7100E5E330");

// 0x7100E5E330
void TurnE5E330(const JointE5E330* self, void* a, QuatE5E330* turn) {
    auto amount = *turn;
    auto turn2 = amount * self->mTurn;
    *turn = turn2;
    gTurns7B45E0[self->mKind](self->mData, a, turn);
}

struct SamplesE21404 {
    f32* mSamples;
    u64 mCount;
};
void WriteSquareE21404(const SamplesE21404* out, f32 height, f32 frequency, f32 time) __asm__("Fn_7100E21404");

// 0x7100E21404
void WriteSquareE21404(const SamplesE21404* out, f32 height, f32 frequency, f32 time) {  // hot 1
    if (frequency == 0.0f)
        return;
    f32 period = 1.0f / frequency;
    f32 step = 1.0f / (s32)(out->mCount - 1);
    for (f32 *it = out->mSamples, *end = it + out->mCount; it != end; ++it) {
        f32 rest;
        if (time >= 0.0f)
            rest = -0.0f;
        else
            rest = period;
        rest += time - (s32)(time * frequency) * period;
        *it = rest < period * 0.5f ? height : -height;
        time += step;
    }
}

struct Charge27B838 {
    u8 unk00[0x6CC];
    f32 mValue;   // 0x6CC
    f32 mMax;     // 0x6D0
    f32 mTarget;  // 0x6D4
    u8 unk6D8[4];
    u32 mActive : 1;  // 0x6DC
    u32 mFull : 1;
    u32 mFilled : 1;
    u32 mBit3 : 1;
    u32 mEmpty : 1;
    u32 mRest : 27;
    u8 unk6E0[0x57C];
    s32 mState;  // 0xC5C
};
struct Event27B838 {
    u64 unk00;
    s32 mKind;  // 0x08
};
void OnEvent27B838(Charge27B838* self, void* a, void* b, const Event27B838* event) __asm__("Fn_710127B838");

// 0x710127B838
void OnEvent27B838(Charge27B838* self, void* a, void* b, const Event27B838* event) {
    if (self->mState == 1 || self->mState == 2) {
        if (event->mKind == 0) {
            if (self->mActive && self->mValue < self->mTarget) {
                self->mValue = self->mTarget;
                self->mEmpty = self->mTarget == 0.0f;
                bool was = self->mFull;
                self->mFull = self->mMax >= self->mTarget;
                self->mFilled = self->mFull && !was;
            }
        }
    }
}

struct Message30B1F8 {
    u64 unk00;
    u32 mType;   // 0x08
    f32 mLimit;  // 0x0C
};
struct Body30B1F8 {
    u8 unk00[0x38];
    const f32* mPlace;  // 0x38
};
struct Entity30B1F8 {
    u8 unk00[0x20];
    const Body30B1F8* mBody;  // 0x20
};
f32 AngleToPlayer6E1550(const EntityWorld* world, const f32* place, f32 ahead) __asm__("Fn_71006E1550");
bool IsBeyondAngle30B1F8(const Entity30B1F8* self, const EntityWorld* world, const Message30B1F8* const* message)
    __asm__("Fn_710130B1F8");

// 0x710130B1F8
[[gnu::cold]] bool IsBeyondAngle30B1F8(const Entity30B1F8* self, const EntityWorld* world, const Message30B1F8* const* message) {
    const Message30B1F8* m = *message;
    if (m) {
        auto type = m->mType;
        if (type == 0x93A7ECC9) {  // cold
            f32 degrees = AngleToPlayer6E1550(world, self->mBody->mPlace, 0.0f) * 57.295776f;
            if (__builtin_fabsf(degrees) > m->mLimit)
                return true;
        }
    }
    return false;
}

bool IsBeyondAngleD0DFB4(const Entity30B1F8* self, const EntityWorld* world, const Message30B1F8* const* message)
    __asm__("Fn_7100D0DFB4");

// 0x7100D0DFB4
[[gnu::cold]] bool IsBeyondAngleD0DFB4(const Entity30B1F8* self, const EntityWorld* world, const Message30B1F8* const* message) {
    const Message30B1F8* m = *message;
    if (m) {
        auto type = m->mType;
        if (type == 0x93A7ECC9) {  // cold
            f32 degrees = AngleToPlayer6E1550(world, self->mBody->mPlace, 0.0f) * 57.295776f;
            if (__builtin_fabsf(degrees) > m->mLimit)
                return true;
        }
    }
    return false;
}

// the same without a prediction
f32 AngleToPlayerAAE880(const EntityWorld* world, const f32* place) __asm__("Fn_7100AAE880");
bool IsBeyondAngleAAE808(const Entity30B1F8* self, const EntityWorld* world, const Message30B1F8* const* message)
    __asm__("Fn_7100AAE808");

// 0x7100AAE808
[[gnu::cold]] bool IsBeyondAngleAAE808(const Entity30B1F8* self, const EntityWorld* world, const Message30B1F8* const* message) {
    const Message30B1F8* m = *message;
    if (m) {
        auto type = m->mType;
        if (type == 0x93A7ECC9) {  // cold
            f32 degrees = AngleToPlayerAAE880(world, self->mBody->mPlace) * 57.295776f;
            if (__builtin_fabsf(degrees) > m->mLimit)
                return true;
        }
    }
    return false;
}
