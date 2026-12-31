// Small loops over lists that are often empty. Names are guesses.
#include "types.h"
#include "math/Types.h"

// Writes the samples of a wave: mStep runs from 0 to mLength - 1
struct WavePhase {
    s32 mLength;  // 0x00
    s32 mStep;    // 0x04

    [[gnu::always_inline]] s32 Next() {
        s32 step = mStep;
        mStep = step + 1;
        if (mStep >= mLength)
            mStep -= mLength;
        return step;
    }
};
struct SamplesF9CC70 {
    s16* mSamples;  // 0x00
    u64 mCount;     // 0x08

    s16* begin() const { return mSamples; }
    s16* end() const { return mSamples + mCount; }
};
void WriteSquareF9CB90(const SamplesF9CC70* out, WavePhase* phase, s16 height, s32 duty) __asm__("Fn_7100F9CB90");
void WriteTriangleF9CC00(const SamplesF9CC70* out, WavePhase* phase, s16 height) __asm__("Fn_7100F9CC00");
void WriteSawF9CC70(const SamplesF9CC70* out, WavePhase* phase, s16 height) __asm__("Fn_7100F9CC70");

// 0x7100F9CB90
[[gnu::cold]] void WriteSquareF9CB90(const SamplesF9CC70* out, WavePhase* phase, s16 height, s32 duty) {
    u32 high = (u32)(phase->mLength * duty) / 100;
    s16 half = height / 2;
    for (s16& sample : *out)
        sample = phase->Next() < (s32)high ? half : -half;
}

// 0x7100F9CC00
[[gnu::cold]] void WriteTriangleF9CC00(const SamplesF9CC70* out, WavePhase* phase, s16 height) {
    s32 twice = height * 2;
    s16 half = height / 2;
    for (s16& sample : *out) {
        s32 value = phase->Next() * twice / phase->mLength;
        if (value > 0x4000)
            value = twice - value;
        sample = value - half;
    }
}

// 0x7100F9CC70
[[gnu::cold]] void WriteSawF9CC70(const SamplesF9CC70* out, WavePhase* phase, s16 height) {
    s16 half = height / 2;
    for (s16& sample : *out)
        sample = phase->Next() * height / phase->mLength - half;
}

struct Key1260D50 {
    u32 mWords[5];
};
extern const Key1260D50 kNoKey3CB294 __asm__("g_71013CB294");
struct Owner1260D50 {
    u8 unk00[0xB4];
    Key1260D50 mNext;  // 0xB4
    Key1260D50 mKey;   // 0xC8
    u8 unkDC[0x14];
    u8 mChanged;  // 0xF0
    u8 unkF1[0x8B];
    s32 mState;  // 0x17C
};
void TakeKey1260D50(Owner1260D50* self) __asm__("Fn_7101260D50");

// 0x7101260D50
void TakeKey1260D50(Owner1260D50* self) {
    Key1260D50& next = self->mNext;
    if (next.mWords[0] == 0x1344B4AA)
        return;
    if (self->mState != 0) {
        if (self->mState != 3)  // cold
            return;
    }
    self->mState = 1;
    self->mKey = next;
    next = kNoKey3CB294;
    self->mChanged = true;
}

struct BusyDED370 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual bool IsBusy();  // +0x58
};
struct OwnerDED370 {
    u8 unk00[0x60];
    BusyDED370** mItems;  // 0x60
    s32 mCount;           // 0x68
    u8 unk6C[0x1A4];
    s32 mPending;  // 0x210
};
bool IsAnyBusyDED370(OwnerDED370* self) __asm__("Fn_7100DED370");

// 0x7100DED370
[[gnu::cold]] bool IsAnyBusyDED370(OwnerDED370* self) {
    if (self->mPending)
        return true;
    if (!self->mCount)
        return false;
    for (BusyDED370 **it = self->mItems, **end = it + self->mCount; it != end; ++it) {
        if ((*it)->IsBusy())
            return true;
    }
    return false;
}

struct PlaceF522CC {
    f32 m[3][4];
};
struct PlacesF522CC {
    u8 unk00[0x1B8];
    PlaceF522CC* mPlaces;  // 0x1B8
    s32 mCount;            // 0x1C0
    u16* mActive;          // 0x1C8
};
u16 FindNearestF522CC(const PlacesF522CC* self, const Vec3* p) __asm__("Fn_7100F522CC");

// 0x7100F522CC
[[gnu::cold]] u16 FindNearestF522CC(const PlacesF522CC* self, const Vec3* p) {  // hot
    if (!self->mCount)
        return 0xFFFF;
    u16 nearest = 0xFFFF;
    f32 best = 3.4028235e38f;
    for (const u16 *it = self->mActive, *end = it + self->mCount; it != end; ++it) {
        u16 i = *it;
        const PlaceF522CC& place = self->mPlaces[i];
        f32 x = p->x - place.m[0][3];
        f32 y = p->y - place.m[1][3];
        f32 z = p->z - place.m[2][3];
        f32 distance = x * x + y * y + z * z;
        if (distance < best) {
            best = distance;
            nearest = i;
        }
    }
    return nearest;
}

struct Handler116B84C {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual bool Handle2(void* a, void* b);           // +0x20
    virtual bool Handle3(void* a, void* b, void* c);  // +0x28
};
struct HandlerSlot116B84C {
    u64 unk00;
    Handler116B84C* mHandler;  // 0x08
};
struct Handlers116B84C {
    u8 unk00[0x18];
    s32 mCount;                   // 0x18
    HandlerSlot116B84C* mSlots;  // 0x20
};
bool HandleAny16B84C(const Handlers116B84C* self, void* a, void* b) __asm__("Fn_710116B84C");
bool HandleAll083DC8(const Handlers116B84C* self, void* a, void* b, void* c) __asm__("Fn_7101083DC8");
bool HandleAny097574(const Handlers116B84C* self, void* a, void* b, void* c) __asm__("Fn_7101097574");
bool HandleAllCounted15E37C(const Handlers116B84C* self, void* a, void* b) __asm__("Fn_710115E37C");

// 0x710116B84C
[[gnu::cold]] bool HandleAny16B84C(const Handlers116B84C* self, void* a, void* b) {  // hot
    if (!self->mCount)
        return false;
    for (const HandlerSlot116B84C *it = self->mSlots, *end = it + self->mCount; it != end; ++it) {
        if (it->mHandler && it->mHandler->Handle2(a, b))  // cold
            return true;  // cold
    }
    return false;
}

// 0x7101083DC8
[[gnu::cold]] bool HandleAll083DC8(const Handlers116B84C* self, void* a, void* b, void* c) {  // hot
    if (!self->mCount)
        return false;
    for (const HandlerSlot116B84C *it = self->mSlots, *end = it + self->mCount; it != end; ++it) {
        if (it->mHandler && !it->mHandler->Handle3(a, b, c))
            return false;
    }
    return true;
}

// 0x7101097574
[[gnu::cold]] bool HandleAny097574(const Handlers116B84C* self, void* a, void* b, void* c) {  // hot
    if (!self->mCount)
        return false;
    for (const HandlerSlot116B84C *it = self->mSlots, *end = it + self->mCount; it != end; ++it) {
        if (it->mHandler && it->mHandler->Handle3(a, b, c))
            return true;
    }
    return false;
}

extern s32 gHandled18BA49C __asm__("g_71018BA49C");

// 0x710115E37C
[[gnu::cold]] bool HandleAllCounted15E37C(const Handlers116B84C* self, void* a, void* b) {  // count 500
    if (!self->mCount)
        return false;
    for (const HandlerSlot116B84C *it = self->mSlots, *end = it + self->mCount; it != end; ++it) {  // count 3000
        if (!it->mHandler)  // warm 700
            return false;
        if (!it->mHandler->Handle2(a, b))
            return false;
        gHandled18BA49C++;  // warm 300
    }
    return true;
}
