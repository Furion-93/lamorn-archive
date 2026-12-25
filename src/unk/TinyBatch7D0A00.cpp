// Small leaf functions found by next.py (round 7). Names are guesses.
#include "nn/Result.h"

// --- 0x71007D0A00: two packed keys match when bits 11..28 are equal and both have bit 30 set
bool KeysMatch7D0A00(const u32* a, const u32* b);  // 0x71007D0A00

// 0x71007D0A00
bool KeysMatch7D0A00(const u32* a, const u32* b) {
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
struct Entry4A2FB0 {
    s32 mId;  // 0x00
    u8 _04[0x84];
};

struct Owner4A2FB0 {
    u8 _00[0x23630];
    s32 mCount;            // 0x23630
    Entry4A2FB0* mEntries;  // 0x23638

    Entry4A2FB0* Find(s32 id);  // 0x71004A2FB0
};

// 0x71004A2FB0
Entry4A2FB0* Owner4A2FB0::Find(s32 id) {  // hot 10000
    if (id == -1)
        return nullptr;  // hot
    for (Entry4A2FB0 *e = mEntries, *end = e + mCount; e != end; ++e) {  // warm 600
        if (e->mId == id)  // warm 600
            return e;  // warm 600
    }
    return nullptr;
}

// --- 0x71005D9FD0: flushes a file (the handle's low 3 bits are flags) and maps the result
namespace nn::fs {
struct FileHandle {
    void* handle;
};
Result FlushFile(FileHandle handle);
}  // namespace nn::fs

// the result goes over as the nn::Result it is (zero-extended to a register)
u32 ResultCategoryOf(nn::Result result) __asm__("_Z17GetResultCategoryj");  // 0x71002263C0

struct File5D9FD0 {
    u64 mHandle;  // 0x00

    u32 Flush();  // 0x71005D9FD0
};

// 0x71005D9FD0
u32 File5D9FD0::Flush() {
    nn::fs::FileHandle h{(void*)(mHandle & ~7ull)};
    return ResultCategoryOf(nn::fs::FlushFile(h));
}
