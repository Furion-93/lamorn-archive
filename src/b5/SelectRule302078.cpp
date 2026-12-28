// DamageHandler::RuleSelector::Select: finds the first rule whose conditions all hold and for which not everything is
// known to hold. The conditions test variables (VarCondition3026DC, src/script), every result of a rule that applies
// goes to `conditions`, or to mSet when there are none; both hear about all of them. mIndex becomes the index of the
// rule, -1 when there is none. DamageHandler::MakeHalves and others call it. Names are guesses.
// M (equiv --real over tools/synth/SelectRule302078.py, --native 0x71002EFC10: REAL-EQUAL, 90 %/82 % covered;
// wrong type-mismatch, bool or tester tests are caught): ~400 lines differ.
#include "game/ProcessedDamage.h"

using Value = HitVariables::Value;
constexpr u32 kReference = 3;  // a value type: another variable

s32 GetInt(const Value* value) __asm__("Fn_7100EC86A0");  // 0x7100EC86A0

struct Variables : HitVariables {
    const u32* FindName(u32 name) const {
        const u32* names = mNames.mItems;
        const u32* sortedEnd = names + mNumSorted;
        const u32* it = names;
        if (mNumSorted > 0) {
            u64 len = (u64)mNumSorted & 0x3FFFFFFFFFFFFFFF;
            do {
                u64 half = len >> 1;
                const u32* mid = it + half;
                if (*mid < name) {
                    it = mid + 1;
                    len -= half + 1;
                } else {
                    len = half;
                }
            } while ((s64)len > 0);
        }
        if (it == sortedEnd || name < *it) {
            const u32* end = names + mNames.mCount;
            it = sortedEnd;
            for (; it != end; ++it)
                if (*it == name)
                    break;
        }
        return it;
    }
    // the index of a variable's value
    bool Find(u32 name, s64& index) const {
        const u32* it = FindName(name);
        if (it == mNames.mItems + mNames.mCount)
            return false;
        index = it - mNames.mItems;
        return index != mValues.mCount;
    }
};

struct Condition {
    enum Op : u32 { kLess = 0, kLessOrEqual = 1, kEqual = 2, kGreaterOrEqual = 3, kGreater = 4, kNotEqual = 5 };

    // the same as TestInline
    bool Test(const Variables* variables) const
        __asm__("_ZNK18VarCondition3026DC4TestEPK12VarMap3026DC");  // 0x71003026DC

    u32 mVariable;  // 0x00
    u32 mOp;        // 0x04
    Value mValue;   // 0x08
};

static inline bool TestTruth(u32 op, bool value) {
    if (op == Condition::kEqual)
        return value;
    if (op == Condition::kNotEqual)
        return !value;
    return false;
}

// the body of Condition::Test (0x71003026DC), which the original has inline without `conditions`
[[gnu::always_inline]] static inline bool TestInline(const Condition* condition, const Variables* variables) {
    s64 index;
    if (!variables->Find(condition->mVariable, index))
        return false;
    Value value = variables->mValues.mItems[index];
    if (condition->mValue.mType != value.mType)
        return condition->mOp == Condition::kNotEqual;
    if (value.mType == Value::kBool)
        return TestTruth(condition->mOp, value.mBool);
    if (value.mType == kReference) {
        bool isTrue;
        if (condition->mValue.mBits == value.mBits) {
            isTrue = true;
        } else {
            s64 otherIndex;
            isTrue = variables->Find(condition->mValue.mBits, otherIndex)
                         ? variables->mValues.mItems[otherIndex].mBool
                         : false;
        }
        return TestTruth(condition->mOp, isTrue);
    }
    if (value.mType == Value::kFloat) {
        f32 a = value.mFloat;
        f32 b = condition->mValue.mFloat;
        switch (condition->mOp) {
        case Condition::kLess:
            return a < b;
        case Condition::kLessOrEqual:
            return a <= b;
        case Condition::kEqual:
            return a == b;
        case Condition::kGreaterOrEqual:
            return a >= b;
        case Condition::kGreater:
            return a > b;
        case Condition::kNotEqual:
            return a != b;
        }
        return false;
    }
    if (value.mType == Value::kUnk2) {
        switch (condition->mOp) {
        case Condition::kLess:
            return GetInt(&value) < GetInt(&condition->mValue);
        case Condition::kLessOrEqual:
            return GetInt(&value) <= GetInt(&condition->mValue);
        case Condition::kEqual:
            return GetInt(&value) == GetInt(&condition->mValue);
        case Condition::kGreaterOrEqual:
            return GetInt(&value) >= GetInt(&condition->mValue);
        case Condition::kGreater:
            return GetInt(&value) > GetInt(&condition->mValue);
        case Condition::kNotEqual:
            return GetInt(&value) != GetInt(&condition->mValue);
        }
    }
    return false;
}

struct RuleResult {
    u8 _00[0x18];
};

template <class T>
struct Items {
    s32 mCount;
    T* mItems;
};

struct Rule {
    Items<Condition> mConditions;  // 0x00
    Items<RuleResult> mResults;    // 0x10

    [[gnu::always_inline]] bool HasResultsIf(s64 numHolding) const {
        return mConditions.mCount >= 1 && mConditions.mCount == numHolding && mResults.mCount >= 1;
    }
};

// the virtual functions of a HitConditionSet
struct ConditionSink {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Clear();
    virtual s32 Set(const RuleResult* result);  // 0x20, 1: it held already
};

// 0x7100302078
void DamageHandler::RuleSelector::Select(void* unk, const HitRules* hitRules, const HitVariables* hitVariables,
                                         const DamageSource* unk2, HitConditionSet* conditions) {  // hot
    const Items<Rule>* rules = (const Items<Rule>*)hitRules;
    const Variables* variables = (const Variables*)hitVariables;
    if (!conditions) {
        if (!mSet)
            return;
        mIndex = -1;
        for (s64 r = 0; r < rules->mCount; r++) {
            const Rule& rule = rules->mItems[r];
            s64 numHolding = 0;
            for (; numHolding < rule.mConditions.mCount; numHolding++)
                if (!TestInline(&rule.mConditions.mItems[numHolding], variables))
                    break;
            if (!rule.HasResultsIf(numHolding))
                continue;
            bool allHeld = true;
            for (s64 i = 0; i < rule.mResults.mCount; i++)
                allHeld &= mSet(&rule.mResults.mItems[i]) == 1;
            if (!allHeld) {
                mIndex = r;
                return;
            }
        }
        return;
    }
    mIndex = -1;
    for (s64 r = 0; r < rules->mCount; r++) {
        const Rule& rule = rules->mItems[r];
        s64 numHolding = 0;
        for (; numHolding < rule.mConditions.mCount; numHolding++)
            if (!rule.mConditions.mItems[numHolding].Test(variables))
                break;
        if (!rule.HasResultsIf(numHolding))
            continue;
        bool allHeld = true;
        for (s64 i = 0; i < rule.mResults.mCount; i++)
            allHeld &= ((ConditionSink*)conditions)->Set(&rule.mResults.mItems[i]) == 1;
        if (!allHeld) {
            mIndex = r;
            return;
        }
    }
}
