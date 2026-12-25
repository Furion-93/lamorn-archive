#pragma once
// nn::account replacement: one local user, preselected, so the game never shows a user picker.
// Layouts as in the decomp (include/main/AccountUser.h).
#include "nn/Common.h"

namespace nn::account {

struct Uid {
    uint64_t value[2];
};
struct UserHandle {
    uint64_t storage[3];  // [0..1] uid, [2] port magic
};
static_assert(sizeof(UserHandle) == 0x18, "UserHandle size");
struct UserSelectionSettings;  // contents are not read

Result Initialize();
Result ListAllUsers(int* count, Uid* uids, int max);
bool TryOpenPreselectedUser(UserHandle* user);
Result ShowUserSelector(Uid* uid, const UserSelectionSettings& settings);
Result OpenUser(UserHandle* user, const Uid& uid);
void CloseUser(const UserHandle& user);
Result ListOpenUsers(int* count, Uid* uids, int max);  // the local user while a handle is open
Result GetUserId(Uid* uid, const UserHandle& user);

// port: the uid of the local user
Uid LocalUser();

}  // namespace nn::account
