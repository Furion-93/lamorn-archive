// Methods of objects whose classes are not known yet, and a few helpers. Names are guesses.
#include "math/AudioVec3.h"
#include "util/Opaque.h"
#include "util/RefCounted.h"

f32 SolveStartSpeed(f32 speed, f32 wanted, f32 gravity, f32 step) __asm__("Fn_71007E654C");

// 0x71007E654C: how fast to start so that the steps of a fall add up to the way wanted
[[gnu::cold]] f32 SolveStartSpeed(f32 speed, f32 wanted, f32 gravity, f32 step) {
    f32 lossPerStep = gravity * step;
    f32 first = __builtin_ceilf(0.0f / step) * step;
    f32 half = gravity * -0.5f;
    f32 best = speed;
    f32 least = __FLT_MAX__;
    for (s32 i = 0; i < 20; ++i) {
        f32 time = __builtin_ceilf(speed / lossPerStep) * step;
        f32 before = first * speed;
        f32 rise = speed * time + time * (half * time);
        f32 way = before + rise;
        f32 off = __builtin_fabsf(way - wanted);
        if (off < least)
            best = speed;
        if (off <= 0.0001f)
            break;
        f32 slope = first + time;
        if (__builtin_fabsf(slope) < 0.00001f)
            break;
        f32 over = way - wanted;
        if (off < least)
            least = off;
        f32 change = over * -0.5f;
        change = change / slope;
        speed = speed + change;
    }
    return best;
}

struct TurnSettings {
    s32 mKind;
    f32 mAngle;
    f32 mWait;
};
struct Turner {
    struct Kinds {
        u32 mNow, mWas;
    };

    u8 unk00[0x38];
    f32 mTurn[4];  // 0x38, a rotation around y: w, x, y, z
    u8 unk48[0x1C];
    s32 mState, mLastState;  // 0x64
    f32 mWait;               // 0x6C
    u8 unk70[0x10];
    Kinds mKinds;  // 0x80
};
f32 Sine(f32) __asm__("sinf");
f32 Cosine(f32) __asm__("cosf");
void StartTurn(Turner* self, s32 state, const TurnSettings* settings) __asm__("Fn_7100A62648");

// 0x7100A62648
void StartTurn(Turner* self, s32 state, const TurnSettings* settings) {
    if (state != -1) {
        if (state == 2) {
            if (self->mLastState != 2) {  // cold
                self->mLastState = self->mState;
                self->mState = 2;
            }
        } else {
            self->mState = state;
            self->mLastState = -1;
        }
    }
    f32 half = settings->mAngle * 0.5f;
    f32 cosine = Cosine(half);
    f32 sine = Sine(half);
    self->mTurn[0] = cosine;
    self->mTurn[1] = sine * 0.0f;
    self->mTurn[2] = sine;
    self->mTurn[3] = sine * 0.0f;
    self->mKinds = {(u32)settings->mKind, self->mKinds.mNow};
    self->mWait = settings->mWait;
}

class COutputStream {
public:
    void Write(const void* data, size_t size);

    u8 unk00[0x30];
    s32 mIsBig;  // 0x30
};
struct KeyedEntry {
    u8 mBytes[0x50];
};
struct EntryWriterBase {
    virtual void F00();
    virtual void F08();
    virtual void WriteHeader(COutputStream* out);  // +0x10
};
struct EntryWriter : EntryWriterBase {
    u8 unk08[0x28];
    s32 mCount;            // 0x30
    u32 mKey;              // 0x34
    KeyedEntry* mEntries;  // 0x38
};
void WriteCommonPart(EntryWriter* self, COutputStream* out) __asm__("Fn_7100E55474");
void WriteEntry(KeyedEntry* entry, COutputStream* out) __asm__("Fn_7100E5A2C0");
void WriteEntries(EntryWriter* self, COutputStream* out) __asm__("Fn_7100E5A590");

// 0x7100E5A590
[[gnu::cold]] void WriteEntries(EntryWriter* self, COutputStream* out) {
    self->WriteHeader(out);
    WriteCommonPart(self, out);
    auto hostKey = self->mKey;
    auto isBig = out->mIsBig;
    u32 key = hostKey;
    if (isBig == 0)
        key = __builtin_bswap32(key);  // cold
    out->Write(&key, 4);
    for (s32 i = 0; i < self->mCount; ++i)
        WriteEntry(&self->mEntries[i], out);
}

struct RandomDelay {
    u32 mId;
    u32 unk04;
    f32 mTime;  // 0x08
    bool mOn;   // 0x0C
    u8 unk0D[3];
    const f32* mSettings;  // 0x10, the lowest and the highest time are the values 12 and 13
};
struct RandomDelays {
    struct Owner {
        u8 unk00[0x90];
        u32* mSeed;
    };

    u8 unk00[0x20];
    Owner* mOwner;
    u8 unk28[0x58];
    s32 mCount, mCapacity;  // 0x80
    RandomDelay* mItems;    // 0x88
    u32 mTarget;            // 0x90
};
struct DelayMessage {
    u32 mId;
    bool mA, mB;
};
void* FindTarget(void* world, u32 id) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");
f32 RandomBetween(u32* seed, f32 low, f32 high) __asm__("_Z12RandomRangeFPjff");
void SendDelay(void* target, const DelayMessage* message) __asm__("Fn_71004EA490");
void StartDelays(RandomDelays* self, void* world) __asm__("Fn_7100B57034");

// 0x7100B57034
[[gnu::cold]] void StartDelays(RandomDelays* self, void* world) {
    void* target = FindTarget(world, self->mTarget);
    if (!target)
        return;
    u32* seed = self->mOwner->mSeed;
    RandomDelay* item = self->mItems;
    RandomDelay* last = self->mCount + item;
    if (item == last)
        return;
    for (; item != last; ++item) {
        if (!item->mOn)
            continue;
        item->mTime = RandomBetween(seed, item->mSettings[12], item->mSettings[13]);
        DelayMessage message = {item->mId, true, true};
        SendDelay(target, &message);
    }
}

// a 3x4 matrix; the last column is the position
struct Rows {
    f32 m[12];
};
struct PlacedEntity {
    u8 unk00[0x38];
    const Rows* mRows;  // 0x38
};
struct Attached {
    virtual void F00();
    virtual void F08();
    virtual u32 GetType();  // +0x10
};
struct AttachWorld {
    struct Slot {
        Attached* mEntity;
        u64 m08;
    };
    struct Player {
        u8 unk00[0x20];
        PlacedEntity* mEntity;
    };

    u8 unk00[0x570160];
    Slot mSlots[0x18010];  // 0x570160, and more
    u8 unk6F0260[8];
    Player* mPlayer;  // 0x6F0268
};
OFFSET_ASSERT(AttachWorld, mPlayer, 0x6F0268);
struct HeightPlacer {
    u8 unk00[0x20];
    PlacedEntity* mOwner;
    u8 unk28[0x14];
    u32 mAttached;  // 0x3C
    u8 unk40[0x154];
    f32 mHeight;  // 0x194
};
void CopyRows(Rows* to, const Rows* from, size_t size) __asm__("memcpy");
void SetAttachTransform(Attached* self, AttachWorld* world, const Rows* rows, bool, bool, void*)
    __asm__("_Z24SetAttachTransform216650P16Attachment216650P11World216650PK9Mtx216650jj13OptF32_216650");
void PlaceAtHeight(HeightPlacer* self, AttachWorld* world) __asm__("Fn_710130CCC8");

// 0x710130CCC8: turned like the owner, below or above its own place
[[gnu::cold]] void PlaceAtHeight(HeightPlacer* self, AttachWorld* world) {
    const Rows* from = self->mOwner->mRows;
    const AudioVec3* at = (const AudioVec3*)(from + 1) + 1;
    f32 x = at->x;
    f32 z = at->z;
    f32 y = self->mHeight;
    Rows rows;
    CopyRows(&rows, from, 0x2C);
    Attached* attached = world->mSlots[self->mAttached & 0x1FFFF].mEntity;
    rows.m[3] = x;
    rows.m[7] = y;
    rows.m[11] = z;
    attached->GetType();
    SetAttachTransform(attached, world, &rows, false, false, nullptr);
}

struct GroundDirection {
    f32 x, z;
};
bool IsWithinAngle(const GroundDirection& a, const GroundDirection& b, const f32& angle)
    __asm__("_Z13WithinAngle2DRK4Dir2S1_RKf");
struct Watcher {
    u8 unk00[0x178];
    f32 mAngle;  // 0x178, in degrees
    u32 mWho;
};
AudioVec3 FacingOf(const Watcher* self, AttachWorld* world, u32 who) __asm__("Fn_71006CE1E4");
bool FacesPlace(const Watcher* self, AttachWorld* world, const AudioVec3* at) __asm__("Fn_71006CE02C");

// 0x71006CE02C: always without a player
[[gnu::cold]] bool FacesPlace(const Watcher* self, AttachWorld* world, const AudioVec3* at) {
    const PlacedEntity* entity = world->mPlayer->mEntity;
    bool isWithin;
    if (entity) {
        const Rows* rows = entity->mRows;
        AudioVec3 facing = FacingOf(self, world, self->mWho);
        GroundDirection ahead = {facing.x, facing.z};
        auto x = rows->m[3];
        auto z = rows->m[11];
        GroundDirection to = {at->x - x, at->z - z};
        f32 angle = self->mAngle * 0.017453292f;
        isWithin = IsWithinAngle(ahead, to, angle);
    }
    return entity == nullptr || isWithin;  // cold
}

// a value that follows a curve while another one goes through a range
struct CurveBlend {
    u8 unk00[0x20];
    u8 mTarget[0xCC];  // 0x20
    f32 mStart, mEnd;  // 0xEC
    f32 mFrom;         // 0xF4
    f32 mTo;           // 0xF8
    f32 mOtherTo;      // 0xFC
    bool mUseOther;    // 0x100
};
f32 EvaluateCurveAt(const void* curve, f32 t, const void*) __asm__("_Z15EvaluateCurveAtPKvfS0_");
void SetValue(void* target, f32 value) __asm__("Fn_71003472D0");
void UpdateBlend(CurveBlend* self, const void* curve, f32 at) __asm__("Fn_7100650F10");

// 0x7100650F10
[[gnu::cold]] void UpdateBlend(CurveBlend* self, const void* curve, f32 at) {
    f32 t;
    f32 start = self->mStart, end = self->mEnd;
    f32 low = start - end >= 0.0f ? end : start;
    f32 high = start - end >= 0.0f ? start : end;
    if (__builtin_fabsf(high - low) < 0.00001f) {
        t = 1.0f;  // cold
    } else {
        f32 v = low - at >= 0.0f ? low : at;
        v = v - high >= 0.0f ? high : v;
        t = (v - low) / (high - low);
    }
    auto place = self->mTarget;
    f32 share = EvaluateCurveAt(curve, t, nullptr);
    f32 from = self->mFrom;
    const f32* to = Opaque(&self->mOtherTo);
    const f32* normal = Opaque(&self->mTo);
    u8* target = Opaque(place);
    if (!self->mUseOther)
        to = normal;
    SetValue(target, (*to - from) * share + from);
}

struct SharedAny {
    void* mPtr;
    RefCounted* mOwner;
};
struct StepSender {
    u8 unk00[0x3C];
    u32 mStep;  // 0x3C
};
void PostEvent(void* self, u32 event, const SharedAny* data) __asm__("_ZN11EventPoster4PostEjRK10TSharedPtrIvE");
void SendStateOf(void* self, u32 state, void* context) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void NextStep(StepSender* self, void* context) __asm__("Fn_7101003A78");

// 0x7101003A78
void NextStep(StepSender* self, void* context) {
    switch (self->mStep) {
        case 1:
            self->mStep = 2;
            SendStateOf(self, 0x2BDF8FFC, context);
            break;
        case 0: {
            SharedAny none;
            none.mPtr = nullptr;
            none.mOwner = &gNullResource;
            gNullResource.AddRef();
            PostEvent(self, 0x41435456, &none);
            if (DropCount(&none.mOwner->mRefCount) <= 0)
                none.mOwner->Destroy();  // cold
            break;
        }
    }
}

struct RefreshRequest {
    u8 unk00[0x90];
    bool mIsPending;
};
struct RefreshWorld {
    struct Player {
        u8 unk00[0x20];
        void* mEvents;
    };

    u8 unk00[0x6F0268];
    Player* mPlayer;
};
void PostSharedEvent(void* events, u32 event, const SharedAny* data)
    __asm__("_Z15PostSharedEventP14EventSender566jRK10TSharedPtrIvE");
void SendRefresh(RefreshRequest* self, RefreshWorld* world) __asm__("Fn_7100C2D764");

// 0x7100C2D764
void SendRefresh(RefreshRequest* self, RefreshWorld* world) {  // hot
    if (!self->mIsPending)
        return;
    void* events = world->mPlayer->mEvents;  // cold
    if (!events)  // cold
        return;
    self->mIsPending = false;
    SharedAny none;
    none.mPtr = nullptr;  // cold
    none.mOwner = &gNullResource;  // cold
    gNullResource.AddRef();  // cold
    PostSharedEvent(events, 0x41435456, &none);  // cold
    if (DropCount(&none.mOwner->mRefCount) <= 0)
        none.mOwner->Destroy();  // count 0
}
