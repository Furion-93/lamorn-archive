// build-flags: -falign-loops=16
// Small functions with several callers from the next.py list. Names are guesses.
#include "util/SharedPtr.h"
#include "util/DefaultId20.h"
#include "math/Transform.h"
#include "util/Opaque.h"

inline void* operator new(size_t, void* p) noexcept { return p; }

struct PartA96B0C {
    void SetMode(s32 mode) __asm__("Fn_7100F5E320");
    void Apply(void* arg) __asm__("Fn_7100F5E354");
    u8 _00[8];
};

struct OwnerA96B0C {
    u8 _00[0x190];
    PartA96B0C mPart;  // 0x190

    void Apply(void* arg);  // 0x7100A96B0C
};

// 0x7100A96B0C
// m: the original computes the part address before saving the argument (scheduling)
void OwnerA96B0C::Apply(void* arg) {
    PartA96B0C* p = &mPart;
    p->SetMode(1);
    p->Apply(arg);
}

struct Src884274 {
    u8 _00[0x10];
    u8* mBase;  // 0x10
};

struct Ref884274 {
    u8* mData;       // 0x00, the source's base + 0x40
    Src884274* mSrc; // 0x08
    void* mKey;      // 0x10
    u32 mIndex;      // 0x18
    void* mExtra;    // 0x20
};

Ref884274 MakeRef884274(Src884274* src, void* key, u32 index, void* extra);  // 0x7100884274

// 0x7100884274
Ref884274 MakeRef884274(Src884274* src, void* key, u32 index, void* extra) {
    return {src->mBase + 0x40, src, key, index, extra};
}

extern const Matrix34 kIdentityMatrix34;  // 0x71013C0168

struct Framed9FE210 {
    u8 _00[8];
    Matrix34 mFrame;  // 0x08
    u8 mHasFrame;     // 0x38

    const Matrix34* Frame() const;  // 0x71009FE210
};

// m: the flag and the frame address swap registers
// 0x71009FE210: the frame, identity without one
const Matrix34* Framed9FE210::Frame() const {
    return mHasFrame ? &mFrame : &kIdentityMatrix34;
}

struct Holder5BF390 {
    TSharedPtr<void> mPtr;  // 0x00

    TSharedPtr<void> Get() const;  // 0x71005BF390
};

// 0x71005BF390
TSharedPtr<void> Holder5BF390::Get() const {
    return mPtr;
}

struct OwnedObj67D684 {
    virtual void Unk00();
    virtual void Destroy();  // 0x08
};

struct OptOwned67D684 {
    bool has;
    OwnedObj67D684* obj;
    OptOwned67D684() : has(false), obj(nullptr) {}
    ~OptOwned67D684() {
        if (has && obj)
            obj->Destroy();
    }
};

struct Source67D684;

struct Maker67D684 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual OptOwned67D684 Make(Source67D684* src);  // 0x30
};

struct Source67D684 {
    Maker67D684* mMaker;
};

OptOwned67D684 MakeOptional67D684(Source67D684* src);  // 0x710067D684

// 0x710067D684 (as OptionalForward58BB90.cpp with slot 0x30)
OptOwned67D684 MakeOptional67D684(Source67D684* src) {
    if (Maker67D684* m = src->mMaker)
        return m->Make(src);
    return OptOwned67D684();
}

struct Src7432D0 {
    u32 mA;    // 0x00
    u32 mB;    // 0x04
    u32 mC;    // 0x08
    u8 _0C[0x10];
    u32 mD;    // 0x1C
};

struct Key7432D0 {
    u32 mDefault;  // 0x00, first word of kDefaultId20
    u32 mC;        // 0x04
    u32 mD;        // 0x08
    u32 mA;        // 0x0C
    u32 mB;        // 0x10
};

struct Maker7432D0 {
    Key7432D0 MakeKey(const Src7432D0* s) const;  // m: the original pairs the stores differently (a/b at 0xC, then the default, then c/d)
// 0x71007432D0
};

// 0x71007432D0
Key7432D0 Maker7432D0::MakeKey(const Src7432D0* s) const {
    Key7432D0 k;
    k.mB = s->mB;
    k.mA = s->mA;
    k.mDefault = kDefaultId20.w[0];
    k.mD = s->mD;
    k.mC = s->mC;
    return k;
}

struct Vec3_6E5BCC {
    f32 x, y, z;
};

Matrix34 ScaleMatrix6E5BCC(const Vec3_6E5BCC* s);  // 0x71006E5BCC

// 0x71006E5BCC: a scale matrix
Matrix34 ScaleMatrix6E5BCC(const Vec3_6E5BCC* s) {
    Matrix34 m;
    m.m[0][0] = s->x;
    m.m[0][1] = 0.0f;
    m.m[0][2] = 0.0f;
    m.m[0][3] = 0.0f;
    m.m[1][0] = 0.0f;
    m.m[1][1] = s->y;
    m.m[1][2] = 0.0f;
    m.m[1][3] = 0.0f;
    m.m[2][0] = 0.0f;
    m.m[2][1] = 0.0f;
    m.m[2][2] = s->z;
    m.m[2][3] = 0.0f;
    return m;
}

struct Entry07EE30 {
    TSharedPtr<void> mPtr;  // 0x00
    s32 mIndex;             // 0x10, -1
    u32 mA;                 // 0x14
    u32 mB;                 // 0x18

    Entry07EE30(const TSharedPtr<void>& p, u32 a, u32 b);  // 0x710007EE30
};

// 0x710007EE30
Entry07EE30::Entry07EE30(const TSharedPtr<void>& p, u32 a, u32 b) : mPtr(p), mIndex(-1), mA(a), mB(b) {}
