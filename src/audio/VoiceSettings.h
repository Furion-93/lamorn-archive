#pragma once
// The settings object behind a sound and its owner. Names are guesses.
#include "types.h"
#include "util/VirtualSlots.h"

struct Info;

struct Settings : VirtualSlots<14> {
    virtual void GetCount(s32* out);  // +0x70

    u64 _08;
    Info* mInfo;  // 0x10
};

struct Holder {
    u8 _000[0x2D8];
    Settings* mSettings;  // 0x2D8
};

struct SettingsOwner {
    u8 _00[0x38];
    Holder* mHolder;  // 0x38
};
