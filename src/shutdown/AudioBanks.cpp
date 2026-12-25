// SetAudioBanks: gAudioBanks = move(*value) (see audio/AudioTables.h). Names are guesses.
#include "audio/AudioTables.h"

extern AudioBankSet gAudioBanks;  // 0x7101833090

// the member moves, specialized for gAudioBanks
void SetAudioBankIds(TPodArray<u32>* value);            // 0x7100DC899C
void SetAudioBankBanks(AudioBankSet::Banks* value);     // 0x7100DC89E8

// 0x7100DC7F24
void SetAudioBanks(AudioBankSet* value) {
    SetAudioBankIds(&value->mIds);
    SetAudioBankBanks(&value->mBanks);
    gAudioBanks.mUnk20 = value->mUnk20;
    gAudioBanks.mUnk28 = value->mUnk28;
}

