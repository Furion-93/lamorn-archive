// Pushes two float values (+0x44, +0x48) into the handle slots (+0x40, +0x3C) of the value table
// that the referenced entity's model context holds; negative slots go through the op list
// (0x7100E56A68). Nothing is written when the context is locked (+0x1D past its header). Names are
// guesses.
#include "types.h"

struct OpHostE56A68;
bool RunOpsE56A68(OpHostE56A68* self, u16 key, u32 arg);  // 0x7100E56A68

struct Page133C974 {
    u32 mHeader;
    f32 mItems[1];  // 0x04
};

struct Table133C974 {
    u8 _00[0x30];
    Page133C974** mGroups[8];  // 0x30
};

struct Ctx133C974 {
    u8 _00[0x14];
    u16 mStateOffset;  // 0x14, state block (+0x1D: locked)
    u16 mTableOffset;  // 0x16
};

struct Holder133C974 {
    u64 mUnk00;
    Ctx133C974* mCtx;  // 0x08
};

struct Entity133C974 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Refresh();  // +0x10
    u8 _08[0x2E8 - 8];
    Holder133C974** mHolder;  // 0x2E8
};

struct EntityEntry133C974 {
    Entity133C974* mEntity;
    u64 mUnk08;
};

struct World133C974 {
    u8 _000000[0x570160];
    EntityEntry133C974 mEntries[1];  // 0x570160
};

struct Obj133C974 {
    u8 _00[0x38];
    u32 mHandle;  // 0x38
    s32 mSlotB;   // 0x3C
    s32 mSlotA;   // 0x40
    f32 mValueA;  // 0x44
    f32 mValueB;  // 0x48

    void Push(World133C974* world);  // 0x710133C974
};

[[gnu::always_inline]] static inline void WriteSlot133C974(Ctx133C974* ctx, s32 slot, f32 v) {
    u8* table = (u8*)ctx + ctx->mTableOffset;
    if (slot < 0) {
        RunOpsE56A68((OpHostE56A68*)table, slot, __builtin_bit_cast(u32, v));  // cold
        return;  // cold
    }
    u32 h = slot;
    Page133C974** pages = ((Table133C974*)table)->mGroups[(h >> 21) & 7];
    u32 i = (h >> 6) & 0x3FF;
    Page133C974* page = pages[h & 0x3F];
    page->mItems[i] = v;
}

// 0x710133C974
void Obj133C974::Push(World133C974* world) {
    Entity133C974* e = world->mEntries[mHandle & 0x1FFFF].mEntity;
    e->Refresh();
    Ctx133C974* ctx = (*e->mHolder)->mCtx;
    if (((u8*)ctx + ctx->mStateOffset)[0x1D])
        return;
    s32 slot = mSlotA;
    if (slot != -1)
        WriteSlot133C974(ctx, slot, mValueA);  // inline WriteSlot133C974
    slot = mSlotB;
    if (slot != -1)
        WriteSlot133C974(ctx, slot, mValueB);  // inline WriteSlot133C974
}
