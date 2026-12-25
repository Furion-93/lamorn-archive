// One step of a script graph through a link (+0x30: the target node, kind in the top byte, index in the rest).
// The node (one array per kind in the graph's definition) acts by its state (+0x34):
//   2 a condition: its delegate (graph +0xB0, by the node's index +0x38; an unbound one is bound to the
//     default delegate 0x71018995B8 or, with overrides on (+0x250), to the first override of the node's id
//     (+0x20) or its parameter's id (+0x50 -> +8) in this graph or a parent) is asked with the parameter;
//     the answer (inverted by +0x58) picks the links to follow (+0x40 when true, +0x60 when false);
//   3 Init47520 runs the node, then its links +0x40 are followed;
//   1 / 4 the graph's current node (+0xF8) is left (Fn_7100047858 / Fn_7100045A8C) and the node entered: an
//     entered node 1 at once follows its first unnamed link that leads somewhere; id 0x375EAA8D sets +0x14E;
//   6 the parent graph's current node (state 4) is left through its link of the same name.
// Following links is Fn_7100046B18 (below). Returns whether the step led somewhere. Names are guesses.
// Status M: tools/synth/Fn46468.py, equiv.py --real --no-step-in --native 0x7100046B18 --max-insns 100000
// REAL-EQUAL (88 %); mutants 19/24 caught, 5 inconclusive (x3 left over at a call), none missed.
// Fn_7100046B18 M: tools/synth/Fn46B18.py, equiv.py --real --no-step-in --native 0x7100046468,0x7100047520
// --max-insns 100000 REAL-EQUAL (84 % of the original, which inlines Init47520); mutants 17/24 caught, 7
// inconclusive (x3 left over at the recursive call), none missed.
#include "types.h"

struct ScriptCtx46468;
struct ScriptTarget46468;

struct ScriptDelegate46468 {
    ScriptTarget46468* mObj;                                                  // 0x00
    bool (ScriptTarget46468::*mFn)(ScriptCtx46468* ctx, const void* param, f32 dt);  // 0x08
    const void* mManager;                                                     // 0x18, stored functor: mObj = this

    [[gnu::always_inline]] bool IsUnbound() const { return !mObj && !mFn && !mManager; }
    [[gnu::always_inline]] void Assign(const ScriptDelegate46468& o) {
        if (this == &o)
            return;
        mObj = o.mObj;
        mFn = o.mFn;
        mManager = o.mManager;
        if (mManager)
            mObj = (ScriptTarget46468*)this;
    }
    [[gnu::always_inline]] bool operator==(const ScriptDelegate46468& o) const {
        return mFn == o.mFn && mManager == o.mManager && (mManager || mObj == o.mObj);
    }
};
static_assert(sizeof(ScriptDelegate46468) == 0x20);

extern ScriptDelegate46468 g_71018995B8 __asm__("g_71018995B8");  // the default delegate (answers false)
extern const u8 g_7101899618[] __asm__("g_7101899618");             // the link for leaving a node

struct ScriptString46468 {
    u64 _00;
    const u8* mData;  // 0x08
    u64 _10;
    u64 mLength;      // 0x18

    [[gnu::always_inline]] bool operator==(const ScriptString46468& o) const {
        if (mLength != o.mLength)
            return false;
        u64 n = mLength;
        if (n == 0)
            return true;
        const u8* a = o.mData;
        const u8* b = mData;
        if (a == b)
            return true;
        do {
            if (*a++ != *b++)
                return false;
        } while (--n);
        return true;
    }
};

struct ScriptLink46468 {
    u8 _00[0x10];
    ScriptString46468 mName;  // 0x10
    u32 mTarget;              // 0x30, kind << 24 | index
    u8 _34[4];
};
static_assert(sizeof(ScriptLink46468) == 0x38);

struct ScriptLinks46468 {
    s32 mCount;
    u8 _04[4];
    ScriptLink46468* mData;  // 0x08
};

struct ScriptParam46468 {
    u8 _00[8];
    u32 mId;  // 0x08
};

struct ScriptNode46468 {
    ScriptString46468 mName;  // 0x00
    u32 mId;                  // 0x20
    u8 _24[0x10];
    u32 mState;               // 0x34
    s32 mCondition;           // 0x38
    u8 _3C[4];
    ScriptLinks46468 mOnTrue; // 0x40
    ScriptParam46468* mParam; // 0x50
    u8 mInvert;               // 0x58
    u8 _59[7];
    ScriptLinks46468 mOnFalse; // 0x60
};

// a node in state 1 (its links behind a pointer)
struct ScriptOuts46468 {
    u8 _00[0x10];
    s32 mCount;               // 0x10
    u8 _14[4];
    ScriptLink46468* mData;   // 0x18
};

// id -> delegate, a sorted head and an unsorted tail of keys
struct ScriptOverrides46468 {
    s32 mCount;                     // 0x00
    u8 _04[4];
    u32* mKeys;                     // 0x08
    s32 mValueCount;                // 0x10
    u8 _14[4];
    ScriptDelegate46468* mValues;   // 0x18
    u64 _20;
    s64 mSorted;                    // 0x28

    [[gnu::always_inline]] const ScriptDelegate46468* Find(u32 key) const {
        u32* keys = mKeys;
        s64 sorted = mSorted;
        u32* it = keys;
        if (sorted >= 1) {
            s64 len = sorted & 0x3FFFFFFFFFFFFFFF;
            do {
                s64 half = (u64)len >> 1;
                if (it[half] < key) {
                    it += half + 1;
                    len = len + ~half;
                } else {
                    len = half;
                }
            } while (len > 0);
        }
        s32 count = mCount;
        u32* head = keys + sorted;
        if (it == head || key < *it) {
            it = head;
            if (sorted != count) {
                s64 n = (s64)count * 4 - sorted * 4;
                for (;;) {
                    if (*it == key)
                        break;
                    it++;
                    n -= 4;
                    if (n == 0)
                        return nullptr;
                }
            }
        }
        if (it == keys + count)
            return nullptr;
        s64 i = it - keys;
        if (i == mValueCount)
            return nullptr;
        return &mValues[i];
    }
};
static_assert(sizeof(ScriptOverrides46468) == 0x30);

struct ScriptDef46468 {
    u8 _00[0x58];
    u8* mNodes1;   // 0x58, 0x68 bytes each
    u8 _60[0x10];
    s32 mConditionCount;  // 0x70
    u8 _74[4];
    u8* mNodes2;   // 0x78, 0x70 bytes each
    u8 _80[0x18];
    u8* mNodes3;   // 0x98, 0x58 bytes each
    u8 _A0[0x18];
    u8* mNodes4;   // 0xB8, 0x80 bytes each
    u8 _C0[0x18];
    u8* mNodes5;   // 0xD8, 0x58 bytes each
    u8 _E0[0x18];
    u8* mNodes6;   // 0xF8, 0x58 bytes each
    u8 _100[0x18];
    u8* mNodes8;   // 0x118, 0x58 bytes each
};
static_assert(__builtin_offsetof(ScriptDef46468, mNodes8) == 0x118);

struct ScriptGraph46468 {
    u8 _000[0x30];
    ScriptDef46468* mDef;              // 0x30
    u8 _038[0x78];
    ScriptDelegate46468* mConditions;  // 0xB0
    u8 _0B8[0x40];
    ScriptNode46468* mCurrent;         // 0xF8
    ScriptGraph46468* mOwner;          // 0x100
    ScriptGraph46468* mParent;         // 0x108
    u8 _110[0x3E];
    u8 mEnteredGoal;                   // 0x14E
    u8 _14F[0x250 - 0x14F];
    u8 mOverridesOn;                   // 0x250
    u8 _251[0x2B8 - 0x251];
    ScriptOverrides46468 mByNode;      // 0x2B8
    ScriptOverrides46468 mByParam;     // 0x2E8

    [[gnu::always_inline]] ScriptGraph46468* Up() const { return mParent ? mParent : mOwner; }
};
static_assert(__builtin_offsetof(ScriptGraph46468, mByParam) == 0x2E8);

bool Fn_7100046468(ScriptGraph46468* self, ScriptCtx46468* ctx, const ScriptLink46468* link, f32 dt)
    __asm__("Fn_7100046468");
bool Fn_7100046B18(ScriptGraph46468* self, ScriptCtx46468* ctx, const void* links, f32 dt)
    __asm__("Fn_7100046B18");
void Init47520Run(ScriptGraph46468* self, ScriptNode46468* node, ScriptCtx46468* ctx, f32 dt)
    __asm__("_Z9Init47520P8Obj47520Phmmmmmm");  // 0x7100047520
void Fn_7100047858(ScriptGraph46468* self, ScriptNode46468* node, ScriptCtx46468* ctx, u32 mode, f32 dt)
    __asm__("Fn_7100047858");
u64 Fn_7100045A8C(ScriptGraph46468* self, ScriptNode46468* node, const void* link, ScriptCtx46468* ctx, u32 mode,
                  f32 dt) __asm__("Fn_7100045A8C");

// leaves the graph's current node
[[gnu::always_inline]] static inline void LeaveCurrent46468(ScriptGraph46468* self, ScriptCtx46468* ctx, f32 dt) {
    ScriptNode46468* cur = self->mCurrent;
    if (!cur)
        return;
    if (cur->mState == 1) {
        Fn_7100046B18(self, ctx, *(const void**)&cur->mOnFalse, dt);
        Fn_7100047858(self, cur, ctx, 2, 0.0f);
        cur = self->mCurrent;
        if (!cur)
            return;
    }
    if (cur->mState == 4)
        Fn_7100045A8C(self, cur, g_7101899618, ctx, 2, dt);
}

// the step through one link (Fn_7100046B18 has its own copy, with Init47520 inlined)
[[gnu::always_inline]] static inline bool Step46468(ScriptGraph46468* self, ScriptCtx46468* ctx,
                                                     const ScriptLink46468* link, f32 dt) {
    u32 target = link->mTarget;
    u32 index = target & 0xFFFFFF;
    ScriptDef46468* def = self->mDef;
    ScriptNode46468* node;
    switch (target >> 24) {
    case 1:
        node = (ScriptNode46468*)(def->mNodes1 + (u64)index * 0x68);
        break;
    case 2:
        node = (ScriptNode46468*)(def->mNodes2 + (u64)index * 0x70);
        break;
    case 3:
        node = (ScriptNode46468*)(def->mNodes3 + (u64)index * 0x58);
        break;
    case 4:
        node = (ScriptNode46468*)(def->mNodes4 + (u64)index * 0x80);
        break;
    case 5:
        node = (ScriptNode46468*)(def->mNodes5 + (u64)index * 0x58);
        break;
    case 6:
        node = (ScriptNode46468*)(def->mNodes6 + (u64)index * 0x58);
        break;
    case 8:
        node = (ScriptNode46468*)(def->mNodes8 + (u64)index * 0x58);
        break;
    default:
        __builtin_unreachable();
    }

    switch (node->mState) {
    case 2: {
        const ScriptLinks46468* next = &node->mOnFalse;
        s32 c = node->mCondition;
        if (c >= 0 && c < def->mConditionCount) {
            ScriptDelegate46468* d = &self->mConditions[c];
            if (d->IsUnbound()) {
                d->Assign(g_71018995B8);
                if (self->mOverridesOn == 1) {
                    u32 id = node->mId;
                    for (ScriptGraph46468* g = self; g; g = g->Up()) {
                        if (id != 0xFFFFFFFF) {
                            if (const ScriptDelegate46468* o = g->mByNode.Find(id)) {
                                d->Assign(*o);
                                break;
                            }
                        }
                        ScriptParam46468* p = node->mParam;
                        if (p && p->mId != 0xFFFFFFFF) {
                            if (const ScriptDelegate46468* o = g->mByParam.Find(p->mId)) {
                                d->Assign(*o);
                                break;
                            }
                        }
                    }
                }
            }
            bool yes;
            if (*d == g_71018995B8)
                yes = false;
            else
                yes = (d->mObj->*d->mFn)(ctx, &node->mParam, dt);
            if (node->mInvert & 1)
                yes = !yes;
            if (yes)
                next = &node->mOnTrue;
        }
        return Fn_7100046B18(self, ctx, next, dt);
    }
    case 3:
        Init47520Run(self, node, ctx, dt);
        return Fn_7100046B18(self, ctx, &node->mOnTrue, dt);
    case 1: {
        LeaveCurrent46468(self, ctx, dt);
        self->mCurrent = nullptr;
        Fn_7100047858(self, node, ctx, 0, dt);
        ScriptNode46468* cur = self->mCurrent;
        if (cur && cur->mState == 1) {
            ScriptOuts46468* outs = *(ScriptOuts46468**)&cur->mOnFalse;
            s32 n = outs->mCount;
            if (n != 0) {
                for (ScriptLink46468* l = outs->mData; l != outs->mData + n; l++) {
                    if (l->mName.mLength == 0 && Fn_7100046468(self, ctx, l, dt))
                        break;
                }
            }
        }
        if (node->mId == 0x375EAA8D)
            self->mEnteredGoal = 1;
        return true;
    }
    case 4:
        LeaveCurrent46468(self, ctx, dt);
        self->mCurrent = nullptr;
        Fn_7100045A8C(self, node, link, ctx, 0, dt);
        return true;
    case 6: {
        ScriptGraph46468* up = self->Up();
        if (!up)
            return false;
        ScriptNode46468* cur = up->mCurrent;
        if (!cur || cur->mState != 4)
            return false;
        s32 n = cur->mOnTrue.mCount;
        if (n == 0)
            return false;
        ScriptLink46468* l = cur->mOnTrue.mData;
        ScriptLink46468* end = l + n;
        for (; l != end; l++) {
            if (l->mName == node->mName && Fn_7100046468(up, ctx, l, dt))
                return true;
        }
        return false;
    }
    default:
        return false;
    }
}

// 0x7100046468
bool Fn_7100046468(ScriptGraph46468* self, ScriptCtx46468* ctx, const ScriptLink46468* link, f32 dt) {
    return Step46468(self, ctx, link, dt);
}

// Follows the unnamed links of a list until one leads somewhere.
// 0x7100046B18
bool Fn_7100046B18(ScriptGraph46468* self, ScriptCtx46468* ctx, const void* list, f32 dt) {
    const ScriptLinks46468* links = (const ScriptLinks46468*)list;
    s32 n = links->mCount;
    if (n == 0)
        return false;
    const ScriptLink46468* end = links->mData + n;
    for (const ScriptLink46468* l = links->mData; l != end; l++) {
        if (l->mName.mLength != 0)
            continue;
        if (Step46468(self, ctx, l, dt))
            return true;
    }
    return false;
}
