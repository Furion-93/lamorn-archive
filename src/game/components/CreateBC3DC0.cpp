// A component of type c1c02476. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponentC1C02476Vtable[] __asm__("g_71017CD1D0");  // 0x71017CD1D0

struct ComponentC1C02476Props {
    u8 _000[0x8];
    ComponentEnumRef mUnk08;  // 0x008
    u8 _01C[0x160 - 0x1C];
    u32 mUnk160;  // 0x160
    u8 _164[0x170 - 0x164];
    u8 mUnk170;  // 0x170
    u8 _171[0x174 - 0x171];
    u8 mUnk174;  // 0x174
};

struct alignas(64) ComponentC1C02476 : Component {
    ComponentC1C02476(ComponentCreateDesc* desc)
        : Component(desc, kComponentC1C02476Vtable),
          mUnk170(Props<ComponentC1C02476Props>()->mUnk08),
          mUnk184(Props<ComponentC1C02476Props>()->mUnk160),
          mUnk191(Props<ComponentC1C02476Props>()->mUnk170),
          mUnk195(Props<ComponentC1C02476Props>()->mUnk174) {}

    u64 mUnk38[4] = {};   // 0x038
    u32 mUnk58 = 0;       // 0x058
    bool mUnk5C = false;  // 0x05C
    u8 _05D[0x60 - 0x5D];
    ComponentInlineArray<0xA4> mUnk60;  // 0x060
    // 0x120
    u32 mUnk120[7] = {kNullHandle, kNullHandle, kNullHandle, kNullHandle, kNullHandle, kNullHandle, kNullHandle};
    u8 _13C[0x16C - 0x13C];
    u32 mUnk16C = 0;                              // 0x16C
    ComponentEnumRef mUnk170;                     // 0x170
    u32 mUnk184;                                  // 0x184
    u32 mUnk188[2] = {kNullHandle, kNullHandle};  // 0x188
    bool mUnk190 = false;                         // 0x190
    u8 mUnk191;                                   // 0x191
    bool mUnk192 = false;                         // 0x192
    bool mUnk193 = false;                         // 0x193
    bool mUnk194 = false;                         // 0x194
    u8 mUnk195;                                   // 0x195
};
SIZE_ASSERT(ComponentC1C02476, 0x1C0);

ComponentC1C02476* CreateComponentC1C02476(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC3DC0P19ComponentCreateDesc");

// 0x7100BC3DC0
ComponentC1C02476* CreateComponentC1C02476(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(ComponentC1C02476));
    return new (where) ComponentC1C02476(desc);
}
