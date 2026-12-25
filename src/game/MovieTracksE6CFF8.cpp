// Thread body of the movie reader (ThreadMainE6CB30 / ThreadMainE6D5A0): opens the extractor if there is
// none yet (source kinds 1, 3, 2 in turn), reads every track's format (codec from the mime type: AAC 0,
// Vorbis 1, AVC 2, VP8 3, VP9 4; duration, bitrate, size, frame rate, channels, sample rate) and selects the
// known ones; the last video track's duration (else the first track's) becomes the movie's. Then the
// per-track queues (intrusive lists) are resized to the track count, the ready callback runs and the
// ready flag is set. Names are guesses.
// equiv (tools/synth/MovieTracksE6CFF8.py, --real --no-step-in): INCONCLUSIVE, 88 % covered, 0 different;
// only weak notes (frame words past the stubbed getters' out values). Uncovered: the old extractor's
// Delete and the clear of the moved-out queues, both unreachable.
#include "util/Heap.h"
#include "util/VectorInsert.h"

namespace movie {
class MediaData {
public:
    bool FindString(const char* name, const char** value) const;
    bool FindInt64(const char* name, long* value) const;
    bool FindInt32(const char* name, int* value) const;

private:
    void* mImpl;
};
}  // namespace movie

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

class ExtractorE6CFF8 {
public:
    virtual void Unk00();
    virtual void Delete();                                            // 0x08
    virtual void Unk10();
    virtual void Unk18();
    virtual void GetTrackCount(s32* count);                           // 0x20
    virtual void GetTrackFormat(s32 index, movie::MediaData* out);    // 0x28
    virtual void SelectTrack(s32 index);                              // 0x30
    virtual void Unk38();
    virtual void Unk40();
    virtual void GetVideoTrack(s64* index);                           // 0x48
    virtual void Unk50();
    virtual void Unk58();
    virtual void GetStartTime(s64* time);                             // 0x60
};

struct TrackE6CFF8 {
    movie::MediaData mFormat;  // 0x00
    s32 mCodec;                // 0x08, -1 when unknown
    s64 mDurationUs;           // 0x10
    s32 mBitrate;              // 0x18
    s32 mWidth;                // 0x1C
    s32 mHeight;               // 0x20
    s32 mFrameRate;            // 0x24
    s32 mChannels;             // 0x28
    s32 mSampleRate;           // 0x2C
    u32 _30;
    u8 _34[4];
};
static_assert(sizeof(TrackE6CFF8) == 0x38);

struct TracksE6CFF8 {
    s32 mCount;
    u8 _04[4];
    TrackE6CFF8* mData;  // 0x08
};
void ResizeTracksE6CFF8(TracksE6CFF8* tracks, s64 count) __asm__("Fn_7100A07364");  // 0x7100A07364

struct NodeE6CFF8 {
    NodeE6CFF8* mPrev;  // 0x00
    NodeE6CFF8* mNext;  // 0x08
};

struct QueueE6CFF8 {
    NodeE6CFF8* mHead;  // 0x00
    NodeE6CFF8* mTail;  // 0x08
    s64 mCount;         // 0x10

    [[gnu::always_inline]] void Clear() {
        for (NodeE6CFF8* n = mHead; n;) {
            NodeE6CFF8* next = n->mNext;
            if (mHead == n)
                mHead = next;
            if (mTail == n)
                mTail = n->mPrev;
            mCount--;
            if (n->mPrev)
                n->mPrev->mNext = n->mNext;
            if (n->mNext)
                n->mNext->mPrev = n->mPrev;
            n->mPrev = nullptr;
            n->mNext = nullptr;
            n = next;
        }
    }
};

struct QueuesE6CFF8 {
    s32 mCount;            // 0x00
    s32 mCapacity;         // 0x04
    QueueE6CFF8* mData;    // 0x08

    [[gnu::always_inline]] void Resize(u32 n) {
        if ((u64)mCount == n)
            return;
        if ((u64)mCount > n) {
            for (QueueE6CFF8* q = mData + n, *end = mData + mCount; q != end; ++q)
                q->Clear();
        } else {
            if ((u64)mCapacity < n) {
                QueueE6CFF8* data = (QueueE6CFF8*)operator new[](n * sizeof(QueueE6CFF8), "NA(0)", nullptr);
                QueueE6CFF8* old = mData;
                if (mCount != 0) {
                    QueueE6CFF8* d = data;
                    for (QueueE6CFF8* q = old, *end = old + mCount; q != end; ++q, ++d) {
                        d->mHead = q->mHead;
                        q->mHead = nullptr;
                        d->mTail = q->mTail;
                        q->mTail = nullptr;
                        d->mCount = q->mCount;
                        q->mCount = 0;
                    }
                    old = mData;
                    if (mCount != 0) {
                        for (QueueE6CFF8* q = old, *end = old + mCount; q != end; ++q)
                            q->Clear();
                        old = mData;
                    }
                }
                HeapFree(old);
                mData = data;
                mCapacity = n;
            }
            s64 more = (s64)n - mCount;
            if (more > 0)
                __builtin_memset(mData + mCount, 0, more * sizeof(QueueE6CFF8));
        }
        mCount = n;
    }
};

typedef void (*ReadyFnE6CFF8)(u32 count, void* user, const char* name);

struct ReaderE6CFF8 {
    u8 _00[8];
    u8 mSource[0x38];               // 0x08
    ExtractorE6CFF8* mExtractor;    // 0x40
    u8 _48[0xA0 - 0x48];
    TracksE6CFF8 mTracks;           // 0xA0
    QueuesE6CFF8 mQueues;           // 0xB0
    ReadyFnE6CFF8 mOnReady;         // 0xC0
    void* mUser;                    // 0xC8
    s64 mDurationUs;                // 0xD0
    s64 mLengthUs;                  // 0xD8
    s64 mStartTime;                 // 0xE0
    s32 mVideoTrack;                // 0xE8
    u8 _EC;
    u8 mReady;                      // 0xED
};

void OpenExtractorE6CFF8(ExtractorE6CFF8** out, void* source, u32 kind) __asm__("Fn_710096A910");  // 0x710096A910

static inline void SetExtractorE6CFF8(ReaderE6CFF8* r, u32 kind) {
    ExtractorE6CFF8* e;
    OpenExtractorE6CFF8(&e, r->mSource, kind);
    ExtractorE6CFF8* old = r->mExtractor;
    if (old != e) {
        r->mExtractor = e;
        if (old)
            old->Delete();
    }
}

void RunThreadE6CFF8(ReaderE6CFF8* r) __asm__("Fn_7100E6CFF8");

// 0x7100E6CFF8
void RunThreadE6CFF8(ReaderE6CFF8* r) {
    if (!r->mExtractor) {
        SetExtractorE6CFF8(r, 1);
        if (!r->mExtractor) {
            SetExtractorE6CFF8(r, 3);
            if (!r->mExtractor)
                SetExtractorE6CFF8(r, 2);
        }
    }
    if (r->mExtractor) {
        s32 count = -1;
        r->mExtractor->GetTrackCount(&count);
        ResizeTracksE6CFF8(&r->mTracks, count);
        for (s64 i = 0; i < count; i++) {
            TrackE6CFF8* t = &r->mTracks.mData[i];
            r->mExtractor->GetTrackFormat((s32)i, &t->mFormat);
            const char* mime = nullptr;
            bool video = false;
            if (t->mFormat.FindString("mime", &mime)) {
                if (!__builtin_strcmp(mime, "video/avc")) {
                    video = true;
                    t->mCodec = 2;
                } else if (!__builtin_strcmp(mime, "video/x-vnd.on2.vp8")) {
                    video = true;
                    t->mCodec = 3;
                } else if (!__builtin_strcmp(mime, "video/x-vnd.on2.vp9")) {
                    video = true;
                    t->mCodec = 4;
                } else if (!__builtin_strcmp(mime, "audio/mp4a-latm")) {
                    t->mCodec = 0;
                } else if (!__builtin_strcmp(mime, "audio/vorbis")) {
                    t->mCodec = 1;
                }
            }
            t->mFormat.FindInt64("durationUs", (long*)&t->mDurationUs);
            t->mFormat.FindInt32("bitrate", &t->mBitrate);
            t->mFormat.FindInt32("width", &t->mWidth);
            t->mFormat.FindInt32("height", &t->mHeight);
            t->mFormat.FindInt32("frame-rate", &t->mFrameRate);
            t->mFormat.FindInt32("channel-count", &t->mChannels);
            t->mFormat.FindInt32("sample-rate", &t->mSampleRate);
            if (video || !r->mDurationUs)
                r->mDurationUs = r->mLengthUs = t->mDurationUs;
            if (t->mCodec != -1)
                r->mExtractor->SelectTrack((s32)i);
        }
        s64 video = -1;
        r->mExtractor->GetVideoTrack(&video);
        s64 start = -1;
        r->mVideoTrack = (u64)video < (u64)(s64)r->mTracks.mCount ? (s32)video : -1;
        r->mExtractor->GetStartTime(&start);
        r->mStartTime = start;
    }
    u32 n = r->mTracks.mCount;
    r->mQueues.Resize(n);
    if (r->mOnReady)
        r->mOnReady(n, r->mUser, "<unknown>");
    __atomic_store_n(&r->mReady, 1, __ATOMIC_RELEASE);
}
