// Adds the owner record of an object (looked up by id) to a hybrid record list and returns it. With mode
// 1 and a previous list, a record of that id is moved over from there (the previous list then drops it:
// the last record takes its place). Otherwise the object gets a new listener node (appended to its
// intrusive list at +0x190) and the record holds the decomposed transforms of the object's own matrix
// (+0x138, columns scaled by +0x168) and of its parent's (+0x38: matrix at +0, scale at +0x30). Without
// an object it returns null. Names are guesses.
#include <arm_neon.h>

#include "math/Transform.h"
#include "util/Heap.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

class Owned574734 {
public:
    virtual void V00();
    virtual void Delete();  // +0x08
};

struct OwnerRecord574734 {
    DecomposedTransform mBlocks[3];  // 0x00
    u32 mId;                         // 0x78
    u8 pad7C[4];
    Owned574734* mOwned;             // 0x80
    u8 mFlags[3];                    // 0x88
    u8 pad8B[5];
};
static_assert(sizeof(OwnerRecord574734) == 0x90);


struct RecordVec574734 {
    s32 mCount;                  // 0x00
    s32 mCapacity;               // 0x04
    OwnerRecord574734* mData;    // 0x08
};

struct Records574734 {
    s32 mCount;                           // 0x000
    u8 mOnHeap;                           // 0x004
    u8 pad005[3];
    s32 mInlineCount;                     // 0x008
    u8 pad00C[4];
    OwnerRecord574734 mInline[5];         // 0x010
    RecordVec574734 mHeap;                // 0x2E0
    OwnerRecord574734* mItems;            // 0x2F0

    void Reserve(u64 count) __asm__("_ZN24HybridOwnerRecords0894907ReserveEm");  // 0x7100089490
};

void ReserveOwnerRecords574734(RecordVec574734* vec, u64 cap)
    __asm__("_Z19ReserveOwnerRecordsP12PolicyVectorI13OwnerRecord9025HeapUncheckedInlinePolicyEm");  // 0x7100089BB4
void PushRecord08930C(Records574734* records, OwnerRecord574734* rec) __asm__("Fn_710008930C");  // 0x710008930C
void MoveRecord574B10(OwnerRecord574734* dst, OwnerRecord574734* src) __asm__("Fn_7100574B10");  // 0x7100574B10

struct Listener574734;
struct Parent574734 {
    Matrix34 mMatrix;  // 0x00
    f32 mScale[3];     // 0x30
};

struct Object574734 {
    u8 pad000[0x18];
    u32 mId;                     // 0x018
    u8 pad01C[0x1C];
    Parent574734* mParent;       // 0x038
    u8 pad040[0x138 - 0x40];
    f32 mRows[3][4];             // 0x138 (not 16-aligned)
    f32 mScale[3];               // 0x168
    u8 pad174[0x1C];
    Listener574734* mHead;       // 0x190
    Listener574734* mTail;       // 0x198
    u64 mListenerCount;          // 0x1A0
};

static_assert(__builtin_offsetof(Object574734, mHead) == 0x190, "head");

struct Listener574734 {
    const void* mVtable;          // 0x00
    Listener574734* mPrev;        // 0x08
    Listener574734* mNext;        // 0x10
    void* mOwner;                 // 0x18
    void* mCallback;              // 0x20
    u64 m28;                      // 0x28
    u64 m30;                      // 0x30
    Listener574734** mList;       // 0x38
};

extern const u8 gListenerVtable574734[] __asm__("g_71017C4050");  // 0x71017C4050
void Callback574734() __asm__("Fn_7100BEA710");                    // 0x7100BEA710
Object574734* FindObject0895C0(u32 id, u32 a1, u32 mode) __asm__("Fn_71000895C0");  // 0x71000895C0

struct Rows574734 {
    float32x4_t r[3];
};

// the object's matrix with its first three columns scaled
static inline Rows574734 ScaledRows574734(const Object574734* o) {
    float32x4_t sx = vsetq_lane_f32(o->mScale[0], vdupq_n_f32(0), 0);
    float32x4_t sy = vsetq_lane_f32(o->mScale[1], vdupq_n_f32(0), 1);
    float32x4_t sz = vsetq_lane_f32(o->mScale[2], vdupq_n_f32(0), 2);
    Rows574734 out;
    for (int i = 0; i < 3; i++) {
        float32x4_t m = vld1q_f32(o->mRows[i]);
        float32x4_t t = vmulq_laneq_f32(sx, m, 0);
        t = vfmaq_laneq_f32(t, sy, m, 1);
        t = vfmaq_laneq_f32(t, sz, m, 2);
        float32x4_t w = vsetq_lane_f32(vgetq_lane_f32(m, 3), vdupq_n_f32(0), 3);
        out.r[i] = vaddq_f32(w, t);
    }
    return out;
}

static inline Matrix34 ScaledParent574734(const Parent574734* p) {
    Matrix34 m;
    for (int r = 0; r < 3; r++) {
        for (int c = 0; c < 3; c++)
            m.m[r][c] = p->mScale[c] * p->mMatrix.m[r][c];
        m.m[r][3] = p->mMatrix.m[r][3];
    }
    return m;
}

static inline void FillRecord574734(OwnerRecord574734* rec, const Rows574734& own, const Matrix34& parent,
                                    Listener574734* node, u32 id) {
    new (&rec->mBlocks[0]) DecomposedTransform(DecomposeTransform((const Matrix34*)&own));
    new (&rec->mBlocks[1]) DecomposedTransform(DecomposeTransform(&parent));
    new (&rec->mBlocks[2]) DecomposedTransform(DecomposeTransform(&parent));
}

OwnerRecord574734* AddOwnerRecord574734(void* owner, u32 a1, u32 mode, const u32* id, Records574734* records,
                                        Records574734* previous);  // 0x7100574734

// 0x7100574734
OwnerRecord574734* AddOwnerRecord574734(void* owner, u32 a1, u32 mode, const u32* id, Records574734* records,
                                        Records574734* previous) {
    if (mode == 1 && previous) {
        OwnerRecord574734* items = previous->mItems;
        OwnerRecord574734* end = items + previous->mCount;
        OwnerRecord574734* it = items;
        while (it != end && it->mId != *id)
            it++;
        if (it != previous->mItems + previous->mCount) {
            PushRecord08930C(records, it);
            OwnerRecord574734* last = previous->mItems + previous->mCount;
            if (it != last) {
                if (it + 1 != last)
                    MoveRecord574B10(it, last - 1);
                previous->mCount--;
                if (!previous->mOnHeap) {
                    s32 n = previous->mInlineCount;
                    if (Owned574734* p = previous->mInline[n - 1].mOwned) {
                        previous->mInline[n - 1].mOwned = nullptr;
                        p->Delete();
                    }
                    previous->mInlineCount--;
                } else {
                    s32 n = previous->mHeap.mCount;
                    if (Owned574734* p = previous->mHeap.mData[n - 1].mOwned) {
                        previous->mHeap.mData[n - 1].mOwned = nullptr;
                        p->Delete();
                    }
                    previous->mHeap.mCount--;
                }
            }
            return &records->mItems[records->mCount - 1];
        }
    }
    Object574734* obj = FindObject0895C0(*id, a1, mode);
    if (!obj)
        return nullptr;
    Rows574734 own = ScaledRows574734(obj);
    Matrix34 parent = ScaledParent574734(obj->mParent);
    Listener574734* node = (Listener574734*)operator new(sizeof(Listener574734), "NA(0)", nullptr);
    node->mVtable = gListenerVtable574734;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    node->mOwner = owner;
    node->mCallback = (void*)&Callback574734;
    node->m28 = 0;
    node->m30 = 0;
    node->mList = &obj->mHead;
    Listener574734* tail = obj->mTail;
    node->mPrev = tail;
    node->mNext = nullptr;
    if (tail)
        tail->mNext = node;
    obj->mListenerCount++;
    if (!obj->mHead)
        obj->mHead = node;
    if (obj->mTail == tail)
        obj->mTail = node;
    records->Reserve(records->mCount + 1);
    OwnerRecord574734* rec;
    if (!records->mOnHeap) {
        rec = &records->mInline[records->mInlineCount];
        FillRecord574734(rec, own, parent, node, obj->mId);
        rec->mFlags[0] = 0;
        rec->mFlags[1] = 0;
        rec->mFlags[2] = 0;
        rec->mOwned = (Owned574734*)node;
        rec->mId = obj->mId;
        records->mInlineCount++;
    } else {
        s32 n = records->mHeap.mCount;
        if (n >= records->mHeap.mCapacity) {
            s32 cap = records->mHeap.mCapacity;
            ReserveOwnerRecords574734(&records->mHeap, cap == 0 ? 4 : cap * 2);
            n = records->mHeap.mCount;
        }
        records->mHeap.mCount = n + 1;
        rec = &records->mHeap.mData[n];
        FillRecord574734(rec, own, parent, node, obj->mId);
        rec->mOwned = (Owned574734*)node;
        rec->mFlags[0] = 0;
        rec->mFlags[1] = 0;
        rec->mFlags[2] = 0;
        rec->mId = obj->mId;
        records->mItems = records->mHeap.mData;
    }
    s32 idx = records->mCount;
    records->mCount = idx + 1;
    return &records->mItems[idx];
}
