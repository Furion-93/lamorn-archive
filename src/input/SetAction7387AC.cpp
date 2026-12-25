// Sets a controller's current action id (+0xC3C): the previous one is kept (+0xC50; the default when
// the new one is empty), bit 12 of the flags (+0xDBC) tells whether it changed, and a changed id is
// stored (+0xCC8) and applied right away (Ctrl83CDB4::Apply) unless flag 0xDC4 is set or a pending
// id (+0xCB4) is set. Names are guesses.
#include "util/DefaultId20.h"

constexpr u32 kNoAction7387AC = 0x1344B4AA;

struct World7387AC;

struct CtrlView7387AC {
    u8 _000[0xC3C];
    DefaultId20 mCur;       // 0xC3C
    DefaultId20 mPrev;      // 0xC50
    u8 _C64[0xCB4 - 0xC64];
    DefaultId20 mPending;   // 0xCB4
    DefaultId20 mId;        // 0xCC8
    u8 _CDC[0xDBC - 0xCDC];
    u32 mFlags;             // 0xDBC
    u8 _DC0[4];
    u8 mBusy;               // 0xDC4, bit 0
};

// Ctrl83CDB4::Apply
void ApplyAction7387AC(CtrlView7387AC* c, World7387AC* world, const DefaultId20* id)
    __asm__("_ZN10Ctrl83CDB45ApplyEP11World83CDB4PK11DefaultId20");  // 0x710083CDB4

void SetAction7387AC(CtrlView7387AC* c, World7387AC* world, const DefaultId20* id);  // 0x71007387AC

// m: the address of the default id is formed after the compare (scheduling and register choice)
// 0x71007387AC
void SetAction7387AC(CtrlView7387AC* c, World7387AC* world, const DefaultId20* id) { // hot 1
    DefaultId20* cur = &c->mCur;
    const DefaultId20* src = id->w[0] == kNoAction7387AC ? &kDefaultId20 : cur;
    u64 a = *(const u64*)&src->w[0];
    u64 b = *(const u64*)&src->w[2];
    u32 e = src->w[4];
    *(u64*)&c->mPrev.w[0] = a;
    *(u64*)&c->mPrev.w[2] = b;
    c->mPrev.w[4] = e;
    bool changed = id->w[0] != c->mCur.w[0];
    c->mFlags = (c->mFlags & ~0x1000u) | ((u32)changed << 12);
    c->mCur = *id;
    if (!changed)
        return;
    c->mId = *id;
    if ((c->mBusy & 1) || c->mPending.w[0] != kNoAction7387AC)
        return;
    ApplyAction7387AC(c, world, id);
}
