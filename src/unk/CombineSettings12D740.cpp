// Combined settings of one kind: without a base node the defaults; else the base node's settings,
// combined (when asked) with every other node of the list that has the kind's bit in its mask and the
// base's id: kind 0 through Modifier12D940::Combine (same mode byte only), the other kinds fold one
// field group each (and of flags, product of scales, max of levels). Names are guesses.
#include "types.h"

struct Modifier12D940 {
    u8 mKind;      // 0x00
    u8 unk01[3];
    u8 mFlag;      // 0x04
    u8 unk05[3];
    f32 mScale;    // 0x08
    f32 mMaxA;     // 0x0C
    f32 mScaleA;   // 0x10
    f32 mScaleB;   // 0x14
    f32 mMaxB;     // 0x18
    f32 mMaxC;     // 0x1C

    void Combine(const Modifier12D940& o);  // 0x710012D940
};

struct Settings12D740 {
    Modifier12D940 mMod;  // 0x00
    f32 mScale20;         // 0x20
    f32 mScale24;         // 0x24
    u8 mFlag28;           // 0x28
    u8 mFlag29;           // 0x29
    u8 _2A[2];
    s8 mLevel2C;          // 0x2C
    s8 mLevel2D;          // 0x2D
    u8 _2E[2];
    f32 mMax30;           // 0x30
    f32 mMax34;           // 0x34
    f32 mMax38;           // 0x38
    u8 mFlag3C;           // 0x3C
    u8 mFlag3D;           // 0x3D
    u8 _3E[2];
};
static_assert(sizeof(Settings12D740) == 0x40);

struct Node12D740 {
    u8 mMask;                  // 0x00
    u8 _01[3];
    u32 mId;                   // 0x04
    Settings12D740 mSettings;  // 0x08
    u8 _48[8];
    Node12D740* mNext;         // 0x50
};

struct Key12D740 {
    u32 mKind;          // 0x00
    Node12D740* mBase;  // 0x08
    u8 mCombine;        // 0x10
};

static inline f32 Max12D740(f32 cur, f32 v) { return v < cur ? cur : v; }

void CombineSettings12D740(Settings12D740* out, Node12D740** list, const Key12D740* key) __asm__("fn_710012D740");

// 0x710012D740
void CombineSettings12D740(Settings12D740* out, Node12D740** list, const Key12D740* key) {
    Node12D740* base = key->mBase;
    if (!base) {
        out->mMod.mKind = 0;
        out->mMod.mFlag = 0;
        out->mMod.mScale = 1.0f;
        out->mMod.mMaxA = 0.0f;
        out->mMod.mScaleA = 1.0f;
        out->mMod.mScaleB = 0x1.02e85cp-1f;
        out->mMod.mMaxB = 1.0f;
        out->mMod.mMaxC = 0x1.99999ap-3f;
        out->mScale20 = 1.0f;
        out->mScale24 = 1.0f;
        out->mFlag28 = 1;
        out->mFlag29 = 1;
        out->mMax30 = -1.0f;
        out->mMax34 = -1.0f;
        out->mLevel2C = 0;
        out->mLevel2D = 0;
        out->mMax38 = -1.0f;
        out->mFlag3C = 1;
        out->mFlag3D = 1;
        return;
    }
    u32 kind = key->mKind;
    u8 combine = key->mCombine;
    __builtin_memcpy(out, &base->mSettings, sizeof(Settings12D740));
    if (!combine)
        return;
    for (Node12D740* n = *list; n; n = n->mNext) {
        if (!(n->mMask & (1 << kind)) || n == base || n->mId != base->mId)
            continue;
        const Settings12D740& s = n->mSettings;
        switch (kind) {
        case 0:
            if (s.mMod.mKind == base->mSettings.mMod.mKind)
                out->mMod.Combine(s.mMod);
            break;
        case 1:
            out->mFlag3D &= s.mFlag3D;
            break;
        case 2:
            out->mScale20 = s.mScale20 * out->mScale20;
            out->mScale24 = s.mScale24 * out->mScale24;
            break;
        case 3:
            out->mFlag28 &= s.mFlag28;
            out->mFlag29 &= s.mFlag29;
            break;
        case 4:
            out->mLevel2C = out->mLevel2C > s.mLevel2C ? out->mLevel2C : s.mLevel2C;
            break;
        case 5:
            out->mLevel2D = out->mLevel2D > s.mLevel2D ? out->mLevel2D : s.mLevel2D;
            break;
        case 6:
            out->mFlag3C &= s.mFlag3C;
            out->mMax30 = Max12D740(out->mMax30, s.mMax30);
            out->mMax34 = Max12D740(out->mMax34, s.mMax34);
            out->mMax38 = Max12D740(out->mMax38, s.mMax38);
            break;
        }
    }
}
