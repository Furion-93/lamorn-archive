// Small tests and choices. Names are guesses.
#include "types.h"

struct Toggle524568 {
    u8 unk00[0x1F88];
    u8 mOn;  // 0x1F88
};

void OnToggledOff3E0EC(Toggle524568* self) __asm__("Fn_710003E0EC");
void SetToggle524568(Toggle524568* self, void*, bool on) __asm__("Fn_7100524568");

// 0x7100524568
void SetToggle524568(Toggle524568* self, void*, bool on) {
    if (self->mOn != on) {
        if (!on)
            OnToggledOff3E0EC(self);
        self->mOn = on;
    }
}

struct OptionalF32 {
    f32 mValue;
    bool mHas;
};

struct TimeRangeE63704 {
    u8 unk00[0x7C];
    f32 mStart;     // 0x7C
    f32 mDuration;  // 0x80
    f32 mTime;      // 0x84
    u32 unk88;
    u8 mFromZero;  // 0x8C
};

OptionalF32 GetProgressE63704(const TimeRangeE63704* self, void*, bool relative) __asm__("Fn_7100E63704");

// 0x7100E63704
OptionalF32 GetProgressE63704(const TimeRangeE63704* self, void*, bool relative) {
    f32 first = self->mStart;
    f32 start = ((self->mFromZero == 0) | relative) ? first : 0.0f;
    return {(self->mTime - start) / self->mDuration, true};
}

u8* FindRecordEB358C(void* key) __asm__("Fn_7100EB358C");
void* FindEntry1017D60(void* self, void* a, u32 id) __asm__("Fn_7101017D60");
bool IsEntryDone60DF7C(void* entry) __asm__("Fn_710060DF7C");
bool IsDone1016B00(void* self, void* a, void* key) __asm__("Fn_7101016B00");

// 0x7101016B00
[[gnu::cold]] bool IsDone1016B00(void* self, void* a, void* key) {
    if (u8* record = FindRecordEB358C(key)) {
        if (void* entry = FindEntry1017D60(self, a, *(u32*)(record + 0xC)))
            return IsEntryDone60DF7C(entry);
    }
    return true;
}

struct LimitOwner10F8D1C {
    u64 unk00;
    u8* mConfig;  // 0x08
};

f32 GetTargetValueC6F864(LimitOwner10F8D1C* self, void* a) __asm__("Fn_7100C6F864");
f32 GetCurrentValue10F8C40(LimitOwner10F8D1C* self, void* a) __asm__("Fn_71010F8C40");
bool FellBelow10F8D1C(LimitOwner10F8D1C* self, void* a) __asm__("Fn_71010F8D1C");
bool RoseAbove10F8D70(LimitOwner10F8D1C* self, void* a) __asm__("Fn_71010F8D70");

// 0x71010F8D1C
bool FellBelow10F8D1C(LimitOwner10F8D1C* self, void* a) {
    f32 target = GetTargetValueC6F864(self, a);
    f32 current = GetCurrentValue10F8C40(self, a);
    f32 limit = *(f32*)(self->mConfig + 0x5C);
    return target >= limit && current < limit;
}

// 0x71010F8D70
bool RoseAbove10F8D70(LimitOwner10F8D1C* self, void* a) {
    f32 target = GetTargetValueC6F864(self, a);
    f32 current = GetCurrentValue10F8C40(self, a);
    f32 limit = *(f32*)(self->mConfig + 0x5C);
    return target < limit && current >= limit;
}
