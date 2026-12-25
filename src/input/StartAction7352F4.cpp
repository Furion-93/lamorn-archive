// For a controller of kind 0xD8 whose descriptor (+0x30) carries an action id (+0x08, not the empty
// 0x1344B4AA), hands the id to the action map of the context (+0x10 -> +0x08 -> +0x7F5F0;
// Fn_7100370864). Names are guesses.
#include "util/DefaultId20.h"

struct Table7352F4;
void StartAction370864(Table7352F4* t, const DefaultId20* id) __asm__("_ZN17GameVariableTable8SetValueERK15GameVariableRefi");  // 0x7100370864

struct MapHolder7352F4 {
    u8 unk00[0x7F5F0];
    Table7352F4* mMap;  // 0x7F5F0
};
struct ContextInner7352F4 {
    u8 unk00[8];
    MapHolder7352F4* mHolder;  // 0x08
};
struct Context7352F4 {
    u8 unk00[0x10];
    ContextInner7352F4* mInner;  // 0x10
};

struct Desc7352F4 {
    u8 _00[8];
    DefaultId20 mAction;  // 0x08
};

struct Ctrl7352F4 {
    u8 _00[0x1C];
    u8 mKind;           // 0x1C, kind in the upper 5 bits
    u8 _1D[0x30 - 0x1D];
    Desc7352F4* mDesc;  // 0x30

    void StartAction(Context7352F4* ctx);  // 0x71007352F4
};

// 0x71007352F4
void Ctrl7352F4::StartAction(Context7352F4* ctx) { // hot
    if ((mKind & 0xF8) != 0xD8)
        return;
    const DefaultId20* id = &mDesc->mAction;
    if (id->w[0] == 0x1344B4AA)
        return;
    StartAction370864(ctx->mInner->mHolder->mMap, id);
}
