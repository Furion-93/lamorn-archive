// Picks a random one of the candidates (handles at 0x220 of a3) whose live object of type 0xFCB660F3
// has a key that is in the set built from a2's entries: collects the indices of the matches in a second
// set and draws one with the owner's LCG; -1 (the parameter default) when none match. Names are guesses.
// Status M: equiv 0 different at 84 % and 85 %; the loops and the block layout differ.
#include "types.h"

extern const u32 kParamDefault;  // 0x71013CE3C0

struct Pair2 {
    u64 x, y;
};

struct Node126A768 {
    Node126A768* mLeft;    // 0x00
    Node126A768* mRight;   // 0x08
    Node126A768* mParent;  // 0x10
    u8 _18[4];
    s32 mValue;  // 0x1C
};

// a set: begin and root, zero when empty
struct Obj6C02C8 {
    u32 _00;
    u32 mCount;          // 0x04
    Node126A768* mBegin;  // 0x08
    u64 _10;
    u64 mRoot;  // 0x18
};
struct ObjCDB718 : Obj6C02C8 {};
struct Obj126A9B8 : Obj6C02C8 {};

struct Ret6C02C8 {
    u64 mUnk00;
    void* mUnk08;
    u8 mUnk10;
};
struct RetCDB718 : Ret6C02C8 {};

Ret6C02C8 Init6C02C8(Obj6C02C8* self, u64 root, u8* item);
RetCDB718 InitCDB718(ObjCDB718* self, u64 root, u8* value);
Pair2 Get126A9B8(Obj126A9B8* self, u8* key);
void FreeTree6C0238(Obj6C02C8* self, u64 root) __asm__("Fn_71006C0238");
void FreeTree80BF04(u64 root) __asm__("fn_710080BF04");

struct Cand126A768 {
    virtual void Fn00();
    virtual void Fn08();
    virtual void Fn10();
    virtual u32 TypeId();  // 0x18
    u8 _08[0x10];
    u32 mId;    // 0x18
    u8 mFlags;  // 0x1C
};
struct Slot126A768 {
    Cand126A768* mObject;
    u64 _08;
};
struct World126A768 {
    u8 _00[0x570160];
    Slot126A768 mSlots[1];  // 0x570160
};
struct Keyed126A768 {
    virtual void Fn00();
    virtual void Fn08();
    virtual void Fn10();
    virtual u32 Fn18();
    virtual void Fn20();
    virtual void Fn28();
    virtual void Fn30();
    virtual void Fn38();
    virtual void Fn40();
    virtual void Fn48();
    virtual void Fn50();
    virtual void Fn58();
    virtual void Fn60();
    virtual void Fn68();
    virtual u8* Key();  // 0x70
};

struct Items126A768 {
    u8 _00[0x10];
    s32 mCount;  // 0x10
    u8 _14[4];
    u8* mItems;  // 0x18, 0x14 bytes each
};
struct Cands126A768 {
    s32 mCount;  // 0x00
    u8 _04[0x21C];
    u32* mHandles;  // 0x220
};
struct Owner126A768 {
    u8 _00[0x90];
    u32* mRng;  // 0x90
};
struct Obj126A768 {
    u8 _00[0x20];
    Owner126A768* mOwner;  // 0x20
};

static inline Node126A768* Next(Node126A768* n) {
    if (Node126A768* r = n->mRight) {
        n = r;
        while (n->mLeft) n = n->mLeft;
        return n;
    }
    Node126A768* p = n->mParent;
    if (!p) return nullptr;
    if (p->mLeft == n) return p;
    for (;;) {
        p = n->mParent;
        if (!p) return nullptr;
        bool right = p->mRight == n;
        n = p;
        if (!right) return n;
    }
}

u32 Pick126A768(Obj126A768* self, World126A768* world, Items126A768* items, Cands126A768* cands);

// 0x710126A768
u32 Pick126A768(Obj126A768* self, World126A768* world, Items126A768* items, Cands126A768* cands) {
    Obj6C02C8 keys;
    keys.mCount = 0;
    keys.mBegin = nullptr;
    keys._10 = 0;
    keys.mRoot = 0;
    for (s32 i = 0; i < items->mCount; i++) Init6C02C8(&keys, keys.mRoot, items->mItems + i * 0x14);
    ObjCDB718 found;
    found.mCount = 0;
    found.mBegin = nullptr;
    found._10 = 0;
    found.mRoot = 0;
    for (s32 i = 0; i < cands->mCount;) {
        u32 h = cands->mHandles[i];
        if (h != 0xFFFFFFFF) {
            Cand126A768* o = world->mSlots[h & 0x1FFFF].mObject;
            if (o && o->mId == h && (o->mFlags & 6) == 2 && o->TypeId() == 0xFCB660F3) {
                Pair2 it = Get126A9B8((Obj126A9B8*)&keys, ((Keyed126A768*)o)->Key());
                if (!(it.x == 0 && it.y == (u64)&keys.mBegin)) InitCDB718(&found, found.mRoot, (u8*)&i);
            }
        }
        i++;
    }
    u32 result;
    if (s32 n = found.mCount) {
        u32* rng = self->mOwner->mRng;
        u32 r = *rng * 0x41C64E6D + 12345;
        *rng = r;
        Node126A768* node = found.mBegin;
        s32 idx;
        if (!node) {
            idx = 0;
        } else {
            s32 k = (s32)(r >> 16) % n;
            for (s32 j = 0; j != k; j++) {
                node = Next(node);
                if (!node) break;
            }
            idx = node ? node->mValue : 0;
        }
        result = cands->mHandles[idx];
    } else {
        result = kParamDefault;
    }
    if (found.mRoot) FreeTree80BF04(found.mRoot);
    if (keys.mRoot) FreeTree6C0238(&keys, keys.mRoot);
    return result;
}
