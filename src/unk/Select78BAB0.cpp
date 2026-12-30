// build-flags: -mllvm -sink-common-insts=false
// (the original keeps both return paths apart: no sinking of the common load + add)
// Picks one of two slots: that of the world's draw context for kind 1, except in a world of kind 1, else the
// argument's. Names are guesses.
#include "game/EntityComponent.h"
#include "game/EntityWorld.h"
#include "world/Room.h"

struct DrawContext {
    u8 _00[0x50];
    TSharedPtr<ImageScene> mScene;  // 0x50
};

struct DrawWorld : EntityWorld {
    TSharedPtr<ImageScene>* Select(EntityComponent* component, s32 kind)
        __asm__("_ZN11Owner78BAB06SelectEP9Arg78BAB0i");  // 0x710078BAB0
};

// 0x710078BAB0
TSharedPtr<ImageScene>* DrawWorld::Select(EntityComponent* component, s32 kind) {
    if (kind != 1 || mKind == 1)  // hot
        return &component->mEntity->mRoom->mScene;
    return &((DrawContext*)mDrawContext)->mScene;  // warm
}
