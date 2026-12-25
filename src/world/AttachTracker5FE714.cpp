// Finds the live object linked to self's owner (filtered link iterator Fn_7100085A70, kind 0xB445928C,
// type 0x3F069BE4; links whose flag bit 1 is clear are erased first), puts four new callback listeners
// on four of its lists (+0x150, +0x168, +0x180, +0x198; the old ones of self at +0x48..+0x60 are deleted)
// and initializes it from a default block and self's source. Iterator layout as in
// src/unk/FindLinked74EB60.cpp. Names are guesses.
#include "world/AttachTracker5FE714.h"

void CopyBytes5FE714(void* dst, const void* src, size_t size) __asm__("memcpy");
void AttachTracker5FE714(Self5FE714* self, World5FE714* world) __asm__("fn_71005FE714");  // 0x71005FE714

// 0x71005FE714
void AttachTracker5FE714(Self5FE714* self, World5FE714* world) {
    Owner5FE714* owner = self->mOwner;
    s32 count = owner->mLinks.mCount;
    if (count != 0) {
        u8* data = (u8*)owner->mLinks.mData;  // cold
        u8* it = data;  // cold
        do {
            if (it[0x28] & 2)  // cold
                it += 0x30;  // cold
            else {
                it = (u8*)owner->mLinks.Erase((SharedEntry30*)it, (SharedEntry30*)(it + 0x30));  // cold
                data = (u8*)owner->mLinks.mData;  // cold
                count = owner->mLinks.mCount;  // cold
            }
        } while (it != data + (s64)count * 0x30);  // cold
        owner = self->mOwner;  // cold
        count = owner->mLinks.mCount;  // cold
    }
    SharedEntry30Vector* links = &owner->mLinks;
    Tracked5FE714* o = nullptr;
    {
        Objects5FE714* objects = &world->mObjects;
        Query5FE714 q;
        q.mObjects = objects;
        q.mList = links;
        q.mSelf = self;
        q.mObjects2 = objects;
        q.mKind = 0xB445928C;
        q.mUnk28 = 0;
        q.mType = 0x3F069BE4;
        q.mFilter = 0;
        u8* data = (u8*)links->mData;
        Iter5FE714 it;
        it.mCur = data;
        it.mEnd = data + (s64)count * 0x30;
        it.mQuery = &q;
        it.mState.mUnk18 = 0;
        it.mState.mUnk20 = 0xFFFFFFFF;
        it.mState.mHandle = 0xFFFFFFFF;
        it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
        if (count != 0) {
            Advance5FE714(&q, &it, data + (s64)count * 0x30, &it.mState);
            u32 handle = it.mState.mHandle;
            if (it.mCur != it.mEnd && handle != 0xFFFFFFFF) {
                o = objects->mSlots[handle & 0x1FFFF].mObject;
                if (o && (o->mId != handle || (o->mFlags & 6) != 2))
                    o = nullptr;
            }
        }
    }
    Attach5FE714(self, 0, o, 0, gVtableA5FE714, CallbackA5FE714);
    Attach5FE714(self, 1, o, 1, gVtableA5FE714, CallbackB5FE714);
    Attach5FE714(self, 2, o, 2, gVtableB5FE714, CallbackC5FE714);
    Attach5FE714(self, 3, o, 3, gVtableC5FE714, CallbackD5FE714);
    Source5FE714* src = *(Source5FE714**)(self->m20 + 0x38);
    Init5FE714 init;
    CopyBytes5FE714(init.mDefaults, gDefaults5FE714, 0x30);
    init.m30 = src->m30;
    init.m38 = src->m38;
    InitTracked5FEB24(o, &init);
}
