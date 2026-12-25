// Reads the id of entry idx ({u32, id}) as a typed value (type 5); the placeholder id (the word at
// 0x7101A35E70) is replaced by the object's own id (+0xC3C) or, when that is empty, by its
// description's (+0x30 -> +0x08). Names are guesses.
#include "types.h"

// returned through x8 (it has a user-provided copy constructor)
struct TypedValue819DE4 {
    u32 data;
    u32 type;
    TypedValue819DE4(const TypedValue819DE4& other);
};

TypedValue819DE4 MakeValue5212D4(u32 v) __asm__("Fn_71005212D4");  // 0x71005212D4
u32 ReadWord5212E0(const u32* p) __asm__("Fn_71005212E0");          // 0x71005212E0

extern const u32 g_7101A35E70 __asm__("g_7101A35E70");  // 0x7101A35E70, the placeholder id

struct Entry819DE4 {
    u32 mUnk00;
    u32 mId;  // 0x04
};

struct Desc819DE4 {
    u64 mUnk00;
    u32 mId;  // 0x08
};

struct Obj819DE4 {
    u8 _000[0x30];
    Desc819DE4* mDesc;  // 0x30
    u8 _038[0xC3C - 0x38];
    u32 mId;            // 0xC3C

    TypedValue819DE4 Resolve(const Entry819DE4* entries, u32 idx);  // 0x7100819DE4
};

// 0x7100819DE4
TypedValue819DE4 Obj819DE4::Resolve(const Entry819DE4* entries, u32 idx) {
    u32 id = ReadWord5212E0(&entries[idx].mId);
    if (id == g_7101A35E70)
        id = *(mId == 0x1344B4AA ? &mDesc->mId : &mId);
    return MakeValue5212D4(id);
}
