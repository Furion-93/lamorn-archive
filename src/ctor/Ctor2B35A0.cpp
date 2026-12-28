// Makes a handler through the function of the module with the given tag, an empty handle when there is none.
// Names are guesses.
#include "game/GameLoaderParts.h"
#include "main/Module.h"
#include "util/PlacementNew.h"

THandle<MovieHandler> MakeHandler2B35A0(s32 tag, const SharedHandle& world,
                                        const THandle<GameStateHolder>& game) __asm__("_Z10Init2B35A0P9Obj2B35A0m");

// 0x71002B35A0
THandle<MovieHandler> MakeHandler2B35A0(s32 tag, const SharedHandle& world, const THandle<GameStateHolder>& game) {
    typedef THandle<MovieHandler> (*MakeFn)(const SharedHandle& world);
    for (Module* module = gModules.mData; module != gModules.mData + gModules.mCount; module++) {
        if (module->mTag == (u32)tag) {
            if (MakeFn make = *(MakeFn*)((u8*)module + 8))  // cold
                return make(world);  // cold
            break;
        }
    }
    return THandle<MovieHandler>();
}
