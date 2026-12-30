// Releases the objects queued on the registry's two pointer lists (the one at 0x1C090, then the one that
// RegisterPtr2D3914 fills): each is popped under the registry's spin lock and released outside it. With
// `limited` != 0 the first list stops after 0.5 ms; the second one keeps going until both 0.1 ms were spent
// on it and 0.5 ms in total. Names are guesses.
// Status M: REAL-EQUAL on hand-made states (tools/synth/FlushReleases27BA80.py, --no-step-in), 79 % covered
// (the lock is held by a release or a tick and freed by the back-off calls); 3 broken lines (the heap count,
// the first budget check, `&&` in the second one) are DIFFERENT. ~262 lines differ (block order).
#include "main/TickInfo.h"
#include "nn/os.h"
#include "util/SharedHandle.h"

extern const f32 kTotalBudget __asm__("g_71013BE7F0");   // 0x71013BE7F0, 5e-4
extern const f32 kSecondBudget __asm__("g_71013BEE0C");  // 0x71013BEE0C, 1e-4

struct Released {
    virtual void Unk00();
    virtual void Release();  // +0x08
};

struct HeapPtrs {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    Released** mData;  // 0x08
};

struct PtrList {
    s32 mCount;                // 0x00
    bool mOnHeap;              // 0x04
    s32 mInlineCount;          // 0x08
    Released* mInline[0x400];  // 0x10
    HeapPtrs mHeap;            // 0x2010
    Released** mData;          // 0x2020

    Released* Pop() {
        s32 i = --mCount;
        Released* item = mData[i];
        if (mOnHeap)
            mHeap.mCount--;
        else
            mInlineCount--;
        return item;
    }
};

struct Registry {
    u8 _00[0x34];
    SpinLock mLock;  // 0x34
    u8 _3C[0x1C090 - 0x3C];
    PtrList mFirst;   // 0x1C090
    PtrList mSecond;  // 0x1E0B8
};

extern Registry* gRegistry __asm__("g_7101852310");  // 0x7101852310

void FlushReleases(s32 limited) __asm__("fn_710027BA80");

// 0x710027BA80
void FlushReleases(s32 limited) {
    u64 start = nn::os::GetSystemTick().value;
    gRegistry->mLock.LockWarm();  // inline LockWarm
    while (gRegistry->mFirst.mCount != 0) {
        if (limited && gTickToSeconds * (f32)(s64)(nn::os::GetSystemTick().value - start) >= kTotalBudget)
            break;
        Registry* r = gRegistry;
        Released* item = r->mFirst.Pop();
        r->mLock.Unlock();
        if (item)
            item->Release();
        gRegistry->mLock.LockWarm();  // inline LockWarm
    }
    gRegistry->mLock.Unlock();
    u64 mid = nn::os::GetSystemTick().value;
    f32 scale = gTickToSeconds;
    gRegistry->mLock.LockWarm();  // inline LockWarm
    f32 first = scale * (f32)(s64)(mid - start);
    f32 second = 0.0f;
    f32 total = first;
    while (gRegistry->mSecond.mCount != 0) {
        if (limited && second >= kSecondBudget && total >= kTotalBudget)
            break;
        Registry* r = gRegistry;
        Released* item = r->mSecond.Pop();
        r->mLock.Unlock();
        if (item)
            item->Release();
        u64 now = nn::os::GetSystemTick().value;
        f32 s = gTickToSeconds;
        gRegistry->mLock.LockWarm();  // inline LockWarm
        total = s * (f32)(s64)(now - start);
        second = total - first;
    }
    gRegistry->mLock.Unlock();
}
