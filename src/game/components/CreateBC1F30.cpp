// The component that gives an image its material (type 0x27807E39, MaterialComponent in ui/ImageWidget.cpp). Names
// are guesses.
#include "game/ComponentParts.h"

extern const u8 kMaterialComponentVtable[] __asm__("g_71017D9890");  // 0x71017D9890
void OnSignal() __asm__("Fn_710100414C");                            // 0x710100414C
void OnSignal2() __asm__("Fn_71010041DC");                           // 0x71010041DC

struct MaterialComponentProps {
    u8 _00[0x38];
    f32 mDuration;  // 0x38
    u8 _3C;
    bool mUnk3D;  // 0x3D
    bool mUnk3E;  // 0x3E
};

struct alignas(64) MaterialComponent : Component {
    MaterialComponent(ComponentCreateDesc* desc)
        : Component(desc, kMaterialComponentVtable),
          mListener(this, OnSignal),
          mListener2(this, OnSignal2) {
        mPlayback.Start(Props<MaterialComponentProps>()->mUnk3D, Props<MaterialComponentProps>()->mUnk3E, Props<MaterialComponentProps>()->mDuration);
    }

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;   // 0x40
    ComponentListener mListener2;  // 0x80
    void* mResource = nullptr;     // 0xC0, has the material
    ComponentPlayback mPlayback;   // 0xC8
    bool mUnkE0 = false;           // 0xE0
    bool mUnkE1 = false;           // 0xE1
};
SIZE_ASSERT(MaterialComponent, 0x100);

MaterialComponent* CreateMaterialComponent(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC1F30P19ComponentCreateDesc");

// 0x7100BC1F30
MaterialComponent* CreateMaterialComponent(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(MaterialComponent));  // count 100000 // inline ComponentAlloc
    return new (where) MaterialComponent(desc);  // count 100000
}
