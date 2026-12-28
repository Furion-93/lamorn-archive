// Makes a handler through the function of the module with the given tag, an empty handle when there is none.
// Names are guesses.
#include "game/GameLoaderParts.h"
#include "main/Module.h"
#include "util/PlacementNew.h"

THandle<MovieHandler> MakeHandlerE7F670(s32 tag, const SharedHandle& world,
                                        const THandle<GameStateHolder>& game) __asm__("_Z10InitE7F670P9ObjE7F670");

// 0x7100E7F670
THandle<MovieHandler> MakeHandlerE7F670(s32 tag, const SharedHandle& world, const THandle<GameStateHolder>& game) {
    typedef THandle<MovieHandler> (*MakeFn)();
    for (Module* module = gModules.mData; module != gModules.mData + gModules.mCount; module++) {
        if (module->mTag == (u32)tag) {
            if (*(MakeFn*)((u8*)module + 0x18))  // cold
                return (*(MakeFn*)((u8*)module + 0x18))();  // cold
            break;
        }
    }
    return THandle<MovieHandler>();
}
