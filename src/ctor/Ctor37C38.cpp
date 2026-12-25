// Flushes the pending objects of a registry under its mutex (+0x40E0): every pending object (list +0x4028,
// links +0xDC8 / +0xDD0) without an id, or whose id is in one of the two id lists (+0x4040, +0x4090), moves
// to the done list (+0x4010, links +0xDB8 / +0xDC0). A done object of kind 2 with state 1 has its shape
// evaluated at its pose (quaternion +0x40 to a 3x4 matrix, the position +0x28 relative to the origin +0x120)
// and the result recorded under its two ids twice: with its own extra data (+0x150) and with its shape's
// (+0x10); kind 2 records go to the maps of Fn_710027A7CC, other kinds into sorted 0x34-byte tables.
// The second id list is cleared at the end. Names are guesses.
#include "util/Mutex.h"

struct Out37C38 {
    u32 mWords[6];
};

struct Extra37C38 {
    u32 mWords[5];
};

struct Mtx34_37C38 {
    f32 m[3][4];
};

struct Shape37C38 {
    virtual void Unk00();
    virtual void Unk08();
    virtual Out37C38 Evaluate(const Mtx34_37C38* pose);  // +0x10
    u8 _08[8];
    Extra37C38 mExtra;                                   // 0x10
};

struct Obj37C38 {
    u32 mIdA;              // 0x000
    u32 mIdB;              // 0x004
    s32 mId;               // 0x008
    s32 mKind;             // 0x00C
    s32 mState;            // 0x010
    u8 _014[0x14];
    f64 mPos[3];           // 0x028
    f32 mRot[4];           // 0x040
    u8 _050[0xD0];
    f64 mOrigin[3];        // 0x120
    u8 _138[0x18];
    Extra37C38 mExtra;     // 0x150
    u8 _164[4];
    Shape37C38* mShape;    // 0x168
    u8 _170[0xDB8 - 0x170];
    Obj37C38* mDonePrev;   // 0xDB8
    Obj37C38* mDoneNext;   // 0xDC0
    Obj37C38* mPendPrev;   // 0xDC8
    Obj37C38* mPendNext;   // 0xDD0
};

struct Record37C38 {
    u32 mIdA;           // 0x00
    u32 mIdB;           // 0x04
    Out37C38 mOut;      // 0x08
    Extra37C38 mExtra;  // 0x20
};
static_assert(sizeof(Record37C38) == 0x34);

struct Table37C38 {
    s32 mCount;
    Record37C38 mRecords[2048];
};
static_assert(sizeof(Table37C38) == 0x1A004);

struct IdList37C38 {
    s32 mCount;        // 0x00
    u8 _04[4];
    s32 mInlineCount;  // 0x08
    u8 _0C[0x2C];
    s32 mHeapCount;    // 0x38
    u8 _3C[0xC];
    s32* mData;        // 0x48
};
static_assert(sizeof(IdList37C38) == 0x50);

struct Registry37C38 {
    u8 _0000[0x4010];
    Obj37C38* mDoneHead;     // 0x4010
    Obj37C38* mDoneTail;     // 0x4018
    u64 mDoneCount;          // 0x4020
    Obj37C38* mPendHead;     // 0x4028
    Obj37C38* mPendTail;     // 0x4030
    u64 mPendCount;          // 0x4038
    IdList37C38 mIds;        // 0x4040
    IdList37C38 mNewIds;     // 0x4090
    nn::os::MutexType mMutex;  // 0x40E0
    u8 _4100[0x20];
    Table37C38 mOwnTable;    // 0x4120
    u8 _1E124[4];
    u8 mOwnMap[0x68];        // 0x1E128
    Table37C38 mShapeTable;  // 0x1E190
    u8 _38194[4];
    u8 mShapeMap[1];         // 0x38198
};

void Record27A7CC(void* map, const u32* idA, const u32* idB, const Out37C38* out, const Extra37C38* extra)
    __asm__("Fn_710027A7CC");

void Fn_7100037C38(Registry37C38* self) __asm__("Fn_7100037C38");

namespace {

[[gnu::always_inline]] inline bool Contains(const IdList37C38* list, s32 id) {
    const s32* it = list->mData;
    const s32* end = list->mData + list->mCount;
    for (; it != end; ++it) {
        if (*it == id)
            break;
    }
    return it != end;
}

[[gnu::always_inline]] inline void Insert(Table37C38* table, u32 idA, u32 idB, const Out37C38& out,
                                          const Extra37C38& extra) {
    Record37C38* base = table->mRecords;
    Record37C38* end = base + table->mCount;
    Record37C38* pos = base;
    s64 len = end - base;
    while (len > 0) {
        s64 half = (u64)len >> 1;
        Record37C38* mid = pos + half;
        if ((u16)mid->mIdA < (u16)idA) {
            pos = mid + 1;
            len = len - half - 1;
        } else {
            len = half;
        }
    }
    if (pos != end && pos->mIdA == idA) {
        pos->mOut = out;
        pos->mExtra = extra;
        return;
    }
    Out37C38 o = out;
    Extra37C38 x = extra;
    if (pos < base || end < pos)
        return;
    for (Record37C38* p = end; p != pos; --p)
        __builtin_memcpy(p, p - 1, sizeof(Record37C38));
    pos->mIdA = idA;
    pos->mIdB = idB;
    pos->mOut = o;
    pos->mExtra = x;
    table->mCount++;
}

}  // namespace

// M: equiv REAL-EQUAL (tools/synth/Fn37C38.py, 128 states, 95 % covered, --max-insns 400000) with the stack
// buffer window at 24 bytes (POINTEE / MP4_EQUIV_POINTEE_SAME); at 48 only bytes past the 24-byte result
// differ (other locals). 20 of 24 mutations caught, 2 not executed.
// 0x7100037C38
void Fn_7100037C38(Registry37C38* self) {
    nn::os::LockMutex(&self->mMutex);
    for (Obj37C38* obj = self->mPendHead; obj;) {
        s32 id = obj->mId;
        if (id != -1 && !Contains(&self->mIds, id) && !Contains(&self->mNewIds, id)) {
            obj = obj->mPendNext;
            continue;
        }
        Obj37C38* tail = self->mDoneTail;
        obj->mDoneNext = nullptr;
        obj->mDonePrev = tail;
        if (tail)
            tail->mDoneNext = obj;
        self->mDoneCount++;
        if (!self->mDoneHead)
            self->mDoneHead = obj;
        if (self->mDoneTail == tail)
            self->mDoneTail = obj;
        Obj37C38* next = obj->mPendNext;
        if (self->mPendHead == obj)
            self->mPendHead = next;
        if (self->mPendTail == obj)
            self->mPendTail = obj->mPendPrev;
        self->mPendCount--;
        if (obj->mPendPrev)
            obj->mPendPrev->mPendNext = obj->mPendNext;
        if (obj->mPendNext)
            obj->mPendNext->mPendPrev = obj->mPendPrev;
        obj->mPendPrev = nullptr;
        obj->mPendNext = nullptr;
        if (obj->mKind == 2 && obj->mState == 1) {
            f32 px = (f32)(obj->mPos[0] - obj->mOrigin[0]);
            f32 py = (f32)(obj->mPos[1] - obj->mOrigin[1]);
            f32 pz = (f32)(obj->mPos[2] - obj->mOrigin[2]);
            f32 qw = obj->mRot[0], qx = obj->mRot[1], qy = obj->mRot[2], qz = obj->mRot[3];
            f32 x2 = qx + qx, y2 = qy + qy, z2 = qz + qz;
            f32 xx = qx * x2, yy = qy * y2, zz = qz * z2;
            f32 xy = x2 * qy, xz = x2 * qz, yz = y2 * qz;
            f32 wx = qw * x2, wy = qw * y2, wz = qw * z2;
            Mtx34_37C38 pose;
            pose.m[0][0] = (1.0f - yy) - zz;
            pose.m[0][1] = xy - wz;
            pose.m[0][2] = xz + wy;
            pose.m[0][3] = px;
            pose.m[1][0] = xy + wz;
            pose.m[1][1] = (1.0f - xx) - zz;
            pose.m[1][2] = yz - wx;
            pose.m[1][3] = py;
            pose.m[2][0] = xz - wy;
            pose.m[2][1] = wx + yz;
            pose.m[2][2] = (1.0f - xx) - yy;
            pose.m[2][3] = pz;
            Out37C38 out = obj->mShape->Evaluate(&pose);
            u32 idA = obj->mIdA;
            u32 idB = obj->mIdB;
            if (obj->mKind == 2)
                Record27A7CC(self->mOwnMap, &idA, &idB, &out, &obj->mExtra);
            else
                Insert(&self->mOwnTable, idA, idB, out, obj->mExtra);
            const Extra37C38* extra = &obj->mShape->mExtra;
            idA = obj->mIdA;
            idB = obj->mIdB;
            if (obj->mKind == 2)
                Record27A7CC(self->mShapeMap, &idA, &idB, &out, extra);
            else
                Insert(&self->mShapeTable, idA, idB, out, *extra);
        }
        obj = next;
    }
    self->mNewIds.mCount = 0;
    self->mNewIds.mInlineCount = 0;
    self->mNewIds.mHeapCount = 0;
    nn::os::UnlockMutex(&self->mMutex);
}
