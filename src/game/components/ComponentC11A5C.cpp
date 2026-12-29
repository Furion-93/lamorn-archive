// Component of type 0xDE991E1E; what it does is not known.
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"
#include "KeyedRef.h"

struct ComponentC11A5C : Component {
    ~ComponentC11A5C();  // 0x7100C11A5C

    u8 _38[0x8];
    Callback callback40;  // 0x40
    u8 _50[0x30];
    ComponentUnique object80;  // 0x80
    u8 _88[0x20];
    TRef<RefCounted> refA8;  // 0xA8
    u8 _B0[0x28];
    PodArray arrayD8;  // 0xD8
    PodArray arrayE8;  // 0xE8
};
OFFSET_ASSERT(ComponentC11A5C, arrayE8, 0xE8);

// 0x7100C11A5C
ComponentC11A5C::~ComponentC11A5C() {}  // inline ~Callback ~Component hot ~TRef warm 10 ~ComponentUnique ~PodArray
