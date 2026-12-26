// The registry calls of AudioDevice::Remove (audio/AudioEngine.cpp) for another object, and the ones that
// only read (vtable +0x20). Names are guesses.
#include "audio/AudioEngine.h"

template <u32 Offset>
struct RegistryUser {
    u8 _00[Offset];
    AudioRegistryOwner* mOwner;
    u8 mLock[0x20];  // nn::os::ReaderWriterLockType
};
typedef RegistryUser<0x1B8> AudioRegistry1B8;
typedef RegistryUser<0x1C8> AudioRegistry1C8;

bool RemoveDCDF78(AudioRegistry1B8* self, u64 handle) __asm__("Fn_7100DCDF78");
bool ContainsDCDFF8(AudioRegistry1C8* self, u64 handle) __asm__("Fn_7100DCDFF8");
bool ContainsDCE078(AudioRegistry1B8* self, u64 handle) __asm__("Fn_7100DCE078");

// 0x7100DCDF78
bool RemoveDCDF78(AudioRegistry1B8* self, u64 handle) {  // hot
    nn::os::ReaderWriterLockType* lock = (nn::os::ReaderWriterLockType*)self->mLock;
    nn::os::AcquireWriteLock(lock);
    AudioRegistry* registry = nullptr;
    bool ok = self->mOwner->Query(0x17, &registry) &&
        registry->Remove(handle);
    nn::os::ReleaseWriteLock(lock);
    return ok;
}

// 0x7100DCDFF8
bool ContainsDCDFF8(AudioRegistry1C8* self, u64 handle) {  // hot
    nn::os::ReaderWriterLockType* lock = (nn::os::ReaderWriterLockType*)self->mLock;
    nn::os::AcquireReadLock(lock);
    AudioRegistry* registry = nullptr;
    bool ok = self->mOwner->Query(0x17, &registry) &&
        registry->Contains(handle);
    nn::os::ReleaseReadLock(lock);
    return ok;
}

// 0x7100DCE078
bool ContainsDCE078(AudioRegistry1B8* self, u64 handle) {  // hot
    nn::os::ReaderWriterLockType* lock = (nn::os::ReaderWriterLockType*)self->mLock;
    nn::os::AcquireReadLock(lock);
    AudioRegistry* registry = nullptr;
    bool ok = self->mOwner->Query(0x17, &registry) &&
        registry->Contains(handle);
    nn::os::ReleaseReadLock(lock);
    return ok;
}
