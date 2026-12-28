// A component of type fc76d74c. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponentFC76D74CVtable[] __asm__("g_71017CC780");  // 0x71017CC780

struct ComponentFC76D74CProps {
    u8 _00[0x8];
    f32 mDistance;  // 0x08
    u8 _0C[0x10 - 0xC];
    f32 mUnk10;  // 0x10
    u8 _14[0x2B - 0x14];
    u8 mUnk2B;  // 0x2B
    u8 mUnk2C;  // 0x2C
};

struct ComponentPart38 {
    [[gnu::always_inline]] explicit ComponentPart38(f32 distance) : mDistance(distance), mDistanceSquared(distance * distance) {
        memset(mUnk18, 0, sizeof(mUnk18));
        mUnk128 = 0;
    }

    u32 mUnk00[6] = {kNullHandle, kNullHandle, kNullHandle, kNullHandle, kNullHandle, kNullHandle};
    u32 mUnk18[12];
    u8 _080[0xB0 - 0x80];
    bool mUnkB0 = false;  // 0x0B0
    u8 _0B1[0xE8 - 0xB1];
    bool mUnkE8 = false;  // 0x0E8
    u8 _0E9[0x11C - 0xE9];
    bool mUnk11C = false;  // 0x11C
    u8 _11D[0x120 - 0x11D];
    f32 mDistance;         // 0x120, a distance is a guess, from the square
    f32 mDistanceSquared;  // 0x124
    u32 mUnk128;           // 0x128
    u8 _12C[0x134 - 0x12C];
    f32 mUnk134 = -1.0f;  // 0x134
    u32 mUnk138 = 0;      // 0x138
};

struct ComponentPart178 {
    u32 mUnk00;
    u32 mUnk04[14] = {};
};

struct alignas(64) ComponentFC76D74C : Component {
    ComponentFC76D74C(ComponentCreateDesc* desc)
        : Component(desc, kComponentFC76D74CVtable),
          mUnk38(Props<ComponentFC76D74CProps>()->mDistance),
          mUnk1B4(Props<ComponentFC76D74CProps>()->mUnk10),
          mUnk1C1(Props<ComponentFC76D74CProps>()->mUnk2B),
          mUnk1C2(Props<ComponentFC76D74CProps>()->mUnk2C) {}

    ComponentPart38 mUnk38;     // 0x038
    u32 mUnk13C = kNullHandle;  // 0x13C
    u32 mUnk140 = 2;            // 0x140
    u32 mUnk144 = 0;            // 0x144
    u32 mUnk148 = kNullHandle;  // 0x148
    u32 mUnk14C[4] = {};        // 0x14C
    bool mUnk15C = true;        // 0x15C
    bool mUnk15D = false;       // 0x15D
    bool mUnk15E = false;       // 0x15E
    bool mUnk15F = true;        // 0x15F
    bool mUnk160 = false;       // 0x160
    bool mUnk161 = true;        // 0x161
    bool mUnk162 = false;       // 0x162
    u8 _163[0x168 - 0x163];
    u32 mUnk168[4] = {kNullHandle, kNullHandle, kNullHandle, kNullHandle};  // 0x168
    ComponentPart178 mUnk178;                                               // 0x178
    f32 mUnk1B4;                                                            // 0x1B4
    u32 mUnk1B8 = 0;                                                        // 0x1B8
    u32 mUnk1BC = kNullHandle;                                              // 0x1BC
    bool mUnk1C0 = false;                                                   // 0x1C0
    u8 mUnk1C1;                                                             // 0x1C1
    u8 mUnk1C2;                                                             // 0x1C2
    bool mUnk1C3 = false;                                                   // 0x1C3
};
SIZE_ASSERT(ComponentFC76D74C, 0x200);

ComponentFC76D74C* CreateComponentFC76D74C(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC3A60P19ComponentCreateDesc");

// 0x7100BC3A60
ComponentFC76D74C* CreateComponentFC76D74C(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(ComponentFC76D74C));
    return new (where) ComponentFC76D74C(desc);
}
