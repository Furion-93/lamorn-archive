// Opening the account user (include/main/AccountUser.h). Names are guesses.
#include "main/AccountUser.h"

extern bool gAccountInitialized;                                   // 0x710182A254
extern const nn::account::UserSelectionSettings kUserSelection;    // 0x71013BE3D8

// mode 0: the user selects one, 1: the preselected one, 2: the first one; anything else opens none
[[gnu::always_inline, gnu::nodebug]] static inline nn::Result OpenUser(AccountUser* user, s32 mode) {
    nn::Result result = {0};
    if (mode == 1) {
        if (!nn::account::TryOpenPreselectedUser(&user->mUser)) {
            result.mValue = 0xC87C;
            return result;
        }
        result = nn::account::GetUserId(&user->mUid, user->mUser);
    } else {
        if (mode == 2) {
            int count;
            nn::account::Uid uids[8];
            result = nn::account::ListAllUsers(&count, uids, 8);
            if (result.IsFailure())
                return result;
            user->mUid = uids[0];
        } else if (mode == 0) {
            result = nn::account::ShowUserSelector(&user->mUid, kUserSelection);
            if (result.IsFailure())
                return result;
        } else {
            return result;
        }
        result = nn::account::OpenUser(&user->mUser, user->mUid);
    }
    if (result.IsSuccess())
        user->mUserClosed = 0;
    return result;
}

// 0x710097CFB0
int OpenAccountUser(AccountUser* user, s32 mode) {  // hot
    CallLockMutex(&user->mMutex);
    if (!gAccountInitialized) {
        nn::account::Initialize();
        gAccountInitialized = true;
    }
    nn::Result result = {0};
    if (user->mUserClosed)
        result = OpenUser(user, mode);
    CallUnlockMutex(&user->mMutex);
    return result.mValue;
}
