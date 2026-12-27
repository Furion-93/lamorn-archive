// One step of a world. See include/world/WorldUpdate.h; names are guesses.
#include "types.h"
#include "world/WorldUpdate.h"

void UpdateWorld(EntityWorld* world, const WorldUpdateArgs* args)
    __asm__("_ZN11WorldEB038010RunUpdaterEPK16UpdateArgsEB0380");

// m: scheduling of the context store and the load of the time step
// 0x7100EB0380
void UpdateWorld(EntityWorld* world, const WorldUpdateArgs* args) {
    WorldUpdateState* state = UpdateStateOf(world);
    WorldUpdateContext ctx = {world};
    bool isModeOne = args->mMode == 1;
    f32 timeStep = args->mTimeStep;
    state->mIsModeOne = isModeOne;
    state->mIsRunning = true;
    state->mUpdater->Update(world, timeStep, &ctx);
    state->mIsRunning = false;
}
