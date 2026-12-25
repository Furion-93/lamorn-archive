// Reads value `kind` of an object whose flag mask (+0x08) says it is present: the entries live in a
// table of 16-byte records (+0x30), each kind's record index is a byte at +0x14 + kind. Kind 0 is the
// time between the records of kinds 0 and 16 (the engine clock's function pointer, in microseconds),
// kinds 15..18 are the four words of kind 15's record, the rest the 64-bit value of the record that
// 0x7100885970 maps the kind to. Returns whether the kind is present. Names are guesses.
#include "types.h"

struct RecordB88990 {
    u32 mWords[4];
};

struct ClockB88990 {
    u8 _00[1];
};
struct ClockOwnerB88990 {
    u8 _00[8];
    ClockB88990 mClock;  // 0x08
};
extern ClockOwnerB88990* gClockOwnerB88990;  // 0x710182E4F0 (a pointer in .bss, set at run time)
extern ENGINE_API u64 (*gClockTimeB88990)(ClockB88990* clock, const RecordB88990* record);  // GOT entry 0x7101823290

u32 MapKind885970(u32 kind) __asm__("Fn_7100885970");

struct ObjB88990 {
    u8 _00[8];
    u64 mPresent;          // 0x08
    u8 _10[4];
    u8 mIndex[0x1C];       // 0x14
    RecordB88990* mRecords;  // 0x30
};

u32 GetB88990(ObjB88990* self, u64 kind, u8* out);

// 0x7100B88990
u32 GetB88990(ObjB88990* self, u64 kind, u8* out) {
    u64 present = self->mPresent & (1ull << kind);
    if (present) {
        if ((u32)kind == 0) {
            const RecordB88990* first = &self->mRecords[self->mIndex[0]];
            const RecordB88990* last = &self->mRecords[self->mIndex[16]];
            ClockB88990* clock = &gClockOwnerB88990->mClock;
            u64 start = gClockTimeB88990(clock, first);
            u64 end = gClockTimeB88990(clock, last);
            *(u64*)out = (end - start) / 1000;
        } else {
            u32 k = (u32)kind - 15;  // cold
            if (k >= 4) {  // cold
                *(u64*)out = *(u64*)&self->mRecords[self->mIndex[MapKind885970((u32)kind)]];  // cold
            } else {
                const RecordB88990* r = &self->mRecords[self->mIndex[15]];  // cold
                switch (k) {
                case 0: *(u64*)out = r->mWords[0]; break;  // cold
                case 2: *(u64*)out = r->mWords[2]; break;  // cold
                case 3: *(u64*)out = r->mWords[3]; break;  // cold
                case 1: *(u64*)out = r->mWords[1]; break;  // cold
                }
            }
        }
    }
    return present != 0;
}
