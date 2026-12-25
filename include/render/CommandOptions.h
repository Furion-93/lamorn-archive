#pragma once
// Command line options: a long name, a one-character short name and an id (0x38 bytes). Options are
// registered in groups; a group is rejected when a short name is not a single letter or a name or id
// is taken already (by the built-in options or an earlier group). Names are guesses.
#include "util/String.h"

struct CommandOption {
    CommandOption(const CommandOption& other);  // 0x710085BFEC

    String mName;       // 0x00
    String mShortName;  // 0x18
    s32 mId;            // 0x30
};
SIZE_ASSERT(CommandOption, 0x38);

struct CommandOptionSpan {
    CommandOptionSpan(const CommandOption* data, u64 count) : mData(data), mCount(count) {}

    const CommandOption* mData;
    u64 mCount;
};

// false (and nothing registered) when an option of the group is invalid or taken
bool RegisterCommandOptions(const CommandOptionSpan* span);  // 0x710085BD40
