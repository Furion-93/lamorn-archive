// Makes a handler through the function of the module with the given tag, an empty handle when there is none.
// Names are guesses.
#include "game/GameLoaderParts.h"
#include "main/Module.h"
#include "util/PlacementNew.h"

THandle<MovieHandler> MakeHandlerE7F600(s32 tag, const SharedHandle& world,
                                        const THandle<GameStateHolder>& game) __asm__("_Z10InitE7F600P9ObjE7F600");

// 0x7100E7F600
THandle<MovieHandler> MakeHandlerE7F600(s32 tag, const SharedHandle& world, const THandle<GameStateHolder>& game) {
    typedef THandle<MovieHandler> (*MakeFn)();
    for (Module* module = gModules.mData; module != gModules.mData + gModules.mCount; module++) {
        if (module->mTag == (u32)tag) {
            if (*(MakeFn*)((u8*)module + 0x10))  // cold
                return (*(MakeFn*)((u8*)module + 0x10))();  // cold
            break;
        }
    }
    return THandle<MovieHandler>();
}
