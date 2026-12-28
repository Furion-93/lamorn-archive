// build-flags: -fno-builtin-memcpy
// The matrix a handle names in an object's handle tables (group 3 of the (handle >> 21) & 7 groups;
// page = handle & 0x3F, slot = (handle >> 6) & 0x3FF, 8 bytes per slot after a 4-byte page header), or
// the identity for an invalid or foreign handle. The tables sit at a u16 offset (+0x16) into the
// object. Names are guesses.
#include "math/Transform.h"

extern const Matrix34 kIdentityMatrix34;  // 0x71013C0168
extern "C" void* memcpy(void* dst, const void* src, size_t n);

struct HandlePage {
    u32 mHeader;      // 0x00
    u64 mSlots[1];    // 0x04 (unaligned), 8 bytes per slot
} __attribute__((packed));

struct HandleTables {
    u8 unk00[0x48];
    HandlePage** mPages;  // 0x48, group 3
};

struct HandleOwner {
    u8 unk00[0x16];
    u16 mTablesOffset;  // 0x16
};

Matrix34 HandleMatrix(const HandleOwner* self, u32 handle)
    __asm__("_Z18HandleMatrix931D40PK17HandleOwner931D40j");  // 0x7100931D40

// 0x7100931D40
Matrix34 HandleMatrix(const HandleOwner* self, u32 handle) {
    Matrix34 result;
    const void* src = &kIdentityMatrix34;
    if (handle != 0xFFFFFFFF && (handle & 0xE00000) == 0x600000) {
        const HandleTables* tables =
            (const HandleTables*)((const u8*)self + self->mTablesOffset);
        src = &tables->mPages[handle & 0x3F]->mSlots[(handle >> 6) & 0x3FF];
    }
    memcpy(&result, src, sizeof(Matrix34));
    return result;
}
