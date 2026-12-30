// Reads the id of entry idx ({u32, id}) as a typed value (type 5); the placeholder id (the word at
// 0x7101A35E70) is replaced by the object's own id (+0xC3C) or, when that is empty, by its
// description's (+0x30 -> +0x08). Names are guesses.
#include "game/EntityComponent.h"
#include "types.h"
#include "util/NameHash.h"

// returned through x8 (it has a user-provided copy constructor)
struct TypedValue {
    u32 data;
    u32 type;
    TypedValue(const TypedValue& other);
};

TypedValue MakeValue(u32 v) __asm__("Fn_71005212D4");  // 0x71005212D4
u32 ReadWord(const u32* p) __asm__("Fn_71005212E0");          // 0x71005212E0

extern const u32 gPlaceholderId __asm__("g_7101A35E70");  // 0x7101A35E70, the placeholder id

struct Entry {
    u32 mUnk00;
    u32 mId;  // 0x04
};

struct Desc {
    u64 mUnk00;
    u32 mId;  // 0x08
};

struct Object : ComponentWith<Desc> {
    u8 _038[0xC3C - 0x38];
    u32 mId;      // 0xC3C

    TypedValue Resolve(const Entry* entries, u32 idx)
        __asm__("_ZN9Obj819DE47ResolveEPK11Entry819DE4j");  // 0x7100819DE4
};

// 0x7100819DE4
TypedValue Object::Resolve(const Entry* entries, u32 idx) {
    u32 id = ReadWord(&entries[idx].mId);
    if (id == gPlaceholderId)
        id = *(mId == kNoNameHash ? &mProps->mId : &mId);
    return MakeValue(id);
}
