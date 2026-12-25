// build-flags: -mllvm -sink-common-insts=false
// Value of the current slot's parameters chosen by mode. Names are guesses.
#include "types.h"

template <typename R, typename... A>
static inline R VCall(void* obj, u32 offset, A... args) {
    return ((R(*)(void*, A...))(*(void***)obj)[offset / 8])(obj, args...);
}

struct Slot3576A4 {
    void* mObj;
    u64 unk08;
};
struct Obj3576A4 {
    u8 unk000[0xF8];
    Slot3576A4* mSlots;  // 0x0F8
    s32 mCurrent;        // 0x100
    u8 unk104[0x294];
    s32 mMode;           // 0x398
};
struct Params3576A4 {
    u8 unk00[0x54];
    float mA;  // 0x54
    float mB;  // 0x58
};

static inline const Params3576A4* CurrentParams3576A4(Obj3576A4* self) {
    return VCall<const Params3576A4*>(self->mSlots[self->mCurrent].mObj, 0x188);
}

float GetModeValue3576A4(Obj3576A4* self) __asm__("fn_71003576A4");
// 0x71003576A4
[[gnu::cold]] float GetModeValue3576A4(Obj3576A4* self) {
    if (self->mMode == 0)  // hot
        return CurrentParams3576A4(self)->mA;
    if (self->mMode == 1)  // warm 2
        return CurrentParams3576A4(self)->mB;  // warm 2
    return 0.0f;  // cold
}

