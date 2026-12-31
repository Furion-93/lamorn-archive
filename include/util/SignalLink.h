#pragma once
// How an object is called by a signal (util/DeferredSignal.h), for example every tick by the one of its room: the
// object has a link that the signal keeps in a list. A component has its links one after the other from +0x40 on. A
// link can be switched off without being taken out: the signal then only keeps it in the list of all links. Ticker
// (ui/Ticker.h) is a link to a function that gets the time step. Names are guesses.
#include "types.h"

struct SignalLink;

// what a signal does for its links
struct SignalBase {
    virtual void Unk00();
    virtual void Remove(SignalLink* link);                  // +0x08
    virtual void SetActive(SignalLink* link, bool active);  // +0x10
};

struct SignalLink {
    struct Target;
    using Function = void (Target::*)();  // its arguments depend on the signal

    SignalLink() = default;
    [[gnu::always_inline]] SignalLink(Target* target, Function function)
        : mNext(nullptr),
          mSignal(nullptr),
          mPrevious(nullptr),
          mNextOfAll(nullptr),
          mPreviousOfAll(nullptr),
          mTarget(target),
          mFunction(function) {}

    // a member function of which only the address is known
    [[gnu::always_inline, gnu::nodebug]] static Function FunctionAt(void (*code)()) {
        struct {
            void (*mCode)();
            s64 mThisOffset;
        } parts = {code, 0};
        return __builtin_bit_cast(Function, parts);
    }

    [[gnu::always_inline, gnu::nodebug]] void SetActive(bool active) {
        if (mSignal)
            mSignal->SetActive(this, active);
    }
    [[gnu::always_inline, gnu::nodebug]] void Remove() {
        if (mSignal)
            mSignal->Remove(this);
        mSignal = nullptr;
    }
    template <typename... Args>
    [[gnu::always_inline, gnu::nodebug]] void Call(Args... args) {
        (mTarget->*reinterpret_cast<void (Target::*)(Args...)>(mFunction))(args...);
    }

    SignalLink* mNext;           // 0x00, of those that are on
    SignalBase* mSignal;         // 0x08, null when it is not added to one
    SignalLink* mPrevious;       // 0x10
    SignalLink* mNextOfAll;      // 0x18, on or not
    SignalLink* mPreviousOfAll;  // 0x20
    Target* mTarget;             // 0x28
    Function mFunction;          // 0x30
};
SIZE_ASSERT(SignalLink, 0x40);

// takes the link out of the signal it is in, if any, and adds it to `signal`, switched on
void AddLink(SignalBase* signal, SignalLink* link) __asm__("Fn_71001C2404");  // 0x71001C2404

// the same for a signal of a room (Room::Signal in world/Room.h)
[[gnu::always_inline, gnu::nodebug]] inline void AddLink(u8 (&signal)[0x100], SignalLink* link) {
    AddLink((SignalBase*)signal, link);
}
