// Largest extent of an id-34 entry, depending on three config flags (work3). Names are guesses.
#include "types.h"

f32 GetAspect10C3F50(const void* view) __asm__("Fn_710027EF54");  // --- 0x710027EF54

struct IdEntry10C3F50 {
    u8 _00[0x18];
    u8 mActive;  // 0x18
    u8 _19[0x1B];
    f32 m34;     // 0x34
    f32 m38;     // 0x38
    u8 _3C[4];
    f32 m40;     // 0x40
    f32 m44;     // 0x44
};

struct IdSlotOwner76E104 {
    IdEntry10C3F50* Find(s32 id);  // 0x710076E104
};

struct Config10C3F50 {
    u8 _00[8];
    u8 mUseA;      // 0x08
    u8 mUseB;      // 0x09
    u8 mAspect;    // 0x0A
};

struct View10C3F50 {
    u8 _00[0x6F0298];
    const void* mView;  // 0x6F0298
};

struct Obj10C3F50 {
    u8 _00[8];
    Config10C3F50* mConfig;  // 0x08
    u8 _10[8];
    f32 mExtent;             // 0x18
};

static inline f32 Max10C3F50(f32 a, f32 b) {
    return a - b >= 0.0f ? a : b;
}

void UpdateExtent10C3F50(Obj10C3F50* o, View10C3F50* view, IdSlotOwner76E104* owner);  // 0x71010C3F50

// 0x71010C3F50
// m: the two argument movs before the Find call are swapped
[[gnu::cold]] void UpdateExtent10C3F50(Obj10C3F50* o, View10C3F50* view, IdSlotOwner76E104* owner) {  // hot
    IdEntry10C3F50* e = owner->Find(0x34);
    if (!e || !e->mActive)
        return;
    Config10C3F50* cfg = o->mConfig;
    f32 v;
    if (cfg->mUseA) {
        v = Max10C3F50(0.0f, e->m40 - e->m34);
    } else {
        v = 0.0f;  // cold
    }
    if (cfg->mUseB) {
        f32 h;
        if (cfg->mAspect) {
            f32 a = GetAspect10C3F50(view->mView);
            h = a * (e->m44 - e->m38);
        } else {  // cold
            h = e->m44 - e->m38;  // cold
        }
        v = Max10C3F50(v, h);
    }
    o->mExtent = v;
}
