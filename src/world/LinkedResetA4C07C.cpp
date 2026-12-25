// Resets the entities an object links to: the one of handle +0xB4 (Fn_71002CF49C with the world),
// the one of handle +0xA4 (cleared with a zeroed 32-byte block, then Fn_71004F0698(0)), then its own
// state (Fn_7100A4C120); without a positive timer (+0xF0) the value at +0xF4 is reloaded from its
// parameters (+0x30 -> +0xB0). Names are guesses.
#include "game/EntityWorld.h"

struct EntityTable;
EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);  // 0x710031DF70
EntityBase* CastEntity673A64(EntityBase* e);                         // 0x7100673A64
EntityBase* CastEntity4F06AC(EntityBase* e);                         // 0x71004F06AC
void ResetLinkA4C07C(EntityBase* e, EntityWorld* world) __asm__("Fn_71002CF49C");
void ClearBlockA4C07C(EntityBase* e, void* block) __asm__("Fn_710096B4C0");
void SetModeA4C07C(EntityBase* e, s32 mode) __asm__("Fn_71004F0698");

struct ParamsA4C07C {
    u8 unk00[0xB0];
    f32 mDefault;  // 0xB0
};

struct BlockA4C07C {
    u64 mWords[4];
};

struct LinkedA4C07C {
    u8 unk00[0x30];
    ParamsA4C07C* mParams;  // 0x30
    u8 unk38[0xA4 - 0x38];
    u32 mHandleB;  // 0xA4
    u8 unkA8[0xB4 - 0xA8];
    u32 mHandleA;  // 0xB4
    u8 unkB8[0xF0 - 0xB8];
    f32 mTimer;    // 0xF0
    f32 mValue;    // 0xF4

    void Reset(EntityWorld* world);  // 0x7100A4C07C
};

void ResetSelfA4C120(LinkedA4C07C* self, EntityWorld* world) __asm__("Fn_7100A4C120");

// 0x7100A4C07C
void LinkedA4C07C::Reset(EntityWorld* world) {  // hot
    EntityTable* table = (EntityTable*)((u8*)world + 0x38);
    ResetLinkA4C07C(CastEntity673A64(FindAliveEntity31DF70(table, mHandleA)), world);
    EntityBase* b = CastEntity4F06AC(FindAliveEntity31DF70(table, mHandleB));
    BlockA4C07C block = {};
    ClearBlockA4C07C(b, &block);
    SetModeA4C07C(b, 0);
    ResetSelfA4C120(this, world);
    if (mTimer <= 0.0f)
        mValue = mParams->mDefault;  // cold
}
