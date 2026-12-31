// Makes a Component10ADEA75 (Component10ADEA75.h). Names are guesses.
#include "Component10ADEA75.h"

inline Component10ADEA75::Component10ADEA75(ComponentCreateDesc* desc) : Component10ADEA75Base(desc) {}

Component10ADEA75* CreateComponent10ADEA75(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC8970P19ComponentCreateDesc");

// 0x7100BC8970
Component10ADEA75* CreateComponent10ADEA75(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(Component10ADEA75))) Component10ADEA75(desc);
}
