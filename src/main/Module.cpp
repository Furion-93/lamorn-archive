// Module registration (include/main/Module.h). Names are guesses.
#include "main/Module.h"

// 0x710097DED0
void RegisterModule(u64 tag, ModuleFn makeWorldPart, ModuleFn makeLevelServices, ModuleFn makeLevelIntro,
                    ModuleFn makeLevelHandler, ModuleFn makeHudHandler, ModuleFn makePauseHandler,
                    ModuleFn makeMovieHandler, ModuleCb0 enterA, ModuleCb0 leaveA, ModuleCb1 enterB, ModuleCb0 leaveB,
                    ModuleCb2 stateMade, ModuleCb3 isReady, ModuleCb4 readMapDirectory,
                    ModuleCb5 readMapDirectoryInto, ModuleCb6 makeMapDirectory, ModuleCb7 makePlayerState,
                    ModuleCb8 makeUnk1A8, ModuleCb0 unk1A0, ModuleCb9 getFlags) {
    ReserveModules(gModuleCount + 1);
    Module module((u32)tag, makeWorldPart, makeLevelServices, makeLevelIntro, makeLevelHandler, makeHudHandler,
                  makePauseHandler, makeMovieHandler, enterA, leaveA, enterB, leaveB, stateMade, isReady,
                  readMapDirectory, readMapDirectoryInto, makeMapDirectory, makePlayerState, makeUnk1A8, unk1A0,
                  getFlags);
    AddModule(module);
}
