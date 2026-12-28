// The component with which a being gets out of the way of others (type 444959ad, Avoider in
// world/Steer12C8C94.cpp). Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kAvoiderVtable[] __asm__("g_71017CB110");  // 0x71017CB110
void OnSignal() __asm__("Fn_7100F60518");                  // 0x7100F60518

struct alignas(64) Avoider : Component {
    explicit Avoider(ComponentCreateDesc* desc) : Component(desc), mListener(this, OnSignal) {
        vtable = kAvoiderVtable;
    }

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;  // 0x040
    u64 mUnk80[3] = {};           // 0x080
    u32 mUnk98 = 0;               // 0x098
    bool mUnk9C = false;          // 0x09C
    u8 _09D[0xA0 - 0x9D];
    ComponentInlineArray<0x404> mUnkA0;  // 0x0A0
    u32 mUnk4C0 = 0;                     // 0x4C0
    bool mUnk4C4 = false;                // 0x4C4
    u8 _4C5[0x4C8 - 0x4C5];
    ComponentInlineArray<0x804> mUnk4C8;  // 0x4C8
    u8 _CE8[0xCF4 - 0xCE8];
    bool mUnkCF4 = false;  // 0xCF4
    u8 _CF5[0xCF8 - 0xCF5];
    f32 mUnkCF8 = 100.0f;  // 0xCF8
    f32 mUnkCFC = 0.9f;    // 0xCFC
    f32 mUnkD00 = 0.3f;    // 0xD00
    f32 mUnkD04 = 0.6f;    // 0xD04
    f32 mUnkD08 = 0.4f;    // 0xD08
    f32 mUnkD0C = 0.8f;    // 0xD0C
    u32 mUnkD10 = 0;       // 0xD10
    u8 _D14[0xD18 - 0xD14];
    bool mUnkD18 = false;  // 0xD18
    bool mUnkD19 = false;  // 0xD19
    u8 _D1A[0xD1C - 0xD1A];
    u32 mUnkD1C[2] = {kNoHandle, kNoHandle};  // 0xD1C
};
SIZE_ASSERT(Avoider, 0xD40);

Avoider* CreateAvoider(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC7630P19ComponentCreateDesc");

// 0x7100BC7630
Avoider* CreateAvoider(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(Avoider))) Avoider(desc);
}
