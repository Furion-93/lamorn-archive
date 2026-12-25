// Message handler of an object that owns a scene (+0x60): the base handler (Fn_7100DC6014) runs first (for
// message 2 after Fn_7100115980 on the scene's clock); then message 2 sets the clock rate and the frame
// skip (from the frame rate g_7101825390), 3-5 and 0x19 are taken, 15 runs an item command (msg +0xC: add,
// remove, update, scale, query, attach one or many, forward to a part's handler), 16 a slot command (msg +0x10:
// set, clear, connect two slots, forward), 17 hands the scene to the message. Returns whether the message was
// taken or the base handler took it. Names are guesses.
// Status M: equiv REAL-EQUAL (99 % / 99 %, MP4_EQUIV_INTRET=1) with tools/synth/FnE2AB30.py; 24 of 24 mutants caught.
#include "util/SharedPtr.h"

extern const u64 gClockRateE2AB30 __asm__("g_710182E500");  // 0x710182E500
extern const u32 gFrameRateE2AB30 __asm__("g_7101825390");  // 0x7101825390
extern u8 gFrameSkipE2AB30 __asm__("g_7101831E80");         // 0x7101831E80
extern f32 gFrameSkipInvE2AB30 __asm__("g_7101826934");     // 0x7101826934

struct HandlerE2AB30 {
    virtual void V00();
    virtual void V08();
    virtual void Connect(void* scene, void* other);  // +0x10
    virtual void Forward(void* owner, void* data);   // +0x18
};

typedef TSharedPtr<HandlerE2AB30> HandlerPtrE2AB30;

// a part: four tables of handlers
struct PartE2AB30 {
    u8 _00[0x18];
    HandlerPtrE2AB30* mTable0;  // 0x18
    u8 _20[0x60 - 0x20];
    HandlerPtrE2AB30* mTable1;  // 0x60
    u8 _68[0x70 - 0x68];
    HandlerPtrE2AB30* mTable2;  // 0x70
    u8 _78[0xC0 - 0x78];
    HandlerPtrE2AB30* mTable3;  // 0xC0
};

struct SceneE2AB30 {
    u8 _00[8];
    TSharedPtr<PartE2AB30>* mItems;  // 0x08
    u8 _10[8];
    HandlerPtrE2AB30* mSlots;        // 0x18
    u8 _20[0x30 - 0x20];
    u8 mClock[0x10];                 // 0x30
};

struct IndexE2AB30 {
    u8 _00[8];
    s32 mIndex;  // 0x08
};

struct PartRefE2AB30 {
    u8 _00[8];
    s32 mTable;  // 0x08
    s32 mEntry;  // 0x0C
};

struct EntryE2AB30 {
    void* mPtr;
    void* mOwner;
};

struct MsgE2AB30 {
    virtual void V00();
    virtual void V08();
    virtual void TakeScene(SceneE2AB30* scene);  // +0x10
    s32 mType;  // 0x08
    s32 mSub;   // 0x0C
    union {
        u64 m10;  // 0x10
        s32 mSlotCmd;
    };
    union {
        u64 m18;  // 0x18
        IndexE2AB30* mSlot;
    };
    union {
        u64 m20;  // 0x20
        f32 mScale;
        PartRefE2AB30* mPartRef;
    };
    u64 m28;    // 0x28
    union {
        u64 m30;  // 0x30
        s32 mCount;
    };
    union {
        u64 m38;  // 0x38
        EntryE2AB30* mEntries;
        IndexE2AB30* mOther;
    };
    u8 _40[8];
    u8 m48[8];  // 0x48
};
static_assert(__builtin_offsetof(MsgE2AB30, m48) == 0x48);

struct ObjE2AB30 {
    u8 _00[0x60];
    SceneE2AB30* mScene;  // 0x60
};

u32 BaseHandlerE2AB30(ObjE2AB30* self, MsgE2AB30* msg) __asm__("Fn_7100DC6014");
void TickClockE2AB30(void* clock) __asm__("Fn_7100115980");
void SetClockRateE2AB30(void* clock, u64 rate) __asm__("Fn_7100115BB0");
void ScalePartE2AB30(PartE2AB30* part, f32 scale) __asm__("Fn_7100B825B0");
void AddItemE2AB30(SceneE2AB30* scene, u64 a, void* b, u64 c) __asm__("_Z10Init1075E0P9Obj1075E0Phmm");
void RemoveItemE2AB30(SceneE2AB30* scene, u64 a) __asm__("Fn_7100E2B3C8");
void UpdateItemE2AB30(SceneE2AB30* scene, u64 a, u64 b) __asm__("_Z8GetD7EA0P8ObjD7EA0Phm");
void QueryItemE2AB30(SceneE2AB30* scene, u64 a, u64 b, u64 c) __asm__("_Z9Get43D2E8P9Obj43D2E8PhmS1_");
void AttachItemE2AB30(SceneE2AB30* scene, u64 a, void* item) __asm__("_Z10Init2A9A88P9Obj2A9A88Phm");
void SetSlotE2AB30(SceneE2AB30* scene, u64 a, u64 b) __asm__("Fn_710078FCAC");

u32 InitE2AB30(ObjE2AB30* self, MsgE2AB30* msg) __asm__("_Z10InitE2AB30P9ObjE2AB30Phffffffff");

// 0x7100E2AB30
u32 InitE2AB30(ObjE2AB30* self, MsgE2AB30* msg) {
    if (msg->mType == 2)
        TickClockE2AB30(self->mScene->mClock);
    u32 base = BaseHandlerE2AB30(self, msg);
    u32 taken = 1;
    switch (msg->mType) {
    case 2: {
        SetClockRateE2AB30(self->mScene->mClock, gClockRateE2AB30);
        f32 skip = 0.5f / ((f32)gFrameRateE2AB30 / 60.0f);
        if (skip > 255.0f)
            skip = 255.0f;
        s32 n = (s32)skip;
        gFrameSkipE2AB30 = (u8)n;
        gFrameSkipInvE2AB30 = n != 0 ? 1.0f / (f32)(u32)n : 1.0f;
        break;
    }
    case 3:
    case 4:
    case 5:
    case 0x19:
        break;
    case 15:
        switch (msg->mSub) {
        case 0:
            AddItemE2AB30(self->mScene, msg->m10, &msg->m20, msg->m30);
            break;
        case 1:
            RemoveItemE2AB30(self->mScene, msg->m10);
            break;
        case 2:
            UpdateItemE2AB30(self->mScene, msg->m10, msg->m20);
            break;
        case 3: {
            f32 scale = msg->mScale;
            TSharedPtr<PartE2AB30> part = self->mScene->mItems[((IndexE2AB30*)msg->m10)->mIndex];
            if (part.mPtr)
                ScalePartE2AB30(part.mPtr, scale);
            break;
        }
        case 4:
            QueryItemE2AB30(self->mScene, msg->m10, msg->m20, msg->m38);
            break;
        case 5:
            if (msg->m20) {
                AttachItemE2AB30(self->mScene, msg->m10, (void*)msg->m20);
            } else if (msg->mCount != 0) {
                for (EntryE2AB30* it = msg->mEntries; it != msg->mEntries + msg->mCount; ++it)
                    if (it->mPtr)
                        AttachItemE2AB30(self->mScene, msg->m10, it->mPtr);
            }
            break;
        case 6: {
            void* data = &msg->m30;
            PartRefE2AB30* ref = msg->mPartRef;
            TSharedPtr<PartE2AB30> part = self->mScene->mItems[((IndexE2AB30*)msg->m10)->mIndex];
            if (part.mPtr && ref->mEntry != -1) {
                HandlerPtrE2AB30** table;
                switch (ref->mTable) {
                case 0:
                    table = &part.mPtr->mTable0;
                    break;
                case 3:
                    table = &part.mPtr->mTable3;
                    break;
                case 2:
                    table = &part.mPtr->mTable2;
                    break;
                case 1:
                    table = &part.mPtr->mTable1;
                    break;
                default:
                    table = nullptr;
                    break;
                }
                if (table) {
                    HandlerE2AB30* h = (*table)[ref->mEntry].mPtr;
                    if (h)
                        h->Forward(part.mPtr, data);
                }
            }
            break;
        }
        }
        break;
    case 16:
        switch (msg->mSlotCmd) {
        case 3: {
            SceneE2AB30* scene = self->mScene;
            HandlerPtrE2AB30 h = scene->mSlots[msg->mSlot->mIndex];
            if (h.mPtr)
                h.mPtr->Forward(scene, msg->m48);
            break;
        }
        case 2: {
            SceneE2AB30* scene = self->mScene;
            IndexE2AB30* slot = msg->mSlot;
            TSharedPtr<PartE2AB30> other;
            bool go = true;
            if (msg->mOther) {
                other.MoveFrom(TSharedPtr<PartE2AB30>(scene->mItems[msg->mOther->mIndex]));
                go = other.mPtr != nullptr;
            }
            if (go) {
                HandlerPtrE2AB30 h = scene->mSlots[slot->mIndex];
                if (h.mPtr)
                    h.mPtr->Connect(scene, other.mPtr);
            }
            break;
        }
        case 0:
            SetSlotE2AB30(self->mScene, msg->m18, msg->m28);
            break;
        case 1: {
            IndexE2AB30* slot = msg->mSlot;
            HandlerPtrE2AB30& h = self->mScene->mSlots[slot->mIndex];
            h.mOwner->Release();
            h.mPtr = nullptr;
            h.mOwner = &gNullResource;
            h.mOwner->AddRef();
            slot->mIndex = -1;
            break;
        }
        }
        break;
    case 17:
        msg->TakeScene(self->mScene);
        break;
    default:
        taken = 0;
        break;
    }
    return taken | base;
}
