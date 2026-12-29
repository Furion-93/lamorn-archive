// The Module constructor (include/main/Module.h). Names are guesses.
#include "main/Module.h"

// 0x710097E578
Module::Module(u64 tag, ModuleFn makeWorldPart, ModuleFn makeLevelServices, ModuleFn makeLevelIntro,
               ModuleFn makeLevelHandler, ModuleFn makeHudHandler, ModuleFn makePauseHandler,
               ModuleFn makeMovieHandler, const ModuleCb0& enterA, const ModuleCb0& leaveA, const ModuleCb1& enterB,
               const ModuleCb0& leaveB, const ModuleCb2& stateMade, const ModuleCb3& isReady,
               const ModuleCb4& readMapDirectory, const ModuleCb5& readMapDirectoryInto,
               const ModuleCb6& makeMapDirectory, const ModuleCb7& makePlayerState, const ModuleCb8& makeUnk1A8,
               const ModuleCb0& unk1A0, const ModuleCb9& getFlags)
    : ModuleHead(tag, makeWorldPart, makeLevelServices, makeLevelIntro, makeLevelHandler, makeHudHandler,
                 makePauseHandler, makeMovieHandler),
      mEnterA(enterA), mLeaveA(leaveA), mEnterB(enterB), mLeaveB(leaveB), mStateMade(stateMade), mIsReady(isReady),
      mReadMapDirectory(readMapDirectory), mReadMapDirectoryInto(readMapDirectoryInto),
      mMakeMapDirectory(makeMapDirectory), mMakePlayerState(makePlayerState), mMakeUnk1A8(makeUnk1A8),
      mUnk1A0(unk1A0), mGetFlags(getFlags) {}

// 0x710097E2F0
Module::Module(const Module& other)
    : ModuleHead(other), mEnterA(other.mEnterA), mLeaveA(other.mLeaveA), mEnterB(other.mEnterB),
      mLeaveB(other.mLeaveB), mStateMade(other.mStateMade), mIsReady(other.mIsReady),
      mReadMapDirectory(other.mReadMapDirectory), mReadMapDirectoryInto(other.mReadMapDirectoryInto),
      mMakeMapDirectory(other.mMakeMapDirectory), mMakePlayerState(other.mMakePlayerState),
      mMakeUnk1A8(other.mMakeUnk1A8), mUnk1A0(other.mUnk1A0), mGetFlags(other.mGetFlags) {}
