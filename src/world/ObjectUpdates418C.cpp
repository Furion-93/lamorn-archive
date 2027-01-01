// Small updates that pass a value on to the parts of an object. Names are guesses.
#include "types.h"
#include "util/VtableCall.h"

template <typename T> struct Arr {
    s32 mCount;
    s32 mCapacity;
    T* mItems;
    T* begin() const { return mItems; }
    T* end() const { return mItems + mCount; }
};

struct KeyB54C {
    u64 m00;
    u32 m08;
} __attribute__((packed, aligned(4)));

struct OptB54C {
    KeyB54C mValue;
    bool mIsSet;
};

struct PairB54C {
    void* m00;
    void* m08;
};

struct LinkB54C {
    u8 unk00[0x228];
    void* m228;
};

struct ObjB54C {
    u8 unk00[0x60];
    void** m60;
    s32 m68;
    u8 unk6C[0x34];
    OptB54C mA0;
    u8 unkB0[0xF0];
    LinkB54C* m1A0;
    u8 unk1A8[0x58];
    s32 m200;
    PairB54C* m208;
};
void SetB54C(ObjB54C* self, const KeyB54C* key) __asm__("Fn_7100DEB54C");

// 0x7100DEB54C
[[gnu::cold]] void SetB54C(ObjB54C* self, const KeyB54C* key) {
    u8 wasSet = self->mA0.mIsSet;
    self->mA0.mValue = *key;
    if (!wasSet)
        self->mA0.mIsSet = true;
    for (void **i = self->m60, **e = i + self->m68; e != i; ++i)
        VC<void, const KeyB54C*>(*i, 0x120, key);
    if (self->m1A0->m228) {
        for (PairB54C *i = self->m208, *e = i + self->m200; i != e; ++i) {
            if (i->m08)
                VC<void, const KeyB54C*>(i->m08, 0x120, key);
        }
    }
}

struct Row418C {
    u8 unk00[0x18];
    void* m18;
    u8 unk20[0x10];
};

struct Obj418C {
    u8 unk00[0xF0];
    Arr<PairB54C> mF0;
    Arr<Row418C> m100;
    void* m110;
};
void Tick418C(Obj418C* self, void* world, f32 dt) __asm__("Fn_7100F6418C");

// 0x7100F6418C
[[gnu::cold]] void Tick418C(Obj418C* self, void* world, f32 dt) {
    if (self->m110)
        VC<void, f32>(self->m110, 0x30, dt);
    for (Row418C& r : self->m100) {
        if (r.m18)
            VC<void, f32>(r.m18, 0x30, dt);
    }
    for (PairB54C& p : self->mF0)
        VC<void, void*, f32>(p.m00, 0x70, world, dt);
}

struct V3 {
    f32 x, y, z;
};

struct BoxEAFC {
    u8 unk00[0x84];
    V3 m84;
};
void Set16E2D0(void*, void*, void*, const V3*, f32, void*) __asm__("Fn_710016E2D0");
void PlaceEAFC(void* self, void* a, void* obj, const V3* at, f32 t, void* b) __asm__("Fn_7100BEEAFC");

// 0x7100BEEAFC
void PlaceEAFC(void* self, void* a, void* obj, const V3* at, f32 t, void* b) {
    if (BoxEAFC* box = VC<BoxEAFC*>(obj, 0x80)) {
        f32 z = box->m84.z * t;
        f32 x = box->m84.x * t;
        x = x + x;
        f32 y = box->m84.y * t;
        y = y + y;
        z = z + z;
        f32 atZ = z + at->z;
        V3 p = {at->x + x, y + at->y, atZ};
        Set16E2D0(self, a, obj, &p, t, b);
    }
}

struct Clip3304 {
    u8 unk00[0x20];
    f32 m20;
    u8 unk24[2];
    u16 m26;
};

struct Layer3304 {
    u8 unk00[8];
    Clip3304* m08;
};

struct Obj3304 {
    u8 unk00[0x48];
    u8 mCount;
    u8 mItems[0x33];
    f32 m7C;
    u8 unk80[8];
    u32 m88;
    u8 unk8C[0xC];
    void* m98;
    Layer3304** mA0;
};
void Seek517E8(Layer3304*, u32, f32) __asm__("Fn_7100E517E8");
bool Seek3304(Obj3304* self) __asm__("Fn_7100E63304");

// 0x7100E63304
[[gnu::cold]] bool Seek3304(Obj3304* self) {
    for (u64 i = 0; i < self->mCount; ++i) {  // hot
        f32 len;
        Layer3304* l = self->mA0[self->mItems[i]];
        Clip3304* clip = l->m08;
        f32 share = self->m7C;
        len = self->m98 ? (f32)(clip->m26 - 1) : clip->m20;
        f32 t = share * len;  // count 3000
        t = t * 1024.0f;
        f32 u = t + 0.5f;
        Seek517E8(l, self->m88, __builtin_floorf(u) * (1.0f / 1024));
    }
    return true;
}

struct Motion5D7C {
    u32 m00[7];
    u32 m1C;
    f32 m20;
};

struct Obj5D7C {
    u8 unk00[0x40];
    u8 m40[8];
    void* m48;
    u8 unk50[0x40];
    struct List {
        s32 mCount;
        Motion5D7C mItems[1];
    } mList;
};
bool IsActive40BDC0(Obj5D7C*) __asm__("_Z18IsAxisMotionActiveP12MotionObject");
void Add5D7C(Obj5D7C* self, const Motion5D7C* m) __asm__("Fn_7100F05D7C");

// 0x7100F05D7C
[[gnu::cold]] void Add5D7C(Obj5D7C* self, const Motion5D7C* m) {
    Obj5D7C::List* l = &self->mList;
    for (Motion5D7C *i = self->mList.mItems, *e = l->mCount + i; i != e; ++i) {
        if (i->m1C == m->m1C) {
            f32 a = i->m20;
            f32 b = m->m20;
            i->m20 = a - b >= 0.0f ? b : a;
            return;
        }
    }
    Motion5D7C* items = l->mItems;
    items[l->mCount] = *m;
    ++self->mList.mCount;
    u64 on = IsActive40BDC0(self);
    if (self->m48)
        (*(void (**)(void*, void*, bool))(*(u8**)self->m48 + 0x10))(self->m48, self->m40, on);
}
