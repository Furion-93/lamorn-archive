// Removes the entries whose time has come (time at +4 up to the current one at +0x2C). When the
// configuration asks for any of three reports, the positions of up to 256 removed entries are kept in
// a stack buffer, transformed into the current space unless that is the identity, and reported with
// the requested kinds (1, 2, 4). Names are guesses.
#include "types.h"

struct Vec3DEC480 {
    f32 x, y, z;
};

struct EntryDEC480 {
    u8 unk00[4];
    s32 mTime;           // 0x04
    Vec3DEC480 mPos;     // 0x08
    u8 unk14[0x34];
};
static_assert(sizeof(EntryDEC480) == 0x48);

struct ConfigDEC480 {
    u8 unk00[0x20];
    s32 mReportA;   // 0x20
    u8 unk24[0x4C];
    s32 mReportB;   // 0x70
    u8 unk74[0x1E];
    u8 mReportC;    // 0x92
};

struct OwnerDEC480 {
    u8 unk00[0x4E8];
    ConfigDEC480* mConfig;  // 0x4E8
};

struct SpaceIdsDEC480 {
    u8 unk00[0xA8];
    u32 mIds[3];  // 0xA8
};

struct SelfDEC480 {
    u8 unk00[0x18];
    SpaceIdsDEC480* mSpace;  // 0x18
    u8 unk20[0xC];
    s32 mNow;                // 0x2C
    u8 unk30[8];
    u32* mTable;             // 0x38, 0x800 entries
    u8 unk40[0x160];
    OwnerDEC480* mOwner;     // 0x1A0
    EntryDEC480* mEntries;   // 0x1A8
    s32 mCount;              // 0x1B0
    u8 unk1B4[0xBC];
    u16 mFlags;              // 0x270, bit 6: entries to flush
};

struct SpaceDEC480 {
    u32* mA;  // the table entry of id 1
    u32* mB;  // id 2
    u32* mC;  // id 0
};

struct SpanDEC480 {
    Vec3DEC480* mData;
    s64 mCount;
};

void RemoveEntryDEC480(SelfDEC480* self, EntryDEC480* entry, s32 index) __asm__("Fn_71000C8D00");
bool IsIdentityDEC480(SpaceDEC480* space) __asm__("Fn_7100DEC690");
Vec3DEC480 TransformDEC480(SpaceDEC480* space, const Vec3DEC480* pos) __asm__("Fn_710031CB70");
void ReportDEC480(SelfDEC480* self, void* arg, u8* kinds, SpanDEC480* positions) __asm__("Fn_7100B8F990");

void FlushExpiredDEC480(SelfDEC480* self, void* arg) __asm__("fn_7100DEC480");

// M: block layout and the flag tests differ; equiv EQUAL (100 %/94 % in 80 inputs)
// 0x7100DEC480
void FlushExpiredDEC480(SelfDEC480* self, void* arg) {
    bool a = false, b = false, c = false;
    if (ConfigDEC480* config = self->mOwner->mConfig) {
        a = config->mReportA != 0;
        b = config->mReportB != 0;
        c = config->mReportC != 0;
    }
    s32 count = self->mCount;
    Vec3DEC480* buf = nullptr;
    if (b || a || c)
        buf = (Vec3DEC480*)__builtin_alloca((s64)(count < 0x100 ? count : 0x100) * sizeof(Vec3DEC480));
    if (count <= 0) {
        self->mFlags &= ~0x40;
        return;
    }
    s32 n = 0;
    s32 i = 0;
    do {
        EntryDEC480* entry = &self->mEntries[i];
        if (entry->mTime <= self->mNow) {
            if (buf && n < 0x100)
                buf[n++] = self->mEntries[i].mPos;
            RemoveEntryDEC480(self, entry, i);
        } else {
            i++;
        }
    } while (i < self->mCount);
    self->mFlags &= ~0x40;
    if (n == 0)
        return;
    u32* table = self->mTable;
    SpaceIdsDEC480* ids = self->mSpace;
    SpaceDEC480 space;
    space.mA = &table[ids->mIds[1] & 0x7FF];
    space.mB = &table[ids->mIds[2] & 0x7FF];
    space.mC = &table[ids->mIds[0] & 0x7FF];
    if (!IsIdentityDEC480(&space) && n >= 1) {
        Vec3DEC480* p = buf;
        for (s32 k = n; k != 0; k--, p++)
            *p = TransformDEC480(&space, p);
    }
    u8 kinds = (a ? 1 : 0) | (b ? 2 : 0) | (c ? 4 : 0);
    SpanDEC480 span = {buf, n};
    ReportDEC480(self, arg, &kinds, &span);
}
