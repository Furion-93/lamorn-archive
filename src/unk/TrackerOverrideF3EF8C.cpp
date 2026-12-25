// Setters of the two override values of Tracker8635A4 (src/unk/SmallHelpersW2c.cpp): a negative value
// clears the override; the listener then hears whether the tracked values changed. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct TrackerF3EF8C;

struct ListenerF3EF8C {
    virtual void Unk00();
    virtual void Unk08();
    virtual void OnChanged(void* node, bool changed);  // +0x10
};

struct NodeF3EF8C {
    u64 mUnk00;
    ListenerF3EF8C* mListener;  // 0x08
};

// Tracker8635A4::HasChanged
bool HasChangedF3EF8C(TrackerF3EF8C* self) __asm__("_ZN13Tracker8635A410HasChangedEv");

struct TrackerF3EF8C {
    u8 mUnk00[0x40];
    NodeF3EF8C mNode;     // 0x40
    u8 mUnk50[0x1A4 - 0x50];
    f32 mOverrideA;       // 0x1A4
    u8 mHasOverrideA;     // 0x1A8
    f32 mOverrideB;       // 0x1AC
    u8 mHasOverrideB;     // 0x1B0

    void SetOverrideA(f32 value);  // 0x7100F3EF8C
    void SetOverrideB(f32 value);  // 0x7100F3EFF0
};

// 0x7100F3EF8C
void TrackerF3EF8C::SetOverrideA(f32 value) {  // hot
    u8 has;
    if (value < 0.0f) {
        has = false;
        asm("" : "+r"(has));
    } else {
        has = true;
        asm("" : "+r"(has));
        mOverrideA = value;
    }
    mHasOverrideA = has;
    if (ListenerF3EF8C* l = mNode.mListener) {
        NodeF3EF8C* node = Opaque(&mNode);
        l->OnChanged(node, HasChangedF3EF8C(this));
    }
}

// 0x7100F3EFF0
void TrackerF3EF8C::SetOverrideB(f32 value) {  // hot
    u8 has;
    if (value < 0.0f) {
        has = false;
        asm("" : "+r"(has));
    } else {
        has = true;
        asm("" : "+r"(has));
        mOverrideB = value;
    }
    mHasOverrideB = has;
    if (ListenerF3EF8C* l = mNode.mListener) {
        NodeF3EF8C* node = Opaque(&mNode);
        l->OnChanged(node, HasChangedF3EF8C(this));
    }
}
