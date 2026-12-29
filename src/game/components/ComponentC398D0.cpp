// Component of type 0x49BD721E; what it does is not known.
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "game/components/ResHandlePad.h"
#include "res/AppResources.h"
#include "util/InlineBuffer.h"
#include "KeyedRef.h"

struct ComponentC398D0 : Component {
    ~ComponentC398D0();  // 0x7100C398D0

    ComponentOptional<ResHandlePad> handle38;  // 0x38
    u8 _58[0x8];
    TRef<RefCounted> ref60;  // 0x60
    ComponentUnique object68;  // 0x68
    ComponentUnique object70;  // 0x70
};
OFFSET_ASSERT(ComponentC398D0, object70, 0x70);

// 0x7100C398D0
ComponentC398D0::~ComponentC398D0() {}  // inline ~Component ~TRef warm 100 ~ComponentOptional warm 10 ~ComponentUnique
