// The component kTypeSurfaceAttachment. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kSurfaceAttachmentComponentVtable[] __asm__("g_71017C8670");  // 0x71017C8670

struct SurfaceAttachmentComponentProps {
    u8 _00[0xD0];
    u8 mUnkD0;  // 0xD0
};

struct alignas(64) SurfaceAttachmentComponent : Component {
    SurfaceAttachmentComponent(ComponentCreateDesc* desc)
        : Component(desc, kSurfaceAttachmentComponentVtable),
          mUnkB8(Props<SurfaceAttachmentComponentProps>()->mUnkD0) {}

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
SIZE_ASSERT(SurfaceAttachmentComponent, 0xC0);

SurfaceAttachmentComponent* CreateSurfaceAttachmentComponent(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC3430P19ComponentCreateDesc");

// 0x7100BC3430
SurfaceAttachmentComponent* CreateSurfaceAttachmentComponent(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(SurfaceAttachmentComponent));
    return new (where) SurfaceAttachmentComponent(desc);
}
