#pragma once
// A component's link (util/SignalLink.h) to the tick signal of its room: while it is on, the signal calls a function of
// the component every tick with the time step. Names are guesses.
#include "ui/ValueComponent.h"
#include "util/SignalLink.h"
#include "world/Room.h"

struct Ticker : SignalLink {
    Ticker() = default;
    template <class T>
    [[gnu::always_inline]] Ticker(T* target, void (T::*function)(StateContext* ctx, f32 dt))
        : SignalLink(reinterpret_cast<Target*>(target), reinterpret_cast<Function>(function)) {}
    [[gnu::always_inline]] ~Ticker() { Remove(); }

    // the constructor, for components that set their members one after the other; a function that has no use for the
    // time step can leave it out
    template <class T, typename F>
    [[gnu::always_inline, gnu::nodebug]] void Init(T* target, F T::*function) {
        mNext = nullptr;
        mSignal = nullptr;
        mPrevious = nullptr;
        mNextOfAll = nullptr;
        mPreviousOfAll = nullptr;
        mTarget = reinterpret_cast<Target*>(target);
        SetFunction(function);
    }
    template <class T, typename F>
    [[gnu::always_inline, gnu::nodebug]] void SetFunction(F T::*function) {
        mFunction = reinterpret_cast<Function>(function);
    }

    void Add(Entity* entity) { AddLink(entity->mRoom->mTickSignal, this); }
};
SIZE_ASSERT(Ticker, 0x40);

// who activated the entity, as vtable slot 11 gets it
struct ActivatorHandle {
    u8 _00[8];
    u32 mHandle;  // 0x08, -1 for none
};
