// Methods of objects whose classes are not known yet: lists, a filter and the matrix of a pose. Names are guesses.
#include "math/AudioVec3.h"
#include "util/Opaque.h"
#include "util/RefCounted.h"

// an id with its guid; none has the kind kNoGuid
struct [[gnu::packed, gnu::aligned(4)]] IdGuid {
    u64 a, b;
    u32 c;

    u32 Kind() const { return (u32)a; }
};
constexpr u32 kNoGuid = 0x1344B4AA;
const IdGuid* NoGuid() __asm__("Fn_71001CFE90");

// up to six guids
struct GuidRow {
    s32 mCount;
    IdGuid mItems[6];
};
SIZE_ASSERT(GuidRow, 0x7C);
struct GuidRows {
    s32 mCount, mCapacity;
    GuidRow* mItems;
};
void ReserveRows(GuidRows* self, s64 capacity) __asm__("Fn_7100900658");
void TakeRow(GuidRows* self, GuidRow* from) __asm__("Fn_71009005AC");

// 0x71009005AC: adds a row at the end and leaves the given one empty
[[gnu::cold]] void TakeRow(GuidRows* self, GuidRow* from) {
    s32 n = self->mCount;
    if (n >= self->mCapacity) {
        ReserveRows(self, self->mCapacity == 0 ? 4 : self->mCapacity * 2);  // cold
        n = self->mCount;  // cold
    }
    GuidRow* rows = self->mItems;
    self->mCount = n + 1;
    GuidRow* row = &rows[n];
    s64 left = Opaque((s64)from->mCount);
    row->mCount = left;
    if ((s32)left > 0) {
        IdGuid* to = rows[n].mItems;
        const IdGuid* item = from->mItems;
        do {
            *to++ = *item++;
        } while (--left);
    }
    from->mCount = 0;
}

struct SoundPair {
    u8 unk00[0x1C];
    IdGuid mWhenTested;  // 0x1C
    IdGuid mNormal;      // 0x30
};
struct SoundStarter {
    u8 unk00[0x30];
    const SoundPair* mSounds;
    u8 unk38[0x10];
    u32 mTested, mPlayer;  // 0x48, entities
};
void* FindAlive(void* entities, u64 id) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
void* CastTested(void* entity) __asm__("_Z16CastEntity5F0D4CP10EntityBase");
void* CastPlayer(void* entity) __asm__("_Z16CastEntity575D28P10EntityBase");
bool PassesTest(void* entity, void* world) __asm__("Fn_7100935374");
void StartSound(void* entity, void* world, const IdGuid* sound) __asm__("Fn_71003D9D9C");
void StartOneOfTwo(const SoundStarter* self, u8* world) __asm__("Fn_71009352C8");

// 0x71009352C8
[[gnu::cold]] void StartOneOfTwo(const SoundStarter* self, u8* world) {
    IdGuid sound = self->mSounds->mNormal;
    if (PassesTest(CastTested(FindAlive(world + 0x38, self->mTested)), world))
        sound = self->mSounds->mWhenTested;
    if (sound.Kind() != kNoGuid)
        StartSound(CastPlayer(FindAlive(world + 0x38, self->mPlayer)), world, &sound);
}

struct RangePart {
    u8 mBytes[0x30];
};
struct ObjectA49C48 {
    const void* mVtable;
    RangePart mA, mB;  // 0x08, 0x38
    u8 mRanges[0xD0];  // 0x68
    IdGuid mFirst, mSecond, mThird;  // 0x138
    u8 unk174[4];
    void* mPtr;          // 0x178
    RefCounted* mOwner;  // 0x180
    f32 m188, m18C, m190, m194;
};
extern const u8 gVtable80CBD8[] __asm__("g_710180CBD8");
void InitPart(RangePart* part) __asm__("Fn_7100226710");
void InitRanges(void* ranges) __asm__("_ZN12Ranges79EB204InitEv");
void ConstructA49C48(ObjectA49C48* self) __asm__("Fn_7100A49C48");

// 0x7100A49C48
void ConstructA49C48(ObjectA49C48* self) {
    self->mVtable = gVtable80CBD8;
    InitPart(&self->mA);
    InitPart(&self->mB);
    InitRanges(self->mRanges);
    self->mFirst = *NoGuid();
    IdGuid* second = &self->mSecond;
    *second = *NoGuid();
    self->mThird = *NoGuid();
    self->mPtr = nullptr;
    RefCounted* owner = &gNullResource;
    self->mOwner = owner;
    __atomic_fetch_add(&owner->mRefCount, 1, __ATOMIC_ACQ_REL);
    self->m188 = 90.0f;
    self->m18C = 480.0f;
    self->m190 = 0.5f;
    self->m194 = 0.5f;
}

namespace {

[[gnu::always_inline, gnu::nodebug]] inline AudioVec3 operator*(const AudioVec3& a, f32 s) {
    return {a.x * s, a.y * s, a.z * s};
}
[[gnu::always_inline, gnu::nodebug]] inline AudioVec3 operator+(const AudioVec3& a, const AudioVec3& b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z};
}

}  // namespace

// a weighted sum of the last four inputs
struct SmoothingFilter {
    u32 m00;
    f32 mWeights[4];     // 0x04
    AudioVec3 mInput;    // 0x14
    AudioVec3 mOutput;   // 0x20
    u32 m2C;
    AudioVec3 mLast[3];  // 0x30
};
const AudioVec3* StepFilter(SmoothingFilter* self) __asm__("Fn_7100DA1508");

// 0x7100DA1508: the sum is also what the next steps see as the input
const AudioVec3* StepFilter(SmoothingFilter* self) {
    AudioVec3 input = self->mInput;
    AudioVec3 sum = input * self->mWeights[0];
    sum = sum + self->mLast[0] * self->mWeights[1];
    sum = sum + self->mLast[1] * self->mWeights[2];
    sum = sum + self->mLast[2] * self->mWeights[3];
    self->mLast[2] = self->mLast[1];
    self->mLast[1] = self->mLast[0];
    self->mLast[0] = sum;
    self->mOutput = sum;
    return &self->mOutput;
}

struct PartVisitor {
    const void* mVtable;
    void* mContext;     // 0x08
    void *mOwner, *mParts;  // 0x10
    u8 unk20[0xC];
    bool m2C;
};
struct PartOwner {
    u8 unk00[0x40];
    bool mIsOn;  // 0x40
    u8 unk41[0x17];
    u8* mSource;  // 0x58
    u8 unk60[0x20];
    u8 mParts[8];  // 0x80
};
extern ENGINE_API const void* gPartVisitorVtable[] __asm__("Got_7101823AB8");
void FillParts(PartOwner* self, void* source, void* c, void* b) __asm__("Fn_7100E33068");
void VisitParts(void* parts, void* context, void* b, PartVisitor* visitor) __asm__("Fn_7100DA4804");
void SetPartKind(void* to, u8 kind) __asm__("Fn_7100DA21B8");
void DestroyVisitor(PartVisitor* visitor) __asm__("Fn_7100DA4DF4");
void UpdateParts(PartOwner* self, void* context, void* b, void* c, void* to) __asm__("Fn_7100E32FBC");

// 0x7100E32FBC
void UpdateParts(PartOwner* self, void* context, void* b, void* c, void* to) {
    bool isOn = self->mIsOn;
    u8* source = self->mSource;
    if (!isOn | !source)
        return;
    FillParts(self, source, c, b);
    PartVisitor visitor;
    visitor.mVtable = gPartVisitorVtable + 2;
    visitor.mContext = context;
    visitor.mOwner = self;
    visitor.mParts = self->mParts;
    visitor.m2C = false;
    VisitParts(self->mParts, context, b, &visitor);
    SetPartKind(to, (*(u8**)(source + 0x50))[9]);
    visitor.mVtable = gPartVisitorVtable + 2;
    DestroyVisitor(&visitor);
}

// a command of a stream: the place of a rotation with a position, in words, and of the matrix, in double words
struct PoseToMatrixFrame {
    u64 m00;
    u64 mValues;  // 0x08
    u64 m10;
    u8* mMatrices;  // 0x18
};
const u16* PoseToMatrix(const u16* command, PoseToMatrixFrame** frames) __asm__("Fn_7100E57E90");

// 0x7100E57E90: returns the next command
const u16* PoseToMatrix(const u16* command, PoseToMatrixFrame** frames) {
    PoseToMatrixFrame* frame = frames[-1];
    u64 values = frame->mValues;
    f32* out = (f32*)(frame->mMatrices + (u64)command[1] * 8);
    const f32* in = (const f32*)(values + (u64)command[0] * 4);
    command += 2;
    f32 w = in[0], x = in[1], y = in[2], z = in[3];
    f32 atX = in[4], atY = in[5], atZ = in[6];
    f32 x2 = x + x, y2 = y + y, z2 = z + z;
    f32 xx = x * x2, wx = w * x2, yy = y * y2, wy = w * y2;
    f32 xy = x2 * y, xz = x2 * z, yz = y2 * z, wz = w * z2, zz = z * z2;
    out[0] = 1.0f - yy - zz;
    out[1] = xy - wz;
    out[2] = xz + wy;
    out[3] = atX;
    out[4] = xy + wz;
    out[5] = 1.0f - xx - zz;
    out[6] = yz - wx;
    out[7] = atY;
    out[8] = xz - wy;
    out[9] = wx + yz;
    out[10] = 1.0f - xx - yy;
    out[11] = atZ;
    return command;
}
