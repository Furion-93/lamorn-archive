#pragma once
// The two pending audio lists at 0x71018513B8 / 0x71018513C8 (guarded by the mutex at 0x71018513D8):
// entries that point back at a ticket and keep a resource alive. Names are guesses.
#include "res/AppResources.h"
#include "util/Heap.h"
#include "util/Mutex.h"

// the handle an entry fills in: an id, and whether it was answered
struct AudioListTicket {
    u32 mId;
    u8 mDone;
};

// a heap buffer freed with the owning heap (the original inlines the lookup)
struct AudioListBuffer {
    ~AudioListBuffer() {
        if (void* p = mPtr)
            HeapFree(p);  // cold
    }
    void* mPtr;
};

// 0xD8 bytes
struct AudioListEntry {
    AudioListTicket* mTicket;  // 0x00
    TRef<RefCounted> mObj;     // 0x08
    AppResUnk90 mUnk10;        // 0x10
    u8 unk20[0xB0];
    AudioListBuffer mBuffer;   // 0xD0

    // answer the ticket with "no id" and drop the resource
    void Cancel() {
        if (AudioListTicket* ticket = mTicket) {
            if (!ticket->mDone)
                ticket->mDone = 1;  // cold
            ticket->mId = 0xFFFFFFFF;
            mObj.ReleaseRef();
            mTicket = nullptr;
            mObj.mPtr = &gNullResource;
            mObj.mPtr->AddRef();
        }
    }
};
SIZE_ASSERT(AudioListEntry, 0xD8);

struct AudioPendingList {
    [[gnu::always_inline]] void Clear() {
        if (mCount != 0) {
            for (AudioListEntry *e = mData, *end = mData + mCount; e != end; e++)
                e->Cancel();
            if (mCount != 0) {
                for (AudioListEntry *e = mData, *end = mData + mCount; e != end; e++)
                    e->~AudioListEntry();
            }
        }
        mCount = 0;
    }

    s32 mCount;
    s32 mCapacity;
    AudioListEntry* mData;
};
extern AudioPendingList gAudioListA;          // 0x71018513B8
extern AudioPendingList gAudioListB;          // 0x71018513C8
extern nn::os::MutexType gAudioListMutex;     // 0x71018513D8

