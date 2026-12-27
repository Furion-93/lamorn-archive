// Updates what the first person view looks at (Fn_7100224FC0 with the view's +0x36C value, or its default at +0x380
// when that is 1), then stores the basis of the look direction, unless the 0x7BC4824B component holds it. Names are
// guesses.
#include "game/EntityWorld.h"
#include "game/PlayerAim.h"
#include "unk/ParamSet.h"
#include "audio/SoundShape.h"
#include "main/Module.h"

extern const f32 kEps224D40 __asm__("g_71013BEEAC");  // 1e-5

struct Mtx34_1B3960 {
    f32 m[3][4];
};
struct Owner1B3960;
Mtx34_1B3960 LookBasis1B3960(const Owner1B3960* owner, const AudioVec3* dir);  // 0x71001B3960

struct LookSource {
    u8 _000[0x30];
    u8* mData;  // 0x30
    u8 _038[0x36C - 0x38];
    f32 mValue;  // 0x36C
    u8 _370[0x380 - 0x370];
    f32 mDefault;  // 0x380
    f32 mUnk384;   // 0x384
};
struct LookHolder {
    u8 _000[0x664];
    bool mHold;  // 0x664
};
struct Look {
    u8 _00[0xC];
    Mtx34_1B3960 mBasis;  // 0x0C
};

void UpdateLook224FC0(EntityWorld* world, const ParamSet* params, void* data, Look* look, f32 value, f32 unk,
                      f32 t) __asm__("Fn_7100224FC0");
AudioVec3 LookDirection1B3760(EntityWorld* world, const ParamSet* params, f32 t) __asm__("Fn_71001B3760");
void LinkedLook224D40(EntityWorld* world, const ParamSet* params, Look* look, f32 t) __asm__("fn_7100224D40");

// 0x7100224D40
void LinkedLook224D40(EntityWorld* world, const ParamSet* params, Look* look, f32 t) {  // hot
    Mtx34_1B3960 m;
    EntityEntry* entries = world->mEntries;
    asm("" : "+r"(entries));
    u32 handle = params->GetCounted(kFirstPersonViewClass);  // inline GetCounted
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = entries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2 || e->GetTypeId() != kFirstPersonViewClass || e->GetTypeId() != kFirstPersonViewClass)
        return;  // cold
    LookSource* src = (LookSource*)e;
    f32 value = src->mValue;
    f32 fallback = src->mDefault;
    if (__builtin_fabsf(value + -1.0f) < kEps224D40)
        value = fallback;
    UpdateLook224FC0(world, params, src->mData + 0x68, look, value, src->mUnk384, t);
    AudioVec3 dir = LookDirection1B3760(world, params, t);
    u32 handle2 = params->GetCounted(0x7BC4824B);  // inline GetCounted
    EntityBase* holder;
    if (handle2 != 0xFFFFFFFF && (holder = entries[handle2 & 0x1FFFF].mEntity) && holder->mHandle == handle2 &&
        (holder->mFlags & 6) == 2 && holder->GetTypeId() == 0x7BC4824B && holder->GetTypeId() == 0x7BC4824B &&
        ((LookHolder*)holder)->mHold)
        return;
    m = LookBasis1B3960((const Owner1B3960*)params, &dir);
    CopyBytes(&look->mBasis, &m, sizeof(m));
}
