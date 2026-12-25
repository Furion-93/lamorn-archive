// Per-frame state machine of a target tracker (state at +0x234). It collects the targets of an id
// list given by the caller (type 0xB2BEEA9F) into its own list (+0x18, 16 inline slots, then a heap
// vector), hands targets in states 2/3 (+0x17C) their position instead, counts down two timers, keeps
// a second list (+0xE8) in step with the caller's and finally drops targets that reached state 2/3
// from its own list. States: 1 = notify the targets, 2/6 = collect, 3 = wait, 4 = track, 0/5 = idle.
// Callers: 4. Names are guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })

struct World6B43FC;

struct Object6B43FC {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 TypeId();  // 0x10
    u8 _08[0x10];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C, bits 1-2 = state (2 = alive)
};

struct Slot6B43FC {
    Object6B43FC* mObject;
    u64 _08;
};

struct World6B43FC {
    u8 _0[0x570160];
    Slot6B43FC mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
};

static inline Object6B43FC* Live6B43FC(World6B43FC* w, u32 id, u32 type) {
    if (id == 0xFFFFFFFF)
        return nullptr;
    Object6B43FC* o = w->mSlots[id & 0x1FFFF].mObject;
    if (!o || o->mId != id || (o->mFlags & 6) != 2)
        return nullptr;
    if (o->TypeId() != type)
        return nullptr;
    return o;
}

struct Pos6B43FC {
    f32 x, y, z;
};

struct PosHolder6B43FC {
    u8 _00[0x3C];
    Pos6B43FC mPos;  // 0x3C
};

struct Model6B43FC {
    u8 _00[0x38];
    PosHolder6B43FC* mHolder;  // 0x38
};

struct Target6B43FC : Object6B43FC {
    u8 _1D[0x20 - 0x1D];
    Model6B43FC* mModel;  // 0x20
    u8 _28[0x54 - 0x28];
    u32 mParent;          // 0x54
    u8 _58[0x74 - 0x58];
    u32 mReceiver;        // 0x74
    u8 _78[0x17C - 0x78];
    u32 mState;           // 0x17C
};

struct Goal6B43FC {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual bool IsDone();  // 0x68
};

struct GoalSlot6B43FC {
    Goal6B43FC* mGoal;  // 0x00
    u8 _08[0x20];
};
static_assert(sizeof(GoalSlot6B43FC) == 0x28);

struct Parent6B43FC : Object6B43FC {
    u8 _1D[0x180 - 0x1D];
    void* m180;          // 0x180
    u8 _188[0x1B0 - 0x188];
    u8 m1B0;             // 0x1B0
    u8 _1B1[0x1B8 - 0x1B1];
    void* m1B8;          // 0x1B8
    u8 _1C0[0x1E0 - 0x1C0];
    s32 mGoalCount;      // 0x1E0
    u8 _1E4[0x390 - 0x1E4];
    GoalSlot6B43FC* mGoals;  // 0x390
};

struct PosParam6B43FC {
    Pos6B43FC mPos;
    bool mSet;

    PosParam6B43FC(const Pos6B43FC& p, bool set) : mPos(p), mSet(set) {}
};

struct HeapIds6B43FC {
    s32 mCount;  // 0x00
    s32 mCap;    // 0x04
    u32* mData;  // 0x08

    void Reserve(s32 n) {
        if ((u32)mCap < (u32)n) {
            u32* fresh = (u32*)operator new[]((s64)n * 4, "NA(0)", nullptr);
            u32* old = mData;
            if (mCount != 0) {
                u32* dst = fresh;
                for (u32* src = old; src != old + mCount; ++src, ++dst)
                    *dst = *src;
                old = mData;
            }
            HeapFree(old);  // cold
            mCap = n;
            mData = fresh;
        }
    }
    void Push(u32 v) {
        s32 count = mCount;
        if (count >= mCap) {
            s32 cap = mCap == 0 ? 4 : mCap * 2;
            Reserve(cap);
            count = mCount;
        }
        mCount = count + 1;
        mData[count] = v;
    }
};

struct IdList6B43FC {
    s32 mTotal;         // 0x00
    bool mOnHeap;       // 0x04
    s32 mInlineCount;   // 0x08
    u32 mInline[16];    // 0x0C
    HeapIds6B43FC mHeap;  // 0x50
    u32* mBegin;        // 0x60

    u32* Erase(u32* first, u32* last) __asm__("_ZN12IdList8A05B05EraseEPjS0_");  // 0x71008A05B0

    const u32* begin() const { return mBegin; }
    const u32* end() const { return mBegin + mTotal; }
    void Clear() {
        mTotal = 0;
        mInlineCount = 0;
        mHeap.mCount = 0;
    }
    [[gnu::always_inline]] void Push(u32 id) {
        s32 n = mTotal + 1;
        if ((u32)n > 16 && !mOnHeap) {
            mOnHeap = true;
            mHeap.Reserve(n);
            for (u32* p = mInline; p != mInline + mInlineCount; ++p)
                mHeap.Push(*p);
            mBegin = mHeap.mData;
        }
        if (mOnHeap) {
            mHeap.Push(id);
            mBegin = mHeap.mData;
        } else {
            mInline[mInlineCount] = id;
            mInlineCount++;
        }
        mTotal++;
    }
};
static_assert(sizeof(IdList6B43FC) == 0x68);

struct Owner6B43FC {
    u8 _000[0x134];
    u32 mKind;      // 0x134
    u8 _138[0x1A8 - 0x138];
    s32 mLimit;     // 0x1A8
    u8 _1AC[0x1BA - 0x1AC];
    u8 mTracks;     // 0x1BA
    u8 mNoWait;     // 0x1BB
    u8 mBudget;     // 0x1BC
    u8 _1BD[0x1C0 - 0x1BD];
    u8 mSilent;     // 0x1C0
    u8 _1C1;
    u8 mPartial;    // 0x1C2
};

struct Tracker6B43FC {
    Owner6B43FC* mOwner;  // 0x000
    u8 _008[0x18 - 0x8];
    IdList6B43FC mIds;    // 0x018
    s32 m80;              // 0x080
    u8 _084[0xE8 - 0x84];
    IdList6B43FC mTracked;  // 0x0E8
    IdList6B43FC mOther;    // 0x150
    u8 _1B8[0x220 - 0x1B8];
    f32 mTrackTime;       // 0x220
    f32 mWaitTime;        // 0x224
    u8 _228[0x22C - 0x228];
    s32 mBudgetTotal;     // 0x22C
    u8 _230[0x234 - 0x230];
    s32 mState;           // 0x234
    u8 _238[0x23C - 0x238];
    s32 mBudgetLeft;      // 0x23C
    s32 mWaitFrames;      // 0x240

    void SetState(s32 s) {
        if (mState != s)
            mState = s;
    }
    void Update(World6B43FC* world, void* ctx, const IdList6B43FC* ids, f32 dt);  // 0x71006B43FC
};

void Goto6B43FC(Tracker6B43FC* self, World6B43FC* world, void* ctx, u32 state,
                const IdList6B43FC* ids) __asm__("Fn_71006B5A90");  // 0x71006B5A90
void Untrack6B43FC(Tracker6B43FC* self, u64 a1, u64 a2, u32 id) __asm__("Fn_7100887368");  // 0x7100887368
void SetPos6B43FC(Object6B43FC* receiver, World6B43FC* world,
                  PosParam6B43FC* param) __asm__("Fn_71006B419C");  // 0x71006B419C
void* Notify6B43FC(Object6B43FC* target, World6B43FC* world) __asm__("Fn_7100887138");  // 0x7100887138
void NotifyA6B43FC(void* n, World6B43FC* world) __asm__("Fn_7100F13D38");  // 0x7100F13D38
void NotifyB6B43FC(void* n, World6B43FC* world) __asm__("Fn_7100F13C98");  // 0x7100F13C98

static const u32 kTarget6B43FC = 0xB2BEEA9F;
static const u32 kParent6B43FC = 0x949E5BBE;

// 0x71006B43FC
void Tracker6B43FC::Update(World6B43FC* world, void* ctx, const IdList6B43FC* ids, f32 dt) {
    switch (mState) {
    case 0:
    case 5:
        mIds.Clear();
        break;
    case 2:
    case 6: {
        mIds.Clear();
        s32 kept = 0;
        for (u32* it = ids->mBegin; it != ids->mBegin + ids->mTotal; ++it) {
            u32 id = *it;
            Target6B43FC* t = (Target6B43FC*)Live6B43FC(world, id, kTarget6B43FC);
            if (!t)
                continue;
            if ((t->mState & ~1u) == 2) {
                Pos6B43FC pos = t->mModel->mHolder->mPos;
                Object6B43FC* r = world->mSlots[t->mReceiver & 0x1FFFF].mObject;
                r->TypeId();
                PosParam6B43FC param(pos, true);
                SetPos6B43FC(r, world, &param);
            } else {
                mIds.Push(id);
                kept++;
            }
        }
        if ((!mOwner->mPartial && kept < ids->mTotal) || (kept == 0 && mState == 2))
            Goto6B43FC(this, world, ctx, 3, ids);
        break;
    }
    case 1:
        for (u32 id : *ids) {
            Object6B43FC* t = Live6B43FC(world, id, kTarget6B43FC);
            if (!t || mOwner->mSilent)
                continue;
            void* n = Notify6B43FC(t, world);
            NotifyA6B43FC(n, world);
            NotifyB6B43FC(n, world);
        }
        SetState(2);
        break;
    case 3:
        if (mWaitFrames >= 1) {
            mWaitFrames--;
            return;
        }
        if (mWaitTime > 0.0f) {
            mWaitTime -= dt;
            if (m80 != 0)
                break;
        }
        if (mOwner->mTracks)
            Goto6B43FC(this, world, ctx, 4, ids);
        else
            SetState(5);
        break;
    case 4: {
        Owner6B43FC* owner = mOwner;
        if (!owner->mTracks || mBudgetTotal == 0) {
            SetState(5);
            break;
        }
        if (owner->mBudget) {
            bool hold = !owner->mNoWait && owner->mKind == 0x22F16430 && mTracked.mTotal != 0;
            f32 t = mTrackTime;
            if (!hold && t > 0.0f) {
                t -= dt;
                mTrackTime = t;
            }
            if (!hold && !(t > 0.0f)) {
                s32 left = mBudgetTotal - (mOther.mTotal + mTracked.mTotal);
                mBudgetLeft = left < owner->mLimit ? left : owner->mLimit;
            }
        }
        for (u32* it = mTracked.mBegin; it != mTracked.mBegin + mTracked.mTotal;) {
            u32 id = *it;
            u32* f = ids->mBegin;
            u32* end = ids->mBegin + ids->mTotal;
            for (; f != end; ++f)
                if (*f == id)
                    break;
            bool keep = false;
            if (f != end) {
                Target6B43FC* t = (Target6B43FC*)Live6B43FC(world, id, kTarget6B43FC);
                if (t) {
                    Parent6B43FC* p = (Parent6B43FC*)Live6B43FC(world, t->mParent, kParent6B43FC);
                    Goal6B43FC* g;
                    if (p->mGoalCount != 0 && (g = p->mGoals[p->mGoalCount - 1].mGoal) && !g->IsDone()) {
                        keep = true;
                    } else {
                        p = (Parent6B43FC*)Live6B43FC(world, t->mParent, kParent6B43FC);
                        keep = p->m180 || p->m1B0 || p->m1B8 || p->mGoalCount;
                    }
                }
            }
            if (keep)
                ++it;
            else
                Untrack6B43FC(this, JUNK_X(1), JUNK_X(2), id);
        }
        if (mTracked.mTotal == 0 && mBudgetLeft <= 0)
            SetState(5);
        break;
    }
    }

    for (u32* it = mIds.mBegin; it != mIds.mBegin + mIds.mTotal;) {
        Target6B43FC* t = (Target6B43FC*)Live6B43FC(world, *it, kTarget6B43FC);
        if (t && (t->mState & ~1u) == 2)
            it = mIds.Erase(it, it + 1);
        else
            ++it;
    }
}
