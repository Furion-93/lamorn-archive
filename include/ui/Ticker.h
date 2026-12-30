#pragma once
// A component's entry in the tick signal of its room: while it is on, the signal calls a function of the component
// every tick with the time step. The signal itself is in util/DeferredSignal.h. Names are guesses.
#include "ui/ValueComponent.h"
#include "world/Room.h"

struct Ticker;

struct TickSignal {
    virtual void V0();
    virtual void Remove(Ticker* ticker);                // vtable +0x08
    virtual void SetActive(Ticker* ticker, bool active);  // vtable +0x10
};

void AddTicker(TickSignal* signal, Ticker* ticker) __asm__("Fn_71001C2404");  // 0x71001C2404
[[gnu::always_inline, gnu::nodebug]] inline void AddTicker(Room::Signal& signal, Ticker* ticker) {
    AddTicker((TickSignal*)signal, ticker);
}

struct Ticker {
    struct Target;

    Ticker() = default;
    template <class T>
    [[gnu::always_inline]] Ticker(T* target, void (T::*function)(StateContext* ctx, f32 dt))
        : mNext(nullptr),
          mSignal(nullptr),
          mPrev(nullptr),
          mAllLinks{nullptr, nullptr},
          mTarget(reinterpret_cast<Target*>(target)),
          mFunction(reinterpret_cast<void (Target::*)(StateContext*, f32)>(function)) {}
    [[gnu::always_inline]] ~Ticker() { Remove(); }

    void Add(Entity* entity) { AddTicker(entity->mRoom->mTickSignal, this); }
    [[gnu::always_inline]] void Remove() {
        if (mSignal)
            mSignal->Remove(this);
        mSignal = nullptr;
    }
    [[gnu::always_inline]] void SetActive(bool active) {
        if (mSignal)
            mSignal->SetActive(this, active);
    }

    Ticker* mNext;        // 0x00
    TickSignal* mSignal;  // 0x08, null when not added
    Ticker* mPrev;        // 0x10
    void* mAllLinks[2];   // 0x18, in the list of all tickers, the active ones or not
    Target* mTarget;      // 0x28
    void (Target::*mFunction)(StateContext* ctx, f32 dt);  // 0x30
};
SIZE_ASSERT(Ticker, 0x40);

// who activated the entity, as vtable slot 11 gets it
struct ActivatorHandle {
    u8 _00[8];
    u32 mHandle;  // 0x08, -1 for none
};
