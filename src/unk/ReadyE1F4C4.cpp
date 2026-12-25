#include "types.h"

// Whether an object may proceed: with flag bit 0 its counter at +0x2C must have reached the threshold at
// +0x1A8, nothing may be busy (+0x4A8), and every entry of each of the four slot lists enabled by flag bits
// 1-4 must be ready (vtable +0xD8), or, with flag bit 7, at least not blocking (+0x48). Names are guesses.
struct ItemE1F4C4 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual bool IsBlocking();  // 0x48
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual void V70();
    virtual void V78();
    virtual void V80();
    virtual void V88();
    virtual void V90();
    virtual void V98();
    virtual void VA0();
    virtual void VA8();
    virtual void VB0();
    virtual void VB8();
    virtual void VC0();
    virtual void VC8();
    virtual void VD0();
    virtual bool IsReady();     // 0xD8
};

struct EntryE1F4C4 {
    u64 mKey;
    ItemE1F4C4* mItem;
};

struct SlotsE1F4C4 {
    EntryE1F4C4* mData;
    u64 mUnk08;
};

struct ObjE1F4C4 {
    u8 _00[0x2C];
    s32 mCounter;  // 0x2C
    u8 _30[0x1A8 - 0x30];
    s32 mThreshold;  // 0x1A8
    u8 _1AC[0x1C4 - 0x1AC];
    s32 mSlotCount;  // 0x1C4
    u8 _1C8[0x4A8 - 0x1C8];
    u32 mBusy;  // 0x4A8
    u8 _4AC[0x4C0 - 0x4AC];
    SlotsE1F4C4 mSlots[4];  // 0x4C0
    u8 _500[0x558 - 0x500];
    u16 mFlags;  // 0x558
};

bool ReadyE1F4C4(ObjE1F4C4* self) __asm__("Fn_7100E1F4C4");  // 0x7100E1F4C4

// M: equiv REAL-EQUAL on tools/synth/ReadyE1F4C4.py; 22 diffs: the flag-bit-0 check comes before the busy
// check instead of behind a branch (the original duplicates the busy check into both arms).
// 0x7100E1F4C4
bool ReadyE1F4C4(ObjE1F4C4* self) {  // hot 100000
    if ((self->mFlags & 1) && self->mCounter < self->mThreshold) return false;
    if (self->mBusy) return false;
    for (s32 list = 0; list < 4; list++) {
        if (!(self->mFlags & (2 << list)) || self->mSlotCount < 1) continue;
        s64 i = 0;
        do {
            if (self->mSlots[list].mData[i].mItem->IsReady()) continue;
            if (self->mFlags & 0x80 && !self->mSlots[list].mData[i].mItem->IsBlocking()) continue;
            return false;  // cold
        } while (++i < self->mSlotCount);
    }
    return true;
}
