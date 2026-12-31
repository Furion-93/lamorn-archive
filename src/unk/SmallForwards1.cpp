// Small forwarders, limits and vector steps. Names are guesses.
#include "types.h"
#include "math/Types.h"

struct StateContext;

struct Switch9A000 {
    u8 unk00[0xCC];
    u32 mFlags;  // 0xCC
};
void OnSwitched3E6004(Switch9A000* self, bool on) __asm__("Fn_71003E6004");
bool SetSwitchB9A000(Switch9A000* self, bool on) __asm__("Fn_7100B9A000");

// 0x7100B9A000
bool SetSwitchB9A000(Switch9A000* self, bool on) {
    bool same = ((self->mFlags & 0x10) != 0) == on;
    if (!same) {
        self->mFlags = (self->mFlags & ~0x10u) | (on ? 0x10 : 0);
        OnSwitched3E6004(self, on);
    }
    return !same;
}

struct StickD092B8 {
    void SendState(u32 state, StateContext* ctx) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");  // 0x71000C3DB0

    u8 unk00[0xA8];
    u8 mMoved;  // 0xA8
};
void OnStickD092B8(StickD092B8* self, StateContext* ctx, f32 x, f32 y) __asm__("Fn_7100D092B8");

// 0x7100D092B8
[[gnu::cold]] void OnStickD092B8(StickD092B8* self, StateContext* ctx, f32 x, f32 y) {
    if (!(__builtin_fabsf(x) < 0.00001f) && __builtin_fabsf(y) < 0.00001f) {
        if (self->mMoved) {
            self->mMoved = false;  // cold
            self->SendState(0x4F9F6E31, ctx);  // cold
        }
    }
}

struct Vec4E05B60 {
    f32 x, y, z, w;
};
Vec4E05B60 SubE05B60(const Vec4E05B60& a, const Vec4E05B60& b) __asm__("Fn_7100E05B60");

// 0x7100E05B60
Vec4E05B60 SubE05B60(const Vec4E05B60& a, const Vec4E05B60& b) {
    auto x = a.x - b.x;
    auto z = a.z - b.z;
    return {x, a.y - b.y, z, a.w - b.w};
}

struct Place12CD03C {
    u8 unk00[0x3C];
    Vec3 mPosition;  // 0x3C
};
struct Body12CD03C {
    u8 unk00[0x38];
    const Place12CD03C* mPlace;  // 0x38
};
struct Entity12CD03C {
    u8 unk00[0x20];
    const Body12CD03C* mBody;  // 0x20
};
struct World12CD03C {
    u8 unk00[0x6F0268];
    const Entity12CD03C* mPlayer;  // 0x6F0268
};
struct Turret12CD03C {
    u8 unk00[0x20];
    const Body12CD03C* mBody;  // 0x20
    u8 unk28[0x50C];
    Vec3 mFacing;  // 0x534
};
bool IsPlayerBehind2CD03C(const Turret12CD03C* self, const World12CD03C* world) __asm__("Fn_71012CD03C");

// 0x71012CD03C
bool IsPlayerBehind2CD03C(const Turret12CD03C* self, const World12CD03C* world) {
    if (const Body12CD03C* body = world->mPlayer->mBody) {
        const Vec3& to = body->mPlace->mPosition;
        const Vec3& from = self->mBody->mPlace->mPosition;
        f32 x = to.x - from.x;
        f32 z = to.z - from.z;
        if (self->mFacing.x * x + self->mFacing.y * 0.0f + self->mFacing.z * z < 0.0f)
            return true;
    }
    return false;
}

// an id that is passed as a class: only the low half of its register counts
struct IdArg {
    u32 mValue;
};
struct Filter329870 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual bool Accepts(IdArg id);  // +0x20
};
struct FilterSlot329870 {
    Filter329870* mFilter;
    u64 unk08;
};
struct Filters329870 {
    u8 unk00[0x90];
    s32 mCount;               // 0x90
    FilterSlot329870* mSlots;  // 0x98
};
bool AcceptsAny329870(IdArg id, const Filters329870* self) __asm__("Fn_7100329870");

// 0x7100329870
[[gnu::cold]] bool AcceptsAny329870(IdArg id, const Filters329870* self) {  // hot 1
    for (const FilterSlot329870 *it = self->mSlots, *end = it + self->mCount; it != end; ++it) {
        if (it->mFilter->Accepts(id))
            return true;
    }
    return false;
}

void LockMutex138D600(void* mutex) __asm__("_ZN2nn2os15AcquireReadLockEPNS0_20ReaderWriterLockTypeE");
void UnlockMutex138D620(void* mutex) __asm__("_ZN2nn2os15ReleaseReadLockEPNS0_20ReaderWriterLockTypeE");
struct Shared8EFD78 {
    u8 unk00[0x30];
    void* mValues[11];  // 0x30
    u8 unk88[0xC78];
    u8 mMutex[8];  // 0xD00
};
void* GetValue8EFD78(Shared8EFD78* self, u8 i) __asm__("Fn_71008EFD78");

// 0x71008EFD78
void* GetValue8EFD78(Shared8EFD78* self, u8 i) {  // hot
    LockMutex138D600(self->mMutex);
    void* value;
    if (i <= 10)
        value = self->mValues[i];
    else
        value = nullptr;
    UnlockMutex138D620(self->mMutex);
    return value;
}

struct AngleRangeA6FFFC {
    f32 mAngle;
    f32 mWidth;
};
AngleRangeA6FFFC* MakeRangeA6FFFC(AngleRangeA6FFFC* out, f32 angle) __asm__("Fn_7100A6FFFC");

// 0x7100A6FFFC
[[gnu::cold]] AngleRangeA6FFFC* MakeRangeA6FFFC(AngleRangeA6FFFC* out, f32 angle) {
    f32 degrees = angle * 57.295776f;
    f32 t = (degrees + -15.0f) / 35.0f;
    out->mAngle = angle;
    t = 0.0f - t >= 0.0f ? 0.0f : t;
    f32 width = t + -1.0f >= 0.0f ? 60.0f : t * 60.0f;
    out->mWidth = width;
    return out;
}

struct AllocatorD3A4EC {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual bool IsUsed(const u64* handle);  // +0x20
    virtual void Release(const u64* handle);  // +0x28
};
extern AllocatorD3A4EC* gFirst82B488 __asm__("g_710182B488");
extern AllocatorD3A4EC* gDefault82B478 __asm__("g_710182B478");
extern AllocatorD3A4EC* gSecond82B480 __asm__("g_710182B480");
struct HandleD3A4EC {
    u64 unk00;
    u64 mHandle;  // 0x08
    u8 unk10[0x30];
    bool mForced;  // 0x40

    [[gnu::always_inline]] AllocatorD3A4EC* GetAllocator() const {
        u64 kind = mHandle & 0xE000000000000000;
        AllocatorD3A4EC** allocator = &gDefault82B478;
        if (kind == 0x2000000000000000)
            allocator = &gFirst82B488;
        if (kind == 0x4000000000000000)
            allocator = &gSecond82B480;
        return *allocator;
    }
};
void ReleaseD3A4EC(HandleD3A4EC* self) __asm__("Fn_7100D3A4EC");
bool IsUsedD3A558(HandleD3A4EC* self) __asm__("Fn_7100D3A558");

// 0x7100D3A4EC
void ReleaseD3A4EC(HandleD3A4EC* self) {
    self->GetAllocator()->Release(&self->mHandle);
}

// 0x7100D3A558
bool IsUsedD3A558(HandleD3A4EC* self) {
    if (self->mForced)
        return true;
    return self->GetAllocator()->IsUsed(&self->mHandle);
}
