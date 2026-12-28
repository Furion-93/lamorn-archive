// A component of type fc76d74c. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponentFC76D74CVtable[] __asm__("g_71017CC780");  // 0x71017CC780

struct ComponentFC76D74CProps {
    u8 _00[0x8];
    f32 mDistance;  // 0x08
    u8 _0C[0x10 - 0xC];
    u32 mUnk10;  // 0x10
    u8 _14[0x2B - 0x14];
    u8 mUnk2B;  // 0x2B
    u8 mUnk2C;  // 0x2C
};

struct alignas(64) ComponentFC76D74C : Component {
    ComponentFC76D74C(ComponentCreateDesc* desc, const ComponentFC76D74CProps* props)
        : Component(desc),
          mDistance(props->mDistance),
          mDistanceSquared(props->mDistance * props->mDistance),
          mUnk1B4(props->mUnk10),
          mUnk1C1(props->mUnk2B),
          mUnk1C2(props->mUnk2C) {
        vtable = kComponentFC76D74CVtable;
    }

    u32 mUnk38[6] = {kNoHandle, kNoHandle, kNoHandle, kNoHandle, kNoHandle, kNoHandle};  // 0x038
    u64 mUnk50[6] = {};                                                                  // 0x050
    u8 _080[0xB0 - 0x80];
    bool mUnkB0 = false;  // 0x0B0
    u8 _0B1[0xE8 - 0xB1];
    bool mUnkE8 = false;  // 0x0E8
    u8 _0E9[0x11C - 0xE9];
    bool mUnk11C = false;  // 0x11C
    u8 _11D[0x120 - 0x11D];
    f32 mDistance;         // 0x120, a distance is a guess, from the square
    f32 mDistanceSquared;  // 0x124
    u32 mUnk128 = 0;       // 0x128
    u8 _12C[0x134 - 0x12C];
    f32 mUnk134 = -1.0f;      // 0x134
    u32 mUnk138 = 0;          // 0x138
    u32 mUnk13C = kNoHandle;  // 0x13C
    u32 mUnk140 = 2;          // 0x140
    u32 mUnk144 = 0;          // 0x144
    u32 mUnk148 = kNoHandle;  // 0x148
    u32 mUnk14C[4] = {};      // 0x14C
    bool mUnk15C = true;      // 0x15C
    bool mUnk15D = false;     // 0x15D
    bool mUnk15E = false;     // 0x15E
    bool mUnk15F = true;      // 0x15F
    bool mUnk160 = false;     // 0x160
    bool mUnk161 = true;      // 0x161
    bool mUnk162 = false;     // 0x162
    u8 _163[0x168 - 0x163];
    u32 mUnk168[4] = {kNoHandle, kNoHandle, kNoHandle, kNoHandle};  // 0x168
    u8 _178[0x17C - 0x178];
    u32 mUnk17C[14] = {};     // 0x17C
    u32 mUnk1B4;              // 0x1B4
    u32 mUnk1B8 = 0;          // 0x1B8
    u32 mUnk1BC = kNoHandle;  // 0x1BC
    bool mUnk1C0 = false;     // 0x1C0
    u8 mUnk1C1;               // 0x1C1
    u8 mUnk1C2;               // 0x1C2
    bool mUnk1C3 = false;     // 0x1C3
};
SIZE_ASSERT(ComponentFC76D74C, 0x200);

ComponentFC76D74C* CreateComponentFC76D74C(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC3A60P19ComponentCreateDesc");

// 0x7100BC3A60
ComponentFC76D74C* CreateComponentFC76D74C(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(ComponentFC76D74C));
    return new (where) ComponentFC76D74C(desc, GetProps<ComponentFC76D74CProps>(desc));
}
