// A component of type affe9cf9, with a box that still holds nothing. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponentAFFE9CF9Vtable[] __asm__("g_71017C9060");  // 0x71017C9060
void OnSignal() __asm__("Fn_7100314454");                            // 0x7100314454
void OnSignal2() __asm__("Fn_71000A462C");                           // 0x71000A462C
void OnSignal3() __asm__("Fn_7100BF0EAC");                           // 0x7100BF0EAC

struct ComponentAFFE9CF9Props {
    u8 _00[0x44];
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
};

struct alignas(64) ComponentAFFE9CF9 : Component {
    ComponentAFFE9CF9(ComponentCreateDesc* desc, const ComponentAFFE9CF9Props* props)
        : Component(desc),
          mListener(this, OnSignal),
          mListener2(this, OnSignal2),
          mListener3(this, OnSignal3),
          mUnk1A4(props->mUnk44),
          mUnk1A8(props->mUnk48) {
        vtable = kComponentAFFE9CF9Vtable;
    }

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;                                // 0x040
    ComponentListener mListener2;                               // 0x080
    ComponentListener mListener3;                               // 0x0C0
    u64 mUnk100[3] = {};                                        // 0x100
    ComponentTransform mTransform;                              // 0x118
    ComponentVec3 mScale = {1.0f, 1.0f, 1.0f};                  // 0x148
    ComponentVec3 mUnk154 = {};                                 // 0x154
    ComponentVec3 mBoxMin = {kFarAway, kFarAway, kFarAway};     // 0x160
    ComponentVec3 mBoxMax = {-kFarAway, -kFarAway, -kFarAway};  // 0x16C
    f32 mUnk178 = 1.0f;                                         // 0x178
    u8 _17C[0x18C - 0x17C];
    bool mUnk18C = false;  // 0x18C
    u8 _18D[0x194 - 0x18D];
    bool mUnk194 = false;  // 0x194
    u8 _195[0x198 - 0x195];
    bool mUnk198 = false;  // 0x198
    u8 _199[0x19C - 0x199];
    u32 mUnk19C = kNoHandle;  // 0x19C
    f32 mUnk1A0 = 1.0f;       // 0x1A0
    u32 mUnk1A4;              // 0x1A4
    u32 mUnk1A8;              // 0x1A8
    bool mUnk1AC = false;     // 0x1AC
    bool mUnk1AD = false;     // 0x1AD
};
SIZE_ASSERT(ComponentAFFE9CF9, 0x1C0);

ComponentAFFE9CF9* CreateComponentAFFE9CF9(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC4720P19ComponentCreateDesc");

// 0x7100BC4720
ComponentAFFE9CF9* CreateComponentAFFE9CF9(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(ComponentAFFE9CF9));
    return new (where) ComponentAFFE9CF9(desc, GetProps<ComponentAFFE9CF9Props>(desc));
}
