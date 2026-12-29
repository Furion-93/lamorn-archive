// Opening the account user (include/main/AccountUser.h). Names are guesses.
#include "main/AccountUser.h"

extern bool gAccountInitialized;                                   // 0x710182A254
extern const nn::account::UserSelectionSettings kUserSelection;    // 0x71013BE3D8

// mode 0: the user selects one, 1: the preselected one, 2: the first one; anything else opens none
[[gnu::always_inline, gnu::nodebug]] static inline nn::Result OpenUser(TimeZone* zone, s32 mode) {
    nn::Result result = {0};
    if (mode == 1) {
        if (!nn::account::TryOpenPreselectedUser(&zone->mUser)) {
            result.mValue = 0xC87C;
            return result;
        }
        result = nn::account::GetUserId(&zone->mUid, zone->mUser);
    } else {
        if (mode == 2) {
            int count;
            nn::account::Uid uids[8];
            result = nn::account::ListAllUsers(&count, uids, 8);
            if (result.IsFailure())
                return result;
            zone->mUid = uids[0];
        } else if (mode == 0) {
            result = nn::account::ShowUserSelector(&zone->mUid, kUserSelection);
            if (result.IsFailure())
                return result;
        } else {
            return result;
        }
        result = nn::account::OpenUser(&zone->mUser, zone->mUid);
    }
    if (result.IsSuccess())
        zone->mUserClosed = 0;
    return result;
}

// 0x710097CFB0
int OpenAccountUser(TimeZone* zone, s32 mode) {  // hot
    TimeZoneUnkA(zone);
    if (!gAccountInitialized) {
        nn::account::Initialize();
        gAccountInitialized = true;
    }
    nn::Result result = {0};
    if (zone->mUserClosed)
        result = OpenUser(zone, mode);
    TimeZoneUnkB(zone);
    return result.mValue;
}
