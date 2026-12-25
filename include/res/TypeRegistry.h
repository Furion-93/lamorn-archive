#pragma once
// The registry of the asset types, keyed by the id of an asset: each entry names its type, a four-letter tag and its
// parent. Used by GuidTypeTree0D9714.cpp; names are guesses.
#include "util/Guid.h"

const Guid* GuidFind(const Guid* first, const Guid* last, const Guid* key);  // 0x71000D97C0

struct GuidKey0D9714 {
    u64 lo, hi;
} __attribute__((packed, aligned(4)));

static inline bool GuidKeyEqual0D9714(const GuidKey0D9714* a, const GuidKey0D9714* b) {
    return a->lo == b->lo && a->hi == b->hi;
}

struct TypeEntry0D9714 {
    u32 mUnk00;
    u32 mId;                // 0x04
    s32 mTag;               // 0x08, of the module that knows the asset, see gAppStates
    GuidKey0D9714 mParent;  // 0x0C
    u8 unk1C[0x100 - 0x1C];
};

struct TypeRegistry0D9714 {
    u8 unk00[0x38];
    s32 mCount;   // 0x38
    Guid* mKeys;  // 0x40
    u8 unk48[8];
    TypeEntry0D9714* mTypes;  // 0x50
};

// 0x7101874DF8, the same global as gAppResUnk18 (src/res/AppResourcesCtor.cpp)
extern TypeRegistry0D9714* gTypeRegistry __asm__("gAppResUnk18");

bool IsDerived0D9714(TypeRegistry0D9714* reg, const GuidKey0D9714* type, const GuidKey0D9714* base);  // 0x71000D9714

u32 TypeId2CA474(TypeRegistry0D9714* reg, const GuidKey0D9714* type);  // 0x71002CA474, -1 when it is not known

struct TypeQuery0D96D4 {
    bool IsA(const GuidKey0D9714* a, const GuidKey0D9714* b);  // 0x71000D96D4
};
