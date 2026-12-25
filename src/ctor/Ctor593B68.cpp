// Notifies the objects linked to self (link kind 0xB1F5DA61, type 0x25D40AC3) that are live and of type
// 0xC04D4753: Fn_7100593DFC with the mode and the default value 0x71013CB294; in mode 1 also Fn_7100065CA0
// with self as the sender and the progress of self's source (+0x50, clamped to [0, 1]). Iterator and query
// layout as in src/world/AttachTracker5FE714.cpp. Names are guesses.
// equiv: REAL-EQUAL 100 % with tools/synth/Notify593B68.py (MP4_EQUIV_VOIDRET=0 --real --no-step-in --native
// 0x7100F9DB78,0x710122CFE4,0x7100D94D2C,0x7100593DFC; the original leaves a stack address in x0, its only
// callers are void too). A wrong mode or target is DIFFERENT; a wrong sender shows as weak '? stack argument'
// notes only (Fn_7100065CA0 is an unknown stub).
#include "ui/Component.h"
#include "world/AttachTracker5FE714.h"

class Source593B68 {
public:
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual f32 Progress(void* arg);  // +0x18
};

struct Ref593B68 {
    u8 _00[0x38];
    u8* mRef;  // 0x38, 0x30 bytes
};

struct Self593B68 {
    u8 _00[0x10];
    Owner5FE714* mOwner;     // 0x10
    u32 mSender;             // 0x18
    u8 _1C[4];
    Ref593B68* mRefSource;   // 0x20
    u8 _28[0x38 - 0x28];
    u8 mArg[0x18];           // 0x38
    Source593B68* mSource;   // 0x50
};

class Target593B68 {
public:
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[0x18 - 0x08];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C, bits 1..2: 2 = alive
};

extern const u8 kDefault593B68[] __asm__("g_71013CB294");  // 0x71013CB294

void Notify593DFC(Target593B68* t, World5FE714* world, u32 mode, const void* value) __asm__("Fn_7100593DFC");
void Send65CA0(Target593B68* t, World5FE714* world, SenderInfo* sender, const void* value, f32 progress) __asm__(
    "Fn_7100065CA0");

void Notify593B68(Self593B68* self, World5FE714* world, u32 mode) __asm__("Fn_7100593B68");  // 0x7100593B68

// 0x7100593B68
void Notify593B68(Self593B68* self, World5FE714* world, u32 mode) {
    f32 progress = 0.0f;
    if (self->mSource) {
        f32 p = self->mSource->Progress(self->mArg);
        p = 0.0f - p >= 0.0f ? 0.0f : p;
        progress = p - 1.0f >= 0.0f ? 1.0f : p;
    }
    SenderInfo sender;
    sender.sender = self->mSender;
    __builtin_memcpy(sender.ref, self->mRefSource->mRef, 0x30);
    sender.valid = true;

    Objects5FE714* objects = &world->mObjects;
    SharedEntry30Vector* links = &self->mOwner->mLinks;
    Query5FE714 q;
    q.mObjects = objects;
    q.mList = links;
    q.mSelf = (Self5FE714*)self;
    q.mObjects2 = objects;
    q.mKind = 0xB1F5DA61;
    q.mUnk28 = 0;
    q.mType = 0x25D40AC3;
    q.mFilter = 0;
    s32 count = links->mCount;
    u8* data = (u8*)links->mData;
    Iter5FE714 it;
    it.mCur = data;
    it.mEnd = data + (s64)count * 0x30;
    it.mQuery = &q;
    it.mState.mUnk18 = 0;
    it.mState.mUnk20 = 0xFFFFFFFF;
    it.mState.mHandle = 0xFFFFFFFF;
    it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
    if (count != 0)
        Advance5FE714(&q, &it, data + (s64)count * 0x30, &it.mState);
    while (it.mCur != it.mEnd) {
        u32 handle = it.mState.mHandle;
        if (handle != 0xFFFFFFFF) {
            Target593B68* t = (Target593B68*)objects->mSlots[handle & 0x1FFFF].mObject;
            if (t && t->mId == handle && (t->mFlags & 6) == 2 && t->GetTypeId() == 0xC04D4753) {
                if (mode == 1) {
                    Notify593DFC(t, world, 1, kDefault593B68);
                    Send65CA0(t, world, &sender, kDefault593B68, progress);
                } else {
                    Notify593DFC(t, world, mode, kDefault593B68);
                }
            }
        }
        Advance5FE714(it.mQuery, &it, it.mEnd, &it.mState);
    }
}
