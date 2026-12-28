// Setters of the two override values of Tracker (src/unk/SmallHelpersW2c.cpp): a negative value
// clears the override; the listener then hears whether the tracked values changed. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct Tracker;

struct Listener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void OnChanged(void* node, bool changed);  // +0x10
};

struct Node {
    u64 mUnk00;
    Listener* mListener;  // 0x08
};

// Tracker::HasChanged
bool HasChangedF3EF8C(Tracker* self) __asm__("_ZN13Tracker8635A410HasChangedEv");

struct Tracker {
    u8 mUnk00[0x40];
    Node mNode;        // 0x40
    u8 mUnk50[0x1A4 - 0x50];
    f32 mOverrideA;    // 0x1A4
    u8 mHasOverrideA;  // 0x1A8
    f32 mOverrideB;    // 0x1AC
    u8 mHasOverrideB;  // 0x1B0

    void SetOverrideA(f32 value) __asm__("_ZN13TrackerF3EF8C12SetOverrideAEf");  // 0x7100F3EF8C
    void SetOverrideB(f32 value) __asm__("_ZN13TrackerF3EF8C12SetOverrideBEf");  // 0x7100F3EFF0
};

// 0x7100F3EF8C
void Tracker::SetOverrideA(f32 value) {  // hot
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
    if (Listener* l = mNode.mListener) {
        Node* node = Opaque(&mNode);
        l->OnChanged(node, HasChangedF3EF8C(this));
    }
}

// 0x7100F3EFF0
void Tracker::SetOverrideB(f32 value) {  // hot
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
    if (Listener* l = mNode.mListener) {
        Node* node = Opaque(&mNode);
        l->OnChanged(node, HasChangedF3EF8C(this));
    }
}
