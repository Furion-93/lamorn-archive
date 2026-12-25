// Classifies an id against an object's id mask and its front/back item lists: an item whose bit set
// holds the id is asked for it, and the kind of what it finds picks the result (kind + 2) when the
// caller's flags allow that; otherwise 1 (flag bit 1), 0 (flag bit 0) or -1. Names are guesses.
#include "types.h"

struct BitSet128D94F50 {
    u64 mWords[2];

    bool Test(s64 i) const { return (mWords[i >> 6] & (1ull << (i & 63))) != 0; }
};

struct InfoD94F50 {
    u8 _00[8];
    s32 mKind;  // 0x08
};

struct FoundD94F50 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual InfoD94F50* GetInfo();  // +0x18
};

struct ItemD94F50 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual FoundD94F50* Find(s32 id);  // +0x18
};

struct ObjD94F50 {
    u8 _00[8];
    BitSet128D94F50 mMask;          // 0x08
    u8 _18[4];
    u16 mFrontCount;                // 0x1C
    u16 mBackCount;                 // 0x1E
    BitSet128D94F50 mSets[20];      // 0x20
    ItemD94F50* mItems[20];         // 0x160
};

struct QueryD94F50 {
    u8 _00[4];
    s32 mId;  // 0x04
};

s32 ClassifyD94F50(void* self, ObjD94F50* obj, const QueryD94F50* query, const u32* flags)
    __asm__("fn_7100D94F50");
// M: equiv EQUAL (91 %/100 %); the original branches straight out of the loops into a jump table
// 0x7100D94F50
s32 ClassifyD94F50(void* self, ObjD94F50* obj, const QueryD94F50* query, const u32* flags) {
    s64 id = query->mId;
    {
        BitSet128D94F50 bit = {};
        bit.mWords[id >> 6] |= 1ull << (id & 63);
        for (int w = 0; w < 2; w++)
            if ((bit.mWords[w] & obj->mMask.mWords[w]) != bit.mWords[w])
                return (*flags & 1) - 1;
    }
    if ((u32)(id - 1) >= 32)
        return (*flags & 1) - 1;
    if (*flags & 0x7FC) {
        BitSet128D94F50 mask = obj->mMask;
        if (mask.Test(id)) {
            InfoD94F50* info = nullptr;
            for (u64 i = 0; i < obj->mFrontCount; i++) {
                if (obj->mSets[i].Test(id)) {
                    if (FoundD94F50* found = obj->mItems[i]->Find(id)) {
                        info = found->GetInfo();
                        break;
                    }
                }
            }
            if (!info) {
                u32 k = 19;
                for (u64 j = 0; j < obj->mBackCount; j++, k--) {
                    if (obj->mSets[k].Test(id)) {
                        if (FoundD94F50* found = obj->mItems[k]->Find(id)) {
                            info = found->GetInfo();
                            break;
                        }
                    }
                }
            }
            if (info) {
                s32 kind = info->mKind;
                if (kind != 5 && (u32)kind <= 8 && (*flags >> (kind + 2)) & 1)
                    return kind + 2;
                if (kind == 5 && (*flags >> 7) & 1)
                    return 7;
            }
        }
    }
    if (*flags & 2)
        return 1;
    return (*flags & 1) - 1;
}
