// A condition on a script variable: the variable is found in a map whose keys are sorted up to a count
// and unsorted after it, then its typed value is compared with the condition's (0 <, 1 <=, 2 ==, 3 >=,
// 4 >, 5 !=; a type mismatch only passes `!=`). Bools and references only know == and !=; a reference
// is true when it names the condition's variable or that variable is true. Names are guesses.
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
            for (; it != end; ++it)  // cold
                if (*it == key)  // cold
                    break;  // cold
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

// M: equiv no difference at 89% (--force 0x7100302750:1,0x710030279C:1,0x71003027C0:1), only a weak overlap note
// 0x71003026DC
bool VarCondition3026DC::Test(const VarMap3026DC* vars) const {  // hot
    s64 index;
    if (!vars->Find(mVar, index))
        return false;
    VarValue3026DC v = vars->mValues.mData[index];
    if (mValue.mType != v.mType)
        return mOp == 5;
    if (v.mType == 0)  // count 300
        return TestTruth(mOp, v.mBool);  // count 240
    if (v.mType == 3) {  // count 60
        bool b;  // count 30
        if (mValue.mRef == v.mRef) {
            b = true;
        } else {
            s64 refIndex;
            b = vars->Find(mValue.mRef, refIndex) ? vars->mValues.mData[refIndex].mBool : false;
        }
        return TestTruth(mOp, b);
    }
    if (v.mType == 1) {  // count 30
        f32 a = v.mFloat;  // count 20
        f32 c = mValue.mFloat;
        switch (mOp) {
        case 0: return a < c;
        case 1: return a <= c;
        case 2: return a == c;
        case 3: return a >= c;
        case 4: return a > c;
        case 5: return a != c;
        }
        return false;
    }
    if (v.mType == 2) {  // count 10
        switch (mOp) {  // count 10
        case 0: return GetInt3026DC(&v) < GetInt3026DC(&mValue);
        case 1: return GetInt3026DC(&v) <= GetInt3026DC(&mValue);
        case 2: return GetInt3026DC(&v) == GetInt3026DC(&mValue);
        case 3: return GetInt3026DC(&v) >= GetInt3026DC(&mValue);
        case 4: return GetInt3026DC(&v) > GetInt3026DC(&mValue);
        case 5: return GetInt3026DC(&v) != GetInt3026DC(&mValue);
        }
    }
    return false;
}
