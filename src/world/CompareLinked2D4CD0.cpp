// build-flags: -fno-builtin-memcpy
// Compares two float values that a component is linked to and sets the switch that it is linked to. Without one of the
// values the result is false. ListenLinkedBE653C.cpp calls this again when a value changes. Names are guesses.
// Status M: REAL-EQUAL on hand-made states (tools/synth/CompareLinked2D4CD0.py, --no-step-in); the block layout around
// the merged `result = false` paths differs.
#include "game/EntityLookup.h"
#include "ui/BoolSwitchComponent.h"
#include "ui/FloatValueComponent.h"
#include "ui/LinkIterator.h"

static constexpr u32 kLinkLeft = 0x9AE42085;
static constexpr u32 kLinkRight = 0xB87CA9B5;
static constexpr u32 kLinkResult = 0x85CA63E3;
static constexpr u32 kTypeFloatValue = 0xD855B36E;
static constexpr u32 kTypeBoolSwitch = 0x05DD288E;

struct FloatCompareProps {
    enum Operator : u32 { kEqual, kNotEqual, kGreater, kGreaterOrEqual, kLess, kLessOrEqual };

    [[gnu::always_inline]] bool Compare(f32 a, f32 b) const {
        switch (mOperator) {
        case kEqual:
            return IsNear(a - b);
        case kNotEqual:
            return !IsNear(a - b);
        case kGreater:
            return a > b && !IsNear(a - b);
        case kGreaterOrEqual:
            return a >= b || IsNear(b - a);
        case kLess:
            return a < b && !IsNear(a - b);
        case kLessOrEqual:
            return a <= b || IsNear(b - a);
        }
        return false;
    }
    bool IsNear(f32 difference) const { return __builtin_fabsf(difference) < mTolerance; }

    void* mVtable;
    Operator mOperator;  // 0x08
    f32 mTolerance;      // 0x0C, values that are closer count as equal
};

struct FloatCompareComponent : TPropsComponent<FloatCompareProps> {
    void Update(EntityWorld* world) __asm__("fn_71002D4CD0");  // 0x71002D4CD0
};
OFFSET_ASSERT(FloatCompareComponent, mProps, 0x30);

// the first active one; `T` is not checked
template <typename T>
[[gnu::always_inline]] static inline T* FindLinked(CEntityComponent* self, EntityWorld* world, u32 kind, u32 type) {
    ActiveFilter filter;
    LinkQuery query(self, (StateContext*)world, kind, type, filter);
    LinkCursor it = LinkCursor::First(&query);
    return it.IsAtEnd() ? nullptr : (T*)FindLiveEntity(world, it.mTargets.mHandle);
}

// 0x71002D4CD0
void FloatCompareComponent::Update(EntityWorld* world) {
    auto* output = FindLinked<CBoolSwitchComponent>(this, world, kLinkResult, kTypeBoolSwitch);
    if (!output)
        return;
    bool result = false;
    if (auto* left = FindLinked<CFloatValueComponent>(this, world, kLinkLeft, kTypeFloatValue)) {
        if (auto* right = FindLinked<CFloatValueComponent>(this, world, kLinkRight, kTypeFloatValue))
            result = mProps->Compare(left->mValue, right->mValue);
    }
    output->SetValueInline((StateContext*)world, result);
}
