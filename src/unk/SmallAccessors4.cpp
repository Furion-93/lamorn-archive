// Small accessors and predicates of many classes. Where nothing shows what a class is, its struct has only the fields
// that are read here. Names are guesses, except those of the script functions.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "game/MapDirectory.h"
#include "math/Types.h"
#include "math/Vectors.h"
#include "util/Opaque.h"

// EntityWorld::mPlayer
struct PlayerLevel {
    u8 _00[0xA4];
    f32 mLevel;  // 0xA4
};

struct LevelThreshold {
    u8 _00[8];
    f32 mThreshold;  // 0x08
};

bool IsLevelReached(LevelThreshold* self, EntityWorld* world)
    __asm__("_Z12Reached8C254P14Threshold8C254Ph");  // 0x7100E8C254

// 0x7100E8C254
bool IsLevelReached(LevelThreshold* self, EntityWorld* world) {
    return ((PlayerLevel*)world->mPlayer)->mLevel >= self->mThreshold;
}

// what is saved of a game, see game/GameSession.h
struct GameState;
struct PlayTime {
    u8 _00000[0x7F5F8];
    f64 mStart;  // 0x7F5F8, seconds
    f64 mNow;    // 0x7F600
};

f64 GetPlayTime(GameState* state) __asm__("_Z13ElapsedEAD050Ph");  // 0x7100EAD050

// 0x7100EAD050
f64 GetPlayTime(GameState* state) {
    PlayTime* time = (PlayTime*)state;
    f64 d = time->mNow - time->mStart;
    return d >= 0.0 ? d : 0.0;
}

struct Slot1AAE18 {
    u8 unk00[0x3C];
    f32 mScale;  // 0x3C
    u32 mId;     // 0x40
};

struct Scaled1AAE18 {
    u8 unk00[8];
    Slot1AAE18* mSlot;  // 0x08
    u8 unk10[8];
    f32 mBase;          // 0x18
    f32 mScaled;        // 0x1C
    u32 mId;            // 0x20
};

void Update1AAE18(Scaled1AAE18* self);  // 0x71011AAE18

// 0x71011AAE18
void Update1AAE18(Scaled1AAE18* self) {
    Slot1AAE18* slot = self->mSlot;
    self->mScaled = slot->mScale * self->mBase;
    self->mId = slot->mId;
}

void Run741270(void* out, u32 id) __asm__("Fn_7100741270");                   // 0x7100741270
void Run37BEB8(void* out, u32 id, void* extra) __asm__("Fn_710037BEB8");      // 0x710037BEB8

struct Job {
    u8 unk00[8];
    u32 mId;      // 0x08
    u8 mExtra[8];  // 0x0C
    u32 mPlain;   // 0x14
};

void Run74124C(Job* self, void* unused, void* out) __asm__("_Z9Run74124CP9Job74124CPvS1_");  // 0x710074124C

// 0x710074124C
void Run74124C(Job* self, void* unused, void* out) {
    if (self->mPlain)
        Run741270(out, self->mId);
    else
        Run37BEB8(out, self->mId, self->mExtra);
}

struct Defaults {
    u32 unk00;     // 0x00
    u32 mCount;    // 0x04
    u16 mKind;     // 0x08
    f32 mScale[4];  // 0x0C
    u16 unk1C;     // 0x1C
};

Defaults MakeDefaults() __asm__("_Z18MakeDefaults9067A4v");  // 0x71009067A4

// 0x71009067A4
Defaults MakeDefaults() {
    Defaults r;
    r.unk00 = 0;
    r.mCount = 3;
    r.unk1C = 0;
    r.mScale[0] = 1.0f;
    r.mScale[1] = 1.0f;
    r.mScale[2] = 1.0f;
    r.mScale[3] = 1.0f;
    r.mKind = 2;
    return r;
}

struct Triple12 {
    u32 a, b, c;
};

struct TripleOwner {
    static constexpr u32 kHasTriple = 0x4000;

    u32 mFlags;        // 0x000
    u8 _004[0x104 - 4];
    Triple12 mTriple;  // 0x104
};

void SetTriple(TripleOwner* self, const Triple12* value) __asm__("_Z15SetTripleD5AA2CPhPK8Triple12");  // 0x7100D5AA2C

// 0x7100D5AA2C
void SetTriple(TripleOwner* self, const Triple12* value) {
    self->mFlags |= TripleOwner::kHasTriple;
    self->mTriple = *value;
}

Vec4 AddD5ABDC(const Vec3* a, const Vec3* b, f32 w) __asm__("_Z9AddD5ABDCPK5Vec3fS1_f");  // 0x7100D5ABDC

// 0x7100D5ABDC
Vec4 AddD5ABDC(const Vec3* a, const Vec3* b, f32 w) {
    return {a->x + b->x, a->y + b->y, a->z + b->z, w};
}

struct ModeSource {
    u8 _000[0x3B0];
    s32 mUnk3B0;  // 0x3B0
    s32 mUnk3B4;  // 0x3B4
};

s32 GetMode(ModeSource* self) __asm__("_Z10ModeDA10C8Ph");  // 0x7100DA10C8

// 0x7100DA10C8
s32 GetMode(ModeSource* self) {
    bool locked = self->mUnk3B0 == 2;
    s32 mode = self->mUnk3B4 == 1 ? 3 : 1;
    return locked ? 4 : mode;
}

struct GridPos {
    u32 unk00;
    u32 x;  // 0x04
    u32 y;  // 0x08
};

// a grid with several values per cell
struct Grid {
    enum Kind : s32 {
        kFull = 1,  // the only one that has the bytes and pointers
    };

    u32 IndexOf(const GridPos* pos) const { return pos->y * mWidth + pos->x; }

    Kind mKind;        // 0x00
    u8 _04[0xC];
    u32 mWidth;        // 0x10
    u8 _14[0x14];
    u8* mBits;         // 0x28, eight flags per cell
    u8 _30[8];
    u8* mBytes;        // 0x38
    u8 _40[0x18];
    void** mPointers;  // 0x58
};

void SetPointer(Grid* self, const GridPos* pos, void* value)
    __asm__("_Z12SetPtrDAFB80PhPK7GridPosPv");  // 0x7100DAFB80

// 0x7100DAFB80
void SetPointer(Grid* self, const GridPos* pos, void* value) {
    if (self->mKind == Grid::kFull) {
        u32 i = self->IndexOf(pos);
        self->mPointers[i] = value;
    }
}

void SetByte(Grid* self, const GridPos* pos, u8 value) __asm__("_Z13SetByteDAFBA4PhPK7GridPosh");  // 0x7100DAFBA4

// 0x7100DAFBA4
void SetByte(Grid* self, const GridPos* pos, u8 value) {
    if (self->mKind == Grid::kFull) {
        u32 i = self->IndexOf(pos);
        self->mBytes[i] = value;
    }
}

struct RatioInfo {
    u8 _00[0xC];
    u32 mLength;   // 0x0C
    u8 _10[0x50];
    u32 mTotal;    // 0x60
    u16 mDivisor;  // 0x64
};
struct RatioOwner {
    u8 _00[0x18];
    RatioInfo* mInfo;  // 0x18
};

f32 GetRatio(RatioOwner* self) __asm__("_Z11RatioDD3A88Ph");  // 0x7100DD3A88

// 0x7100DD3A88
f32 GetRatio(RatioOwner* self) {
    RatioInfo* info = self->mInfo;
    return (f32)(info->mTotal / info->mDivisor) / (f32)info->mLength;
}

// a set of bits per cell
struct BitSets {
    u8 _00[0x18];
    u32* mFirstWords;  // 0x18, by cell
    u8 _20[8];
    u32* mWords;       // 0x28
};

bool TestBit(BitSets* self, u32 row, u32 col, u32 bit) __asm__("_Z13TestBitE75234Phjjj");  // 0x7100E75234

// 0x7100E75234
bool TestBit(BitSets* self, u32 row, u32 col, u32 bit) {
    u32 cell = col + row;
    s32 word = self->mFirstWords[cell] + (bit >> 5);
    return (self->mWords[word] >> bit) & 1;
}

struct IndexTables {
    u8 _000[0x190];
    s32 mCount;    // 0x190, of both
    u8 _194[4];
    s32* mFirst;   // 0x198
    u8 _1A0[8];
    s32* mSecond;  // 0x1A8
};

s32 GetFirstIndex(IndexTables* self, u16 index) __asm__("_Z9GetF52364Pht");  // 0x7100F52364

// 0x7100F52364
s32 GetFirstIndex(IndexTables* self, u16 index) {
    if (index < self->mCount) {
        u64 i = index;
        return self->mFirst[i];
    }
    return -1;
}

s32 GetSecondIndex(IndexTables* self, u16 index) __asm__("_Z9GetF52388Pht");  // 0x7100F52388

// 0x7100F52388
s32 GetSecondIndex(IndexTables* self, u16 index) {
    if (index < self->mCount) {
        u64 i = index;
        return self->mSecond[i];
    }
    return -1;
}

struct Record20 {
    u32 v[5];
};

struct RecordStore {
    u8 _00[0x48];
    Record20* mRecords;  // 0x48
    u8 _50[0x20];
    Record20 mCurrent;   // 0x70
};

void StoreCurrent(RecordStore* self, void* unused, u16 index) __asm__("_Z11StoreFAB3DCPhPvt");  // 0x7100FAB3DC

// 0x7100FAB3DC
void StoreCurrent(RecordStore* self, void* unused, u16 index) {
    u64 i = index;
    self->mRecords[i] = self->mCurrent;
}

struct DepthRange {
    u8 _00[0x1C];
    f32 mNear;  // 0x1C
    f32 mFar;   // 0x20
};

// the near plane, the depth and the two terms that turn a depth into the one of a projection to -1..1 and back
Vec4 GetDepthTerms(DepthRange* self) __asm__("_Z11RangeD8BF40Ph");  // 0x7100D8BF40

// 0x7100D8BF40
Vec4 GetDepthTerms(DepthRange* self) {
    f32 near = self->mNear;
    f32 far = self->mFar;
    f32 depth = far - near;
    return {near, depth, (near + far) * 0.5f / depth + 0.5f, near * far / depth};
}

struct LerpTable {
    struct Entry {
        u8 _00[0x14];
        f32 mWeight;  // 0x14
    };
    u8 _00[0x60];
    Entry mEntries[1];  // 0x60
};
struct IndexedLerp {
    u8 _00[0x18];
    s8 mEntry;  // 0x18
    u8 _19[3];
    f32 mFrom;  // 0x1C
    f32 mTo;    // 0x20
};

bool Evaluate(IndexedLerp* self, LerpTable* table, void* unused, f32* out)
    __asm__("_Z10LerpDF2FE4PhS_PvPf");  // 0x7100DF2FE4

// 0x7100DF2FE4
bool Evaluate(IndexedLerp* self, LerpTable* table, void* unused, f32* out) {
    f32 t = table->mEntries[self->mEntry].mWeight;
    f32 from = self->mFrom;
    *out = from + (self->mTo - from) * t;
    return true;
}

extern const f32 kCos40 __asm__("g_71013BE978");          // 0.76604444
extern const f32 kMinusSqrtHalf __asm__("g_71013BE8B0");  // -0.70710677

struct AngleCheck {
    u8 _00[4];
    f32 mCos;  // 0x04
};

bool IsInRange(AngleCheck* self) __asm__("_Z13InRangeE8E4D0Ph");  // 0x7100E8E4D0

// 0x7100E8E4D0
bool IsInRange(AngleCheck* self) {
    f32 v = self->mCos;
    return v <= kCos40 && v >= kMinusSqrtHalf;
}

extern "C" f32 fabsf(f32);

struct AimState {
    u8 _000[0x124];
    f32 mWeight;     // 0x124
    f32 mRemaining;  // 0x128
};

bool IsAimingAtTarget(AimState* self) __asm__("_Z12RisingF5D6E4Ph");  // 0x7100F5D6E4

// 0x7100F5D6E4, script function
bool IsAimingAtTarget(AimState* self) {
    return (self->mWeight > 0.0f) & (fabsf(self->mRemaining) < kEpsilon);
}

struct LivingState {
    u8 _0000[0x1920];
    f32 mHealth;    // 0x1920
    u8 _1924[0x194C - 0x1924];
    bool mIsDying;  // 0x194C
};

bool IsDeadOrDying(LivingState* self) __asm__("_Z10IdleF7C994Ph");  // 0x7100F7C994

// 0x7100F7C994, script function
bool IsDeadOrDying(LivingState* self) {
    bool dying = self->mIsDying;
    return fabsf(self->mHealth) < kEpsilon || dying;
}

bool IsLiving(LivingState* self) __asm__("_Z12MovingF7CBA4Ph");  // 0x7100F7CBA4

// 0x7100F7CBA4
bool IsLiving(LivingState* self) {
    bool dying = self->mIsDying;
    return !(fabsf(self->mHealth) < kEpsilon || dying);
}

struct MarauderProps {
    u8 _00[0xEC];
    f32 mSpecialTelegraphTime;  // 0xEC
    f32 mTelegraphTime;         // 0xF0
    s32 mSpecialAttack;         // 0xF4
};
struct Marauder {
    u8 _00[0x30];
    MarauderProps* mProps;  // 0x30
    u8 _38[0x8C];
    s32 mAttack;            // 0xC4
    f32 mTelegraphTime;     // 0xC8
};

void PsydroidMarauder_ResetTelegraphTime(Marauder* self) __asm__("_Z16PickLimit12C4D3CPh");  // 0x71012C4D3C

// 0x71012C4D3C
void PsydroidMarauder_ResetTelegraphTime(Marauder* self) {
    s32 attack = self->mAttack;
    MarauderProps* props = self->mProps;
    self->mTelegraphTime =
        attack == props->mSpecialAttack ? props->mSpecialTelegraphTime : props->mTelegraphTime;
}

// a count that is shown as a number: which component of which block of values gets it
template <u32 Offset>
struct CountOutput {
    u8 _000[Offset];
    s16 mBlock;   // where the value goes
    s16 mOffset;  // from the start of the block
    u8 _004[0x18];
    u32 mCount;

    [[gnu::always_inline]] void Store(u8** blocks) {
        u32 count = mCount;
        f32 value = count < 0x400 ? (f32)count : 0.0f;
        *(f32*)(blocks[mBlock] + mOffset + 0xC) = value;
    }
};

void StoreCount(u8** blocks, CountOutput<0x218>* self) __asm__("_Z16StoreCountDBE280PPhS_");  // 0x7100DBE280

// 0x7100DBE280
void StoreCount(u8** blocks, CountOutput<0x218>* self) { self->Store(blocks); }

void StoreCount(u8** blocks, CountOutput<0x330>* self) __asm__("_Z16StoreCountE39794PPhS_");  // 0x7100E39794

// 0x7100E39794
void StoreCount(u8** blocks, CountOutput<0x330>* self) { self->Store(blocks); }

struct Box {
    u8 _00[8];
    Vec3 mMax;  // 0x08
    Vec3 mMin;  // 0x14
};
struct BoxedShape {
    u8 _00[0x40];
    Box* mBox;  // 0x40
};

bool GetExtent(void* self, BoxedShape* shape, void* unused, Vec3* out)
    __asm__("_Z12ExtentE15D3CPvPhS_Pf");  // 0x7100E15D3C

// 0x7100E15D3C
bool GetExtent(void* self, BoxedShape* shape, void* unused, Vec3* out) {
    Box* box = shape->mBox;
    Vec3 extent = {box->mMax.x - box->mMin.x, box->mMax.y - box->mMin.y, box->mMax.z - box->mMin.z};
    *out = extent;
    return true;
}

struct TransformingBoss {
    u8 _000[0xD60];
    u32 mPhase;  // 0xD60
    u8 _D64[0x60];
    u8 mFlags;   // 0xDC4, bit 1: transforms
};

bool SNA_IsTransforming(TransformingBoss* self) __asm__("_Z12Ready126F314Ph");  // 0x710126F314

// 0x710126F314
bool SNA_IsTransforming(TransformingBoss* self) {
    if (self->mFlags & 2)
        return true;
    switch (self->mPhase) {
    case 1:
    case 3:
    case 4:
        return true;
    default:
        return false;
    }
}

void AddTo(Vec3* self, const Vec3* other) __asm__("_Z9Add7E06A0P5Vec3fPKS_");  // 0x71007E06A0

// 0x71007E06A0
void AddTo(Vec3* self, const Vec3* other) {
    self->y += other->y;
    self->x += other->x;
    self->z += other->z;
}

void SetBit(Grid* self, const GridPos* pos, u32 bit, u32 value)
    __asm__("_Z12SetBitDAFBC8PhPK7GridPosjj");  // 0x7100DAFBC8

// 0x7100DAFBC8
[[gnu::cold]] void SetBit(Grid* self, const GridPos* pos, u32 bit, u32 value) {
    u32 i = self->IndexOf(pos);
    self->mBits[i] = (self->mBits[i] & ~(1 << bit)) | (value << bit);
}

// two flags and whether one of them is set
template <u32 Offset>
struct TwoFlags {
    u8 _00[Offset];
    bool mIsAnySet;
    u32 mFlags;

    [[gnu::always_inline]] bool Set(u32 value, u32 mask) {
        bool was = mIsAnySet;
        u32 flags = (mFlags & ~mask) | (value & mask & 3);
        mFlags = flags;
        mIsAnySet = flags != 0;
        return was;
    }
};

// the flags in the mask; returns whether one was set before
bool SetFlags(TwoFlags<0x3C>* self, u32 value, u32 mask) __asm__("_Z13SetMaskE503FCPhjj");  // 0x7100E503FC

// 0x7100E503FC
bool SetFlags(TwoFlags<0x3C>* self, u32 value, u32 mask) { return self->Set(value, mask); }

bool SetFlags(TwoFlags<0x8C>* self, u32 value, u32 mask) __asm__("_Z13SetMaskE635B0Phjj");  // 0x7100E635B0

// 0x7100E635B0
bool SetFlags(TwoFlags<0x8C>* self, u32 value, u32 mask) { return self->Set(value, mask); }

struct LimitProps {
    u8 _00[8];
    f32 mMin;  // 0x08
};
struct LimitedValue {
    u8 _00[8];
    LimitProps* mProps;  // 0x08
    u8 _10[8];
    f32 mValue;          // 0x18
    u8 _1C[4];
    f32 mNext;           // 0x20
};

void TakeNext(LimitedValue* self) __asm__("_Z12Clamp11239C4Ph");  // 0x71011239C4

// 0x71011239C4
void TakeNext(LimitedValue* self) {
    f32 min = self->mProps->mMin;
    f32 v = self->mNext;
    f32 r = v - min >= 0.0f ? v : min;
    self->mValue = r;
    self->mNext = r >= 0.0f ? 0.0f : r;
}

// four parts of one block: offsets are turned into pointers
struct PackedParts {
    u8 _00[0x18];
    s32 mSize18;   // 0x18, sizes of parts or offsets between them
    s32 mSize1C;   // 0x1C
    s32 mSize20;   // 0x20
    u8 _24[0xC];
    u8* mPart30;   // 0x30, the block at first
    u8* mPart38;   // 0x38
    u8* mPart40;   // 0x40
    s32 mCount48;  // 0x48
    s32 mSize4C;   // 0x4C
    u8* mPart50;   // 0x50
};

void SetParts(PackedParts* self) __asm__("_Z12RebaseE5552CPh");  // 0x7100E5552C

// 0x7100E5552C
void SetParts(PackedParts* self) {
    u8* base = self->mPart30 + self->mSize18;
    self->mPart50 = base;
    u8* second = base + self->mSize4C;
    self->mPart40 = second;
    u8* third = second + self->mSize20;
    self->mPart38 = third;
    self->mPart30 = third + self->mSize1C;
}

struct PlacePos {
    u8 _00[0x3C];
    Vec3 mPos;  // 0x3C
};
struct PlacedEntity {
    u8 _00[0x38];
    PlacePos* mPlace;  // 0x38
};
struct HeightProps {
    u8 _000[0xDA8];
    f32 mHeight;  // 0xDA8
};
struct HeightOwner {
    u8 _00[0x20];
    PlacedEntity* mEntity;  // 0x20
    u8 _28[8];
    HeightProps* mProps;    // 0x30
};

Vec3 GetPointAbove(HeightOwner* self) __asm__("_Z11Above9254E4Ph");  // 0x71009254E4

// 0x71009254E4
Vec3 GetPointAbove(HeightOwner* self) {
    PlacedEntity* entity = self->mEntity;
    f32 height = self->mProps->mHeight;
    const Vec3* pos = &entity->mPlace->mPos;
    Vec3 up = {0.0f * height, 1.0f * height, 0.0f * height};
    return {up.x + pos->x, up.y + pos->y, up.z + pos->z};
}

struct EventSender {
    struct Props {
        u8 _00[8];
        u32 mEvent;  // 0x08
    };

    u8 _00[0x18];
    u32 mId;        // 0x18
    u8 _1C[0x14];
    Props* mProps;  // 0x30
};

extern u32 gNoEvent __asm__("g_71019D03C0");
void RunAEE6A8(void* target, EntityWorld* world, u32* event) __asm__("Fn_7100AEE6A8");  // 0x7100AEE6A8

// tells the part of the world at 0x6F02F8, when there is one, about the event of the component
void SendEvent(EventSender* self, EntityWorld* world) __asm__("_Z11MaybeAEE678PhS_");  // 0x7100AEE678

// 0x7100AEE678
void SendEvent(EventSender* self, EntityWorld* world) {
    u32* event = &self->mProps->mEvent;
    if (*event == gNoEvent)
        return;
    void* target = world->mUnk6F02F8;
    if (target)
        RunAEE6A8(target, world, event);
}

struct BlendState {
    u8 _00[0x10];
    Vec3 mPos;  // 0x10
};

void BlendRest(BlendState* out, BlendState* a, BlendState* b, f32 t) __asm__("Fn_7100E4FDF0");  // 0x7100E4FDF0

// b, taken t times, is added to a
void Blend(BlendState* out, BlendState* a, BlendState* b, f32 t) __asm__("_Z10LerpE4FEC0PhS_S_f");  // 0x7100E4FEC0

// 0x7100E4FEC0
void Blend(BlendState* out, BlendState* a, BlendState* b, f32 t) {
    out->mPos = vec::Add(vec::Scale(b->mPos, t), a->mPos);
    BlendRest(out, a, b, t);
}

// the same sizes, but the parts come in another order
void SetPartsReordered(PackedParts* self) __asm__("_Z12RebaseE59E04Ph");  // 0x7100E59E04

// 0x7100E59E04
void SetPartsReordered(PackedParts* self) {
    u8* base = self->mPart30 + self->mSize18;
    self->mPart40 = base;
    u8* second = base + self->mSize20;
    u8* third = second + self->mSize1C;
    self->mPart50 = third;
    self->mPart30 = third + self->mCount48 * 0x50;
    self->mPart38 = second;
}

struct SizedProps {
    u8 _00[8];
    Vec3 mSize;  // 0x08
};
struct SizedOwner {
    u8 _00[8];
    SizedProps* mProps;  // 0x08
};

s32 GetCellCount(SizedOwner* self) __asm__("_Z11VolumeB1F4CPh");  // 0x71011B1F4C

extern "C" f32 floorf(f32);

// 0x71011B1F4C
s32 GetCellCount(SizedOwner* self) {
    const Vec3* size = &self->mProps->mSize;
    s32 x = (s32)floorf(size->x + 0.5f);
    s32 y = (s32)floorf(size->y + 0.5f);
    s32 z = (s32)floorf(size->z + 0.5f);
    return x * y * z;
}

void ScaleAll(f32* v, f32 s) __asm__("_Z11Scale66DB70Pff");  // 0x710066DB70

// 0x710066DB70

// 0x710066DB70
void ScaleAll(f32* v, f32 s) {
    for (int i = 0; i < 5; i++)
        v[i] *= s;
}

struct Tagged32 {
    u8 _00[4];
    u8 mData[0x20];  // 0x04
};

bool IsSame(const Tagged32* a, const Tagged32* b) __asm__("_Z10Same7239ECPKhS0_");  // 0x71007239EC

// 0x71007239EC
bool IsSame(const Tagged32* a, const Tagged32* b) {
    return __builtin_memcmp(a->mData, b->mData, sizeof(a->mData)) == 0;
}

struct Event {
    u64 a, b;
    u32 c;
};

struct EventSource {
    using Callback = void (*)(s32 kind, Event* event, void* user);

    u8 _00[0x28];
    Callback mCallback;  // 0x28
    void* mUser;         // 0x30
};

void SendEmptyEvent(EventSource* self) __asm__("_Z12Notify807D58Ph");  // 0x7100807D58

// 0x7100807D58
void SendEmptyEvent(EventSource* self) {
    Event event;
    event.c = 0;
    event.a = 0;
    event.b = 0;
    EventSource::Callback callback = self->mCallback;
    if (callback)
        callback(3, &event, self->mUser);
}

void RunAC868C(void* target, EntityWorld* world, u32* event, u32 sender) __asm__("Fn_7100AC868C");  // 0x7100AC868C

// as SendEvent, with the component's own handle
void SendEventFrom(EventSender* self, EntityWorld* world) __asm__("_Z11MaybeAC83D0PhS_");  // 0x7100AC83D0

// 0x7100AC83D0
void SendEventFrom(EventSender* self, EntityWorld* world) {
    u32* event = &self->mProps->mEvent;
    if (*event == gNoEvent)
        return;
    void* target = world->mUnk6F02F8;
    if (target)
        RunAC868C(target, world, event, self->mId);
}

EntityBase* FindLinked(u64 handle, EntityWorld* world) __asm__("_Z16FindLinkedA05A20mP11ObjectTable");  // 0x7100A05A20

// the state, 3 when there is no linked object
s32 GetStateOfLinked(void* self, void* unk1, void* unk2, EntityWorld* world, u64 handle, s32 state)
    __asm__("_Z11StateA059E4PvS_S_P11ObjectTablemi");  // 0x7100A059E4

// 0x7100A059E4
s32 GetStateOfLinked(void* self, void* unk1, void* unk2, EntityWorld* world, u64 handle, s32 state) {
    return FindLinked(handle & 0xFFFFFFFF, world) ? state : 3;
}

struct CheckedValue {
    u8 _000[0x250];
    u32 mValue;  // 0x250
};

bool Check(CheckedValue* self, void* arg) __asm__("Fn_7100718AD8");  // 0x7100718AD8
void Apply(CheckedValue* self) __asm__("Fn_7100718B6C");              // 0x7100718B6C

bool SetValue(CheckedValue* self, void* arg, u32 value) __asm__("_Z12Update718AA0PhPvj");  // 0x7100718AA0

// 0x7100718AA0
bool SetValue(CheckedValue* self, void* arg, u32 value) {
    self->mValue = value;
    bool ok = Check(self, arg);
    if (ok)
        Apply(self);
    return ok;
}

// the bytes per pixel of a texture format, for the packed ones per block; 0 for others
s32 GetFormatBlockSize(s32 format) __asm__("_Z11SwitchAD070i");  // 0x71000AD070

// 0x71000AD070
s32 GetFormatBlockSize(s32 format) {
    switch (format) {
    case 0: return 1;
    case 1: return 1;
    case 2: return 1;
    case 3: return 1;
    case 4: return 2;
    case 5: return 2;
    case 6: return 2;
    case 7: return 2;
    case 8: return 2;
    case 9: return 4;
    case 10: return 4;
    case 11: return 3;
    case 12: return 4;
    case 13: return 4;
    case 14: return 8;
    case 15: return 16;
    case 16: return 1;
    case 17: return 2;
    case 18: return 4;
    case 19: return 4;
    case 20: return 8;
    case 21: return 8;
    case 22: return 16;
    case 23: return 16;
    case 24: return 16;
    case 25: return 16;
    case 26: return 16;
    case 27: return 16;
    case 28: return 16;
    case 29: return 16;
    case 30: return 4;
    case 31: return 4;
    case 32: return 2;
    case 33: return 2;
    case 34: return 2;
    case 35: return 2;
    case 36: return 4;
    case 37: return 4;
    case 38: return 4;
    case 39: return 4;
    case 40: return 4;
    case 41: return 4;
    case 42: return 4;
    case 43: return 8;
    case 44: return 8;
    case 45: return 8;
    case 46: return 8;
    case 47: return 8;
    case 48: return 8;
    case 49: return 8;
    case 50: return 16;
    case 51: return 16;
    case 52: return 4;
    case 53: return 16;
    case 54: return 16;
    case 55: return 16;
    case 56: return 16;
    case 57: return 16;
    case 58: return 16;
    case 59: return 16;
    case 60: return 16;
    case 61: return 16;
    case 62: return 16;
    case 63: return 16;
    case 64: return 16;
    case 65: return 16;
    case 66: return 16;
    case 67: return 16;
    case 68: return 16;
    case 69: return 16;
    case 70: return 16;
    case 71: return 16;
    case 72: return 16;
    case 73: return 16;
    case 74: return 16;
    case 75: return 16;
    case 76: return 16;
    case 77: return 16;
    case 78: return 16;
    case 79: return 16;
    case 80: return 16;
    case 81: return 16;
    case 82: return 16;
    case 83: return 16;
    case 84: return 16;
    case 85: return 12;
    case 86: return 12;
    case 87: return 12;
    case 88: return 4;
    case 89: return 4;
    case 90: return 4;
    case 91: return 4;
    default: return 0;
    }
}

s32 GetKindOfState(s32 state) __asm__("_Z12Switch1BB9E0i");  // 0x71001BB9E0

// 0x71001BB9E0
s32 GetKindOfState(s32 state) {
    switch (state) {
    case 0: return 0;
    case 1: return 0;
    case 2: return 2;
    case 3: return 1;
    case 4: return 1;
    case 5: return 2;
    case 6: return 2;
    case 7: return 2;
    case 8: return 2;
    case 9: return 3;
    case 10: return 3;
    case 11: return 4;
    case 12: return 4;
    case 13: return 4;
    default: return -1;
    }
}

// the points and cells along a side of a grid: this and the next three are asked together (0x7100844130), the last
// two for one of half the size
s32 GetGridPoints(s32 size) __asm__("_Z12Switch8441E0i");  // 0x71008441E0

// 0x71008441E0
s32 GetGridPoints(s32 size) {
    switch (size) {
    case 0: return 3;
    case 1: return 5;
    case 2: return 9;
    case 3: return 17;
    case 4: return 33;
    case 5: return 65;
    case 6: return 129;
    case 7: return 257;
    case 8: return 513;
    default: return 0;
    }
}

s32 GetHalfGridPoints(s32 size) __asm__("_Z12Switch844200i");  // 0x7100844200

// 0x7100844200
s32 GetHalfGridPoints(s32 size) {
    switch (size) {
    case 0: return 2;
    case 1: return 3;
    case 2: return 5;
    case 3: return 9;
    case 4: return 17;
    case 5: return 33;
    case 6: return 65;
    case 7: return 129;
    case 8: return 257;
    default: return 1;
    }
}

s32 GetGridCells(s32 size) __asm__("_Z12Switch844220i");  // 0x7100844220

// 0x7100844220
s32 GetGridCells(s32 size) {
    switch (size) {
    case 0: return 2;
    case 1: return 4;
    case 2: return 8;
    case 3: return 16;
    case 4: return 32;
    case 5: return 64;
    case 6: return 128;
    case 7: return 256;
    case 8: return 512;
    default: return -1;
    }
}

s32 GetHalfGridCells(s32 size) __asm__("_Z12Switch844240i");  // 0x7100844240

// 0x7100844240
s32 GetHalfGridCells(s32 size) {
    switch (size) {
    case 0: return 1;
    case 1: return 2;
    case 2: return 4;
    case 3: return 8;
    case 4: return 16;
    case 5: return 32;
    case 6: return 64;
    case 7: return 128;
    case 8: return 256;
    default: return 0;
    }
}

// from one numbering of kinds to another; -1: it has none there
s32 ConvertKind(s32 kind) __asm__("_Z12SwitchA98EF0i");  // 0x7100A98EF0

// 0x7100A98EF0
s32 ConvertKind(s32 kind) {
    switch (kind) {
    case 1: return 0;
    case 2: return 2;
    case 3: return 1;
    case 4: return 3;
    case 5: return 8;
    case 6: return 4;
    case 7: return 6;
    case 8: return 5;
    case 9: return 7;
    case 10: return 15;
    case 11: return 13;
    case 12: return 14;
    case 13: return 9;
    case 14: return 11;
    case 15: return 10;
    case 16: return 12;
    case 17: return 20;
    case 18: return 16;
    case 19: return 18;
    case 20: return 17;
    case 21: return 19;
    case 22: return 29;
    case 23: return 27;
    case 24: return 28;
    case 25: return -1;
    case 26: return -1;
    case 27: return -1;
    case 28: return -1;
    case 29: return -1;
    case 30: return -1;
    case 31: return -1;
    case 32: return -1;
    case 33: return -1;
    case 34: return 37;
    case 35: return 35;
    case 36: return 36;
    case 37: return 21;
    case 38: return 23;
    case 39: return 22;
    case 40: return 24;
    case 41: return 34;
    case 42: return 30;
    case 43: return 32;
    case 44: return 31;
    case 45: return 33;
    case 46: return 40;
    case 47: return 38;
    case 48: return 39;
    case 49: return -1;
    case 50: return -1;
    case 51: return -1;
    case 52: return -1;
    case 53: return -1;
    case 54: return -1;
    case 55: return -1;
    case 56: return -1;
    case 57: return -1;
    case 58: return -1;
    case 59: return -1;
    case 60: return -1;
    case 61: return 25;
    case 62: return 26;
    default: return -1;
    }
}

// the samples per pixel, a guess
s32 GetSampleCount(s32 mode) __asm__("_Z12SwitchD562A0i");  // 0x7100D562A0

// 0x7100D562A0
s32 GetSampleCount(s32 mode) {
    switch (mode) {
    case 1: return 2;
    case 2: return 4;
    case 3: return 8;
    default: return 1;
    }
}

struct RankedState {
    u8 _00[0x40];
    s32 mState;  // 0x40
};

s32 GetRankOf(const RankedState* self) __asm__("_Z12Switch88BE80PKv");  // 0x710088BE80

// 0x710088BE80
s32 GetRankOf(const RankedState* self) {
    switch (self->mState) {
    case 1: return 0;
    case 2: return -1;
    case 3: return 1;
    case 4: return 2;
    case 5: return 3;
    default: return -1;
    }
}

u64 Rotate1(void* self, void* other, u32 direction) __asm__("Fn_71012104DC");  // 0x71012104DC
// for the four odd ones of eight directions the function with another of them; 1 for the rest
u64 RotateOdd1(void* self, void* other, s32 direction) __asm__("_Z10Map1210530PhS_i");  // 0x7101210530

// 0x7101210530
u64 RotateOdd1(void* self, void* other, s32 direction) {
    u32 to;
    switch (direction) {
    case 1: to = 5; break;
    case 3: to = 1; break;
    case 5: to = 7; break;
    case 7: to = 3; break;
    default: return 1;
    }
    return Rotate1(self, other, to);
}

u64 Rotate2(void* self, void* other, u32 direction) __asm__("Fn_7101210560");  // 0x7101210560
u64 RotateOdd2(void* self, void* other, s32 direction) __asm__("_Z10Map12105B4PhS_i");  // 0x71012105B4

// 0x71012105B4
u64 RotateOdd2(void* self, void* other, s32 direction) {
    u32 to;
    switch (direction) {
    case 1: to = 3; break;
    case 3: to = 7; break;
    case 5: to = 1; break;
    case 7: to = 5; break;
    default: return 1;
    }
    return Rotate2(self, other, to);
}

// a value of a class of which nothing else is known
template <class T, u32 Offset>
struct FieldAt {
    u8 _00[Offset];
    T mValue;
};

// whether there was some; none is left
bool TakeAll(FieldAt<f32, 0x2680>* self) __asm__("_Z14TakeFlag556FCCPv");  // 0x7100556FCC

// 0x7100556FCC
bool TakeAll(FieldAt<f32, 0x2680>* self) {
    bool had = self->mValue > 0.0f;
    self->mValue = 0.0f;
    return had;
}

// whether it is another value than before
bool Change(FieldAt<u32, 0x18C>* self, u32 value) __asm__("_Z10Set101DD4CPvj");  // 0x710101DD4C

// 0x710101DD4C
bool Change(FieldAt<u32, 0x18C>* self, u32 value) {
    bool changed = self->mValue != value;
    self->mValue = value;
    return changed;
}

bool Change(FieldAt<u32, 0xEC>* self, u32 value) __asm__("_Z10Set101DD64Pvj");  // 0x710101DD64

// 0x710101DD64
bool Change(FieldAt<u32, 0xEC>* self, u32 value) {
    bool changed = self->mValue != value;
    self->mValue = value;
    return changed;
}

struct OptionalVec3 {
    [[gnu::always_inline]] void Set(const Vec3* v) {
        if (mHas) {
            mValue = *v;  // cold
        } else {
            mValue = *v;
            mHas = true;
        }
    }

    Vec3 mValue;  // 0x00
    bool mHas;    // 0x0C
};
template <u32 Offset>
using PointAt = FieldAt<OptionalVec3, Offset>;

void SetPoint(PointAt<0x20>* self, const Vec3* v) __asm__("_Z15SetValue0DA2154PvPK5Vec3f");  // 0x7100DA2154

// 0x7100DA2154
void SetPoint(PointAt<0x20>* self, const Vec3* v) {
    self->mValue.Set(v);  // inline OptionalVec3::Set
}

void SetPoint(PointAt<0xD8>* self, void* unused, const Vec3* v)
    __asm__("_Z15SetValue10D5DC8PvS_PK5Vec3f");  // 0x71010D5DC8

// 0x71010D5DC8
void SetPoint(PointAt<0xD8>* self, void* unused, const Vec3* v) {
    self->mValue.Set(v);  // inline OptionalVec3::Set
}

void SetPoint(PointAt<0x28>* self, void* unused, const Vec3* v)
    __asm__("_Z15SetValue10D7344PvS_PK5Vec3f");  // 0x71010D7344

// 0x71010D7344
void SetPoint(PointAt<0x28>* self, void* unused, const Vec3* v) {
    self->mValue.Set(v);  // inline OptionalVec3::Set
}

void SetPoint(PointAt<0x18>* self, void* unused, const Vec3* v)
    __asm__("_Z15SetValue10DA03CPvS_PK5Vec3f");  // 0x71010DA03C

// 0x71010DA03C
void SetPoint(PointAt<0x18>* self, void* unused, const Vec3* v) {
    self->mValue.Set(v);  // inline OptionalVec3::Set
}

void SetPoint2(PointAt<0x28>* self, void* unused, const Vec3* v)
    __asm__("_Z15SetValue12BB9F4PvS_PK5Vec3f");  // 0x71012BB9F4

// 0x71012BB9F4
void SetPoint2(PointAt<0x28>* self, void* unused, const Vec3* v) {
    self->mValue.Set(v);  // inline OptionalVec3::Set
}

void SetPoint(PointAt<0xA8>* self, void* unused, const Vec3* v)
    __asm__("_Z15SetValue12D0E48PvS_PK5Vec3f");  // 0x71012D0E48

// 0x71012D0E48
void SetPoint(PointAt<0xA8>* self, void* unused, const Vec3* v) {
    self->mValue.Set(v);  // inline OptionalVec3::Set
}

void SetPoint2(PointAt<0x18>* self, void* unused, const Vec3* v)
    __asm__("_Z15SetValue12E4188PvS_PK5Vec3f");  // 0x71012E4188

// 0x71012E4188
void SetPoint2(PointAt<0x18>* self, void* unused, const Vec3* v) {
    self->mValue.Set(v);  // inline OptionalVec3::Set
}

void SetPoint(PointAt<0x30>* self, void* unused, const Vec3* v)
    __asm__("_Z15SetValue12E5304PvS_PK5Vec3f");  // 0x71012E5304

// 0x71012E5304
void SetPoint(PointAt<0x30>* self, void* unused, const Vec3* v) {
    self->mValue.Set(v);  // inline OptionalVec3::Set
}

void SetPoint(PointAt<0x18C>* self, void* unused, const Vec3* v)
    __asm__("_Z15SetValue1204D88PvS_PK5Vec3f");  // 0x7101204D88

// 0x7101204D88
void SetPoint(PointAt<0x18C>* self, void* unused, const Vec3* v) {
    self->mValue.Set(v);  // inline OptionalVec3::Set
}

struct Elem1D8 {
    u8 _000[0x1d8];
};
struct ElemArray {
    u8 _00[0x18];
    s32 mCount;       // 0x18
    u8 _1c[4];
    Elem1D8* mData;   // 0x20
};

struct ElemArrayOwner {
    u8 _00[0x30];
    ElemArray* mArray;  // 0x30
};

Elem1D8* ElemAt(ElemArrayOwner* self, s32 i) __asm__("_Z12ElemAt8CBAFCPvi");  // 0x71008CBAFC

// 0x71008CBAFC
Elem1D8* ElemAt(ElemArrayOwner* self, s32 i) {
    if (i < 0)
        return nullptr;
    ElemArray* a = self->mArray;
    if (i >= a->mCount)
        return nullptr;
    return &a->mData[i];
}

struct Elem14 {
    u8 _00[0x14];
};
extern s32 gElemCount __asm__("g_7101882B70");
extern Elem14* gElems __asm__("g_7101882B78");
const void* CurrentEntry() __asm__("_Z12CurrentEntryv");

const void* EntryAt(s32 i) __asm__("_Z13EntryAtBB9944i");  // 0x7100BB9944

// 0x7100BB9944
const void* EntryAt(s32 i) {
    if (i >= 0 && i < gElemCount)
        return &gElems[i];
    return CurrentEntry();
}

// The calendar date of CurrentDateE808D8, seen as a non-POD class: assigning it copies 11 bytes.
struct StampDate {
    u8 mMonth;   // 0x00
    u8 mDay;     // 0x01
    s32 mYear;   // 0x04
    u8 mHour;    // 0x08
    u8 mMinute;  // 0x09
    u8 mSecond;  // 0x0A
    StampDate() = default;
    StampDate(u32 packed);
};
StampDate CurrentStampDate() __asm__("_Z17CurrentDateE808D8v");

// 0x71011FE61C, the variables of the hint system have been refilled
void MapDirectory::StampRefill() {
    (StampDate&)mLastRefill = CurrentStampDate();
}

// 0x71011FE708
void MapDirectory::StampEvent17() {
    (StampDate&)mLastEvent17 = CurrentStampDate();
}

u32 PackFlags(const bool* f) __asm__("_Z15PackFlagsEF4340PKb");  // 0x7100EF4340

// 0x7100EF4340
u32 PackFlags(const bool* f) {
    u32 r = f[0];
    if (f[1])
        r |= 2;
    if (f[2])
        r |= 4;
    if (f[3])
        r |= 8;
    return r;
}

void FinishAudioSlot(const u32* handle) __asm__("_Z15FinishAudioSlotPKj");

bool FinishSlot(FieldAt<u32, 0x48>* self) __asm__("_Z16FinishSlotBAB3DCPv");  // 0x7100BAB3DC

// 0x7100BAB3DC
bool FinishSlot(FieldAt<u32, 0x48>* self) {
    const u32* slot = &self->mValue;
    if (*slot != 0xFFFFFFFFu)
        FinishAudioSlot(slot);
    return true;
}

static constexpr u32 kNoKey = kNoNameHash;  // what an empty key stands for

struct FlaggedU32Table;
bool IsFlaggedTable(const FlaggedU32Table* t, const u32& key) __asm__("_ZNK15FlaggedU32Table9IsFlaggedERKj");

// a component whose properties have the key somewhere
template <u32 Offset>
struct KeyedComponent {
    u8 _00[0x30];
    FieldAt<u32, Offset>* mProps;  // 0x30

    [[gnu::always_inline]] bool IsFlagged(const FlaggedU32Table* t) const {
        const u32& id = mProps->mValue;
        if (id == kNoKey)
            return false;
        return IsFlaggedTable(t, id);
    }
};

bool IsFlagged(KeyedComponent<0x3C>* self, const FlaggedU32Table* t)
    __asm__("_Z16IsFlagged10265A4PvPK15FlaggedU32Table");  // 0x71010265A4

// 0x71010265A4
bool IsFlagged(KeyedComponent<0x3C>* self, const FlaggedU32Table* t) { return self->IsFlagged(t); }

bool IsFlagged(KeyedComponent<0x10>* self, const FlaggedU32Table* t)
    __asm__("_Z16IsFlagged102734CPvPK15FlaggedU32Table");  // 0x710102734C

// 0x710102734C
bool IsFlagged(KeyedComponent<0x10>* self, const FlaggedU32Table* t) { return self->IsFlagged(t); }

struct TypedId {
    static constexpr u32 kEnum = 0x61C42463;

    u8 _00[8];
    u32 mType;  // 0x08
    u32 mId;    // 0x0C
};
void AlignArms(void* self, void* world, const u32* pose) __asm__("Fn_7100A622F8");  // 0x7100A622F8

void SNAC_AlignArms(void* self, void* world, TypedId** arg)
    __asm__("_Z15ForwardIdA622C0PvS_PP13TypedIdA622C0");  // 0x7100A622C0

// 0x7100A622C0
void SNAC_AlignArms(void* self, void* world, TypedId** arg) {
    TypedId* id = *arg;
    if (id != nullptr && id->mType == TypedId::kEnum && id->mId != kNoKey)
        AlignArms(self, world, &id->mId);  // hot
}

// a component of a class that is linked under a key, cast to it: looks the key up, finds the living entity with that
// handle and casts it
struct KeyValueLists;
u32 GetComponentOfType(const KeyValueLists* lists, u32 key) __asm__("_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");
EntityBase* FindAlive(EntityTable* t, u64 handle) __asm__("Fn_710033F0D8");  // 0x710033F0D8

template <EntityBase* Cast(EntityBase* e)>
[[gnu::always_inline]] inline EntityBase* FindLinkedAs(const KeyValueLists* lists, EntityWorld* world, u32 key) {
    EntityTable* table = world->GetTable();
    u32 handle = GetComponentOfType(lists, key);
    if (handle == kNullHandle)
        return nullptr;
    return Cast(FindAlive(table, handle));
}

EntityBase* CastB2BEEA9F(EntityBase* e) __asm__("Fn_710125EFCC");
EntityBase* FindLinkedB2BEEA9F(const KeyValueLists* lists, EntityWorld* world)
    __asm__("_Z15FindKeyed5E4B10PK19KeyValueLists3ADE40Ph");  // 0x71005E4B10

// 0x71005E4B10
EntityBase* FindLinkedB2BEEA9F(const KeyValueLists* lists, EntityWorld* world) {
    return FindLinkedAs<CastB2BEEA9F>(lists, world, 0xB2BEEA9F);
}

EntityBase* Cast5112A065(EntityBase* e) __asm__("_Z16CastEntity60E278P10EntityBase");
EntityBase* FindLinked5112A065(const KeyValueLists* lists, EntityWorld* world)
    __asm__("_Z15FindKeyed60E228PK19KeyValueLists3ADE40Ph");  // 0x710060E228

// 0x710060E228
EntityBase* FindLinked5112A065(const KeyValueLists* lists, EntityWorld* world) {
    return FindLinkedAs<Cast5112A065>(lists, world, 0x5112A065);
}

EntityBase* Cast931B692F(EntityBase* e) __asm__("Fn_71008CBB78");
EntityBase* FindLinked931B692F(const KeyValueLists* lists, EntityWorld* world)
    __asm__("_Z15FindKeyed8CBB28PK19KeyValueLists3ADE40Ph");  // 0x71008CBB28

// 0x71008CBB28
EntityBase* FindLinked931B692F(const KeyValueLists* lists, EntityWorld* world) {
    return FindLinkedAs<Cast931B692F>(lists, world, kTypeInteraction);
}

EntityBase* Cast4A304F57(EntityBase* e) __asm__("Fn_7100969C78");
EntityBase* FindLinked4A304F57(const KeyValueLists* lists, EntityWorld* world)
    __asm__("_Z15FindKeyed969C28PK19KeyValueLists3ADE40Ph");  // 0x7100969C28

// 0x7100969C28
EntityBase* FindLinked4A304F57(const KeyValueLists* lists, EntityWorld* world) {
    return FindLinkedAs<Cast4A304F57>(lists, world, 0x4A304F57);
}

EntityBase* Cast8832EA4D(EntityBase* e) __asm__("Fn_7100AC9D24");
EntityBase* FindLinked8832EA4D(const KeyValueLists* lists, EntityWorld* world)
    __asm__("_Z15FindKeyedAC9CD4PK19KeyValueLists3ADE40Ph");  // 0x7100AC9CD4

// 0x7100AC9CD4
EntityBase* FindLinked8832EA4D(const KeyValueLists* lists, EntityWorld* world) {
    return FindLinkedAs<Cast8832EA4D>(lists, world, kTypeStateMachine);
}

EntityBase* CastADE51204(EntityBase* e) __asm__("Fn_7100B150D0");
EntityBase* FindLinkedADE51204(const KeyValueLists* lists, EntityWorld* world)
    __asm__("_Z15FindKeyedB15080PK19KeyValueLists3ADE40Ph");  // 0x7100B15080

// 0x7100B15080
EntityBase* FindLinkedADE51204(const KeyValueLists* lists, EntityWorld* world) {
    return FindLinkedAs<CastADE51204>(lists, world, 0xADE51204);
}

EntityBase* Cast4368E960(EntityBase* e) __asm__("Fn_7100F1FA04");
EntityBase* FindLinked4368E960(const KeyValueLists* lists, EntityWorld* world)
    __asm__("_Z15FindKeyedB47B1CPK19KeyValueLists3ADE40Ph");  // 0x7100B47B1C

// 0x7100B47B1C
EntityBase* FindLinked4368E960(const KeyValueLists* lists, EntityWorld* world) {
    return FindLinkedAs<Cast4368E960>(lists, world, 0x4368E960);
}

EntityBase* Cast10EA9EC8(EntityBase* e) __asm__("Fn_71009599F0");
EntityBase* FindLinked10EA9EC8(const KeyValueLists* lists, EntityWorld* world)
    __asm__("_Z15FindKeyedF33414PK19KeyValueLists3ADE40Ph");  // 0x7100F33414

// 0x7100F33414
EntityBase* FindLinked10EA9EC8(const KeyValueLists* lists, EntityWorld* world) {
    return FindLinkedAs<Cast10EA9EC8>(lists, world, kTypeRowLogic);
}

EntityBase* CastB4361E7B(EntityBase* e) __asm__("Fn_7100FAD678");
EntityBase* FindLinkedB4361E7B(const KeyValueLists* lists, EntityWorld* world)
    __asm__("_Z15FindKeyedF50E78PK19KeyValueLists3ADE40Ph");  // 0x7100F50E78

// 0x7100F50E78
EntityBase* FindLinkedB4361E7B(const KeyValueLists* lists, EntityWorld* world) {
    return FindLinkedAs<CastB4361E7B>(lists, world, kTypeScreenRegionEntry);
}

EntityBase* Cast22B7D495(EntityBase* e) __asm__("Fn_7100F51F2C");
EntityBase* FindLinked22B7D495(const KeyValueLists* lists, EntityWorld* world)
    __asm__("_Z15FindKeyedFA5F2CPK19KeyValueLists3ADE40Ph");  // 0x7100FA5F2C

// 0x7100FA5F2C
EntityBase* FindLinked22B7D495(const KeyValueLists* lists, EntityWorld* world) {
    return FindLinkedAs<Cast22B7D495>(lists, world, 0x22B7D495);
}

EntityBase* CastAFA2707B(EntityBase* e) __asm__("Fn_7101299880");
EntityBase* FindLinkedAFA2707B(const KeyValueLists* lists, EntityWorld* world)
    __asm__("_Z16FindKeyed12996FCPK19KeyValueLists3ADE40Ph");  // 0x71012996FC

// 0x71012996FC
EntityBase* FindLinkedAFA2707B(const KeyValueLists* lists, EntityWorld* world) {
    return FindLinkedAs<CastAFA2707B>(lists, world, 0xAFA2707B);
}

// a total and one count for each of two modes (like CountDown5A43F8)
template <u32 Offset, u32 Distance>
struct TwoCounts {
    u8 _000[Offset];
    s32 mTotal;
    bool mIsSecond;  // which of the two goes down
    u8 _005[3];
    s32 mFirst;
    u8 _00C[Distance - 4];
    s32 mSecond;

    [[gnu::always_inline]] void CountDown() {
        s32 total = mTotal;
        s32* a = Opaque(&mFirst);
        s32* b = Opaque(&mSecond);
        mTotal = total - 1;
        s32* count = mIsSecond ? b : a;
        (*count)--;
    }
};

void CountDown(TwoCounts<0x400, 0x148>* self) __asm__("_Z15CountDown476194Pv");  // 0x7100476194

// 0x7100476194
void CountDown(TwoCounts<0x400, 0x148>* self) { self->CountDown(); }

void CountDown(TwoCounts<0x298, 0x148>* self) __asm__("_Z15CountDown6F6E98Pv");  // 0x71006F6E98

// 0x71006F6E98
void CountDown(TwoCounts<0x298, 0x148>* self) { self->CountDown(); }

void CountDown(TwoCounts<0x310, 0x48>* self) __asm__("_Z15CountDown7DEEA4Pv");  // 0x71007DEEA4

// 0x71007DEEA4
void CountDown(TwoCounts<0x310, 0x48>* self) { self->CountDown(); }
