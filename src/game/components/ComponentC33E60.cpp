// Component kTypeSpawner (game/ComponentTypes.h).
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"
#include "KeyedRef.h"

struct ComponentC33E60 : Component {
    ~ComponentC33E60();  // 0x7100C33E60

    u8 _38[0x8];
    PodArray array40;  // 0x40
    u8 _50[0x90];
    PodArray arrayE0;  // 0xE0
    u8 _F0[0x10];
    TRef<RefCounted> ref100;  // 0x100
};
OFFSET_ASSERT(ComponentC33E60, ref100, 0x100);

// 0x7100C33E60
ComponentC33E60::~ComponentC33E60() {}  // inline ~TRef ~Component warm 10 ~PodArray
