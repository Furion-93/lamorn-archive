#pragma once
// Module registration at startup (RunMain -> RegisterDefaultModule / RegisterGameModule). A module is
// a four-letter tag, seven plain function pointers and thirteen callbacks. Layouts from the callers
// and from 0x710097E578, which copies the callbacks into the module; names are guesses.
#include "types.h"

// 0x20 bytes: a callable that stores a function pointer. mSelf points at the callable object (here
// the Callback itself, null when empty), mInvoke is the per-signature thunk (0x71011F1B54 ...) that
// calls mFn. Passed by value (indirectly: the copy re-points mSelf).
template <typename Sig>
class Callback;

template <typename R, typename... A>
class Callback<R(A...)> {
public:
    using Fn = R (*)(A...);
    using Sig = R(A...);

    Callback(Fn fn) : mSelf(this), mInvoke(&Invoke), mUnk10(0), mFn(fn) {}
    Callback(const Callback& other)
        : mSelf(other.mSelf), mInvoke(other.mInvoke), mUnk10(other.mUnk10), mFn(other.mFn) {
        if (mFn)
            mSelf = this;
    }

    Callback() : mSelf(nullptr), mInvoke(nullptr), mUnk10(0), mFn(nullptr) {}
    Callback& operator=(const Callback& other) {
        mSelf = other.mSelf;
        // mInvoke and mUnk10 are copied as one 16-byte value (a member function pointer?)
        __builtin_memcpy(&mInvoke, &other.mInvoke, sizeof(mInvoke) + sizeof(mUnk10));
        mFn = other.mFn;
        if (mFn)
            mSelf = this;
        return *this;
    }

    static R Invoke(Callback* self, A... args) { return self->mFn(args...); }

    Callback* mSelf;                 // 0x00
    R (*mInvoke)(Callback*, A...);   // 0x08
    u64 mUnk10;                      // 0x10
    Fn mFn;                          // 0x18
};

// The thirteen callback signatures, told apart by their thunks (argument registers they forward).
// Return types are placeholders that keep the thunks distinct.
using ModuleCb0 = Callback<void()>;                    // 0x71011F1B54
using ModuleCb1 = Callback<void(void*, void*)>;        // 0x71011F1B5C
using ModuleCb2 = Callback<void(void*)>;               // 0x71011F1B6C
using ModuleCb3 = Callback<bool(void*)>;               // 0x71011F1B78
using ModuleCb4 = Callback<void(void*, s32)>;          // 0x71011F1B84
using ModuleCb5 = Callback<void(void*, void*, s32)>;   // 0x71011F1B94
using ModuleCb6 = Callback<bool()>;                    // 0x71011F1BA8
using ModuleCb7 = Callback<s32()>;                     // 0x71011F1BB0
using ModuleCb8 = Callback<u32()>;                     // 0x71011F1BB8
using ModuleCb9 = Callback<const char*()>;             // 0x71011F1BC0

using ModuleFn = void (*)();

// memcpy, declared without its return value (the original does not reuse it)
void CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");
// memset as a real call (clang would expand a small __builtin_memset inline)
void FillBytes(void* dst, int value, size_t size) __asm__("memset");

// a callback stored in a Module: cleared, then assigned from the argument
template <typename Sig>
class StoredCallback : public Callback<Sig> {
public:
    StoredCallback(const Callback<Sig>& other) { Callback<Sig>::operator=(other); }
    StoredCallback(const StoredCallback& other) { Callback<Sig>::operator=(other); }
};

// the original lays the re-pointing out as a cold block for this signature only
template <>
class StoredCallback<void()> : public Callback<void()> {
public:
    StoredCallback(const Callback<void()>& other) { Assign(other); }
    StoredCallback(const StoredCallback& other) { Assign(other); }

    void Assign(const Callback<void()>& other) {
        mSelf = other.mSelf;
        __builtin_memcpy(&mInvoke, &other.mInvoke, sizeof(mInvoke) + sizeof(mUnk10));
        mFn = other.mFn;
        if (mFn)
            mSelf = this;  // cold
    }
};

// 0x710097DED0: builds the module (0x710097E578) on the stack and registers it (0x710097E014)
void RegisterModule(u64 tag, ModuleFn f0, ModuleFn f1, ModuleFn f2, ModuleFn f3, ModuleFn f4, ModuleFn f5,
                    ModuleFn f6, ModuleCb0 c0, ModuleCb0 c1, ModuleCb1 c2, ModuleCb0 c3, ModuleCb2 c4,
                    ModuleCb3 c5, ModuleCb4 c6, ModuleCb5 c7, ModuleCb6 c8, ModuleCb7 c9, ModuleCb8 c10,
                    ModuleCb0 c11, ModuleCb9 c12);

// 0x1E0 bytes: one registered module (built on the stack, then copied into the module list)
// the plain part of a Module; copied with a real memcpy call
struct ModuleHead {
    ModuleHead(u32 tag, ModuleFn f0, ModuleFn f1, ModuleFn f2, ModuleFn f3, ModuleFn f4, ModuleFn f5, ModuleFn f6)
        : mTag(tag), mF0(f0), mF1(f1), mF2(f2), mF3(f3), mF4(f4), mF5(f5), mF6(f6) {}
    ModuleHead(const ModuleHead& other) {
        CopyBytes(this, &other, sizeof(ModuleHead));
    }

    u32 mTag;         // 0x00
    ModuleFn mF0;     // 0x08
    ModuleFn mF1;     // 0x10
    ModuleFn mF2;     // 0x18
    ModuleFn mF3;     // 0x20
    ModuleFn mF4;     // 0x28
    ModuleFn mF5;     // 0x30
    ModuleFn mF6;     // 0x38, makes the handler that plays a movie, see MakeMovieHandler (game/GameLoaderParts.h)
};

struct Module : ModuleHead {
    Module(const Module& other);  // 0x710097E2F0
    Module(u64 tag, ModuleFn f0, ModuleFn f1, ModuleFn f2, ModuleFn f3, ModuleFn f4, ModuleFn f5, ModuleFn f6,
           const ModuleCb0& c0, const ModuleCb0& c1, const ModuleCb1& c2, const ModuleCb0& c3, const ModuleCb2& c4,
           const ModuleCb3& c5, const ModuleCb4& c6, const ModuleCb5& c7, const ModuleCb6& c8, const ModuleCb7& c9,
           const ModuleCb8& c10, const ModuleCb0& c11, const ModuleCb9& c12);  // 0x710097E578

    StoredCallback<ModuleCb0::Sig> mC0;    // 0x40
    StoredCallback<ModuleCb0::Sig> mC1;    // 0x60
    StoredCallback<ModuleCb1::Sig> mC2;    // 0x80
    StoredCallback<ModuleCb0::Sig> mC3;    // 0xA0
    StoredCallback<ModuleCb2::Sig> mC4;    // 0xC0, hears of a new GameState, see TellModuleOfState
    StoredCallback<ModuleCb3::Sig> mC5;    // 0xE0
    StoredCallback<ModuleCb4::Sig> mC6;    // 0x100
    StoredCallback<ModuleCb5::Sig> mC7;    // 0x120
    StoredCallback<ModuleCb6::Sig> mC8;    // 0x140
    StoredCallback<ModuleCb7::Sig> mC9;    // 0x160, makes the player's state, see MakePlayerState (game/GameStateParts.h)
    StoredCallback<ModuleCb8::Sig> mC10;   // 0x180, makes another part of the session
    StoredCallback<ModuleCb0::Sig> mC11;   // 0x1A0
    StoredCallback<ModuleCb9::Sig> mC12;   // 0x1C0
};
SIZE_ASSERT(Module, 0x1E0);

// The registered modules: up to eight in place, then all of them on the heap. mData points at the
// heap copies once they are there.
struct ModuleHeapList {
    Module* begin() { return mData; }
    Module* end() { return mData + mCount; }

    s32 mCount;      // 0x00
    s32 mCapacity;   // 0x04
    Module* mData;   // 0x08
};

struct ModuleInlineList {
    Module* begin() { return reinterpret_cast<Module*>(mItems); }
    Module* end() { return begin() + mCount; }

    s32 mCount;                                // 0x00
    alignas(8) u8 mItems[8][sizeof(Module)];  // 0x08
};

struct ModuleList {
    s32 mCount;                // 0x00
    u8 mOnHeap;                // 0x04
    ModuleInlineList mInline;  // 0x08
    ModuleHeapList mHeap;      // 0xF10
    Module* mData;             // 0xF20
};
SIZE_ASSERT(ModuleList, 0xF28);

// A callback of a Module as its callers see it: mInvoke and mUnk10 are a pointer to a member function of *mSelf.
template <typename Sig>
struct BoundCallback;

template <typename R, typename... A>
struct BoundCallback<R(A...)> {
    struct Target {};

    [[gnu::always_inline]] R operator()(A... args) const { return (mTarget->*mFunction)(args...); }

    Target* mTarget;                  // 0x00
    R (Target::*mFunction)(A...);     // 0x08
    void* mUnk18;
};

extern s32 gModuleCount;     // 0x7101876210, gModules.mCount
extern ModuleList gModules;  // 0x7101876210

void ReserveModules(size_t count);     // 0x710097DFC0
void AddModule(const Module& module);  // 0x710097E014
void MoveModulesToHeap(size_t count);     // 0x710097E0A4, once more than eight are needed
void PushModuleOnHeap(const Module& module);  // 0x710097E288
void ReserveModuleStorage(size_t count);  // 0x710097FE14
void ReserveModuleHeap(size_t count);     // 0x7100980D18
