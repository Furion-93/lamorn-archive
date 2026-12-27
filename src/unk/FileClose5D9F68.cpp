// Closes a file and opens it for reading or writing (fs/File.h). A file that was written is flushed first, and when
// that fails it stays as it is. Names are guesses.
#include "fs/File.h"

// m: block order (the original returns 0 for closed files right before the shared epilogue)
// 0x71005D9F68
u8 PathFile::Close() {
    if (mState == kWriting) {
        u8 failed = (u8)mFile.Flush();  // cold
        if (failed != 0)  // cold
            return failed;  // cold
    }
    if ((u32)mState <= kWriting) {
        nn::fs::CloseFile(mFile.GetHandle());
        mState = kClosedByClose;
    }
    return 0;
}

// 0x71002265D8
u8 PathFile::OpenForRead() {
    if (mState == kWriting) {
        u8 failed = (u8)mFile.Flush();
        if (failed != 0)
            return failed;
        if (mState == kWriting) {
            nn::fs::CloseFile(mFile.GetHandle());
            mState = kClosed;
        }
    }
    if (mState == kReading)
        return 0;
    char* path = (char*)__builtin_alloca(sizeof(mBuffer));
    ExpandPath(path, sizeof(mBuffer), &mPath);
    u8 failed = OpenDiskFile(&mFile, path, kFileRead);
    if (failed != 0)
        return failed;
    mState = kReading;
    return 0;
}

// 0x7100483794, a file that Close has closed goes on with what it had, else it starts empty
u8 PathFile::OpenForWrite() {
    if (mState == kWriting)
        return 0;
    u32 mode;
    if (mState == kClosed) {
        mode = kFileWriteNew;
    } else if (mState == kReading) {
        nn::fs::CloseFile(mFile.GetHandle());
        mState = kClosed;
        mode = kFileWriteNew;
    } else {
        mode = kFileWrite;
    }
    char* path = (char*)__builtin_alloca(sizeof(mBuffer));
    ExpandPath(path, sizeof(mBuffer), &mPath);
    u8 failed = OpenDiskFile(&mFile, path, mode);
    if (failed != 0)
        return failed;
    mState = kWriting;
    return 0;
}
