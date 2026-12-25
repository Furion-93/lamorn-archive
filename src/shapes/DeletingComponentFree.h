#pragma once
// shape: 0x7100FB7828 args: 0x38
// shape: 0x7100F43D38 args: 0x40
// shape: 0x7100F98948 args: 0x188
// shape: 0x710123B81C args: 0x78
// shape: 0x7100F8A894 args: 0x48
// shape: 0x7100F2ADC4 args: 0x50
// member: void (Component* self)
// refs: Free _ _ _ _
// param Free: void (void*)
// profile: hot
//
// DeletingComponent (DeletingComponent.h) of a subclass whose member at +Off is released by Free
// first. Names are guesses.
#include "shapes/DeletingComponent.h"

template <void (*Free)(void*), int Off>
[[gnu::always_inline]] inline void DeletingComponentFree(Component* self) {
    Free((u8*)self + Off);
    DeletingComponent(self);
}
