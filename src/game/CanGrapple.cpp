// Whether the player can use the grapple beam now. The script functions CanGrapple (0x7101202A10) and CanGrappleLasso
// (0x7101247CE8) have the same code; what this copy belongs to is not known. The other names are guesses.
#include "game/EntityComponent.h"
#include "game/GameSession.h"

struct GrappleProps {
    u8 _00[8];
    GameVariableRef mAbility;  // 0x08
};

struct GrappleComponent : ComponentWith<GrappleProps> {
    bool CanGrapple(StateContext* ctx) const __asm__("Fn_71001B595C");
};

// M: the original if-converts the binary search (csel) and keeps the table base in x8
// 0x71001B595C
bool GrappleComponent::CanGrapple(StateContext* ctx) const {  // hot
    if (mProps->mAbility.IsNone())
        return false;
    GameState* state = GetState(ctx);
    if (!state->mVariables->IsSetInline(mProps->mAbility))
        return false;
    const PlayerState* player = state->mSession->mPlayer;
    if (!player)
        return true;
    s32 mode = player->GetMode();
    return mode != 2 && mode != 4;
}
