#pragma once
// Module registration at startup (RunMain -> RegisterDefaultModule / RegisterGameModule). A module is
// a four-letter tag, seven plain function pointers and thirteen callbacks. Layouts from the callers
// and from 0x710097E578, which copies the callbacks into the module; names are guesses.
#include "types.h"
#include "util/Bytes.h"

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
void RegisterModule(u64 tag, ModuleFn makeWorldPart, ModuleFn makeLevelServices, ModuleFn makeLevelIntro,
                    ModuleFn makeLevelHandler, ModuleFn makeHudHandler, ModuleFn makePauseHandler,
                    ModuleFn makeMovieHandler, ModuleCb0 enterA, ModuleCb0 leaveA, ModuleCb1 enterB, ModuleCb0 leaveB,
                    ModuleCb2 stateMade, ModuleCb3 isReady, ModuleCb4 readMapDirectory,
                    ModuleCb5 readMapDirectoryInto, ModuleCb6 makeMapDirectory, ModuleCb7 makePlayerState,
                    ModuleCb8 makeUnk1A8, ModuleCb0 unk1A0, ModuleCb9 getFlags);

// 0x1E0 bytes: one registered module (built on the stack, then copied into the module list)
// the plain part of a Module; copied with a real memcpy call. The functions have other parameters and results than
// ModuleFn; the callers (game/GameLoaderLoad.cpp, game/HandlerCommands.cpp) know them. Null: the module has none.
struct ModuleHead {
    ModuleHead(u32 tag, ModuleFn makeWorldPart, ModuleFn makeLevelServices, ModuleFn makeLevelIntro,
               ModuleFn makeLevelHandler, ModuleFn makeHudHandler, ModuleFn makePauseHandler,
               ModuleFn makeMovieHandler)
        : mTag(tag), mMakeWorldPart(makeWorldPart), mMakeLevelServices(makeLevelServices),
          mMakeLevelIntro(makeLevelIntro), mMakeLevelHandler(makeLevelHandler), mMakeHudHandler(makeHudHandler),
          mMakePauseHandler(makePauseHandler), mMakeMovieHandler(makeMovieHandler) {}
    ModuleHead(const ModuleHead& other) {
        CopyBytes(this, &other, sizeof(ModuleHead));
    }

    u32 mTag;                     // 0x00
    ModuleFn mMakeWorldPart;      // 0x08, for the constructor of a world (0x71002AD568), called by 0x71002B35A0
    ModuleFn mMakeLevelServices;  // 0x10, MakeLevelServices
    ModuleFn mMakeLevelIntro;     // 0x18, MakeLevelIntro
    ModuleFn mMakeLevelHandler;   // 0x20, MakeLevelHandler
    ModuleFn mMakeHudHandler;     // 0x28, MakeHudHandler
    ModuleFn mMakePauseHandler;   // 0x30, MakePauseHandler
    ModuleFn mMakeMovieHandler;   // 0x38, MakeMovieHandler
};

struct Module : ModuleHead {
    Module(const Module& other);  // 0x710097E2F0
    // 0x710097E578
    Module(u64 tag, ModuleFn makeWorldPart, ModuleFn makeLevelServices, ModuleFn makeLevelIntro,
           ModuleFn makeLevelHandler, ModuleFn makeHudHandler, ModuleFn makePauseHandler, ModuleFn makeMovieHandler,
           const ModuleCb0& enterA, const ModuleCb0& leaveA, const ModuleCb1& enterB, const ModuleCb0& leaveB,
           const ModuleCb2& stateMade, const ModuleCb3& isReady, const ModuleCb4& readMapDirectory,
           const ModuleCb5& readMapDirectoryInto, const ModuleCb6& makeMapDirectory,
           const ModuleCb7& makePlayerState, const ModuleCb8& makeUnk1A8, const ModuleCb0& unk1A0,
           const ModuleCb9& getFlags);

    // the module comes into use in two steps, A and B, and leaves again: src/shutdown/AppStates.cpp
    StoredCallback<ModuleCb0::Sig> mEnterA;                // 0x40
    StoredCallback<ModuleCb0::Sig> mLeaveA;                // 0x60
    StoredCallback<ModuleCb1::Sig> mEnterB;                // 0x80, with the GameState and a part of it
    StoredCallback<ModuleCb0::Sig> mLeaveB;                // 0xA0
    StoredCallback<ModuleCb2::Sig> mStateMade;             // 0xC0, hears of a new GameState, see TellModuleOfState
    StoredCallback<ModuleCb3::Sig> mIsReady;               // 0xE0, asked with the GameState until it says yes
    StoredCallback<ModuleCb4::Sig> mReadMapDirectory;      // 0x100, from save data and its version
    StoredCallback<ModuleCb5::Sig> mReadMapDirectoryInto;  // 0x120, the same into one that may be there already
    StoredCallback<ModuleCb6::Sig> mMakeMapDirectory;      // 0x140, an empty one, see MakeMapDirectory
    StoredCallback<ModuleCb7::Sig> mMakePlayerState;       // 0x160, see MakePlayerState (game/GameStateParts.h)
    StoredCallback<ModuleCb8::Sig> mMakeUnk1A8;            // 0x180, makes another part of the session
    StoredCallback<ModuleCb0::Sig> mUnk1A0;                // 0x1A0, does nothing in both modules
    StoredCallback<ModuleCb9::Sig> mGetFlags;              // 0x1C0, GameLoader::Flags, returned as a number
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
