// How a handler gets into the lists of the EventDispatcher (main/GameSystem.h): as an event with a command, which the
// dispatcher carries out between two events. Names are guesses.
#include "game/GameLoaderParts.h"
#include "main/Module.h"
#include "util/PlacementNew.h"

// Event::mSub of the events with kind 0, the commands
enum DispatcherCommand : s32 { kRemoveHandler = 0, kAddHandler = 1, kMoveHandler = 3 };
static const s32 kCommandKind = 0;

// where the original has the vtables, for link.py
extern u8 kAddHandlerCommandVtable[] __asm__("_ZTV17AddHandlerCommand");       // 0x71017B71A8
extern u8 kAddHandlerBoxVtable[] __asm__("_ZTV4TBoxI17AddHandlerCommandE");  // 0x71017B70E8

// 0x71002CD310
[[gnu::noinline]] AddHandlerCommand::AddHandlerCommand(s32 order, s32 frameOrder,
                                                       const THandle<IEventHandler>& handler)
    : HandlerCommand(order, frameOrder), mHandler(handler) {}

// 0x71002CD290
[[gnu::noinline]] inline THandle<AddHandlerCommand> BoxAddHandlerCommand(const s32& order, const s32& frameOrder,
                                                                        const THandle<IEventHandler>& handler) {
    typedef TBox<AddHandlerCommand> Box;
    Box* box = new ("NA(0)", nullptr) Box(order, frameOrder, handler);
    return THandle<AddHandlerCommand>(&box->mValue, box);
}

// 0x71002CA390
Event MakeAddHandlerCommand(s32 order, s32 frameOrder, const THandle<IEventHandler>& handler) {
    THandle<EventData> command = BoxAddHandlerCommand(order, frameOrder, handler);  // inline ~THandle<AddHandlerCommand>
    return Event(kCommandKind, kAddHandler, command);
}  // inline warm 1 ~THandle<EventData>

// 0x71002CA650
THandle<MovieHandler> MakeMovieHandler(s32 tag, const SharedHandle& world, const THandle<GameStateHolder>& game) {
    typedef THandle<MovieHandler> (*MakeFn)(const SharedHandle& world, const THandle<GameStateHolder>& game);
    for (Module* module = gModules.mData; module != gModules.mData + gModules.mCount; module++) {
        if (module->mTag == (u32)tag) {
            if (module->mMakeMovieHandler)  // cold
                return ((MakeFn)module->mMakeMovieHandler)(world, game);  // cold
            break;
        }
    }
    return THandle<MovieHandler>();
}

// the same for the handler of the pause menu
class PauseHandler : public IEventHandler {};
THandle<PauseHandler> MakePauseHandler(s32 tag, const SharedHandle& world, const THandle<GameStateHolder>& game)
    __asm__("_Z10InitE7F7D0P9ObjE7F7D0mm");

// 0x7100E7F7D0
THandle<PauseHandler> MakePauseHandler(s32 tag, const SharedHandle& world, const THandle<GameStateHolder>& game) {
    typedef THandle<PauseHandler> (*MakeFn)(const SharedHandle& world, const THandle<GameStateHolder>& game);
    for (Module* module = gModules.mData; module != gModules.mData + gModules.mCount; module++) {
        if (module->mTag == (u32)tag) {
            if (module->mMakePauseHandler)  // cold
                return ((MakeFn)module->mMakePauseHandler)(world, game);  // cold
            break;
        }
    }
    return THandle<PauseHandler>();
}
