// Picks at random one of up to three choices whose target is ready: the mode at +0x63C decides which
// of the ids at +0x4A8/+0x4BC/+0x4D0/+0x4E4 of the object's data are asked; a target is ready when the
// id names an object of kind 0xD8 whose linked entity's controller reports a value away from zero.
// -1 without one. Names are guesses.
#include "game/EntityWorld.h"

extern const f32 kReadyEps4CB330 __asm__("g_71013BEEAC");  // 1e-5

struct HandleList91C7EC;
EntityBase* FindHandleById91C7EC(const HandleList91C7EC* list, EntityWorld* world, const u32* id);  // 0x710091C7EC
s32 RandomRangeI(u32* seed, s32 lo, s32 hi);  // 0x710049BE7C

struct Controller4CB330 {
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
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual f32 GetValue(EntityWorld* world);  // +0x78
};

struct Linked4CB330 : EntityBase {
    u8 _140[0x10];
};

struct Picker4CB330 {
    u8 _00[0x20];
    u8* mRandom;   // 0x20, seed pointer at +0x90
    u8 _28[8];
    u8* mData;     // 0x30, ids at +0x4A8..
    u8 _38[0x63C - 0x38];
    s32 mMode;     // 0x63C
};

struct Choices4CB330 {
    u32 mCount;
    s32 mItems[4];
    void Push(s32 v) { mItems[mCount++] = v; }
};

static inline bool Ready4CB330(Picker4CB330* self, EntityWorld* world, u32 off) {
    EntityBase* e = FindHandleById91C7EC((const HandleList91C7EC*)self, world, (const u32*)(self->mData + off));
    if (!e || (e->mFlags & 0xF8) != 0xD8)
        return false;
    EntityBase* linked = world->mEntries[*(u32*)((u8*)e + 0xA0) & 0x1FFFF].mEntity;
    linked->GetTypeId();
    Controller4CB330* c = *(Controller4CB330**)((u8*)linked + 0x88);
    return !(__builtin_fabsf(c->GetValue(world)) < kReadyEps4CB330);
}

s32 PickReady4CB330(Picker4CB330* self, EntityWorld* world) __asm__("fn_71004CB330");

// 0x71004CB330
s32 PickReady4CB330(Picker4CB330* self, EntityWorld* world) {
    Choices4CB330 c;
    c.mCount = 0;
    s32 mode = self->mMode;
    if ((mode == 0 || mode == 3) && Ready4CB330(self, world, 0x4A8))
        c.Push(1);
    mode = self->mMode;
    if (mode == 1 || mode == 2) {
        if (Ready4CB330(self, world, 0x4BC))
            c.Push(0);
        mode = self->mMode;
    }
    if ((u32)mode <= 1 && Ready4CB330(self, world, 0x4D0))
        c.Push(3);
    if ((self->mMode & ~1) == 2 && Ready4CB330(self, world, 0x4E4))
        c.Push(2);
    if (c.mCount == 0)
        return -1;
    return c.mItems[RandomRangeI(*(u32**)(self->mRandom + 0x90), 0, c.mCount - 1)];
}
