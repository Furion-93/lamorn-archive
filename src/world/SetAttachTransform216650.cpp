// Sets the transform (3x4 matrix) of an attachment: copies it, optionally offsets its translation by
// what Fn_7100463970 answers for the attached entity, hands it to the entity (Fn_7100092874), tells the
// listeners of the owner's model when the translation moved, then stores it in the owner (notifying its
// member-function delegates) when it changed at all, and keeps a copy at +0x188. Callers: 79.
// Names are guesses.
#include "types.h"

void Memcpy216650(void* dst, const void* src, u64 size) __asm__("memcpy");

struct Mtx216650 {
    f32 m[12];  // rows of 4, the translation in m[3], m[7], m[11]
};

struct World216650;

class Attached216650 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 TypeId();  // 0x10

    u8 _08[0x18 - 0x08];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C, bits 1-2 = state (2 = alive)
    u8 _1D[0x30 - 0x1D];
    u8* mParams;  // 0x30, f32 at +0xC: default offset parameter
    u8 _38[0x140 - 0x38];
    u32 mEntity;  // 0x140, handle into the entity table
};

struct Slot216650 {
    Attached216650* mObject;
    u64 _08;
};

struct Entity216650 {
    u32 mId;         // 0x000
    u8 _004[0x168 - 0x004];
    void* mOffsetSource;  // 0x168
    u8 _170[0x198 - 0x170];
    u64 mOffsetArg2;  // 0x198
    u8 _1A0[0x1A8 - 0x1A0];
    u64 mOffsetArg1;  // 0x1A8
};

struct EntitySlot216650 {
    Entity216650* mEntity;
};

struct EntityTable216650 {
    u8 _00[0x10];
    EntitySlot216650 mSlots[0x800];  // 0x10, indexed by handle & 0x7FF
};

struct World216650 {
    u8 _000000[0x570160];
    Slot216650 mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
    u8 _570170[0x6F02B8 - 0x570170];
    EntityTable216650* mEntities;  // 0x6F02B8
};

struct Offset216650 {
    f32 x, y, z;
    bool valid;
    u8 _0D[0x18 - 0x0D];  // returned in memory
};

void ApplyTransform216650(Entity216650* e, Mtx216650* m, u32 mode) __asm__("Fn_7100092874");
void CreateEntities216650(World216650* world) __asm__("Fn_710017316C");
Offset216650 QueryOffset216650(EntityTable216650* table, u32* id, void* source, Mtx216650* m, u64 a1, u64 a2,
                               f32 param) __asm__("Fn_7100463970");

class Listener216650 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void OnMoved(Mtx216650* m);  // 0x38

    u8 _08[0x38 - 0x08];
    Listener216650* mNext;  // 0x38
};

class ModelRoot216650 {
public:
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
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual void UnkA8();
    virtual void UnkB0();
    virtual void UnkB8();
    virtual void UnkC0();
    virtual void UnkC8();
    virtual void UnkD0();
    virtual void UnkD8();
    virtual void UnkE0();
    virtual void UnkE8();
    virtual void UnkF0();
    virtual void UnkF8();
    virtual void Unk100();
    virtual void Unk108();
    virtual u8* Instance();  // 0x110
};

struct Placed216650 {
    Mtx216650 mMatrix;  // 0x00
    u8 _30[0x3C - 0x30];
    f32 mPos[3];        // 0x3C
};

struct Owner216650;

struct DelegateTarget216650 {};

struct Delegate216650 {
    u8 _00[0x10];
    Delegate216650* mNext;  // 0x10
    DelegateTarget216650* mTarget;  // 0x18
    void (DelegateTarget216650::*mFn)(Owner216650*);  // 0x20
};

struct Owner216650 {
    u8 _000[0x38];
    Placed216650* mPlaced;  // 0x038
    u8 _040[0xF8 - 0x040];
    u32 mRootCount;         // 0x0F8
    u8 _0FC[0x120 - 0x0FC];
    ModelRoot216650** mRoots;  // 0x120
    u8 _128[0x178 - 0x128];
    Delegate216650* mDelegates;  // 0x178
};

struct Attachment216650 {
    u8 _000[0x20];
    Owner216650* mOwner;  // 0x020
    u8 _028[0xC8 - 0x028];
    u32 mHandle;          // 0x0C8
    u8 _0CC[0x188 - 0x0CC];
    Mtx216650 mLast;      // 0x188
};

struct OptF32_216650 {
    f32 value;
    bool has;
};

static inline Attached216650* Live216650(World216650* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    Attached216650* o = world->mSlots[handle & 0x1FFFF].mObject;
    if (!o || o->mId != handle || (o->mFlags & 6) != 2)
        return nullptr;
    return o;
}

[[gnu::always_inline]] static inline bool Near216650(f32 a, f32 b, f32 eps) {
    return __builtin_fabsf(a - b) < eps;
}

void SetAttachTransform216650(Attachment216650* self, World216650* world, const Mtx216650* src, u32 mode,
                              u32 addOffset, OptF32_216650 param);  // 0x7100216650

// 0x7100216650
void SetAttachTransform216650(Attachment216650* self, World216650* world, const Mtx216650* src, u32 mode,
                              u32 addOffset, OptF32_216650 param) {
    Attached216650* a = Live216650(world, self->mHandle);
    if (a && a->TypeId() != 0x21C57D2B)
        a = nullptr;
    EntityTable216650* table = world->mEntities;
    if (!table)
        return;
    u32 h = a->mEntity;
    if (h == 0xFFFFFFFF)
        return;
    Entity216650* e = table->mSlots[h & 0x7FF].mEntity;
    if (!e || e->mId != h)
        return;

    Mtx216650 m;
    Memcpy216650(&m, src, sizeof(m));
    if (addOffset == 1) {
        f32 p;
        if (param.has) {
            p = param.value;
        } else {
            Attached216650* b = world->mSlots[self->mHandle & 0x1FFFF].mObject;
            b->TypeId();
            p = *(f32*)(b->mParams + 0xC);
            table = world->mEntities;
            if (!table) {
                CreateEntities216650(world);
                table = world->mEntities;
            }
        }
        if (e->mOffsetSource) {
            u32 id = e->mId;
            Offset216650 o = QueryOffset216650(table, &id, e->mOffsetSource, (Mtx216650*)src, e->mOffsetArg1,
                                               e->mOffsetArg2, p);
            if (o.valid) {
                m.m[3] = o.x + m.m[3];
                m.m[7] = o.y + m.m[7];
                m.m[11] = o.z + m.m[11];
            }
        }
    }
    ApplyTransform216650(e, &m, mode);

    Owner216650* owner = self->mOwner;
    if (owner->mRootCount) {
        if (ModelRoot216650* root = owner->mRoots[0]) {
            if (u8* inst = root->Instance()) {
                if (u8* p = *(u8**)(inst + 0xF8)) {
                    p += *(u16*)(p + 0x16);
                    p += *(s16*)(p + 0x28);
                    if (f32* pos = *(f32**)(p + 0x10)) {
                        if (!(Near216650(m.m[3], pos[0xF], 1.0f / 256) && Near216650(m.m[7], pos[0x10], 1.0f / 256) &&
                              Near216650(m.m[11], pos[0x11], 1.0f / 256))) {
                            for (Listener216650* l = *(Listener216650**)(p + 0x20); l; l = l->mNext)
                                l->OnMoved(&m);
                        }
                    }
                }
            }
        }
    }

    owner = self->mOwner;
    Placed216650* placed = owner->mPlaced;
    bool same = true;
    for (int i = 0; i < 12; ++i) {
        if (!Near216650(m.m[i], placed->mMatrix.m[i], __FLT_EPSILON__)) {
            same = false;
            break;
        }
    }
    if (!same) {
        Memcpy216650(&placed->mMatrix, &m, sizeof(m));
        Placed216650* pl = owner->mPlaced;
        pl->mPos[0] = m.m[3];
        pl->mPos[1] = m.m[7];
        pl->mPos[2] = m.m[11];
        for (Delegate216650* d = owner->mDelegates; d;) {
            Delegate216650* next = d->mNext;
            (d->mTarget->*d->mFn)(owner);
            d = next;
        }
    }
    Memcpy216650(&self->mLast, &m, sizeof(m));
}
