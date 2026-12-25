#pragma once
// The audio bank and group tables reset by ShutdownStepB (moved here from src/shutdown/ShutdownB.cpp).
// Their element arrays hold shared pointers (0x10 bytes each) like TSharedArray. Names are guesses.
#include "audio/SharedArray.h"
#include "shutdown/Shutdown.h"

class AudioBank;
class AudioGroupEntry;

// 0x30 bytes, moved into the globals at 0x71018330A0 by 0x7100DC7F24
struct AudioBankSet {
    struct Banks {
        Banks() : mCount(0), mCapacity(0), mData(nullptr) {}
        ~Banks();  // 0x7100DC88A0
        s32 mCount;
        s32 mCapacity;
        TSharedPtr<AudioBank>* mData;
    };

    TPodArray<u32> mIds;  // 0x00
    Banks mBanks;         // 0x10
    u64 mUnk20;
    u64 mUnk28;
};
void SetAudioBanks(AudioBankSet* value);  // 0x7100DC7F24

// like NameRegistry, with other element types
struct AudioGroupTable {
    struct Groups {
        Groups() : mCount(0), mCapacity(0), mData(nullptr), mUnk10(nullptr) {}
        ~Groups();                          // 0x7100DC891C
        Groups& operator=(Groups&& other);  // 0x7100DC8AB4
        void Clear();                       // 0x7100DC8B0C
        s32 mCount;
        s32 mCapacity;
        TSharedPtr<AudioGroupEntry>* mData;
        void* mUnk10;
    };

    TPodArray<u32> mIds;  // 0x00
    Groups mGroups;       // 0x10
};
extern AudioGroupTable gAudioGroups1;  // 0x71018330C0
extern AudioGroupTable gAudioGroups2;  // 0x71018330E8
