// Seeks a stream source to a clamped position and accounts the skipped amount. Names are guesses.
#include "types.h"

struct StreamSourceE6C96C {
    virtual void _00();
    virtual void _08();
    virtual void _10();
    virtual void _18();
    virtual void _20();
    virtual void _28();
    virtual void _30();
    virtual void _38();
    virtual void Seek(s64 pos);          // +0x40
    virtual void GetIndex(s64* out);     // +0x48
    virtual void _50();
    virtual void Prepare();              // +0x58
    virtual s32 GetPosition(s64* out);   // +0x60
};

struct StreamE6C96C {
    u8 unk00[0x40];
    StreamSourceE6C96C* mSource;  // 0x40
    u8 unk48[0x58];
    s32 mIndexCount;              // 0xA0
    u8 unkA4[0x2C];
    s64 mLength;                  // 0xD0
    s64 mSkipped;                 // 0xD8
    s64 mPosition;                // 0xE0
    s32 mIndex;                   // 0xE8
    u8 mClosed;                   // 0xEC
};

static inline s32 Refresh(StreamE6C96C* self) {
    s64 index = -1;
    self->mSource->GetIndex(&index);
    s64 pos = -1;
    self->mIndex = (u64)index < (u64)(s64)self->mIndexCount ? (s32)index : -1;
    s32 status = self->mSource->GetPosition(&pos);
    self->mPosition = pos;
    return status;
}

void SeekStreamE6C96C(StreamE6C96C* self, s64 from, s64 to);  // 0x7100E6C96C

// m: the -1 constant and the start position swap callee-saved registers
// 0x7100E6C96C
void SeekStreamE6C96C(StreamE6C96C* self, s64 from, s64 to) {
    StreamSourceE6C96C* source = self->mSource;
    bool closed = self->mClosed;
    if (!((source == nullptr) | closed)) {
        self->mSource->Prepare();  // hot
        s32 status = Refresh(self);
        s64 length = self->mLength;
        s64 cur = status == 0x2000 ? length : self->mPosition;
        s64 start = length > from ? from : 0;
        s64 last = length - 1;
        s64 end = to < 0 ? length : to;
        start = start < 0 ? 0 : (last < start ? last : start);
        end = start < end ? (length < end ? length : end) : start + 1;
        if (cur >= end) {
            self->mSource->Seek(start);
            Refresh(self);
            if (self->mPosition < 0) {
                self->mSource->Seek(0);
                Refresh(self);
            }
            self->mSkipped += cur - self->mPosition;
        }
    }
}
