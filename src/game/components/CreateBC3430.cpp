// A component of type 2d0f036c. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponent2D0F036CVtable[] __asm__("g_71017C8670");  // 0x71017C8670

struct Component2D0F036CProps {
    u8 _00[0xD0];
    u8 mUnkD0;  // 0xD0
};

struct alignas(64) Component2D0F036C : Component {
    Component2D0F036C(ComponentCreateDesc* desc)
        : Component(desc, kComponent2D0F036CVtable),
          mUnkB8(Props<Component2D0F036CProps>()->mUnkD0) {}

    u64 mUnk38[2] = {};                                       // 0x38
    u32 mUnk48[3] = {kNullHandle, kNullHandle, kNullHandle};  // 0x48
    u8 _54[0x58 - 0x54];
    u64 mUnk58 = 0;            // 0x58
    TSharedPtr<void> mUnk60;   // 0x60
    TSharedPtr<void> mUnk70;   // 0x70
    ComponentRotation mUnk80;  // 0x80
    u8 _90[0xA4 - 0x90];
    bool mUnkA4 = false;  // 0xA4
    u8 _A5[0xB4 - 0xA5];
    bool mUnkB4 = false;  // 0xB4
    u8 _B5[0xB8 - 0xB5];
    u8 mUnkB8;            // 0xB8
    bool mUnkB9 = false;  // 0xB9
};
SIZE_ASSERT(Component2D0F036C, 0xC0);

Component2D0F036C* CreateComponent2D0F036C(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC3430P19ComponentCreateDesc");

// 0x7100BC3430
Component2D0F036C* CreateComponent2D0F036C(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(Component2D0F036C));
    return new (where) Component2D0F036C(desc);
}
