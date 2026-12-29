// Component of type 0x62913993, AudioMixController in tools/assets/known/types_s3.tsv.
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct ComponentC29C28 : Component {
    ~ComponentC29C28();  // 0x7100C29C28

    u8 _38[0x8];
    Callback callback40;  // 0x40
    u8 _50[0x30];
    PodArray array80;  // 0x80
};
OFFSET_ASSERT(ComponentC29C28, array80, 0x80);

// 0x7100C29C28
ComponentC29C28::~ComponentC29C28() {}
