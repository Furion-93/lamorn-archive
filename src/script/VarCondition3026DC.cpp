// A condition on a script variable: the variable is found in a map whose keys are sorted up to a count
// and unsorted after it, then its typed value is compared with the condition's (a type
// mismatch only passes `!=`). Bools and references only know == and !=; a reference
// is true when it names the condition's variable or that variable is true. Names are guesses.
#include "types.h"

enum VarType : u32 {
    kVarBool = 0,
    kVarFloat = 1,
    kVarInt = 2,
    kVarReference = 3,
};

enum CompareOp : u32 {
    kLess = 0,
    kLessEqual = 1,
    kEqual = 2,
    kGreaterEqual = 3,
    kGreater = 4,
    kNotEqual = 5,
};

struct VarValue {
    u32 mType;  // VarType
    union {
        bool mBool;
        f32 mFloat;
        u32 mRef;
    };
};
static_assert(sizeof(VarValue) == 8);

s32 GetInt(const VarValue* v) __asm__("Fn_7100EC86A0");  // 0x7100EC86A0

template <class T>
struct Span {
    s32 mCount;
    T* mData;
};

struct VarMap {
    Span<u32> mKeys;              // 0x00
    Span<VarValue> mValues; // 0x10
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

struct VarCondition {
    u32 mVar;              // 0x00
    u32 mOp;               // 0x04, CompareOp
    VarValue mValue; // 0x08

    bool Test(const VarMap* vars) const __asm__("_ZNK18VarCondition3026DC4TestEPK12VarMap3026DC");
};

static inline bool TestTruth(u32 op, bool b) {
    if (op == kEqual)
        return b;
    if (op == kNotEqual)
        return !b;
    return false;
}

// M: equiv no difference at 89% (--force 0x7100302750:1,0x710030279C:1,0x71003027C0:1), only a weak overlap note
// 0x71003026DC
bool VarCondition::Test(const VarMap* vars) const {  // hot
    s64 index;
    if (!vars->Find(mVar, index))
        return false;
    VarValue v = vars->mValues.mData[index];
    if (mValue.mType != v.mType)
        return mOp == kNotEqual;
    if (v.mType == kVarBool)  // count 300
        return TestTruth(mOp, v.mBool);  // count 240
    if (v.mType == kVarReference) {  // count 60
        bool b;  // count 30
        if (mValue.mRef == v.mRef) {
            b = true;
        } else {
            s64 refIndex;
            b = vars->Find(mValue.mRef, refIndex) ? vars->mValues.mData[refIndex].mBool : false;
        }
        return TestTruth(mOp, b);
    }
    if (v.mType == kVarFloat) {  // count 30
        f32 a = v.mFloat;  // count 20
        f32 c = mValue.mFloat;
        switch (mOp) {
        case kLess: return a < c;
        case kLessEqual: return a <= c;
        case kEqual: return a == c;
        case kGreaterEqual: return a >= c;
        case kGreater: return a > c;
        case kNotEqual: return a != c;
        }
        return false;
    }
    if (v.mType == kVarInt) {  // count 10
        switch (mOp) {  // count 10
        case kLess: return GetInt(&v) < GetInt(&mValue);
        case kLessEqual: return GetInt(&v) <= GetInt(&mValue);
        case kEqual: return GetInt(&v) == GetInt(&mValue);
        case kGreaterEqual: return GetInt(&v) >= GetInt(&mValue);
        case kGreater: return GetInt(&v) > GetInt(&mValue);
        case kNotEqual: return GetInt(&v) != GetInt(&mValue);
        }
    }
    return false;
}
