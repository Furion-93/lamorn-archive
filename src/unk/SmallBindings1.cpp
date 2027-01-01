// Functions that look up several values of an object in its parameter set by key (ResolveBindings in
// unk/ResolveBindings5C5690.cpp). Names are guesses.
#include "types.h"
#include "game/ComponentTypes.h"
#include "game/EntityComponent.h"
#include "game/EntityLookup.h"
#include "game/EntityWorld.h"
#include "unk/KeyBinding.h"
#include "world/Entity.h"

struct Owner3EC154 {
    u8 unk00[0x20];
    const Entity* mParams;  // 0x20
    u8 unk28[0xC28];
    u32 mValueC50[1];  // 0xC50
    u32 mValueC54[1];  // 0xC54
};
bool Resolve3EC154(Owner3EC154* self) __asm__("Fn_71003EC154");

// 0x71003EC154
bool Resolve3EC154(Owner3EC154* self) {
    KeyBindingList list;
    KeyBinding bindings[2];
    auto params = self->mParams;
    bindings[0].mRequired = 1;
    bindings[0].mOut = self->mValueC50;
    bindings[0].mKey = 0x8832EA4D;
    auto valueC54 = self->mValueC54;
    bindings[1].mKey = 0x36291DB7;
    bindings[1].mOut = valueC54;
    bindings[1].mRequired = 1;
    list.mData = bindings;
    list.mCount = 2;
    return ResolveBindings(params, &list);
}

struct OwnerF5E7A0 {
    u8 unk00[0x20];
    const Entity* mParams;  // 0x20
    u8 unk28[0x160];
    u32 mValue188[1];  // 0x188
    u8 unk18C[0x8];
    u32 mValue194[1];  // 0x194
    u8 unk198[0x4];
    u32 mValue19C[1];  // 0x19C
};
bool ResolveF5E7A0(OwnerF5E7A0* self) __asm__("Fn_7100F5E7A0");

// 0x7100F5E7A0
bool ResolveF5E7A0(OwnerF5E7A0* self) {
    KeyBindingList list;
    KeyBinding bindings[3];
    bindings[0].mKey = 0x228A335D;
    bindings[0].mRequired = 1;
    bindings[0].mOut = self->mValue188;
    bindings[1].mKey = 0x2095A979;
    bindings[1].mRequired = 1;
    auto value194 = self->mValue194;
    bindings[2].mKey = 0xA60A6693;
    bindings[1].mOut = value194;
    bindings[2].mOut = self->mValue19C;
    bindings[2].mRequired = 1;
    list.mData = bindings;
    list.mCount = 3;
    return ResolveBindings(self->mParams, &list);
}

struct OwnerF688DC {
    u8 unk00[0x20];
    const Entity* mParams;  // 0x20
    u8 unk28[0x58];
    u32 mValue80[1];  // 0x80
    u32 mValue84[1];  // 0x84
    u32 mValue88[1];  // 0x88
};
bool ResolveF688DC(OwnerF688DC* self) __asm__("Fn_7100F688DC");

// 0x7100F688DC
bool ResolveF688DC(OwnerF688DC* self) {
    auto params = self->mParams;
    auto value88 = self->mValue88;
    KeyBindingList list;
    KeyBinding bindings[3];
    bindings[0].mKey = 0xBCA078F7;
    bindings[0].mRequired = 1;
    bindings[0].mOut = self->mValue80;
    bindings[1].mKey = 0x986AD9EA;
    bindings[1].mOut = value88;
    bindings[2].mKey = 0xA60A6693;
    bindings[1].mRequired = 1;
    bindings[2].mOut = self->mValue84;
    bindings[2].mRequired = 0;
    list.mData = bindings;
    list.mCount = 3;
    return ResolveBindings(params, &list);
}

struct Owner8E09F0 {
    u8 unk00[0x20];
    const Entity* mParams;  // 0x20
    u8 unk28[0x1028];
    u32 mValue1050[1];  // 0x1050
    u32 mValue1054[1];  // 0x1054
    u32 mValue1058[1];  // 0x1058
};
bool Resolve8E09F0(Owner8E09F0* self) __asm__("Fn_71008E09F0");

// 0x71008E09F0
bool Resolve8E09F0(Owner8E09F0* self) {
    KeyBindingList list;
    auto params = self->mParams;
    KeyBinding bindings[3];
    bindings[0].mKey = 0x8832EA4D;
    bindings[0].mOut = self->mValue1050;
    bindings[0].mRequired = 1;
    bindings[1].mKey = 0xB75A4E55;
    bindings[1].mOut = self->mValue1054;
    bindings[1].mRequired = 1;
    auto value1058 = self->mValue1058;
    bindings[2].mKey = 0x36291DB7;
    bindings[2].mOut = value1058;
    bindings[2].mRequired = 1;
    list.mData = bindings;
    list.mCount = 3;
    return ResolveBindings(params, &list);
}

struct OwnerC0C244 {
    u8 unk00[0x20];
    const Entity* mParams;  // 0x20
    u8 unk28[0xA0];
    u32 mValueC8[1];  // 0xC8
    u8 unkCC[0x4];
    u32 mValueD0[1];  // 0xD0
    u8 unkD4[0x4];
    u32 mValueD8[1];  // 0xD8
    u32 mValueDC[1];  // 0xDC
    u32 mValueE0[1];  // 0xE0
};
bool ResolveC0C244(OwnerC0C244* self) __asm__("Fn_7100C0C244");

// 0x7100C0C244
bool ResolveC0C244(OwnerC0C244* self) {
    KeyBindingList list;
    KeyBinding bindings[5];
    bindings[0].mKey = 0xBCA078F7;
    bindings[0].mOut = self->mValueC8;
    bindings[0].mRequired = 1;
    bindings[1].mKey = 0xA60A6693;
    auto valueD8 = self->mValueD8;
    bindings[1].mOut = self->mValueD0;
    bindings[1].mRequired = 1;
    bindings[2].mKey = 0x02C9D30B;
    bindings[2].mRequired = 1;
    bindings[3].mKey = 0xD0368513;
    bindings[2].mOut = valueD8;
    bindings[3].mOut = self->mValueDC;
    auto valueE0 = self->mValueE0;
    bindings[3].mRequired = 1;
    bindings[4].mKey = 0x21C57D2B;
    bindings[4].mOut = valueE0;
    bindings[4].mRequired = 1;
    list.mData = bindings;
    list.mCount = 5;
    return ResolveBindings(self->mParams, &list);
}

struct Owner6B02D0 {
    u8 unk00[0xDC];
    u32 mHandle;  // 0xDC
    u32 mValueE0[1];  // 0xE0
    u32 mValueE4[1];  // 0xE4
    u32 mValueE8[1];  // 0xE8
};
bool Resolve6B02D0(Owner6B02D0* self, EntityWorld* world) __asm__("Fn_71006B02D0");

// 0x71006B02D0
bool Resolve6B02D0(Owner6B02D0* self, EntityWorld* world) {
    const Entity* params = ((EntityComponent*)GetEntityAt(world, self->mHandle))->mEntity;
    KeyBindingList list;
    KeyBinding bindings[3];
    bindings[0].mKey = 0x87CF06DF;
    bindings[0].mOut = self->mValueE0;
    bindings[0].mRequired = 1;
    auto valueE4 = self->mValueE4;
    bindings[1].mKey = 0x2095A979;
    bindings[1].mOut = valueE4;
    auto valueE8 = self->mValueE8;
    bindings[1].mRequired = 1;
    bindings[2].mKey = 0xD0368513;
    bindings[2].mOut = valueE8;
    bindings[2].mRequired = 1;
    list.mData = bindings;
    list.mCount = 3;
    return ResolveBindings(params, &list);
}

struct OwnerB1E544 {
    u8 unk00[0x44];
    u32 mHandle;  // 0x44
    u8 unk48[0x4];
    u32 mValue4C[1];  // 0x4C
    u32 mValue50[1];  // 0x50
    u32 mValue54[1];  // 0x54
};
bool ResolveB1E544(OwnerB1E544* self, EntityWorld* world) __asm__("Fn_7100B1E544");

// 0x7100B1E544
bool ResolveB1E544(OwnerB1E544* self, EntityWorld* world) {
    const Entity* params = ((EntityComponent*)GetEntityAt(world, self->mHandle))->mEntity;
    KeyBindingList list;
    KeyBinding bindings[3];
    bindings[0].mKey = 0xD0368513;
    bindings[0].mOut = self->mValue4C;
    bindings[0].mRequired = 1;
    auto value50 = self->mValue50;
    bindings[1].mKey = 0x02C9D30B;
    bindings[1].mOut = value50;
    bindings[1].mRequired = 1;
    auto value54 = self->mValue54;
    bindings[2].mKey = 0xBB5E2061;
    bindings[2].mOut = value54;
    bindings[2].mRequired = 0;
    list.mData = bindings;
    list.mCount = 3;
    return ResolveBindings(params, &list);
}
