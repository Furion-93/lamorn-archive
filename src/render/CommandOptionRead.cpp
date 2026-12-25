// Reads a short option name (one character) from a stream and returns the option's id, -1 when no
// built-in or registered option has that short name. Names are guesses.
#include "render/CommandOptions.h"
#include "game/InputStream.h"

struct CommandOptionTableView {
    s32 mCount;               // 0x00
    CommandOption mItems[1];  // 0x08
};
extern CommandOption gBuiltinOptions[8];          // 0x710182F5B0
extern CommandOptionTableView gCommandOptions;  // 0x710182F770 (render/CommandOptions.cpp has the same object)

s32 ReadCommandOptionId(void* unused, CInputStream* in);  // 0x7100101AC0

// 0x7100101AC0
s32 ReadCommandOptionId(void* unused, CInputStream* in) {
    char c = (char)in->ReadByteInline();
    for (const CommandOption& option : gBuiltinOptions) {
        if (option.mShortName.mData[0] == c)
            return option.mId;  // warm 300
    }
    for (s32 i = 0; i < gCommandOptions.mCount; i++) {
        if (gCommandOptions.mItems[i].mShortName.mData[0] == c)
            return gCommandOptions.mItems[i].mId;
    }
    return -1;
}
