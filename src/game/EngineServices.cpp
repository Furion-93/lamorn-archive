// EngineServices: the shared state of the GameSystems (counted, see AcquireSharedState).
#include "game/EngineServices.h"

// 0x7100DFF750
void ReleaseSharedState() {  // hot
    EngineServices* services = gEngineServices;
    if (services && --services->mUsers == 0) {
        services->~EngineServices();
        FreeGameMemory(services);
        gEngineServices = nullptr;
    }
}
