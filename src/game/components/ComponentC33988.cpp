// Component of type 0x1383F6D6: every object that an ObjectSpawner makes gets one.
// Component with a listener and six heap arrays (only the destructor is known). Names are guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct SpawnedObjectComponent : Component {
    ~SpawnedObjectComponent() __asm__("Fn_7100C33988");  // 0x7100C33988

    u64 _38;
    ComponentListener listener;  // 0x40
    u8 _80[0x88 - 0x80];
    PodArray arrays[6];  // 0x88
};
OFFSET_ASSERT(SpawnedObjectComponent, arrays, 0x88);

// 0x7100C33988
SpawnedObjectComponent::~SpawnedObjectComponent() {}
