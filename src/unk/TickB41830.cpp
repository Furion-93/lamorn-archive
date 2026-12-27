// build-flags: -mllvm -disable-machine-licm
// Moves the animated materials of an object on by dt: its time gives the picture that every looping track shows, with
// kHasFrameLists also that of the parts with a list of pictures (kind 6; when one has changed, mDirty is set), and with
// kPulses a value that swings between 0 and 1 and goes to the parameter 0x51 of the material. Names are guesses.
#include "types.h"

f32 FastCos(f32 a) __asm__("_Z13FastCos66BB40f");  // 0x710066BB40
u32 GetPulseParam() __asm__("Fn_7100B419B0");      // 0x51

struct MaterialHost;
void SetParam(MaterialHost* host, u32 kind, f32 value) __asm__("_Z13SetSlotB419B8P14SlotHostB419B8f");

extern const f32 kTwoPi __asm__("g_71013BE478");

struct Track {
    u8 unk00[0x244];
    u32 mFrame;   // 0x244
    u32 mLength;  // 0x248
    u8 unk24C[0xC];
};

struct FrameListPart {
    static constexpr s32 kKind = 6;

    u8 unk00[8];
    u16 mFrame;  // 0x08
    u8 unk0A[0xE];
    s32 mCount;  // 0x18
    u8 unk1C[4];
    u16* mFrames;  // 0x20
    u8 unk28[0x10];
    void* mOverride;  // 0x38
};

struct Part {
    virtual void Unk00();
    virtual void Unk08();
    virtual s32 Kind();  // 0x10
};

struct PartRef {
    Part* mPart;
    u8 unk08[8];
};

struct AnimatedObject {
    enum Flags : u32 { kHasFrameLists = 0x40, kPulses = 0x400 };

    u8 unk00[0x40];
    s32 mPartCount;  // 0x40
    u8 unk44[4];
    PartRef* mParts;  // 0x48
    u8 unk50[4];
    u32 mFlags;  // 0x54
    u8 unk58[0xB8];
    f32 mRate;  // 0x110, frames per time unit
    u8 unk114[0xC];
    f32 mPeriod;     // 0x120
    f32 mFrequency;  // 0x124
    u8 unk128[0x188];
    MaterialHost* mHost;  // 0x2B0
    u8 unk2B8[0x3A0];
    s32 mTrackCount;  // 0x658
    u8 unk65C[0x97C];
    Track* mTracks;  // 0xFD8
    u8 unkFE0[0x188];
    f32 mTime;  // 0x1168
    u8 unk116C[0x24];
    u32 mDirty;  // 0x1190
};

void Update(AnimatedObject* self, f32 dt) __asm__("_Z10TickB41830P10AnimB41830f");

// 0x7100B41830
void Update(AnimatedObject* self, f32 dt) {  // hot
    self->mTime = self->mTime + dt;
    u32 frame = (u32)(self->mTime * self->mRate);
    s64 tracks = self->mTrackCount;
    if (tracks != 0) {
        Track* begin = self->mTracks;                    // warm 2
        for (s64 i = 0; i < tracks; i++)                 // warm 2
            begin[i].mFrame = frame % begin[i].mLength;  // count 20
    }
    if (self->mFlags & AnimatedObject::kHasFrameLists) {
        s64 count = self->mPartCount;                                  // warm 4
        if (count != 0) {                                              // warm 4
            PartRef* begin = self->mParts;                             // warm 4
            for (PartRef* ref = begin; ref != begin + count; ref++) {  // warm 4
                if (ref->mPart->Kind() == FrameListPart::kKind) {      // count 40
                    FrameListPart* f = (FrameListPart*)ref->mPart;     // count 5
                    s32 m = f->mCount;                                 // count 5
                    if (m >= 2 && !f->mOverride) {                     // count 5
                        u16 v = f->mFrames[frame % (u32)m];            // count 5
                        if (v != f->mFrame) {                          // count 5
                            f->mFrame = v;                             // count 5
                            self->mDirty = 6;                          // count 5
                        }
                    }
                }
            }
        }
    }
    if (self->mFlags & AnimatedObject::kPulses) {
        f32 t = self->mTime;                                        // warm 1
        f32 period = self->mPeriod;                                 // warm 1
        f32 phase = t - (f32)(s32)(t * self->mFrequency) * period;  // warm 1
        f32 c = FastCos(phase / period * kTwoPi);                   // warm 1
        f32 v = (c + 1.0f) * 0.5f;                                  // warm 1
        SetParam(self->mHost, GetPulseParam(), v);                  // warm 1
    }
}
