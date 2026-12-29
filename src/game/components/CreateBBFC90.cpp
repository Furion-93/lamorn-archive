// The TextureSwitcher component (kTypeSpriteComponent): gives an image one of several textures. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kTextureSwitcherVtable[] __asm__("g_71017D1EF0");  // 0x71017D1EF0
void OnSignal() __asm__("Fn_7100205460");                          // 0x7100205460

struct TextureSwitcherProps {
    u8 _00[0x18];
    u32 mNumTextures;  // 0x18
    u8 _1C[0x28 - 0x1C];
    u32 mFirstTexture;  // 0x28
    u8 _2C[0x34 - 0x2C];
    bool mStartsAlone;  // 0x34
};

struct alignas(64) TextureSwitcher : Component {
    TextureSwitcher(ComponentCreateDesc* desc)
        : Component(desc, kTextureSwitcherVtable),
          mListener(this, OnSignal),
          mTexture(Props<TextureSwitcherProps>()->mFirstTexture),
          mNumTextures(Props<TextureSwitcherProps>()->mNumTextures),
          mIsStarted(Props<TextureSwitcherProps>()->mStartsAlone) {}

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;                 // 0x40
    u32 mUnk80[2] = {kNullHandle, kNullHandle};  // 0x80
    u64 mUnk88 = 0;                              // 0x88
    u32 mTexture;                                // 0x90
    u32 mNumTextures;                            // 0x94
    bool mIsStarted;                             // 0x98
};
SIZE_ASSERT(TextureSwitcher, 0xC0);

TextureSwitcher* CreateTextureSwitcher(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBBFC90P19ComponentCreateDesc");

// 0x7100BBFC90
TextureSwitcher* CreateTextureSwitcher(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(TextureSwitcher));  // count 100000 // inline ComponentAlloc
    return new (where) TextureSwitcher(desc);  // count 100000
}
