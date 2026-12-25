// Component setup: reads five handles from its parameter set (missing ones in the first three defer the
// setup to the world's update queue), then finds the parameter set's linked object of type 0xC87C4554,
// hands it a new object built from the linked entity's count, and sizes its own slot arrays to that
// count. Names are guesses. Status M: world and the parameter set sit in swapped registers (x20 / x21)
// and the queueing block is laid out at the end, not after the fourth lookup.
#include "game/EntityWorld.h"
#include "game/components/InitB15DC0.h"

struct EntryUser406FE8;
struct SlotParams;
struct ObjB164C0;
void PruneEntries406FE8(EntryUser406FE8* self);                // 0x7100406FE8
void ResizeSlotParams(f32 fill, SlotParams* params, s64 count);  // 0x710005F33C
void InitB164C0(ObjB164C0* self, EntityWorld* world) __asm__("_Z10InitB164C0P9ObjB164C0Ph");  // 0x7100B164C0
void QueueUpdate(u8* queue, void* self, void* arg) __asm__("Fn_71006BAB18");                // 0x71006BAB18
u32 CountOf2B7BF8(EntityBase* e) __asm__("Fn_71002B7BF8");                                  // 0x71002B7BF8
void ResizeFlags636738(void* array, s64 count, bool value) __asm__("Fn_7100636738");        // 0x7100636738

struct OwnedB161A0 {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

// owning pointer passed by value (cleared, then deleted)
struct UniqueB161A0 {
    UniqueB161A0(UniqueB161A0&& o) : mPtr(o.mPtr) { o.mPtr = nullptr; }
    ~UniqueB161A0() {
        if (OwnedB161A0* p = mPtr) {
            mPtr = nullptr;
            p->Delete();
        }
    }
    OwnedB161A0* mPtr;
};

NOCAPTURE UniqueB161A0 MakeB161A0(const u32* count, const bool* flag) __asm__("Fn_7100B161A0");  // 0x7100B161A0
void AttachB161A0(EntityBase* target, UniqueB161A0 obj) __asm__("Fn_71004416C0");     // 0x71004416C0

struct LinkedSpan {
    EntityBase** mData;
    u64 mCount;
};

LinkedSpan LinkedOf361450(ParamsB15DC0* params) __asm__("Fn_7100361450");  // 0x7100361450

struct ObjB15DC0 {
    u8 _00[0x1C];
    u8 mBits;               // 0x1C
    u8 _1D[0x20 - 0x1D];
    ParamsB15DC0* mParams;  // 0x20
    u8 _28[0xC0 - 0x28];
    u32 mHandleA;           // 0xC0
    u32 mHandleC;           // 0xC4
    u32 mHandleB;           // 0xC8
    u32 mHandleD;           // 0xCC
    u32 mHandleE;           // 0xD0
    u8 _D4[0xD8 - 0xD4];
    u8 mSlotsA[0x10];       // 0xD8
    u8 mSlotsB[0x10];       // 0xE8
    u8 mSlotsC[0x10];       // 0xF8
    u8 mFlags[0x10];        // 0x108
};

void InitB15DC0(ObjB15DC0* self, EntityWorld* world);

// 0x7100B15DC0
void InitB15DC0(ObjB15DC0* self, EntityWorld* world) {  // hot
    PruneEntries406FE8((EntryUser406FE8*)self);
    ParamsB15DC0* params = self->mParams;
    if ((self->mHandleA = params->Get(0x7240E1B9)) == 0xFFFFFFFF ||
        (self->mHandleB = params->Get(0x7BA9E07D)) == 0xFFFFFFFF ||
        (self->mHandleC = params->Get(0x3E653482)) == 0xFFFFFFFF)
        goto defer;
    {
        self->mHandleD = params->Get(0x63BC86B0);
        self->mHandleE = params->Get(0xA45DBE95);
        InitB164C0((ObjB164C0*)self, world);
        u8* queue = (u8*)world + 0x38;
        EntityBase* e = ((EntityEntry*)(queue + 0x570128))[self->mHandleA & 0x1FFFF].mEntity;
        e->GetTypeId();
        u32 count = CountOf2B7BF8(e);
        u32 countArg = count;
        LinkedSpan linked = LinkedOf361450(params);
        EntityBase* target;
        EntityBase** it = linked.mData;
        EntityBase** end = it + linked.mCount;
        for (; it != end; ++it) {
            target = *it;
            if (target->GetTypeId() == 0xC87C4554)
                break;
        }
        if (it == end)
            goto defer;
        bool flag = (self->mBits & 0xF8) == 0xD8;
        UniqueB161A0 obj = MakeB161A0(&countArg, &flag);
        AttachB161A0(target, static_cast<UniqueB161A0&&>(obj));
        s64 n = (s32)count;
        ResizeSlotParams(0.0f, (SlotParams*)self->mSlotsA, n);
        ResizeSlotParams(1.0f, (SlotParams*)self->mSlotsB, n);
        ResizeSlotParams(0.0f, (SlotParams*)self->mSlotsC, n);
        ResizeFlags636738(self->mFlags, n, false);
        return;
    }
defer:
    QueueUpdate((u8*)world + 0x38, self, nullptr);
}
