// build-flags: -fno-builtin-memcpy
// For one player of a group: works out the player's own view state (byte +8 of `out`: 0x20 when the player
// is out, 0x10 when it waits, else the result of the reach checks Init233C50 / Init233760) and registers its
// view (Init1FD15C) with the right bounds and region; marks the player in `seen` (and in `shown` when the
// info says so). Then every partner in the player's list that is active and not hidden yet asks for the
// player (InitAF358C) with the squared distance: at once in the immediate mode, else depending on the
// partner's entry and the view state, through the player's region (narrowed by the partner's region planes,
// Fn_71001FD820 / Init1FD480) when it has one. Names are guesses.
// Status M: hand-made states (tools/synth/PartnerRequestsEF7D20.py, equiv --real --no-step-in with the options
// given there): REAL-EQUAL apart from weak notes on stale frame bytes (the clip's out buffer, planes past the
// count) at 93 % / 89 % in 128 states, 17/24 mutations noticed (the others only behind that out-buffer note).
#include "types.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

struct PlaneEF7D20 {
    f32 v[4];  // normal, distance
};
struct PointEF7D20 {
    f32 v[3];
};
struct RegionEF7D20 {
    s32 mPlaneCount;          // 0x00
    PlaneEF7D20 mPlanes[6];   // 0x04
    s32 mPointCount;          // 0x64
    PointEF7D20 mPoints[8];   // 0x68
    u8 mFlag;            // 0xC8
    u8 _C9[3];
};
static_assert(sizeof(RegionEF7D20) == 0xCC);
struct OptRegionEF7D20 {
    RegionEF7D20 r;
    bool valid;  // 0xCC
};

struct EntryEF7D20 {
    u8 mPlayer;  // 0
    u8 mDirect;  // 1
    u8 mShared;  // 2
};
struct PlayerEF7D20 {
    u8 _00;
    u8 mFlag;           // 0x01
    u8 _02[2];
    u8 mBit;            // 0x04
    u8 _05[3];
    u8 mView[0x38];     // 0x08: the view matrix and more
    u32 mView38;        // 0x40
    u8 mBounds[0x18];   // 0x44
    u8 m5C[0x12C];      // 0x5C
    s32 mEntryCount;    // 0x188
    u8 _18C[0x24];
    EntryEF7D20* mEntries;  // 0x1B0
};
struct SlotEF7D20 {
    u8 _00[4];
    u32 mHidden;  // 0x04: the players this one is hidden for
    u8 mFlags;    // 0x08
    u8 _09[3];
};
struct GroupStateEF7D20 {
    u8 mDirty;         // 0x000
    u8 _001[7];
    s32 mCount;        // 0x008
    u8 _00C[4];
    PlayerEF7D20* mList[0x20];  // 0x010
    u8 mShared;        // 0x110
};
struct SelfEF7D20 {
    u8 _00[0x38];
    u8* mSlotOf;              // 0x38: player -> region slot, 0xFF for none
    u8 _40[8];
    RegionEF7D20* mRegions;   // 0x48
    u8 _50[0xDC];
    u8 m12C[0x1F8 - 0x12C];   // 0x12C
    u32 mActive;              // 0x1F8
    u8 _1FC[4];
    struct {
        PlayerEF7D20 p;
        u8 _1B8[0x1B8 - sizeof(PlayerEF7D20)];
    } mPlayers[0x20];         // 0x200
};
struct InfoEF7D20 {
    u8 _00[4];
    u8 m04[0xCD];   // 0x04
    u8 mOwner;      // 0xD1
    u8 mShow;       // 0xD2
    u8 mWait;       // 0xD3
    u8 mImmediate;  // 0xD4
};
struct OutEF7D20 {
    u8 mOn;      // 0
    u8 _01[3];
    u32 mMask;   // 4
    u8 mState;   // 8
};
// what Init1FD15C gets about the player's view
struct ViewDescEF7D20 {
    u8 mPlayer;        // 0x00
    u8 mState;         // 0x01
    u8 _02[2];
    u8 mBounds[0x18];  // 0x04
    u8 mView[0x38];    // 0x1C
    u32 mView38;       // 0x54
    bool mHasView;     // 0x58
};
struct OptViewEF7D20 {
    u8 mView[0x38];
    u32 mView38;
    bool valid;  // 0x3C
};

typedef void ViewFnEF7D20();
void InitB5B67C() __asm__("_Z10InitB5B67CP9ObjB5B67Cmm");
void ViewFnEF7628() __asm__("Fn_7100EF7628");
u8 ReachCheck233C50(const f32* pos, void* info, void* a, void* bounds) __asm__("_Z10Init233C50P9Obj233C50PhS1_S1_");
u8 ReachCheck233760(const f32* pos, void* info, void* a, void* view) __asm__("_Z10Init233760P9Obj233760PhS1_S1_");
void AddViewEF7D20(SelfEF7D20* self, ViewDescEF7D20* d, u64 a4, void* info, void* xform, ViewFnEF7D20* fn,
                   void* x6, bool flag, u8 own, OptRegionEF7D20* region) __asm__("_Z10Init1FD15CP9Obj1FD15CPhmS1_mmmmmS1_");
void AskEF7D20(void* queue, u8* partner, u8* player, f32* distSq, void* region, u8* a, u8* b, u8* c)
    __asm__("_Z10InitAF358CP9ObjAF358Cmmmmmmm");
u32 InRegion233A90(RegionEF7D20* r, void* view) __asm__("Fn_7100233A90");
u32 InAnyEF7700(SelfEF7D20* self, void* bounds) __asm__("Fn_7100EF7700");
void ClipRegion1FD820(OptRegionEF7D20* out, RegionEF7D20* r, void* bounds, u64 a4, void* xform, u8 state,
                      OptViewEF7D20* view, u8 own) __asm__("Fn_71001FD820");
void Refit1FD480(OptRegionEF7D20* r) __asm__("_Z10Init1FD480P9Obj1FD480");

struct BoundsEF7D20 {
    u64 a, b, c;
};
extern const BoundsEF7D20 kEmptyBoundsEF7D20 __asm__("g_71013C2E70");

static inline bool HasSlot(SelfEF7D20* self, u32 p) {
    return (self->mActive >> p & 1) && self->mSlotOf[p] != 0xFF;
}
// a region seen by one of the shared players (or by none of the players in `bounds`)
static inline bool SeenShared(SelfEF7D20* self, GroupStateEF7D20* g, PlayerEF7D20* pl) {
    for (s32 k = 0; k < g->mCount; k++) {
        u32 b = g->mList[k]->mBit;
        if ((self->mActive >> b & 1) && self->mSlotOf[b] != 0xFF &&
            InRegion233A90(&self->mRegions[self->mSlotOf[b]], pl->mView) == 1)
            return true;
    }
    return false;
}
static inline void CopyRegion(OptRegionEF7D20* d, const RegionEF7D20* s) {
    s32 n = s->mPlaneCount;
    d->r.mPlaneCount = n;
    if (n != 0)
        memcpy(d->r.mPlanes, s->mPlanes, n * 16);
    s32 m = s->mPointCount;
    d->r.mPointCount = m;
    if (m != 0)
        memcpy(d->r.mPoints, s->mPoints, m * 12);
}

void PartnerRequestsEF7D20(SelfEF7D20* self, PlayerEF7D20* pl, OutEF7D20* out, InfoEF7D20* info, u64 a4,
                           const BoundsEF7D20* bounds, const f32* xform, u32* shown, u32* seen)
    __asm__("_Z10InitEF7D20P9ObjEF7D20PhS1_S1_mS1_S1_S1_S1_");
void PartnerRequestsEF7D20(SelfEF7D20* self, PlayerEF7D20* pl, OutEF7D20* out, InfoEF7D20* info, u64 a4,
                           const BoundsEF7D20* bounds, const f32* xform, u32* shown, u32* seen) {
    GroupStateEF7D20* g = (GroupStateEF7D20*)((u8*)self + 0xA6A8);
    u32 me = pl->mBit;
    f32 pos[3] = {xform[3], xform[7], xform[11]};
    OptRegionEF7D20 region;
    bool hasSlot;

    if (info->mImmediate) {
        if (HasSlot(self, me))
            return;
        goto out_of_view;
    }
    if (out->mOn) {
        u8 r = ReachCheck233C50(pos, info->m04, pl->m5C, pl->mBounds);
        out->mState = r;
        ViewDescEF7D20 d;
        d.mState = r;
        d.mPlayer = me;
        *(BoundsEF7D20*)d.mBounds = *bounds;
        d.mHasView = false;
        region.valid = false;
        AddViewEF7D20(self, &d, a4, info->m04, (void*)xform, InitB5B67C, nullptr, false, pl->mFlag, &region);
        goto marked;
    }
    if (info->mWait) {
        out->mState = 0x10;
        ViewDescEF7D20 d;
        d.mState = 0x10;
        d.mPlayer = me;
        d.mHasView = false;
        *(BoundsEF7D20*)d.mBounds = kEmptyBoundsEF7D20;
        ViewFnEF7D20* fn = InitB5B67C;
        if (self->mActive >> pl->mBit & 1)
            fn = self->mSlotOf[pl->mBit] == 0xFF ? InitB5B67C : ViewFnEF7628;
        region.valid = false;
        AddViewEF7D20(self, &d, a4, info->m04, (void*)xform, fn, nullptr, false, pl->mFlag, &region);
        goto marked;
    }
    {
        u8 r = g->mShared ? ReachCheck233760(pos, info->m04, pl->m5C, pl->mView)
                          : ReachCheck233C50(pos, info->m04, pl->m5C, pl->mBounds);
        out->mState = r;
        if (pl->mFlag) {
            if (!(r & 1))
                goto marked;
            ViewDescEF7D20 d;
            memcpy(d.mView, pl->mView, sizeof(d.mView));
            *(BoundsEF7D20*)d.mBounds = *(const BoundsEF7D20*)pl->mBounds;
            d.mView38 = pl->mView38;
            d.mPlayer = me;
            d.mState = r;
            d.mHasView = true;
            region.valid = false;
            AddViewEF7D20(self, &d, a4, info->m04, (void*)xform, InitB5B67C, nullptr, false, 1, &region);
            goto marked;
        }
        if (!(r & 5)) {
            if (HasSlot(self, me))
                goto marked;
            goto out_of_view;
        }
        if ((r & 5) == 1) {
            if (g->mShared) {
                if (SeenShared(self, g, pl))
                    goto marked;
            } else if (InAnyEF7700(self, pl->mBounds) & 1) {
                goto marked;
            }
        }
        region.valid = false;
        ViewFnEF7D20* fn = InitB5B67C;
        u32 slot;
        if ((self->mActive >> me & 1) && (slot = self->mSlotOf[me]) != 0xFF) {
            RegionEF7D20* src = &self->mRegions[slot];
            CopyRegion(&region, src);
            region.valid = true;
            region.r.mFlag = src->mFlag;
            fn = ViewFnEF7628;
        }
        u8 state = out->mState;
        bool wait = info->mWait;
        const BoundsEF7D20* b = (state & 0xD) != 1 ? bounds : (const BoundsEF7D20*)pl->mBounds;
        ViewDescEF7D20 d;
        bool hasView;
        if ((state & 0xD) == 1 && g->mShared) {
            memcpy(d.mView, pl->mView, sizeof(d.mView));
            *(BoundsEF7D20*)d.mBounds = *b;
            d.mView38 = pl->mView38;
            hasView = true;
        } else {
            *(BoundsEF7D20*)d.mBounds = *b;
            hasView = false;
        }
        d.mState = state;
        d.mHasView = hasView;
        d.mPlayer = me;
        AddViewEF7D20(self, &d, a4, info->m04, (void*)xform, fn, nullptr, !wait, pl->mFlag, &region);
        goto marked;
    }
out_of_view:
    out->mState = 0x20;
marked:
    *seen |= 1u << pl->mBit;
    if (info->mShow || (info->mWait && !info->mImmediate))
        *shown |= 1u << pl->mBit;

    {
        u32 bit = 1u << me;
        hasSlot = (self->mActive & bit) && self->mSlotOf[me] != 0xFF;
        region.valid = false;
        s32 n = pl->mEntryCount;
        if (n == 0)
            return;
        for (EntryEF7D20 *e = pl->mEntries, *end = e + n; e != end; e++) {
            u32 j = e->mPlayer;
            if (!(self->mActive >> j & 1))
                continue;
            PlayerEF7D20* other = &self->mPlayers[j].p;
            if (*shown >> other->mBit & 1)
                continue;
            SlotEF7D20* s = (SlotEF7D20*)((u8*)self + 0x3900 + j * 12);
            bool open;
            if (hasSlot && (s->mFlags & 0x20) && info->mOwner != j) {
                open = true;
            } else {
                if (s->mHidden & bit)
                    continue;
                open = false;
            }
            // the partner's entry for this player
            bool shared;
            EntryEF7D20* f = other->mEntries;
            EntryEF7D20* fend = f + other->mEntryCount;
            for (; f != fend; f++)
                if (f->mPlayer == me)
                    break;
            if (f == fend) {
                shared = false;
            } else {
                shared = f->mShared != 0;
                if (f->mShared != 0 && !out->mOn)
                    continue;
            }
            s->mHidden |= bit;
            if (!open && (out->mMask >> e->mPlayer & 1))
                continue;
            const f32* m = (const f32*)other->mView;
            f32 dx = m[3] - pos[0];
            f32 dy = m[7] - pos[1];
            f32 dz = m[11] - pos[2];
            u32 old = *seen;
            u32 obit = 1u << other->mBit;
            *seen = obit | old;
            f32 distSq = dx * dx + dy * dy + dz * dz;
            u8 partner = e->mPlayer;
            u8 who = me;
            u8 a = 0, b, c;
            void* queue = (u8*)self + 0x3A80;
            if (info->mImmediate) {
                b = 1;
                c = 1;
                g->mDirty = 1;
                AskEF7D20(queue, &partner, &who, &distSq, self->m12C, &a, &b, &c);
                continue;
            }
            u8 state = out->mState;
            if (state & 0x10)
                continue;
            if (!out->mOn)
                shared = false;
            if (shared) {
                b = 1;
                c = 0;
                g->mDirty = 1;
                AskEF7D20(queue, &partner, &who, &distSq, self->m12C, &a, &b, &c);
                continue;
            }
            if (e->mDirect) {
                if (!(state & 4)) {
                    if (!(obit & old))
                        *seen = (obit | old) & ~(1u << other->mBit);
                    continue;
                }
                if (!(state & 1)) {
                    b = 1;
                    c = 1;
                    g->mDirty = 1;
                    AskEF7D20(queue, &partner, &who, &distSq, self->m12C, &a, &b, &c);
                    continue;
                }
                // through the player's region
                if (g->mShared) {
                    if (SeenShared(self, g, pl))
                        continue;
                } else if (InAnyEF7700(self, pl->mBounds) & 1) {
                    continue;
                }
                if (!region.valid) {
                    u32 slot = self->mSlotOf[me];
                    RegionEF7D20* regs = self->mRegions;
                    OptViewEF7D20 view;
                    bool hv = false;
                    if (g->mShared) {
                        memcpy(view.mView, pl->mView, sizeof(view.mView));
                        view.mView38 = pl->mView38;
                        hv = true;
                    }
                    view.valid = hv;
                    RegionEF7D20* src = &regs[slot];
                    OptRegionEF7D20 res;
                    ClipRegion1FD820(&res, src, pl->mBounds, a4, (void*)xform, out->mState, &view, pl->mFlag);
                    if (res.valid) {
                        if (!region.valid) {
                            CopyRegion(&region, &res.r);
                            region.r.mFlag = res.r.mFlag;
                            region.valid = true;
                        } else {
                            s32 np = res.r.mPlaneCount;
                            if (np != 0)
                                memcpy(region.r.mPlanes, res.r.mPlanes, np * 16);
                            region.r.mPlaneCount = np;
                            s32 nq = res.r.mPointCount;
                            for (s32 i = 0; i < nq; i++)
                                region.r.mPoints[i] = res.r.mPoints[i];
                            region.r.mPointCount = nq;
                            region.r.mFlag = res.r.mFlag;
                        }
                    } else {
                        region.valid = false;
                    }
                    // the partner's region planes that the region's corners pass
                    bool changed = false;
                    const f32* p0 = region.r.mPoints[0].v;
                    const f32* p2 = region.r.mPoints[2].v;
                    for (int k = 0; k < 2; k++) {
                        const f32* pl4 = src->mPlanes[k * 2].v;
                        if (pl4[0] * p0[0] + pl4[1] * p0[1] + pl4[2] * p0[2] >= pl4[3]) {
                            region.r.mPlanes[k * 2] = src->mPlanes[k * 2];
                            changed = true;
                        }
                    }
                    for (int k = 0; k < 2; k++) {
                        const f32* pl4 = src->mPlanes[k * 2 + 1].v;
                        if (pl4[0] * p2[0] + pl4[1] * p2[1] + pl4[2] * p2[2] >= pl4[3]) {
                            region.r.mPlanes[k * 2 + 1] = src->mPlanes[k * 2 + 1];
                            changed = true;
                        }
                    }
                    if (changed)
                        Refit1FD480(&region);
                    if (!region.valid)
                        continue;
                }
                b = 0;
                c = 0;
                g->mDirty = 1;
                AskEF7D20(queue, &partner, &who, &distSq, &region, &a, &b, &c);
                continue;
            }
            if ((state & 5) && HasSlot(self, me)) {
                b = 0;
                c = 0;
                g->mDirty = 1;
                AskEF7D20(queue, &partner, &who, &distSq, &self->mRegions[self->mSlotOf[me]], &a, &b, &c);
                continue;
            }
            b = 1;
            c = 1;
            g->mDirty = 1;
            AskEF7D20(queue, &partner, &who, &distSq, self->m12C, &a, &b, &c);
        }
    }
}
