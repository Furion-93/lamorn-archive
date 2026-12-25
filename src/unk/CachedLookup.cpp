// Lookups that remember the last value per key: Get asks the source (vtable +0x60) under a lock and
// keeps the result in the key's entry. Three instances (two with an os mutex, one with a busy mutex);
// names are guesses.
#include "util/Mutex.h"

namespace nn::os {
struct BusyMutexType {
    u8 storage[0x18];
};
void LockBusyMutex(BusyMutexType* mutex);
void UnlockBusyMutex(BusyMutexType* mutex);
}  // namespace nn::os

inline void LockOs(nn::os::MutexType* m) { nn::os::LockMutex(m); }
inline void UnlockOs(nn::os::MutexType* m) { nn::os::UnlockMutex(m); }
inline void LockOs(nn::os::BusyMutexType* m) { nn::os::LockBusyMutex(m); }
inline void UnlockOs(nn::os::BusyMutexType* m) { nn::os::UnlockBusyMutex(m); }

class ILookupSource {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual bool Get(u8 key, u64* out);  // +0x60
};

struct CachedEntry {
    u64 unk00;
    u64 unk08;
    u64 value;  // 0x10
};

template <typename LockType, int Id>
struct CachedLookup {
    void* vtable;
    ILookupSource* mSource;  // 0x08
    u64 unk10;
    LockType mLock;          // 0x18
    CachedEntry mEntries[27];

    bool Get(u8 key, CachedEntry** out);
};

#define CACHED_CASE(k)                    \
    case k: {                             \
        u64 value;                        \
        ok = mSource->Get(k, &value);     \
        if (ok) {                         \
            mEntries[k].value = value;    \
            *out = &mEntries[k];          \
        }                                 \
        break;                            \
    }

template <typename LockType, int Id>
bool CachedLookup<LockType, Id>::Get(u8 key, CachedEntry** out) {
    LockOs(&mLock);
    bool ok;
    switch (key) {
        CACHED_CASE(0)
        CACHED_CASE(1)
        CACHED_CASE(2)
        CACHED_CASE(3)
        CACHED_CASE(4)
        CACHED_CASE(5)
        CACHED_CASE(6)
        CACHED_CASE(7)
        CACHED_CASE(8)
        CACHED_CASE(9)
        CACHED_CASE(10)
        CACHED_CASE(11)
        CACHED_CASE(12)
        CACHED_CASE(13)
        CACHED_CASE(14)
        CACHED_CASE(15)
        CACHED_CASE(16)
        CACHED_CASE(17)
        CACHED_CASE(18)
        CACHED_CASE(19)
        CACHED_CASE(20)
        CACHED_CASE(21)
        CACHED_CASE(22)
        CACHED_CASE(23)
        CACHED_CASE(24)
        CACHED_CASE(25)
        CACHED_CASE(26)
    default:
        ok = mSource->Get(key, (u64*)out);
        break;
    }
    UnlockOs(&mLock);
    return ok;
}

template struct CachedLookup<nn::os::MutexType, 0>;      // Get: 0x7100D45E64
template struct CachedLookup<nn::os::MutexType, 1>;      // Get: 0x7100D476E0
template struct CachedLookup<nn::os::BusyMutexType, 2>;  // Get: 0x7100D48F98
