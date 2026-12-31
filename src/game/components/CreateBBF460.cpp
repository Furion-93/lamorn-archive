// A group of models (type 0x451740EB), one of the components in which an entity has its models. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kModelGroupVtable[] __asm__("g_71017D75C0");  // 0x71017D75C0
void OnSignal() __asm__("Fn_7100C37140");                     // 0x7100C37140
void OnSignal2() __asm__("Fn_7100FEAC28");                    // 0x7100FEAC28
void OnSignal3() __asm__("Fn_7100A993B0");                    // 0x7100A993B0

struct alignas(64) ModelGroup : Component {
    [[gnu::always_inline]] ModelGroup(ComponentCreateDesc* desc)
        : Component(desc, kModelGroupVtable),
          mListener(this, OnSignal),
          mListener2(this, OnSignal2),
          mListener3(this, OnSignal3) {}

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;   // 0x040
    ComponentListener mListener2;  // 0x080
    ComponentListener mListener3;  // 0x0C0
    u8 _100[0x110 - 0x100];
    bool mUnk110 = false;  // 0x110
    u8 _111[0x118 - 0x111];
    u64 mUnk118 = 0;                              // 0x118
    ComponentTrackedArray<ComponentInlineArray<0x14>> mUnk120;          // 0x120
    u32 mUnk158[2] = {kNullHandle, kNullHandle};  // 0x158
    bool mUnk160 = false;                         // 0x160
    u8 _161[0x168 - 0x161];
    u64 mUnk168[2] = {};   // 0x168
    bool mUnk178 = false;  // 0x178
    bool mUnk179 = true;   // 0x179
    bool mUnk17A = false;  // 0x17A
    bool mUnk17B = true;   // 0x17B
    bool mUnk17C = true;   // 0x17C
    u8 _17D[0x180 - 0x17D];
    u64 mUnk180[12] = {};       // 0x180
    u32 mUnk1E0 = kNullHandle;  // 0x1E0
    u8 _1E4[0x1E8 - 0x1E4];
    u64 mUnk1E8[2] = {};  // 0x1E8
};
SIZE_ASSERT(ModelGroup, 0x200);

ModelGroup* CreateModelGroup(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBBF460P19ComponentCreateDesc");

// 0x7100BBF460
ModelGroup* CreateModelGroup(ComponentCreateDesc* desc) {  // hot 1
    return new (ComponentAlloc(desc->arena, sizeof(ModelGroup))) ModelGroup(desc);  // count 100000 // inline ComponentAlloc
}
