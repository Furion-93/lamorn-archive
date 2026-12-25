// Starts a cursor over a source object: copies its range (0x08/0x0C), limit (0x20) and flag (0x25).
// Names are guesses.
#include "types.h"

struct Source72267C;

struct Cursor72267C {
    const Source72267C* mSource;  // 0x00
    u32 mBegin;                   // 0x08
    u32 mEnd;                     // 0x0C
    u32 mPos;                     // 0x10
    u32 mLimit;                   // 0x14
    bool mDone;                   // 0x18
    u8 mFlag;                     // 0x19
    u32 mCount;                   // 0x1C

    Cursor72267C(const Source72267C* source);
};

struct Source72267C {
    u8 _00[0x08];
    u32 mBegin;  // 0x08
    u32 mEnd;    // 0x0C
    u8 _10[0x10];
    u32 mLimit;  // 0x20
    u8 _24;
    u8 mFlag;    // 0x25

    Cursor72267C Begin() const;  // 0x710072267C
};

inline Cursor72267C::Cursor72267C(const Source72267C* source)
    : mSource(source), mBegin(source->mBegin), mEnd(source->mEnd), mPos(0), mLimit(source->mLimit),
      mDone(false), mFlag(source->mFlag), mCount(0) {}

// m: scheduling only (the original loads 0x20 and 0x25 after the first stores).
// 0x710072267C
Cursor72267C Source72267C::Begin() const {
    return Cursor72267C(this);
}
