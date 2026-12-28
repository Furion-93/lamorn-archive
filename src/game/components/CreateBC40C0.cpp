// A component of type 52bfd9ad. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponent52BFD9ADVtable[] __asm__("g_71017CBA48");  // 0x71017CBA48

struct alignas(64) Component52BFD9AD : Component {
    explicit Component52BFD9AD(ComponentCreateDesc* desc) : Component(desc, kComponent52BFD9ADVtable) {}

    u64 mUnk38[3] = {};                          // 0x38
    u32 mUnk50[2] = {kNullHandle, kNullHandle};  // 0x50
    u32 mUnk58 = 0;                              // 0x58
    ComponentEnumRef mUnk5C = kComponentNoEnum;  // 0x5C
    u32 mUnk70 = 1;                              // 0x70
    u32 mUnk74 = 0;                              // 0x74
};
SIZE_ASSERT(Component52BFD9AD, 0x80);

Component52BFD9AD* CreateComponent52BFD9AD(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC40C0P19ComponentCreateDesc");

// 0x7100BC40C0
Component52BFD9AD* CreateComponent52BFD9AD(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(Component52BFD9AD))) Component52BFD9AD(desc);  // count 100000 // inline ComponentAlloc
}
