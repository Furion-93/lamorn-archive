// Looks up one of two floats in a table of 0x48-byte entries, indexed by a kind a callback reports
// (kind 1 when there is none). Names are guesses.
#include "types.h"

struct EntryDEA798 {
    u8 _00[0x3C];
    f32 mValueA;  // 0x3C
    f32 mValueB;  // 0x40
    u8 _44[4];
};

extern EntryDEA798 gTableDEA798[];  // 0x7101852190

struct HandlerDEA798 {
    void* mCtx;  // 0x00
    u8 _08[0x50];
    s32 (*mGetKind)(void* ctx);  // 0x58
};

struct LinkDEA798 {
    u8 _00[0x20];
    HandlerDEA798* mHandler;  // 0x20
};

struct ObjDEA798 {
    u8 _00[0x20];
    LinkDEA798* mLink;  // 0x20
};

f32 TableValueDEA798(bool first, const ObjDEA798* obj);  // 0x7100DEA798

// 0x7100DEA798
f32 TableValueDEA798(bool first, const ObjDEA798* obj) {  // hot
    s32 kind;
    if (obj->mLink && obj->mLink->mHandler && obj->mLink->mHandler->mGetKind)
        kind = obj->mLink->mHandler->mGetKind(obj->mLink->mHandler->mCtx);
    else
        kind = 1;  // cold
    const EntryDEA798& e = gTableDEA798[kind];
    return first ? e.mValueA : e.mValueB;
}
