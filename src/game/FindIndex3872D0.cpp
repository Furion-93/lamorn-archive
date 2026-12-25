// Position of an id among the valid entries that Fn_71002748E0 collects (1-based, 0 = not found or
// the invalid id 0x5EB11BBE). Names are guesses.
#include "util/Heap.h"

void Free(void* ptr);

struct Entry3872D0 {
    u32 mId;
    u8 _04[0x10];
};
struct List3872D0 {
    s32 mCount;            // 0x000
    u8 mFlag;              // 0x004
    u8 _05[3];
    u32 mUnk08;            // 0x008
    u8 mStorage[0x284];    // 0x00C, inline entries
    s32 mUnk290;           // 0x290
    s32 mUnk294;
    void* mHeap;           // 0x298
    Entry3872D0* mData;    // 0x2A0
};
struct Error3872D0 {
    u64 mUnk00;
    void* mBuffer;  // 0x08
};

void Collect3872D0(void* self, List3872D0* list, Error3872D0* error) __asm__("fn_71002748E0");
u32 FindIndex3872D0(void* self, const u32* id) __asm__("Fn_71003872D0");

static constexpr u32 kInvalidId3872D0 = 0x5EB11BBE;

// M: two stores at the start are scheduled in another order (the barrier keeps the second zero store
// to +0x290, which clang drops as redundant otherwise); equiv.py: 0 different, 80 % covered.
// 0x71003872D0
u32 FindIndex3872D0(void* self, const u32* id) {
    if (*id == kInvalidId3872D0)
        return 0;
    Error3872D0 error;  // count 10
    List3872D0 list;  // count 10
    list.mFlag = 0;  // count 10
    *(u64*)&list.mUnk290 = 0;  // count 10
    list.mHeap = nullptr;  // count 10
    list.mData = (Entry3872D0*)list.mStorage;  // count 10
    list.mCount = 0;  // count 10
    list.mUnk08 = 0;  // count 10
    __asm__ volatile("" ::: "memory");  // count 10
    list.mUnk290 = 0;  // count 10
    error = {};  // count 10
    Collect3872D0(self, &list, &error);  // count 10
    if (error.mBuffer)  // count 10
        HeapFree(error.mBuffer);  // cold
    if (list.mCount != 0) {  // count 10
        u32 index = 1;  // count 10
        for (Entry3872D0 *it = list.mData, *end = list.mData + list.mCount; it != end; ++it) {  // count 10
            if (it->mId == *id) {  // count 10
                HeapFree(list.mHeap);  // count 10
                return index;  // count 10
            }
            if (it->mId != kInvalidId3872D0)  // count 10
                index++;  // count 10
        }
    }
    Free(list.mHeap);  // count 10
    return 0;  // count 10
}
