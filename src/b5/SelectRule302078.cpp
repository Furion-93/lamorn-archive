// Finds the first rule whose conditions all hold but whose items are not all accepted: the conditions
// test script variables (VarCondition3026DC), every item of a matching rule goes to the tester (a
// virtual call when one is given, else the delegate at +0x00; both see every item). The rule's index
// is stored at +0x20, -1 when there is none. Callers: fn_7100306954 and others. Names are guesses.
// M (equiv --real over tools/synth/SelectRule302078.py, --native 0x71002EFC10: REAL-EQUAL, 90 %/82 % covered;
// wrong type-mismatch, bool or tester tests are caught): ~400 lines differ.
#include "types.h"

struct VarValue3026DC {
    u32 mType;  // 0 bool, 1 float, 2 int, 3 reference
    union {
        bool mBool;
        f32 mFloat;
        u32 mRef;
    };
};
static_assert(sizeof(VarValue3026DC) == 8);

s32 GetInt3026DC(const VarValue3026DC* v) __asm__("Fn_7100EC86A0");  // 0x7100EC86A0

template <class T>
struct Span3026DC {
    s32 mCount;
    T* mData;
};

struct VarMap3026DC {
    Span3026DC<u32> mKeys;              // 0x00
    Span3026DC<VarValue3026DC> mValues; // 0x10
    u8 _20[8];
    s64 mSorted;                        // 0x28, keys before this are sorted

    const u32* FindKey(u32 key) const {
        const u32* keys = mKeys.mData;
        const u32* sortedEnd = keys + mSorted;
        const u32* it = keys;
        if (mSorted > 0) {
            u64 len = (u64)mSorted & 0x3FFFFFFFFFFFFFFF;
            do {
                u64 half = len >> 1;
                const u32* mid = it + half;
                if (*mid < key) {
                    it = mid + 1;
                    len -= half + 1;
                } else {
                    len = half;
                }
            } while ((s64)len > 0);
        }
        if (it == sortedEnd || key < *it) {
            const u32* end = keys + mKeys.mCount;
            it = sortedEnd;
            for (; it != end; ++it)
                if (*it == key)
                    break;
        }
        return it;
    }
    // the index of a key's value
    bool Find(u32 key, s64& index) const {
        const u32* it = FindKey(key);
        if (it == mKeys.mData + mKeys.mCount)
            return false;
        index = it - mKeys.mData;
        return index != mValues.mCount;
    }
};

struct VarCondition3026DC {
    u32 mVar;              // 0x00
    u32 mOp;               // 0x04
    VarValue3026DC mValue; // 0x08

    bool Test(const VarMap3026DC* vars) const;
};

static inline bool TestTruth(u32 op, bool b) {
    if (op == 2)
        return b;
    if (op == 5)
        return !b;
    return false;
}


// the body of VarCondition3026DC::Test (0x71003026DC), inlined in the delegate path
[[gnu::always_inline]] static inline bool TestInline302078(const VarCondition3026DC* c, const VarMap3026DC* vars) {
    s64 index;
    if (!vars->Find(c->mVar, index))
        return false;
    VarValue3026DC v = vars->mValues.mData[index];
    if (c->mValue.mType != v.mType)
        return c->mOp == 5;
    if (v.mType == 0)
        return TestTruth(c->mOp, v.mBool);
    if (v.mType == 3) {
        bool b;
        if (c->mValue.mRef == v.mRef) {
            b = true;
        } else {
            s64 refIndex;
            b = vars->Find(c->mValue.mRef, refIndex) ? vars->mValues.mData[refIndex].mBool : false;
        }
        return TestTruth(c->mOp, b);
    }
    if (v.mType == 1) {
        f32 a = v.mFloat;
        f32 b = c->mValue.mFloat;
        switch (c->mOp) {
        case 0: return a < b;
        case 1: return a <= b;
        case 2: return a == b;
        case 3: return a >= b;
        case 4: return a > b;
        case 5: return a != b;
        }
        return false;
    }
    if (v.mType == 2) {
        switch (c->mOp) {
        case 0: return GetInt3026DC(&v) < GetInt3026DC(&c->mValue);
        case 1: return GetInt3026DC(&v) <= GetInt3026DC(&c->mValue);
        case 2: return GetInt3026DC(&v) == GetInt3026DC(&c->mValue);
        case 3: return GetInt3026DC(&v) >= GetInt3026DC(&c->mValue);
        case 4: return GetInt3026DC(&v) > GetInt3026DC(&c->mValue);
        case 5: return GetInt3026DC(&v) != GetInt3026DC(&c->mValue);
        }
    }
    return false;
}

struct RuleItem302078 {
    u8 _00[0x18];
};

template <class T>
struct Array302078 {
    s32 mCount;
    T* mData;
};

struct Rule302078 {
    Array302078<VarCondition3026DC> mConds;  // 0x00
    Array302078<RuleItem302078> mItems;      // 0x10
};

struct RuleTester302078 {
    virtual void _00();
    virtual void _08();
    virtual void _10();
    virtual void _18();
    virtual s32 Check(const RuleItem302078* item);  // 0x20
};

struct DelegateObj302078;
struct Selector302078 {
    DelegateObj302078* mSelf;                                  // 0x00
    s32 (DelegateObj302078::*mFn)(const RuleItem302078* item);  // 0x08
    void* mExtra;                                              // 0x18
    s32 mIndex;                                                // 0x20
};

void SelectRule302078(Selector302078* self, void* unused, const Array302078<Rule302078>* rules,
                      const VarMap3026DC* vars, void* unused2, RuleTester302078* tester)
    __asm__("fn_7100302078");

// 0x7100302078
void SelectRule302078(Selector302078* self, void* unused, const Array302078<Rule302078>* rules,
                      const VarMap3026DC* vars, void* unused2, RuleTester302078* tester) {  // hot
    if (!tester) {
        if (!self->mSelf && self->mFn == nullptr && !self->mExtra)
            return;
        self->mIndex = -1;
        for (s64 r = 0; r < rules->mCount; r++) {
            const Rule302078& rule = rules->mData[r];
            s64 j = 0;
            for (; j < rule.mConds.mCount; j++)
                if (!TestInline302078(&rule.mConds.mData[j], vars))
                    break;
            if (rule.mConds.mCount < 1 || rule.mConds.mCount != j)
                continue;
            if (rule.mItems.mCount < 1)
                continue;
            bool ok = true;
            for (s64 k = 0; k < rule.mItems.mCount; k++)
                ok &= (self->mSelf->*self->mFn)(&rule.mItems.mData[k]) == 1;
            if (!ok) {
                self->mIndex = r;
                return;
            }
        }
        return;
    }
    self->mIndex = -1;
    for (s64 r = 0; r < rules->mCount; r++) {
        const Rule302078& rule = rules->mData[r];
        s64 j = 0;
        for (; j < rule.mConds.mCount; j++)
            if (!rule.mConds.mData[j].Test(vars))
                break;
        if (rule.mConds.mCount < 1 || rule.mConds.mCount != j)
            continue;
        if (rule.mItems.mCount < 1)
            continue;
        bool ok = true;
        for (s64 k = 0; k < rule.mItems.mCount; k++)
            ok &= tester->Check(&rule.mItems.mData[k]) == 1;
        if (!ok) {
            self->mIndex = r;
            return;
        }
    }
}
