#pragma once
// Calls a delegate (util/Delegate.h) that an object holds at Offset, or does nothing when it is not set. The test is a
// comparison with an empty delegate, as in the original; being called is the rare case. Names are guesses.
#include "types.h"

struct DelegateTarget;

template <typename R, typename... Args>
struct HeldDelegate {
    using Function = R (DelegateTarget::*)(Args...);

    DelegateTarget* mSelf;  // 0x00
    union {
        Function mFunction;  // 0x08
        struct {
            u64 mCode;    // 0x08, the function, or its offset in the vtable when bit 0 of mAdjust is set
            u64 mAdjust;  // 0x10, twice the offset of the object
        };
    };
    void* mUnk18;  // 0x18, see util/Delegate.h

    [[gnu::always_inline]] static R Call(u8* target, u64 code, u64 adjust, Args... args) {
        u64 function = (adjust & 1) == 0 ? code : *(const u64*)(*(u8**)target + code);
        return ((R(*)(u8*, Args...))function)(target, args...);
    }
};

template <u64 Offset, typename... Args>
[[gnu::always_inline]] inline void CallHeldDelegate(const void* owner, Args... args) {
    auto& call = *(const HeldDelegate<void, Args...>*)((const u8*)owner + Offset);
    DelegateTarget* self = call.mSelf;
    u64 code = call.mCode;
    u64 adjust = call.mAdjust;
    HeldDelegate<void, Args...> none = {};
    if (!(!self && (call.mFunction == none.mFunction) & (call.mUnk18 == none.mUnk18))) {
        u8* target = (u8*)self + ((s64)adjust >> 1);                         // cold
        HeldDelegate<void, Args...>::Call(target, code, adjust, args...);  // cold
    }
}

// the same with a result, `other` when there is nothing to call
template <u64 Offset, typename R, typename... Args>
[[gnu::always_inline]] inline R CallHeldDelegateOr(const void* owner, R other, Args... args) {
    auto& call = *(const HeldDelegate<R, Args...>*)((const u8*)owner + Offset);
    DelegateTarget* self = call.mSelf;
    u64 code = call.mCode;
    u64 adjust = call.mAdjust;
    HeldDelegate<R, Args...> none = {};
    if (!(!self && (call.mFunction == none.mFunction) & (call.mUnk18 == none.mUnk18))) {
        u8* target = (u8*)self + ((s64)adjust >> 1);                      // cold
        return HeldDelegate<R, Args...>::Call(target, code, adjust, args...);  // cold
    }
    return other;
}

// calls a delegate when it is set; the test in steps, as in functions that do more than this
template <typename Held, typename... Args>
[[gnu::always_inline]] inline void CallWhenSet(const Held& delegate, Args... args) {
    auto& call = (const HeldDelegate<void, Args...>&)delegate;
    DelegateTarget* self = call.mSelf;
    u64 code = call.mCode;
    u64 adjust = call.mAdjust;
    HeldDelegate<void, Args...> none = {};
    if (!(!self && call.mFunction == none.mFunction && !call.mUnk18)) {
        u8* target = (u8*)self + ((s64)adjust >> 1);                         // count 100
        HeldDelegate<void, Args...>::Call(target, code, adjust, args...);  // count 100
    }
}
