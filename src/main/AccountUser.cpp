// Opening the account user (include/main/AccountUser.h). Names are guesses.
#include "main/AccountUser.h"

extern bool gAccountInitialized;                                   // 0x710182A254
extern const nn::account::UserSelectionSettings kUserSelection;    // 0x71013BE3D8

// 0x710097CFB0
int OpenAccountUser(TimeZone* zone, s32 mode) {
    TimeZoneUnkA(zone);
    if (!gAccountInitialized) {
        nn::account::Initialize();
        gAccountInitialized = true;
    }
    nn::Result result = {0};
    if (zone->mUserClosed) {
        if (mode == 1) {
            if (!nn::account::TryOpenPreselectedUser(&zone->mUser)) {
                result.mValue = 0xC87C;
                goto done;
            }
            result = nn::account::GetUserId(&zone->mUid, zone->mUser);  // cold
        } else {
            if (mode == 2) {  // warm 1
                int count;  // warm 1
                nn::account::Uid uids[8];  // warm 1
                result = nn::account::ListAllUsers(&count, uids, 8);  // warm 1
                if (result.IsFailure())  // warm 1
                    goto done;  // warm 1
                zone->mUid = uids[0];  // warm 1
            } else if (mode == 0) {  // warm 1
                result = nn::account::ShowUserSelector(&zone->mUid, kUserSelection);  // warm 1
                if (result.IsFailure())  // warm 1
                    goto done;  // warm 1
            } else {  // warm 1
                goto done;  // warm 1
            }
            result = nn::account::OpenUser(&zone->mUser, zone->mUid);  // warm 1
        }
        if (result.IsSuccess())  // cold
            zone->mUserClosed = 0;  // cold
    }
done:
    TimeZoneUnkB(zone);
    return result.mValue;
}
