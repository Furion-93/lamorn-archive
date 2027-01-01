// More methods of objects whose classes are not known yet. Names are guesses.
#include "math/AudioVec3.h"
#include "util/Opaque.h"
#include "util/RefCounted.h"

void CopyBytes(void* to, const void* from, size_t size) __asm__("memcpy");

// a task that is a method of some object
struct TaskTarget;
typedef bool (TaskTarget::*TaskMethod)(void* world);
struct Task {
    u32 mId;
    u8 unk04[0xDC];
    TaskTarget* mTarget;  // 0xE0
    u64 mMethod[2];       // 0xE8, a TaskMethod
    u8 unkF8[0xE8];
};
struct TaskList {
    s32 mCount;
    u8 unk04[0xF1C];
    Task* mTasks;  // 0xF20
};
extern TaskList gTasks __asm__("g_7101876210");
extern bool gTaskDone __asm__("g_7101877138");
bool RunTask(u8* world) __asm__("Fn_7100E7FAA0");

// 0x7100E7FAA0: until it is done
bool RunTask(u8* world) {
    if (!gTaskDone) {
        u32 id = *(u32*)(world + 0x7F590);
        for (Task *task = gTasks.mTasks, *last = task + gTasks.mCount; task != last; ++task)
            if (task->mId == id) {  // count 3000
                TaskTarget* target = task->mTarget;
                TaskMethod method = *(TaskMethod*)&task->mMethod;
                bool done = (target->*method)(world);
                gTaskDone = done;
                return done;
            }
    }
    return true;
}

// a frame that goes along with a state
struct StateSender {
    u32 mId;
    u8 mFrame[0x30];
    bool mHasFrame;  // 0x34
};
struct SenderFrame {
    f32 mRows[3][4];
};
struct SenderEntity {
    u8 unk00[0x38];
    const SenderFrame* mFrame;  // 0x38
};
struct BackSideCheck {
    u8 unk00[0x18];
    u32 mId;
    const SenderEntity* mEntity;  // 0x20
    u8 unk28[0x134];
    bool mSent;  // 0x15C
};
extern u32 gBackSideState __asm__("g_71019E096C");
void SendStateFrom(void* self, u32 state, void* context, StateSender* sender)
    __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
void CheckBackSide(BackSideCheck* self, void* context, const AudioVec3* direction) __asm__("Fn_710075F1B0");

// 0x710075F1B0: sends the state once, when the direction points against the entity's own
void CheckBackSide(BackSideCheck* self, void* context, const AudioVec3* direction) {  // hot
    if (self->mSent)
        return;
    const SenderFrame* frame = self->mEntity->mFrame;
    AudioVec3 forward = {frame->mRows[0][2], frame->mRows[1][2], frame->mRows[2][2]};
    if (direction->x * forward.x + direction->y * forward.y + direction->z * forward.z < 0.0f) {
        self->mSent = true;
        StateSender sender;
        sender.mId = self->mId;
        sender.mHasFrame = true;
        const SenderFrame* from = self->mEntity->mFrame;
        CopyBytes(sender.mFrame, from, 0x30);
        SendStateFrom(self, gBackSideState, context, &sender);
    }
}

constexpr u32 kNoChoice = 0x1344B4AA;
struct ChoiceId {
    u32 mKind;
    u32 m04, m08, m0C, m10;
};
struct ChoiceOwner {
    u8 unk00[0x48];
    ChoiceId mChoice;
};
struct ChoiceMessage {
    u64 m00;
    ChoiceId mChoice;
};
void* FindNextChoice(void* self, void* context, const ChoiceId* from, const ChoiceId* to, bool) __asm__("Fn_7100F10F5C");
const ChoiceId* ChoiceOf(void* entry) __asm__("Fn_71001CFE90");
void SendState(void* self, u32 state, void* context) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void ChangeChoice(ChoiceOwner* self, void* context, const ChoiceMessage* message) __asm__("Fn_7100A16CE0");

// 0x7100A16CE0
void ChangeChoice(ChoiceOwner* self, void* context, const ChoiceMessage* message) {
    if (message->mChoice.mKind == kNoChoice)
        return;
    if (self->mChoice.mKind != kNoChoice) {
        ChoiceId was = self->mChoice;
        self->mChoice = *ChoiceOf(FindNextChoice(self, context, &was, &message->mChoice, true));
        SendState(self, 0xF8C2C4FE, context);
    }
}

struct QueryParam {
    u32 mValue, mSize;
};
struct Query {
    QueryParam mParams[4];
    s64 mIds[5];
};
struct QueryResult {
    f32 mScore;
    s32 mIndex;
};
struct QueryTarget {
    struct Table {
        u8 unk00[0x90];
        void* m90;
    };
    const Table* mVtable;
};
extern const u32 gQueryKinds[] __asm__("g_71013CFB84");
s32 QueryKindOf(void* self) __asm__("Fn_71001ED3FC");
QueryResult RunQuery(QueryTarget* target, void* world, void* method, const Query* query) __asm__("Fn_71002F7704");
s32 FindBest(void* self, void* world, QueryTarget* target) __asm__("Fn_7100BCE4C4");

// 0x7100BCE4C4: -1 below a score of 100
s32 FindBest(void* self, void* world, QueryTarget* target) {
    u32 kind = gQueryKinds[QueryKindOf(self)];
    Query query = {{{0xB4765EA8, 8}, {5, 4}, {kind, 4}, {0, 4}}, {-1, -1, -1, -1, -1}};
    QueryResult result = RunQuery(target, world, target->mVtable->m90, &query);
    return result.mScore >= 100.0f ? result.mIndex : -1;
}

struct StretchSource {
    virtual void F00();
    virtual void F08();
    virtual bool IsReady();  // +0x10
    virtual s64 Count();     // +0x18
};
struct Stretch {
    u8 unk00[0x38];
    s64 mFirst, mLast;  // 0x38, mLast below 0 for all of it
    u8 unk48[0x28];
    s64 mEnd, mAt;  // 0x70
    u8 unk80[0x28];
    StretchSource* mSource;  // 0xA8
};
bool IsInStretch(const Stretch* self) __asm__("Fn_7100E6B1E8");

// 0x7100E6B1E8
[[gnu::cold]] bool IsInStretch(const Stretch* self) {
    if (!self->mSource)
        return false;
    if (!self->mSource->IsReady())
        return false;
    s64 n = self->mSource->Count();
    s64 base = self->mEnd - n;
    s64 first = self->mFirst < n ? self->mFirst : 0;
    s64 last = self->mLast < 0 ? n : self->mLast;
    first = first < 0 ? 0 : n - 1 < first ? n - 1 : first;
    last = first < last ? (n < last ? n : last) : first + 1;
    return first + base <= self->mAt && self->mAt < last + base;
}

// a point on a moving object
struct LocalPoint {
    u8 unk00[0x58];
};
struct PointLink {
    u8 unk00[0x18];
    s32 mKind;  // 0x18
    u8 unk1C[4];
    LocalPoint mFrom, mTo;  // 0x20, 0x78
};
struct LinkUser {
    u8 unk00[0xBDC];
    s32 mId;
};
struct LinkOwner {
    u8 unk00[0xA8];
    PointLink* mLink;
};
AudioVec3 WorldPoint(const LocalPoint* point) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");
bool CanNormalize(const AudioVec3* v) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
LinkOwner* OwnerOf(const LinkUser* user, void* world) __asm__("Fn_71012C84B4");
bool HasLinkDirection(const LinkUser* self, void* world) __asm__("Fn_71012CB74C");

// 0x71012CB74C
[[gnu::cold]] bool HasLinkDirection(const LinkUser* self, void* world) {  // hot
    if (self->mId != -1)
        return false;
    PointLink* link = OwnerOf(self, world)->mLink;  // cold
    const LocalPoint* start = &link->mFrom;  // cold
    if (link->mKind != 2)  // cold
        return false;  // cold
    AudioVec3 to = WorldPoint(&link->mTo);  // cold
    AudioVec3 from = WorldPoint(start);  // cold
    AudioVec3 d = {to.x - from.x, to.y - from.y, to.z - from.z};  // cold
    return CanNormalize(&d);  // cold
}

struct CullBox {
    u64 a, b, c;
};
struct DrawRecord {
    void* mOwner;
    CullBox mBox;
    bool mOn;  // 0x20
    u64 m24 __attribute__((packed, aligned(4)));
};
struct CullTarget {
    u8 unk00[0x35];
    u8 mFlags35;
    bool mIsOn;  // 0x36
    u8 unk37[0x39];
    CullBox mBox;  // 0x70
    u8 unk88[0x30];
    u8 mMask;  // 0xB8
    u8 unkB9[7];
    u32 mFlags;  // 0xC0
};
struct CullView {
    u8 unk00[0x28];
    void* mFrustums;
};
struct DrawLists {
    u8 unk00[0x58];
    u8 mFirst[0x40], mSecond[0x40];
};
bool IsBoxVisible(const void* self, const void* frustums, u8 mask, const void* box)
    __asm__("_Z18IsBoxVisibleMaskedPK10CullObjectPK12CullFrustumshPK8CullAABB");
void AddDrawRecord(void* list, const DrawRecord* record)
    __asm__("_Z16AddScratchRecordP17ScratchRecordListPK15ScratchRecord30");
void CullAndAdd(CullTarget* self, void*, void*, const CullView* view, DrawLists* lists) __asm__("Fn_71012F3BC0");

// 0x71012F3BC0
void CullAndAdd(CullTarget* self, void*, void*, const CullView* view, DrawLists* lists) {
    if (!self->mIsOn)
        return;
    bool visible = IsBoxVisible(self, view->mFrustums, self->mMask, &self->mBox);
    self->mFlags35 = (self->mFlags35 & ~4) | (visible ? 4 : 0);
    if (visible) {
        bool first = self->mFlags & 0x10000;
        DrawRecord record = {self, self->mBox, false, 0};
        AddDrawRecord(first ? lists->mFirst : lists->mSecond, &record);
    }
}

// a reference in an object that is given on
struct Counted {
    virtual void F00();
    virtual void Destroy();
    s32 mCount;
};
struct CountedHolder {
    u64 m00, m08;
    Counted* mObject;  // 0x10
};
struct CountedSource {
    u64 m00, m08;
    Counted* mObject;  // 0x10
    u8 unk18[0x11];
    bool mIsDirty;  // 0x29
};
struct OffsetTable {
    u8 unk00[0x14];
    u16 mObjectOffset, mFlagsOffset;  // 0x14
};
struct MaskedFlags {
    u32 m00, mSet, mMask;
};
void GiveCounted(CountedSource* self, OffsetTable* table, CountedHolder* to) __asm__("Fn_7100641DC8");

// 0x7100641DC8: to the holder, or into the table without one
[[gnu::cold]] void GiveCounted(CountedSource* self, OffsetTable* table, CountedHolder* to) {
    if (to) {
        Counted* object = self->mObject;  // cold
        Counted* was = to->mObject;  // cold
        if (was != object) {
            if (was) {
                if (--was->mCount <= 0)
                    was->Destroy();  // warm 5
            }
            to->mObject = object;
            if (object)  // count 3000
                ++object->mCount;
        }
    } else {
        u64 offset = table->mObjectOffset;  // cold
        *(Counted**)((u8*)table + offset) = self->mObject;  // cold
    }
    self->mIsDirty = false;
    MaskedFlags* flags = (MaskedFlags*)((u8*)table + table->mFlagsOffset);
    flags->mSet |= 0x3E & flags->mMask;
}

// cells of a picture in three sizes
struct CellPicture {
    u8 unk00[0x48];
    u8 mCells[8];  // 0x48, and more
};
struct CellIndex {
    u32 mColumn, mRow;
};
u32 CopyRows(const u8* from, u8* to, u32 pitch, u32 size) __asm__("_Z14CopyRows416180PKhPhjj");
u32 CopyCell(CellPicture* self, const CellIndex* at, const u8* const* from) __asm__("Fn_71004160D4");

// 0x71004160D4
u32 CopyCell(CellPicture* self, const CellIndex* at, const u8* const* from) {
    u32 row = 0x540 * at->mRow;
    u32 i = at->mColumn * 16 + row;
    u32 first = CopyRows(*from, self->mCells + i, 0x70, 0x10);
    return CopyRows(*from + 0xC0, self->mCells + i + 0x24C0, 0x70, 0x10) + first +
           CopyRows(*from + 0x180, self->mCells + (u64)i * 8 + 0xDC80, 0x380, 0x80);
}

// tests that may forbid something
struct ForbidTarget {
    virtual void F00();
};
struct ForbidTest {
    u8 unk00[0x10];
    ForbidTest* mNext;
    ForbidTarget* mTarget;
    bool (ForbidTarget::*mTest)(void* world);  // 0x20
};
struct ForbidOwner {
    u8 unk00[0x30];
    u8* mInfo;
    u8 unk38[0x210];
    ForbidTest* mFirst;  // 0x248
    u8 unk250[0x2388];
    s32 mBlockCount;  // 0x25D8
    f32 mBlockTime;   // 0x25DC
};
struct ForbidWorld {
    struct State {
        u64 m00;
        u8* m08;
    };
    u8 unk00[0x10];
    State* mState;
};
bool IsPositive(void* table, const u32* key) __asm__("_Z16IsPositive5339D0P11Table5339D0PKj");
bool IsAllowed(ForbidOwner* self, ForbidWorld* world) __asm__("Fn_7100B457E8");

// 0x7100B457E8
bool IsAllowed(ForbidOwner* self, ForbidWorld* world) {
    bool allowed = false;
    if (!(IsPositive(*(void**)(0x7F5F0 + world->mState->m08), (const u32*)(self->mInfo + 0x784)) &
          (self->mBlockCount <= 0) & !(self->mBlockTime > 0.0f)))
        return allowed;
    ForbidTest* test = self->mFirst;
    while (test) {
        ForbidTest* next = test->mNext;
        if ((test->mTarget->*test->mTest)(world))
            break;
        test = next;
    }
    allowed = test == nullptr;  // warm 5
    return allowed;
}

// values of a material at the places its layout gives
struct ValueLayout {
    u8 unk00[0x28];
    u32 mB, mPosition, mScale, mD;  // 0x28
};
struct ValueBuffer {
    u8 unk00[0x18];
    const ValueLayout* mLayout;
    u8 unk20[0x18];
    f32* mValues;  // 0x38
    u8 unk40[0x74];
    f32 mB4;
};
struct FourWords {
    u64 a, b;
};
[[gnu::always_inline, gnu::nodebug]] inline f32 AtLeast(f32 v, f32 low) {
    return v - low >= 0.0f ? v : low;
}
void SetPlacementValues(ValueBuffer* self, const AudioVec3* position, const FourWords* b, const AudioVec3* scale,
                        const FourWords* d, f32 value) __asm__("Fn_710031CC14");

// 0x710031CC14: no scale is below 1/1024
void SetPlacementValues(ValueBuffer* self, const AudioVec3* position, const FourWords* b, const AudioVec3* scale,
                        const FourWords* d, f32 value) {
    const ValueLayout* layout = self->mLayout;
    *(FourWords*)(self->mValues + (layout->mB & 0x7FF)) = *b;
    AudioVec3 s = {AtLeast(scale->x, 0.0009765625f), AtLeast(scale->y, 0.0009765625f),
                   AtLeast(scale->z, 0.0009765625f)};
    *(AudioVec3*)(self->mValues + (layout->mScale & 0x7FF)) = s;
    *(AudioVec3*)(self->mValues + (layout->mPosition & 0x7FF)) = *position;
    *(FourWords*)(self->mValues + (layout->mD & 0x7FF)) = *d;
    self->mB4 = value;
}
