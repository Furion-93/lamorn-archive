// The member moves of SetAudioBanks, specialized for gAudioBanks (see audio/AudioTables.h).
#include "audio/AudioTables.h"

extern AudioBankSet gAudioBanks;  // 0x7101833090

// gAudioBanks.mBanks.Clear(), specialized for the global
void ClearAudioBankBanks();  // 0x7100DC8A3C

// 0x7100DC899C
void SetAudioBankIds(TPodArray<u32>* value) {
    TPodArray<u32>& ids = gAudioBanks.mIds;
    if (value == &ids)
        return;
    ids.mCount = 0;
    Free(ids.mData);
    ids.mCount = value->mCount;
    ids.mCapacity = value->mCapacity;
    ids.mData = value->mData;
    value->mCount = 0;
    value->mCapacity = 0;
    value->mData = nullptr;
}

// 0x7100DC89E8
void SetAudioBankBanks(AudioBankSet::Banks* value) {
    AudioBankSet::Banks& banks = gAudioBanks.mBanks;
    if (value == &banks)
        return;
    ClearAudioBankBanks();
    Free(banks.mData);
    banks.mCount = value->mCount;
    banks.mCapacity = value->mCapacity;
    banks.mData = value->mData;
    value->mCount = 0;
    value->mCapacity = 0;
    value->mData = nullptr;
}
