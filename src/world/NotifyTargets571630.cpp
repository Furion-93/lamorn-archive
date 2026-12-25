// Called after the handles are resolved (0x7100571604): looks up the two linked objects named
// 0x4B6A9E6D and 0x4FE5C389 (type 0x2BE8BC19) and sends each live actor of that type a message 'ICMP'
// (0x49434D50) carrying this object's value at +0x18. Names are guesses.
#include "util/SharedPtr.h"

struct RefHolder5718E0;
void ReleaseRef5718E0(RefHolder5718E0* h) __asm__("_Z16ReleaseRef5718E0P15RefHolder5718E0");

// the message of MakeMsg5718A0 (src/unk/SmallBatch5718E0.cpp); its destructor is 0x71005718E0
struct Msg571630 {
    u8 _00[0x58];
    ~Msg571630() { ReleaseRef5718E0((RefHolder5718E0*)this); }
};

struct Object571630 {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeHash();  // 0x10
    u8 _08[0x10];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C, bits 1-2 = state (2 = alive), bits 3-7 = kind
};

struct World571630 {
    u8 _000000[0x38];
    u8 mNames[0x570160 - 0x38];  // 0x38
    struct {
        Object571630* mObject;
        u64 _08;
    } mSlots[0x20000];  // 0x570160
};

struct Self571630 {
    u8 _00[0x18];
    u32 mValue;  // 0x18
};

u32 FindLinked321464(Self571630* self, void* names, u32 name, u64 type) __asm__("Fn_7100321464");
// kind and extra are passed as 64-bit values here (the original copies x registers)
Msg571630 MakeMsg5718A0(u64 kind, u32 a, u32 b, const TSharedPtr<void>& data, u64 extra)
    __asm__("_Z13MakeMsg5718A0jjjRK10TSharedPtrIvEj");
void Send571878(Object571630* target, const Msg571630& msg) __asm__("Fn_7100571878");

void NotifyTargets571630(Self571630* self, World571630* world) __asm__("Fn_7100571630");

// 0x7100571630
void NotifyTargets571630(Self571630* self, World571630* world) {
    static const u32 kNames[2] = {0x4B6A9E6D, 0x4FE5C389};  // hot
    for (s32 i = 0; i < 2; i++) {
        u32 handle = FindLinked321464(self, world->mNames, kNames[i], 0x2BE8BC19);
        if (handle == 0xFFFFFFFF)
            continue;
        Object571630* o = world->mSlots[handle & 0x1FFFF].mObject;
        if (o && o->mId == handle && (o->mFlags & 6) == 2 && o->GetTypeHash() == 0x2BE8BC19 &&
            (o->mFlags & 0xF8) == 0xD8) {
            Send571878(o, MakeMsg5718A0(0x49434D50, self->mValue, o->mId, TSharedPtr<void>(), 0));
        }
    }
}
