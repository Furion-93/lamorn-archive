// Small leaf functions found by next.py (round 7). Names are guesses.
#include "fs/File.h"

// --- 0x71007D0A00: two packed keys match when bits 11..28 are equal and both have bit 30 set
bool KeysMatch(const u32* a, const u32* b) __asm__("_Z15KeysMatch7D0A00PKjS0_");  // 0x71007D0A00

// 0x71007D0A00
bool KeysMatch(const u32* a, const u32* b) {
    u32 x = *a;
    u32 y = *b;
    u32 d = y ^ x;
    return (d & 0x1FE00000) == 0 && (x & y & 0x40000000) != 0 && (d & 0x1FF800) == 0;
}

// --- 0x71007B3168: the corner of a box (min +0x00, max +0x0C) on the side a direction points to
struct Vec3_7B3168 {
    f32 x, y, z;
};

struct Box7B3168 {
    Vec3_7B3168 mA;  // 0x00
    Vec3_7B3168 mB;  // 0x0C

    Vec3_7B3168 Corner(const Vec3_7B3168* dir) const;  // 0x71007B3168
};

// 0x71007B3168
Vec3_7B3168 Box7B3168::Corner(const Vec3_7B3168* dir) const {
    Vec3_7B3168 r;
    r.x = *(dir->x >= 0.0f ? &mA.x : &mB.x);
    r.y = *(dir->y >= 0.0f ? &mA.y : &mB.y);
    r.z = *(dir->z >= 0.0f ? &mA.z : &mB.z);
    return r;
}

// --- 0x71004A2FB0: the entry (0x88 bytes) of a list (+0x23630) with the given id; none for -1
struct Entry {
    s32 mId;  // 0x00
    u8 _04[0x84];
};

struct Owner4A2FB0 {
    u8 _00[0x23630];
    s32 mCount;            // 0x23630
    Entry* mEntries;  // 0x23638

    Entry* Find(s32 id) __asm__("_ZN11Owner4A2FB04FindEi");  // 0x71004A2FB0
};

// 0x71004A2FB0
Entry* Owner4A2FB0::Find(s32 id) {  // hot 10000
    if (id == -1)
        return nullptr;  // hot
    for (Entry *e = mEntries, *end = e + mCount; e != end; ++e) {  // warm 600
        if (e->mId == id)  // warm 600
            return e;  // warm 600
    }
    return nullptr;
}

// 0x71005D9FD0
u32 DiskFile::Flush() {
    return ResultCategoryOf(nn::fs::FlushFile(GetHandle()));
}
