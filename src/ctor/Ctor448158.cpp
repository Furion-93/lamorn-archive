// Update of a contact gatherer without a fixed target (+0xBC == -1): runs while the 0x387CD84E entity is
// active (+0x1B4) and the world's 0xFB450C40 entity is not blocked (+0x2309). While the 0xCDF88CA0 sound
// entity holds the gatherer's cue (and the mode at +0xE8 is not 1), a timer runs (+0xD0, done flag at
// +0xDC) whose start fires the 0x7101A1E2D4 connections. With contacts to gather (Get448C10) the first
// linked 0x7D3512D7 collector gets the gatherer's area (+0x68) and gathers (fn_71004028C8) into the
// contact list at +0x6E0; contacts that match the description's mask (+0x30 -> +0x20) move to the list
// at +0x1230 and the rest are compacted, then processed (Init448F10). The timer is reset when both lists
// (+0x6E0, +0x138) are empty. Names are guesses.
// equiv: REAL-EQUAL with tools/synth/Update448158.py (MP4_EQUIV_VOIDRET=0, --real --no-step-in and the GetTypeId
// functions native), 84 % / 82 %; breaks of the hold flag, the timer, the reset test and the blocker come out DIFFERENT.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "util/RefCounted.h"
#include "world/FirstLinked.h"

void* memmove(void* dst, const void* src, size_t n) __asm__("memmove");
void CopyBytes448158(void* dst, const void* src, size_t n) __asm__("memcpy");

struct Contact448158 {
    u32 mFlags;      // 0x00
    u8 m04[0x28];
};
static_assert(sizeof(Contact448158) == 0x2C);

struct Contacts448158 {
    s32 mCount;                  // 0x000
    u8 mOnHeap;                  // 0x004
    u8 pad005[3];
    s32 mInlineCount;            // 0x008
    Contact448158 mInline[32];   // 0x00C
    u8 pad58C[4];
    s32 mHeapCount;              // 0x590
    s32 mHeapCapacity;           // 0x594
    Contact448158* mHeapData;    // 0x598
    Contact448158* mItems;       // 0x5A0
};
static_assert(sizeof(Contacts448158) == 0x5A8);

struct Desc448158 {
    u8 pad00[8];
    u32 mCue;      // 0x08
    u8 pad0C[0x10];
    u32 mMaskA;    // 0x1C
    u32 mMask;     // 0x20
};

struct Link448158 {
    u32 mKind;      // 0x00
    u8 pad04[0x3C];
};
static_assert(sizeof(Link448158) == 0x40);

struct Owner448158 {
    u8 pad00[0x30];
    s32 mLinkCount;        // 0x30
    u8 pad34[4];
    Link448158* mLinks;    // 0x38
};

struct Params448158 {
    u8 pad00[0x38];
    u8* mDesc;  // 0x38, 0x30 bytes
};

struct Self448158 {
    u8 pad000[0x10];
    Owner448158* mOwner;      // 0x010
    u32 mHandle;              // 0x018
    u8 pad01C[4];
    ParamSet* mParams;        // 0x020
    u8 pad028[8];
    Desc448158* mDesc;        // 0x030
    u8 pad038[0x68 - 0x38];
    u8 mArea[0x30];           // 0x068
    u8 pad098[0xBC - 0x98];
    u32 mTarget;              // 0x0BC
    u8 pad0C0[0x10];
    f32 mTimer;               // 0x0D0
    u8 pad0D4[8];
    u8 mTimerDone;            // 0x0DC
    u8 pad0DD[0xB];
    s32 mMode;                // 0x0E8
    u8 pad0EC[0x138 - 0xEC];
    s32 mOther;               // 0x138
    u8 pad13C[0x6E0 - 0x13C];
    Contacts448158 mContacts; // 0x6E0
    u8 mGatherA[0x17D8 - 0xC88];  // 0xC88 (the list at +0x1230 lies in here)
    u8 mGatherB[0x1D80 - 0x17D8]; // 0x17D8
    u8 mGatherC[8];               // 0x1D80
};
static_assert(__builtin_offsetof(Self448158, mGatherC) == 0x1D80);

struct Sound448158 {
    u8 pad00[0xA8];
    s32 mHoldCount;   // 0xA8
    u8 padAC[4];
    u32* mHoldIds;    // 0xB0, sorted
    u8 padB8[8];
    u8* mHolds;       // 0xC0, 8 bytes each
};

struct Busy448158 {
    u8 pad[0x1B4];
    u8 mActive;  // 0x1B4
};

struct Blocker448158 {
    u8 pad[0x2309];
    u8 mBlocked;  // 0x2309
};

struct Collector448158 {
    u8 pad00[0xF0];
    u8 mArea[0x30];  // 0xF0
    u8 mHasArea;     // 0x120
};

struct FireArgs448158 {
    u32 mHandle;      // 0x00
    u8 mDesc[0x30];   // 0x04
    u8 mFlag;         // 0x34
};

struct Shared448158 {
    void* mPtr;
    RefCounted* mOwner;
};

extern const u32 kFireKind448158 __asm__("g_7101A1E2D4");  // 0x7101A1E2D4
extern const u32 kLinkKind448158 __asm__("g_7101A1E2E8");  // 0x7101A1E2E8
extern const f32 kEpsilon448158 __asm__("g_71013BEEAC");   // 0x71013BEEAC
extern const f32 kTimerEnd448158 __asm__("g_71013BE964");  // 0x71013BE964

void FireConnection448158(Self448158* self, EntityWorld* world, Link448158* conn, Shared448158* args, FireArgs448158* sender)
    __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");  // 0x71000E9EE0
s32 Pending448C10(Self448158* self, EntityWorld* world) __asm__("_Z9Get448C10P9Obj448C10Ph");  // 0x7100448C10
void Gather4028C8(Collector448158* c, EntityWorld* world, u32* mask, u32 one, Contacts448158* out, u8* a5, u8* a6,
                  u8* a7) __asm__("fn_71004028C8");  // 0x71004028C8
void Move448A58(u8* list, Contact448158* c) __asm__("Fn_7100448A58");  // 0x7100448A58
void Process448F10(Contact448158* first, Contact448158* last) __asm__("_Z10Init448F10P9Obj448F10Phf");  // 0x7100448F10

void Update448158(Self448158* self, EntityWorld* world, f32 dt) __asm__("Fn_7100448158");

// 0x7100448158
void Update448158(Self448158* self, EntityWorld* world, f32 dt) {
    if (self->mTarget != 0xFFFFFFFF)
        return;
    EntityBase* busy = FindTypedEntityTwiceOnce(world, self->mParams->GetCounted(0x387CD84E), 0x387CD84E);
    if (!busy || !((Busy448158*)busy)->mActive)
        return;
    ParamUser* wp = *(ParamUser**)((u8*)world + 0x6F0268);
    if (const ParamSet* ps = wp->mParams) {
        EntityBase* b = FindTypedEntityTwiceOnce(world, ps->GetCounted(0xFB450C40), 0xFB450C40);
        if (b && ((Blocker448158*)b)->mBlocked)
            return;
    }
    Sound448158* snd = (Sound448158*)FindTypedEntityTwiceOnce(world, self->mParams->GetCounted(0xCDF88CA0), 0xCDF88CA0);
    if (snd) {
        u32 key = self->mDesc->mCue;
        u32* begin = snd->mHoldIds;
        u32* end = begin + snd->mHoldCount;
        u32* it = begin;
        for (s64 n = snd->mHoldCount; n > 0;) {
            s64 half = n >> 1;
            if (it[half] < key) {
                it += half + 1;
                n -= half + 1;
            } else {
                n = half;
            }
        }
        if (it != end && !(*it > key) && snd->mHolds) {
            u8* hold = snd->mHolds + (it - begin) * 8;
            if (hold[4] != 0 && self->mMode != 1) {
                if (__builtin_fabsf(self->mTimer) < kEpsilon448158) {
                    bool fire = true;
                    u32 t = self->mTarget;
                    EntityBase* te;
                    if (t != 0xFFFFFFFF && (te = FindAliveEntity(world, t)) != nullptr) {
                        if (const ParamSet* tp = ((ParamUser*)te)->mParams) {
                            if (FindTypedEntityTwiceOnce(world, tp->GetCounted(0xB692D28B), 0xB692D28B))
                                fire = false;
                        }
                    }
                    if (fire) {
                        u32 kind = kFireKind448158;
                        FireArgs448158 args;
                        args.mHandle = self->mHandle;
                        args.mFlag = 1;
                        CopyBytes448158(args.mDesc, ((Params448158*)self->mParams)->mDesc, 0x30);
                        Shared448158 shared;
                        shared.mPtr = nullptr;
                        shared.mOwner = &gNullResource;
                        shared.mOwner->AddRef();
                        Owner448158* o = self->mOwner;
                        for (Link448158 *l = o->mLinks, *lend = l + o->mLinkCount; l != lend; ++l) {
                            if (l->mKind == kind)
                                FireConnection448158(self, world, l, &shared, &args);
                        }
                        shared.mOwner->Release();
                        self->mTimerDone = 0;
                    }
                }
                f32 tt = self->mTimer + dt;
                self->mTimer = tt;
                if (!(tt < kTimerEnd448158))
                    self->mTimerDone = 1;
            }
        }
    }
    if (Pending448C10(self, world) >= 1) {
        Collector448158* c = (Collector448158*)FindFirstLinked((LinkEntityFL*)self, (LinkWorldFL*)world, kLinkKind448158,
                                                               0x7D3512D7, 0x7D3512D7);
        if (c) {
            u8 had = c->mHasArea;
            memmove(c->mArea, self->mArea, 0x30);
            if (!had)
                c->mHasArea = 1;
            u32 mask = self->mDesc->mMask | self->mDesc->mMaskA;
            Contacts448158* list = &self->mContacts;
            Gather4028C8(c, world, &mask, 1, list, (u8*)self + 0xC88, (u8*)self + 0x17D8, (u8*)self + 0x1D80);
            u8* moved = (u8*)self + 0x1230;
            Contact448158* first = list->mItems;
            *(u32*)((u8*)self + 0x1230) = 0;
            *(u32*)((u8*)self + 0x1238) = 0;
            *(u32*)((u8*)self + 0x17C0) = 0;
            Contact448158* last = first + list->mCount;
            Contact448158* out = last;
            for (Contact448158* p = first; p != last; ++p) {
                if (p->mFlags & self->mDesc->mMask) {
                    Move448A58(moved, p);
                    out = p;
                    for (Contact448158* q = p + 1; q != last; ++q) {
                        if (self->mDesc->mMask & q->mFlags) {
                            Move448A58(moved, q);
                        } else {
                            CopyBytes448158(out, q, 0x2B);
                            out++;
                        }
                    }
                    break;
                }
            }
            Contact448158* items = list->mItems;
            s32 old = list->mCount;
            s32 n = (s32)(out - items);
            list->mCount = n;
            if (list->mOnHeap) {
                Contact448158* data = list->mHeapData;
                if (n != old) {
                    if (old != list->mHeapCount) {
                        for (Contact448158 *d = data + n, *s = data + old; s != list->mHeapData + list->mHeapCount;) {
                            CopyBytes448158(d, s, sizeof(Contact448158));
                            data = list->mHeapData;
                            s++;
                            n++;
                            d++;
                        }
                    }
                    list->mHeapCount = n;
                }
                list->mItems = data;
                items = data;
            } else if (n != old) {
                if (old != list->mInlineCount) {
                    for (Contact448158 *d = list->mInline + n, *s = list->mInline + old;
                         s != list->mInline + list->mInlineCount;) {
                        CopyBytes448158(d, s, sizeof(Contact448158));
                        s++;
                        n++;
                        d++;
                    }
                    items = list->mItems;
                }
                list->mInlineCount = n;
            }
            Process448F10(items, items + list->mCount);
        }
    }
    if ((self->mContacts.mCount | self->mOther) == 0)
        self->mTimer = 0.0f;
}
