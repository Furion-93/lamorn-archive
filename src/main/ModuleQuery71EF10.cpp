// Asks the module that knows a level for the parts of the session that belong to it: the state of the player and
// another one. There are none for an unknown module. Names are guesses.
#include "../game/GameStateParts.h"
#include "main/Module.h"
#include "util/Delegate.h"
#include "util/Opaque.h"

template <auto Callback>
[[gnu::always_inline]] static inline MaybePart AskModule(u32 tag) {
    if (tag != kNoModule) {
        ModuleList* modules = Opaque(&gModules);
        if (s64 count = modules->mCount) {
            for (Module *module = modules->mData, *end = module + count; module != end; ++module) {
                if (module->mTag == tag)
                    return ((const Delegate<MaybePart()>&)(module->*Callback))();
            }
        }
    }
    return MaybePart();
}

// 0x710071EF10
MaybePart MakePlayerState(u64 module) {
    return AskModule<&Module::mMakePlayerState>(module);
}

// 0x710071EF80
MaybePart MakeUnk1A8(u64 module) {
    return AskModule<&Module::mMakeUnk1A8>(module);
}
