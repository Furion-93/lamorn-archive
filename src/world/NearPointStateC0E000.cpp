// Update of a state machine (states at +0xF8, current index at +0x100): when the flag at 0x553 is set and the
// current state is done (vtable +0x70), it is told so (+0xE8); then, if the linked entity of type 0xD0368513
// (handle at 0xDC) has bit 4 at +0xBE0 of its info set, the linked pose entity (type 0x21C57D2B, handle at
// 0xE0) has a live pose record, nothing is pending at 0x39C and the info's point list is on, the first point
// of kind 3 from index max(0x394, 1) on is looked up: when it lies within 5 units of the pose's offset
// position, the current state's +0xD8 runs. Names are guesses.
// Status M (behaviour checked): 102 instruction differences (the shared return block is placed later, register and float scheduling).
// Generated equiv INCONCLUSIVE 89 %, 0 different; synth states (tools/synth/NearPointStateC0E000.py, --real)
// REAL-EQUAL 96 % / 92 %; breaks caught (distance 25 -> 9, kind 3 -> 2, first index 1 -> 2, no Finish call).
#include "game/EntityWorld.h"

struct Vec3f {
    f32 x, y, z;
};

struct ItemList2BAD3C;

struct LocalPoint2BAD3C {
    ItemList2BAD3C* mList;  // 0x00
    u32 mId;                // 0x08
    Vec3f mLocal;           // 0x0C

    Vec3f WorldPoint() const;  // 0x71002BAD3C
};

struct PointC0E000 {
    LocalPoint2BAD3C mPoint;  // 0x00
    u8 _18[0x28];
    s32 mKind;                // 0x40
    u8 _44[0x14];
};
static_assert(sizeof(PointC0E000) == 0x58);

struct InfoC0E000 {
    u8 _00[0x18];
    s32 mCount;               // 0x18
    u8 _1C[4];
    PointC0E000 mPoints[1];   // 0x20
    // mFlags at 0xBE0, mPointsOn at 0xD0E (behind the real array)
};

// the linked entity's info (at +0xA8)
static inline InfoC0E000* InfoOf(EntityBase* e) {
    return *(InfoC0E000**)((u8*)e + 0xA8);
}

struct PoseRecordC0E000 {
    u32 mHandle;   // 0x00
    u8 _04[0x24];
    f64 mPos[3];   // 0x28
    u8 _40[0xE0];
    f64 mOrigin[3];  // 0x120
};

struct StateC0E000 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual bool IsDone();  // +0x70
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual void UnkA8();
    virtual void UnkB0();
    virtual void UnkB8();
    virtual void UnkC0();
    virtual void UnkC8();
    virtual void UnkD0();
    virtual void Reach(EntityWorld* world, f32 dt);  // +0xD8
    virtual void UnkE0();
    virtual void Finish();  // +0xE8
};

struct StateSlotC0E000 {
    StateC0E000* mState;
    u64 _08;
};

struct ObjC0E000 {
    u8 _00[0xDC];
    u32 mLinked;               // 0xDC
    u32 mPose;                 // 0xE0
    u8 _E4[0x14];
    StateSlotC0E000* mStates;  // 0xF8
    s32 mCurrent;              // 0x100
    u8 _104[0x290];
    s32 mFirstPoint;           // 0x394
    u8 _398[4];
    s32 mPending;              // 0x39C
    u8 _3A0[0x1B3];
    bool mActive;              // 0x553
};

// 0x7100C0E000
void NearPointStateC0E000(ObjC0E000* self, EntityWorld* world, f32 dt) {
    if (!self->mActive)
        return;
    if (!self->mStates[self->mCurrent].mState->IsDone())
        return;
    self->mStates[self->mCurrent].mState->Finish();
    EntityBase* linked = FindTypedEntityOnce(world, self->mLinked, 0xD0368513);
    if (!(*((u8*)InfoOf(linked) + 0xBE0) & 0x10))
        return;
    EntityBase* pose = FindTypedEntityOnce(world, self->mPose, 0x21C57D2B);
    RecordTable* records = world->mRecords;
    if (!records)
        return;
    u32 h = pose->mLinkHandle;
    PoseRecordC0E000* rec;
    if (h == 0xFFFFFFFF || !(rec = (PoseRecordC0E000*)records->mRecords[h & 0x7FF]) || rec->mHandle != h)
        return;
    if (self->mPending != 0)
        return;
    InfoC0E000* info = InfoOf(linked);
    if (!*((u8*)info + 0xD0E))
        return;
    s32 first = self->mFirstPoint > 1 ? self->mFirstPoint : 1;
    if (first > info->mCount)
        return;
    f32 x = (f32)(rec->mPos[0] - rec->mOrigin[0]);
    f32 y = (f32)(rec->mPos[1] - rec->mOrigin[1]);
    f32 z = (f32)(rec->mPos[2] - rec->mOrigin[2]);
    for (s32 i = first; i <= info->mCount; ++i) {
        PointC0E000* p = &info->mPoints[i - 1];
        if (p->mKind == 3) {
            Vec3f w = p->mPoint.WorldPoint();
            f32 dx = w.x - x;
            f32 dy = w.y - y;
            f32 dz = w.z - z;
            if (dx * dx + dy * dy + dz * dz < 25.0f)
                self->mStates[self->mCurrent].mState->Reach(world, dt);
            return;
        }
    }
}
