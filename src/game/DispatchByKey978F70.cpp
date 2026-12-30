// Tells the module that knows the level about the state of a game that was just made or read. Names are guesses.
#include "game/GameVariables.h"
#include "main/Module.h"
#include "util/Delegate.h"
#include "util/Opaque.h"

void TellModuleOfState(GameState* state) __asm__("_Z19DispatchByKey978F70P9Ctx978F70");

// 0x7100978F70
void TellModuleOfState(GameState* state) {
    ModuleList* modules = Opaque(&gModules);
    s64 count = modules->mCount;
    if (!count)
        return;
    u32 tag = state->mLevelTag;
    for (Module *module = modules->mData, *end = module + count; module != end; ++module) {
        if (module->mTag == tag) {
            ((const Delegate<void(GameState*)>&)module->mStateMade)(state);
            return;
        }
    }
}
