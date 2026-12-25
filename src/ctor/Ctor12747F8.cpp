// Handles a ring placement request (0x71012747F8, message type 0xE7C94C06 with the ring's count): the
// picked list (+0xAE8) is cleared, then the order index of the slot to use is pushed: the slot `offset`
// steps after the start of a usable run of `count` slots (FindRun12760B4), the second slot of a
// three-slot ring when there is no run, or else the slot whose usable body sits at the requested slot.
// Anything else goes to the default handler (Fn_7100941C30). Names are guesses.
#include "unk/ParamSet.h"
#include "util/Heap.h"
#include "world/ObjectTable.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

struct Slot12747F8 {
    u8 _00[0x7C];
    u32 mHandle;  // 0x7C
    u8 _80[0x8C - 0x80];
};

struct Linked12747F8 : WorldObject {
    u8 _1D[0x20 - 0x1D];
    const ParamSet* mParams;  // 0x20
};

struct Body12747F8 : WorldObject {
    u8 _1D[0xD64 - 0x1D];
    s32 mSlot;  // 0xD64
    u8 _D68[0xDBC - 0xD68];
    u32 mState;  // 0xDBC
};

struct List12747F8 {
    s32 mCount;   // 0x00
    s32 mCap;     // 0x04
    s32* mData;   // 0x08

    void Push(s32 v) {
        if (mCount >= mCap) {
            s32 cap = mCap == 0 ? 4 : mCap * 2;
            if (mCap < cap) {
                s32* data = (s32*)operator new[]((s64)cap * 4, "NA(0)", nullptr);
                for (s32 i = 0; i < mCount; i++)
                    data[i] = mData[i];
                if (mData)
                    HeapFree(mData);
                mData = data;
                mCap = cap;
            }
        }
        mData[mCount++] = v;
    }
};

struct Ring12747F8 {
    u8 _00[0xA98];
    s32 mSize;             // 0xA98
    Slot12747F8* mSlots;   // 0xAA0
    s32 mCount;            // 0xAA8
    s32* mOrder;           // 0xAB0
    u8 _AB8[0xAE8 - 0xAB8];
    List12747F8 mPicked;   // 0xAE8
};

struct Request12747F8 {
    u8 _00[8];
    u32 mType;    // 0x08
    s32 mCount;   // 0x0C
    s32 mOffset;  // 0x10, also the requested slot
};

s32 FindRun12760B4(Ring12747F8* self, ObjectTable* world, s32 need) __asm__(
    "_Z14FindRun12760B4P11Ring12760B4P11ObjectTablei");
void Default941C30(Ring12747F8* self, ObjectTable* world) __asm__("Fn_7100941C30");

[[gnu::always_inline]] inline WorldObject* Live12747F8(ObjectTable* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    WorldObject* obj = world->mSlots[handle & 0x1FFFF].mObject;
    if (!obj || obj->mId != handle || (obj->mFlags & 6) != 2)
        return nullptr;
    return obj;
}

[[gnu::always_inline]] inline Body12747F8* Usable12747F8(ObjectTable* world, const Slot12747F8& slot) {
    Linked12747F8* obj = (Linked12747F8*)Live12747F8(world, slot.mHandle);
    if (!obj || !obj->mParams)
        return nullptr;
    Body12747F8* body = (Body12747F8*)Live12747F8(world, obj->mParams->GetCounted(0x77E8FA5C));
    if (!body || (body->mFlags & 0xF8) != 0xD8 || (body->mState & 0x8000))
        return nullptr;
    return body;
}

void Place12747F8(Ring12747F8* self, ObjectTable* world, Request12747F8** req) __asm__("Fn_71012747F8");

// 0x71012747F8
// equiv: INCONCLUSIVE, weak notes only (leftover x2 at the default handler, which has no signature),
// 94/93 % (tools/synth/Ring12747F8.py; the copy loops of the grow path cannot run); breaks of the offset,
// the three-slot case, the blocked bit, the pushed index and the growth are DIFFERENT
void Place12747F8(Ring12747F8* self, ObjectTable* world, Request12747F8** req) {
    Request12747F8* r = *req;
    if (!r || r->mType != 0xE7C94C06 || r->mCount != self->mCount) {
        Default941C30(self, world);
        return;
    }
    s32 n = r->mCount;
    s32 off = r->mOffset;
    self->mPicked.mCount = 0;
    s32 start = FindRun12760B4(self, world, n);
    s32 want = -1;
    if (start != -1) {
        s32 size = self->mSize;
        want = ((start + off) % size + size) % size;
    } else if (n == 3) {
        want = self->mOrder[1];
    }
    if (want != -1) {
        s32* order = self->mOrder;
        s32* end = order + n;
        s32* p = order;
        for (; p != end && n != 0; ++p)
            if (*p == want)
                break;
        if (p != end && n != 0) {
            self->mPicked.Push((s32)(p - order));
            return;
        }
    }
    if (n != 0) {
        s32* order = self->mOrder;
        s32* end = order + n;
        s32 slot = r->mOffset;
        for (s32* p = order; p != end; ++p) {
            Body12747F8* body = Usable12747F8(world, self->mSlots[*p]);
            if (!body || body->mSlot != slot)
                continue;
            s32 pos = 0;
            for (s32* q = order; q != end; ++q, ++pos) {
                if (*q == slot) {
                    self->mPicked.Push(pos);
                    return;
                }
            }
            break;
        }
    }
    Default941C30(self, world);
}
