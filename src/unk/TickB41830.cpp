// build-flags: -mllvm -disable-machine-licm
// Advances an animated object by dt: the frame (time * rate) picks the frame of every looping track,
// of every frame-list part (kind 6) whose frame changed (then +0x1190 becomes 6) and, with flag 0x400,
// a pulse (cos over the period, mapped to [0, 1]) that goes to the slot of kind 0x51 of the host at
// +0x2B0. Names are guesses.
#include "types.h"

f32 FastCos66BB40(f32 a);  // 0x710066BB40
u32 PulseKindB41830() __asm__("Fn_7100B419B0");  // 0x51

struct SlotHostB419B8;
void SetSlotB41830(SlotHostB419B8* host, u32 kind, f32 value) __asm__("_Z13SetSlotB419B8P14SlotHostB419B8f");

extern const f32 kTwoPiB41830 __asm__("g_71013BE478");

struct TrackB41830 {
    u8 unk00[0x244];
    u32 mFrame;   // 0x244
    u32 mLength;  // 0x248
    u8 unk24C[0xC];
};

struct FramesB41830 {
    u8 unk00[8];
    u16 mFrame;     // 0x08
    u8 unk0A[0xE];
    s32 mCount;     // 0x18
    u8 unk1C[4];
    u16* mFrames;   // 0x20
    u8 unk28[0x10];
    void* mOverride;  // 0x38
};

struct PartB41830 {
    virtual void Unk00();
    virtual void Unk08();
    virtual s32 Kind();  // 0x10
};

struct PartRefB41830 {
    PartB41830* mPart;
    u8 unk08[8];
};

struct AnimB41830 {
    u8 unk00[0x40];
    s32 mPartCount;         // 0x40
    u8 unk44[4];
    PartRefB41830* mParts;  // 0x48
    u8 unk50[4];
    u32 mFlags;             // 0x54
    u8 unk58[0xB8];
    f32 mRate;              // 0x110, frames per time unit
    u8 unk114[0xC];
    f32 mPeriod;            // 0x120
    f32 mFrequency;         // 0x124
    u8 unk128[0x188];
    SlotHostB419B8* mHost;  // 0x2B0
    u8 unk2B8[0x3A0];
    s32 mTrackCount;        // 0x658
    u8 unk65C[0x97C];
    TrackB41830* mTracks;   // 0xFD8
    u8 unkFE0[0x188];
    f32 mTime;              // 0x1168
    u8 unk116C[0x24];
    u32 mDirty;             // 0x1190
};

// 0x7100B41830
void TickB41830(AnimB41830* self, f32 dt) {  // hot
    self->mTime = self->mTime + dt;
    u32 frame = (u32)(self->mTime * self->mRate);
    s64 tracks = self->mTrackCount;
    if (tracks != 0) {
        TrackB41830* begin = self->mTracks;  // warm 2
        for (s64 i = 0; i < tracks; i++)  // warm 2
            begin[i].mFrame = frame % begin[i].mLength;  // count 20
    }
    if (self->mFlags & 0x40) {
        s64 count = self->mPartCount;  // warm 4
        if (count != 0) {  // warm 4
            PartRefB41830* begin = self->mParts;  // warm 4
            for (PartRefB41830* ref = begin; ref != begin + count; ref++) {  // warm 4
                if (ref->mPart->Kind() == 6) {  // count 40
                    FramesB41830* f = (FramesB41830*)ref->mPart;  // count 5
                    s32 m = f->mCount;  // count 5
                    if (m >= 2 && !f->mOverride) {  // count 5
                        u16 v = f->mFrames[frame % (u32)m];  // count 5
                        if (v != f->mFrame) {  // count 5
                            f->mFrame = v;  // count 5
                            self->mDirty = 6;  // count 5
                        }
                    }
                }
            }
        }
    }
    if (self->mFlags & 0x400) {
        f32 t = self->mTime;  // warm 1
        f32 period = self->mPeriod;  // warm 1
        f32 phase = t - (f32)(s32)(t * self->mFrequency) * period;  // warm 1
        f32 c = FastCos66BB40(phase / period * kTwoPiB41830);  // warm 1
        f32 v = (c + 1.0f) * 0.5f;  // warm 1
        SetSlotB41830(self->mHost, PulseKindB41830(), v);  // warm 1
    }
}
