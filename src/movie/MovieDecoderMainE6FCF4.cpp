// Main thread of a movie decoder (started by the stream setup, src/ctor/CtorE6F270.cpp): creates the SDK
// decoder for the stream's type, format and mode, hands it the four stream events, starts the input
// (MovieDecoder::Run), output and format threads (names by type: 1-3 video, 4-5 audio), then feeds every
// queued input chunk to the decoder until one carries the end flag (4). At the end it waits for the
// done event, raises the quit flag, wakes and joins the threads, stops the decoder, drains the queue
// of empty chunks and deletes the decoder. Names are guesses.
// Status M: block layout differs. equiv --max-insns 20000 --runs 400: EQUAL 98 %/98 %; swapped feed arguments
// and a wrong thread priority are caught (DIFFERENT).
#include "movie/MovieDecoder.h"

int InputMain(void* self) __asm__("_ZN12MovieDecoder3RunEv");  // 0x7100E7103C
int OutputMain(void* self) __asm__("_Z10InitE71438P9ObjE71438f");  // 0x7100E71438
int FormatMain(void* self) __asm__("Fn_7100E71760");  // 0x7100E71760

static inline const char* InputName(s32 type) {
    switch (type) {
    case 1:
    case 2:
    case 3:
        return "RetroFMV VideoDecoder Input";
    case 4:
    case 5:
        return "RetroFMV AudioDecoder Input";
    default:
        return "RetroFMV Decoder Input";
    }
}
static inline const char* OutputName(s32 type) {
    switch (type) {
    case 1:
    case 2:
    case 3:
        return "RetroFMV VideoDecoder Output";
    case 4:
    case 5:
        return "RetroFMV AudioDecoder Output";
    default:
        return "RetroFMV Decoder Output";
    }
}
static inline const char* FormatName(s32 type) {
    switch (type) {
    case 1:
    case 2:
    case 3:
        return "RetroFMV VideoDecoder Format";
    case 4:
    case 5:
        return "RetroFMV AudioDecoder Format";
    default:
        return "RetroFMV Decoder Format";
    }
}

int MovieDecoderMain(void* arg) __asm__("_Z22MovieDecoderMainE6FCF4Pv");  // 0x7100E6FCF4

// 0x7100E6FCF4
int MovieDecoderMain(void* arg) {  // hot
    MovieDecoder* self = (MovieDecoder*)arg;
    self->mDecoder.Reset(new ("NA(0)", nullptr)
                             movie::Decoder(self->mType, self->mFormat, self->mMode, movie::GetThreadPriority()));
    self->mEventList.mEvents[0] = &self->mEvents[0];
    self->mEventList.mEvents[1] = &self->mEvents[1];
    self->mEventList.mEvents[2] = &self->mEvents[2];
    self->mEventList.mEvents[3] = &self->mEvents[3];
    self->mDecoder->SetEvents(&self->mEventList);
    self->mDecoder->Unk10(self->mUnk20);
    self->mDecoder->Start();
    self->mInputThread.Start(ThreadName(InputName(self->mType)), InputMain, self, 1);
    self->mOutputThread.Start(ThreadName(OutputName(self->mType)), OutputMain, self, 1);
    self->mFormatThread.Start(ThreadName(FormatName(self->mType)), FormatMain, self, 1);
    self->mInputThread.SetPriority(self->mPriority);
    self->mOutputThread.SetPriority(self->mPriority);
    self->mFormatThread.SetPriority(self->mPriority);
    MovieChunk* chunk;
    do {
        nn::os::LockMutex(&self->mInputMutex);
        while (!self->mInput.mHead)
            nn::os::WaitConditionVariable(&self->mInputCond, &self->mInputMutex);
        chunk = self->mInput.mHead;
        self->mInput.Unlink(chunk);
        nn::os::UnlockMutex(&self->mInputMutex);
        if (self->mDecoder.mPtr) {
            nn::os::LockMutex(&self->mDecoderMutex);
            movie::Decoder* d = self->mDecoder.mPtr;
            s32 index = (s32)chunk->mIndex;
            int offset = chunk->mBuffer.Offset();
            int size = chunk->mBuffer.Size();
            d->Feed(index, offset, size, chunk->mTime, chunk->mFlags);
            nn::os::UnlockMutex(&self->mDecoderMutex);
        }
    } while (!(chunk->mFlags & MovieChunk::kLast));
    nn::os::WaitEvent(&self->mDoneEvent);
    self->mQuit = true;
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    nn::os::SignalEvent(&self->mEvents[0]);
    nn::os::SignalEvent(&self->mEvents[1]);
    nn::os::SignalEvent(&self->mEvents[2]);
    nn::os::SignalEvent(&self->mEvents[3]);
    self->mInputThread.Join(-1);
    self->mOutputThread.Join(-1);
    self->mFormatThread.Join(-1);
    self->mDecoder->Stop();
    for (;;) {
        nn::os::LockMutex(&self->mEmptyMutex);
        MovieChunk* head = self->mEmpty.mHead;
        nn::os::UnlockMutex(&self->mEmptyMutex);
        if (!head)
            break;
        nn::os::LockMutex(&self->mEmptyMutex);
        if (MovieChunk* c = self->mEmpty.mHead)
            self->mEmpty.Unlink(c);
        nn::os::UnlockMutex(&self->mEmptyMutex);
    }
    self->mDecoder.Reset(nullptr);
    return 0;
}
