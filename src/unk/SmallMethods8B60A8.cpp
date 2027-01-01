// Small methods: a biquad filter of the audio renderer, searches, a bit reader and properties. Names are guesses.
#include "math/AudioVec3.h"
#include "types.h"
#include "util/KeyedSharedPtr.h"
#include "util/Opaque.h"
#include "util/SharedPtr.h"

typedef AudioVec3 V3;

struct Obj8B60A8 {
    u8 unk00[9];
    bool m09, m0A;
    u8 unk0B[0x3D];
    void* m48;
    u8 m50[0x20];
    u32 m70;
    bool m74;
};
u32 AddBiquadFilter(void*, void*) __asm__("_ZN2nn5audio15AddBiquadFilterEPNS0_19AudioRendererConfigEPNS0_16BiquadFilterTypeEPNS0_10SubMixTypeE");
void SetBiquadFilterInputOutput(void*, const u8*, const u8*, s32) __asm__("_ZN2nn5audio26SetBiquadFilterInputOutputEPNS0_16BiquadFilterTypeEPKaS4_i");
bool Open8B60A8(Obj8B60A8* self, u8* from, void* to, s32 count, u32 index) __asm__("Fn_71008B60A8");

// 0x71008B60A8
[[gnu::cold]] bool Open8B60A8(Obj8B60A8* self, u8* from, void* to, s32 count, u32 index) {
    u64 r = AddBiquadFilter(from + 0x88, self->m50);
    if (r != 0)
        return r == 0;
    self->m48 = to;
    u8 ids[6];
    self->m70 = index;
    u64 first = index * 6;
    u8 id = Opaque(first);
    for (s32 i = 0; i < count; ++i)
        ids[i] = id++;
    SetBiquadFilterInputOutput(self->m50, ids, ids, count);
    self->m74 = true;
    self->m09 = true;
    self->m0A = true;
    return r == 0;
}

struct ObjF0840 {
    u8 unk00[0x20];
    void* m20;
    u8 unk28[0xA8];
    u32 mD0;
    u32 mD4;
};
u32 Param8217B0(u64, void*) __asm__("_Z22GetEntityParamId8217B0mP11EntityTable");
void* Find0895C0(u64, void*) __asm__("Fn_71000895C0");
void* CastF0904(void*, void*) __asm__("Fn_71008F0904");
void StopF09E8(void*, void*, void*) __asm__("Fn_71008F09E8");
void PlayF0B48(void*, void*, void*) __asm__("Fn_71008F0B48");
void PlayF08F4(void*, void*, void*) __asm__("Fn_71008F08F4");
void SetF0840(ObjF0840* self, u8* w, u32 state) __asm__("Fn_71008F0840");

// 0x71008F0840
void SetF0840(ObjF0840* self, u8* w, u32 state) {
    if (self->mD4 == state)
        return;
    if (void* e = Find0895C0(Param8217B0(self->mD0, w + 0x38), w)) {  // cold
        if (void* c = CastF0904(e, w)) {  // cold
            if (self->mD4 == 0)  // cold
                StopF09E8(c, w, self->m20);
            if (state != 2) {
                if (state == 0)  // cold
                    PlayF0B48(c, w, self->m20);  // cold
            } else {  // cold
                PlayF08F4(c, w, self->m20);  // cold
            }
        }
    }
    self->mD4 = state;  // cold
}

struct Pair70A18 {
    u32 m00, m04;
};
struct Obj70A18 {
    u8 unk00[0x38];
    s32 mCount;
    Pair70A18 mPairs[8];
};
struct Pose {
    u8 unk00[0x3C];
    V3 mAt;
};
struct Link {
    u8 unk00[0x38];
    Pose* mPose;
};
struct Found33F0D8 {
    u8 unk00[0x20];
    Link* m20;
};
Found33F0D8* Find33F0D8(void*, u32) __asm__("Fn_710033F0D8");
bool AnyNear70A18(const Obj70A18* self, u8* w, const V3* at, f32 range) __asm__("Fn_7100A70A18");

// 0x7100A70A18
[[gnu::cold]] bool AnyNear70A18(const Obj70A18* self, u8* w, const V3* at, f32 range) {
    for (const Pair70A18 *i = self->mPairs, *e = i + self->mCount; i != e; ++i) {
        if (i->m04 != 0xFFFFFFFF) {
            Found33F0D8* f = Find33F0D8(w + 0x38, i->m00);
            if (f && f->m20) {
                const Pose* p = f->m20->mPose;
                f32 dx = p->mAt.x - at->x;
                f32 dz = p->mAt.z - at->z;
                if (dx * dx + dz * dz < range * range)
                    return true;
            }
        }
    }
    return false;
}

struct FloatProp {
    virtual void F00();
    virtual void F08();
    virtual void F10();
    virtual void F18();
    virtual void Count(void*, u32, s32*);
    virtual bool Get(void*, u32, f32*);
};
struct MulAddProp {
    u8 unk00[0x18];
    FloatProp *mA, *mB, *mC;
};
bool GetF2298(MulAddProp* self, void* w, u32 key, f32* out) __asm__("Fn_7100DF2298");

// 0x7100DF2298
[[gnu::cold]] bool GetF2298(MulAddProp* self, void* w, u32 key, f32* out) {
    f32 a = 0.0f, b = 0.0f, c = 0.0f;
    if (self->mA->Get(w, key, &a) && self->mB->Get(w, key, &b) && self->mC->Get(w, key, &c)) {
        *out = b * a + c;
        return true;
    }
    return false;  // cold
}

struct BitReader {
    const u8* mData;
    u64 mBits;
    s32 mLeft;
    u32 mAt;
    u32 unk18;
    u32 mEnd;
};
struct Slot50450 {
    u8 unk00[0x20];
};
struct Obj50450 {
    BitReader* mReader;
    Slot50450* mSlots;
    void* mCurrent;
};
void Fill8A6DEC(BitReader*) __asm__("Fn_71008A6DEC");
void Next50450(Obj50450* self) __asm__("Fn_7100E50450");

// 0x7100E50450
void Next50450(Obj50450* self) {
    u64 rest;
    BitReader* r = self->mReader;
    s32 left = r->mLeft;
    u64 bits = r->mBits;
    u32 shift;
    if (left > 3) {
        shift = 4;
        rest = bits;
    } else {  // hot 100000
        s32 start = r->mAt;  // count 3000
        u32 at = start;  // cold
        u32 next = at + 8;  // cold
        if (next > r->mEnd) {  // cold
            Fill8A6DEC(r);  // cold
            left = r->mLeft;  // cold
            at = r->mAt;  // cold
            next = at + 8;  // cold
        }
        rest = *(const u64*)(r->mData + at);  // cold
        bits |= rest << left;  // cold
        r->mAt = next;  // cold
        shift = 4 - left;  // cold
        left += 64;  // cold
    }
    r->mBits = rest >> shift;
    r->mLeft = left - 4;
    u64 at = bits & 0xF;
    self->mCurrent = (u8*)&self->mSlots[at] + 0x18;
}

struct Msg5718A0 {
    Msg5718A0(const Msg5718A0&);
    ~Msg5718A0() { Release(this); }
    static void Release(Msg5718A0*) __asm__("_Z16ReleaseRef5718E0P15RefHolder5718E0");

    u64 m00[11];
};
struct ObjEF20C {
    u8 unk00[0x18];
    u32 m18;
};
struct SelfEF20C {
    u8 unk00[8];
    u32 m08;
};
struct Word {
    u32 m00;
};
Word Kind0304AC(SelfEF20C*) __asm__("Fn_71010304AC");
Msg5718A0 Make5718A0(Word, u32, u32, const TKeyedPtr<void>&, u32) __asm__("_Z13MakeMsg5718A0jjjRK10TSharedPtrIvEj");
void Send571878(void*, const Msg5718A0*) __asm__("Fn_7100571878");
extern u32 gNone94A3DC __asm__("g_710194A3DC");
void SendEF20C(SelfEF20C* self, void*, ObjEF20C* to) __asm__("Fn_7100FEF20C");

// 0x7100FEF20C
void SendEF20C(SelfEF20C* self, void*, ObjEF20C* to) {  // warm 100
    Send571878(to, &(const Msg5718A0&)Make5718A0(Kind0304AC(self), self->m08, to->m18, TKeyedPtr<void>(), gNone94A3DC));  // hot
}
