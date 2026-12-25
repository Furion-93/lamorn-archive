// Picks at random one of up to four choices whose target is ready (as PickReady4CB330: the ids at +0x4A8,
// +0x4BC, +0x4D0, +0x4E4 of the object's data give the choices 1, 0, 3, 2) and stores it at +0x5CC (-1
// without one). When the entity linked to the object's owner is outside a cone in front of the object
// (+0x20, its matrix at +0x38), only the choices of its side are kept: 2 and 3 when it is on the right and
// one of them is ready, 0 and 1 when it is on the left and one of them is ready. Names are guesses.
// Status M (generated INCONCLUSIVE rule, see below): 289 differences (one callee-saved register less: the count is reloaded from the stack instead of
// kept in a register, the signed square is formed as dot * |dot|, the erase loops are laid out differently).
// Generated equiv INCONCLUSIVE 85 % / 82 %, 0 different, no notes; breaks (a wrong choice code, erase predicate, side test)
// are not caught: the controllers' values and RandomRangeI are stubbed.
#include "game/EntityWorld.h"

extern const f32 kReadyEpsCF430C __asm__("g_71013BEEAC");  // 1e-5
extern const f32 kConeCF430C __asm__("g_71013BEFD4");      // 0x71013BEFD4

struct HandleList91C7EC;
EntityBase* FindHandleById91C7EC(const HandleList91C7EC* list, EntityWorld* world, const u32* id);  // 0x710091C7EC
s32 RandomRangeI(u32* seed, s32 lo, s32 hi);  // 0x710049BE7C

struct KindObjectCF430C {
    u8 _00[0x38];
    f32* mPos;  // 0x38, x at +0x3C, z at +0x44
};
KindObjectCF430C* FindLinkedKindCF430C(EntityBase* owner, EntityWorld* world)
    __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");

struct ControllerCF430C {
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

struct ViewCF430C {
    u8 _00[0x38];
    const f32* mMatrix;  // 0x38, 3x4 rows
    u8 _40[0x50];
    u32* mSeed;          // 0x90
};

struct PickerCF430C {
    u8 _00[0x20];
    ViewCF430C* mView;   // 0x20
    u8 _28[8];
    u8* mData;           // 0x30, ids at +0x4A8..
    u8 _38[0x68];
    u32 mOwner;          // 0xA0
    u8 _A4[0x5CC - 0xA4];
    s32 mChoice;         // 0x5CC
};

struct ChoicesCF430C {
    s32 mCount;
    u32 mItems[4];

    void Push(u32 v) { mItems[mCount++] = v; }
    u32* begin() { return mItems; }
    u32* end() { return mItems + mCount; }
    void Erase(u32* it) {
        s64 i = it - mItems;
        for (u32* src = it + 1; src != end(); ++src)
            mItems[i++] = *src;
        mCount = i;
    }
};

static inline bool ReadyCF430C(PickerCF430C* self, EntityWorld* world, u32 off) {
    EntityBase* e = FindHandleById91C7EC((const HandleList91C7EC*)self, world, (const u32*)(self->mData + off));
    if (!e || (e->mFlags & 0xF8) != 0xD8)
        return false;
    EntityBase* linked = world->mEntries[*(u32*)((u8*)e + 0xA0) & 0x1FFFF].mEntity;
    linked->GetTypeId();
    ControllerCF430C* c = *(ControllerCF430C**)((u8*)linked + 0x88);
    return !(__builtin_fabsf(c->GetValue(world)) < kReadyEpsCF430C);
}

void PickSideCF430C(PickerCF430C* self, EntityWorld* world);

// 0x7100CF430C
void PickSideCF430C(PickerCF430C* self, EntityWorld* world) {  // hot
    ChoicesCF430C c;
    c.mCount = 0;
    self->mChoice = -1;
    bool left = false;
    bool right = false;
    if (ReadyCF430C(self, world, 0x4A8)) {
        c.Push(1);
        left = true;
    }
    if (EntityBase* e = FindHandleById91C7EC((const HandleList91C7EC*)self, world, (const u32*)(self->mData + 0x4BC))) {
        if ((e->mFlags & 0xF8) == 0xD8) {
            EntityBase* linked = world->mEntries[*(u32*)((u8*)e + 0xA0) & 0x1FFFF].mEntity;  // warm
            linked->GetTypeId();  // warm
            ControllerCF430C* ctl = *(ControllerCF430C**)((u8*)linked + 0x88);  // warm
            if (!(__builtin_fabsf(ctl->GetValue(world)) < kReadyEpsCF430C)) {  // warm
                c.Push(0);  // warm
                left = true;  // warm
            }
        }
    }
    if (ReadyCF430C(self, world, 0x4D0)) {
        c.Push(3);
        right = true;
    }
    if (EntityBase* e = FindHandleById91C7EC((const HandleList91C7EC*)self, world, (const u32*)(self->mData + 0x4E4))) {
        if ((e->mFlags & 0xF8) == 0xD8) {
            EntityBase* linked = world->mEntries[*(u32*)((u8*)e + 0xA0) & 0x1FFFF].mEntity;  // warm
            linked->GetTypeId();  // warm
            ControllerCF430C* ctl = *(ControllerCF430C**)((u8*)linked + 0x88);  // warm
            if (!(__builtin_fabsf(ctl->GetValue(world)) < kReadyEpsCF430C)) {  // warm
                c.Push(2);  // warm
                right = true;  // warm
            }
        }
    }
    EntityBase* owner = world->mEntries[self->mOwner & 0x1FFFF].mEntity;
    owner->GetTypeId();
    if (KindObjectCF430C* k = FindLinkedKindCF430C(owner, world)) {
        const f32* m = self->mView->mMatrix;
        const f32* p = k->mPos;
        f32 dx = p[0x3C / 4] - m[3];
        f32 dy = 0.0f;
        f32 dz = p[0x44 / 4] - m[11];
        f32 dot = m[2] * dx + m[6] * dy + m[10] * dz;
        f32 forward = m[2] * m[2] + m[6] * m[6] + m[10] * m[10];
        f32 dist = dx * dx + dy * dy + dz * dz;
        f32 signedDot = dot >= 0.0f ? dot * dot : -(dot * dot);
        if (signedDot <= dist * (forward * kConeCF430C)) {
            f32 side = m[0] * dx + m[4] * dy + m[8] * dz;
            if (side > 0.0f && right) {
                for (u32* it = c.begin(); it != c.end();) {
                    if ((*it & ~1u) != 2)
                        c.Erase(it);
                    else
                        ++it;
                }
            } else if (!(side > 0.0f) && left) {
                for (u32* it = c.begin(); it != c.end();) {
                    if (*it >= 2)
                        c.Erase(it);
                    else
                        ++it;
                }
            }
        }
    }
    if (c.mCount != 0)
        self->mChoice = c.mItems[RandomRangeI(self->mView->mSeed, 0, c.mCount - 1)];
}
