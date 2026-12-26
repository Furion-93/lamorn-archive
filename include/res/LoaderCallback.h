#pragma once
// The loader of a resource as a callable, used by the factories in CreateLoaded.cpp and
// ResourceFactories.cpp. Names are guesses.
#include "types.h"

struct LoaderCallback;
typedef void (*LoaderFn)(u64 a, u64 b, u32 c, u64 d);
typedef void (*LoaderInvoker)(const LoaderCallback* cb, u64 a, u64 b, u32 c, u64 d);

void InvokeLoader(const LoaderCallback* cb, u64 a, u64 b, u32 c, u64 d) __asm__("Fn_7100DDB658");

// a callable with its target stored inline: mCallable points at the callback itself
struct LoaderCallback {
    const LoaderCallback* mCallable;  // 0x00
    LoaderInvoker mInvoke;            // 0x08
    u64 mUnk10;                       // 0x10
    LoaderFn mFn;                     // 0x18

    [[gnu::always_inline]] LoaderCallback(LoaderFn fn)
        : mCallable(this), mInvoke(InvokeLoader), mUnk10(0), mFn(fn) {}

    // for a callback in raw memory
    [[gnu::always_inline]] void CopyFrom(const LoaderCallback& other) {
        mCallable = other.mCallable;
        mInvoke = other.mInvoke;
        mUnk10 = other.mUnk10;
        mFn = other.mFn;
        if (mFn)
            mCallable = this;
    }
};
SIZE_ASSERT(LoaderCallback, 0x20);
