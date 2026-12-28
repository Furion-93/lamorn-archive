// A component that computes a number and gives it, scaled, to the float value that it is linked to: either from two
// components with a value (add, subtract ...) or from all that it is linked to (their sum, the smallest ...). A
// component without a value counts as 0 in the first case and is left out in the second. Names are guesses.
// Status M: equiv (tools/synth/LinkedValue53E840.py, --native for First, GetNumber and SetValue): REAL-EQUAL at 100 %
// / 100 %. The words of the query are read only by the stubbed iterators, check.py shows the same kinds and filter.
#include "game/EntityLookup.h"
#include "ui/FloatValueComponent.h"
#include "ui/LinkIterator.h"

static constexpr u32 kLinkResult = 0x3308E76E;
static constexpr u32 kLinkOperand = 0xF2833AA4;
static constexpr u32 kTypeFloatValue = 0xD855B36E;
static constexpr f32 kMaxFloat = 3.4028235e38f;

struct NumberProps {
    enum Source : s32 { kLinked, kTwoComponents };
    enum Aggregate : s32 { kSum, kProduct, kSmallest, kLargest };
    enum Operator : s32 { kAdd, kSubtract, kMultiply, kDivide, kMin, kMax };

    void* mVtable;
    Source mSource;        // 0x08
    Aggregate mAggregate;  // 0x0C
    Operator mOperator;    // 0x10
    f32 mScale;            // 0x14
};

struct OptionalFloat {
    f32 mValue;
    bool mHasValue;
};
// the value of a component that has one: a float, an int counter ...
OptionalFloat GetNumber(EntityWorld* world, u32 handle) __asm__("_Z9Get53ED20P9Obj53ED20mf");  // 0x710053ED20

PlainLinkCursor FirstLink(const PlainLinkQuery* query) __asm__("Fn_7100734984");  // 0x7100734984

struct NumberComponent : CEntityComponent {
    void Update(EntityWorld* world) __asm__("fn_710053E840");  // 0x710053E840
    f32 Combine(EntityWorld* world) const;
    f32 CombineLinked(EntityWorld* world);

    u8 _28[8];
    const NumberProps* mProps;  // 0x30
    u8 _38[0x48 - 0x38];
    u32 mFirst;   // 0x48, handles
    u32 mSecond;  // 0x4C
};
OFFSET_ASSERT(NumberComponent, mFirst, 0x48);

static inline f32 Min(f32 a, f32 b) {
    return a - b >= 0.0f ? b : a;
}
static inline f32 Max(f32 a, f32 b) {
    return a - b >= 0.0f ? a : b;
}

static inline f32 GetNumberOrZero(EntityWorld* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return 0.0f;
    OptionalFloat number = GetNumber(world, handle);
    return number.mHasValue ? number.mValue : 0.0f;
}

[[gnu::always_inline]] inline f32 NumberComponent::Combine(EntityWorld* world) const {
    f32 a = GetNumberOrZero(world, mFirst);
    f32 b = GetNumberOrZero(world, mSecond);
    switch (mProps->mOperator) {
    case NumberProps::kAdd:
        return a + b;
    case NumberProps::kSubtract:
        return a - b;
    case NumberProps::kMultiply:
        return a * b;
    case NumberProps::kDivide:
        return __builtin_fabsf(b) < 1e-5f ? 1.0f : a / b;
    case NumberProps::kMin:
        return Min(a, b);
    case NumberProps::kMax:
        return Max(a, b);
    }
    return 0.0f;
}

// `take(result, number)` for every component with a value; returns 0 when there is none
template <typename Take>
[[gnu::always_inline]] static inline f32 Reduce(EntityWorld* world, PlainLinkCursor& it, f32 start, Take take) {
    f32 result = start;
    bool found = false;
    for (; !it.IsAtEnd(); it.Next()) {
        OptionalFloat number = GetNumber(world, it.mTargets.mHandle);
        if (number.mHasValue) {
            result = take(result, number.mValue);
            found = true;
        }
    }
    return found ? result : 0.0f;
}

[[gnu::always_inline]] inline f32 NumberComponent::CombineLinked(EntityWorld* world) {
    ActiveFilter filter;
    PlainLinkQuery query(this, (StateContext*)world, kLinkOperand, filter);
    switch (mProps->mAggregate) {
    case NumberProps::kProduct: {
        PlainLinkCursor it(&query);
        return Reduce(world, it, 1.0f, [](f32 product, f32 number) { return product * number; });
    }
    case NumberProps::kSum: {
        PlainLinkCursor it = FirstLink(&query);
        return Reduce(world, it, 0.0f, [](f32 sum, f32 number) { return sum + number; });
    }
    case NumberProps::kSmallest: {
        PlainLinkCursor it = FirstLink(&query);
        return Reduce(world, it, kMaxFloat, [](f32 min, f32 number) { return Min(number, min); });
    }
    case NumberProps::kLargest: {
        PlainLinkCursor it = FirstLink(&query);
        return Reduce(world, it, -kMaxFloat, [](f32 max, f32 number) { return Max(number, max); });
    }
    }
    return 0.0f;
}

// 0x710053E840
void NumberComponent::Update(EntityWorld* world) {
    CFloatValueComponent* result;
    {
        ActiveFilter filter;
        LinkQuery query(this, (StateContext*)world, kLinkResult, kTypeFloatValue, filter);
        LinkCursor it = LinkCursor::First(&query);
        if (it.IsAtEnd())
            return;
        result = (CFloatValueComponent*)FindTypedEntityEven(world, it.mTargets.mHandle, kTypeFloatValue);
        if (!result)
            return;
    }
    f32 number = 0.0f;
    if (mProps->mSource == NumberProps::kTwoComponents)
        number = Combine(world);
    else if (mProps->mSource == NumberProps::kLinked)
        number = CombineLinked(world);
    result->SetValue((StateContext*)world, number * mProps->mScale);
}
