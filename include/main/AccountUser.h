#pragma once
// The account user the game runs as (App::App / App::~App). The type was first taken for a time zone
// (InitTimeZoneImpl, DestroyTimeZone); it opens and closes an nn::account user. Names are guesses.
#include "nn/Result.h"

namespace nn::account {
struct Uid {
    u64 value[2];
};
struct UserHandle {
    u64 storage[3];
};
struct UserSelectionSettings;
Result Initialize();
bool TryOpenPreselectedUser(UserHandle* user);
Result GetUserId(Uid* uid, const UserHandle& user);
Result ListAllUsers(int* count, Uid* uids, int max);
Result ShowUserSelector(Uid* uid, const UserSelectionSettings& settings);
Result OpenUser(UserHandle* user, const Uid& uid);
void CloseUser(const UserHandle& user);
}  // namespace nn::account

struct TimeZone {
    u8 unk00[0x20];
    nn::account::Uid mUid;          // 0x20
    nn::account::UserHandle mUser;  // 0x30
    s32 mUnk48;                     // 0x48, how to pick the user first (0 selector, 1 preselected, 2 first)
    s32 mUnk4C;                     // 0x4C, the fallback, -1 = none
    s32 mUserClosed;                // 0x50
};

// opens the user (mode 0: user selector, 1: preselected user, 2: first user); 0 on success or when a
// user is open already
int OpenAccountUser(TimeZone* zone, s32 mode);  // 0x710097CFB0
void TimeZoneUnkA(TimeZone* zone) __asm__("Fn_710008676C");  // jump thunk, src/auto
void TimeZoneUnkB(TimeZone* zone) __asm__("Fn_7100086770");  // jump thunk, src/auto
