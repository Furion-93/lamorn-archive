// Registers a text source with a registry (under its mutex): a source is added once (by its 16-byte key);
// then every string of the source's table for the current language and region (falling back to the
// language's default region) is hashed by its name (CRC-32 without the final inversion) and, when the hash
// is new, inserted into the sorted hash map together with a copy of the UTF-16 text and the source's key.
// Called from Init57EE30. Names are guesses.
// M: equiv (generated inputs) INCONCLUSIVE without notes, 85 % / 82 % covered; breaks are caught.
#include "util/Heap.h"
#include "util/Mutex.h"
#include "util/VectorInsert.h"  // placement new

void Free(void* ptr);  // 0x7100002A38
void CopyMemory(void* dst, const void* src, size_t size);  // 0x7100022260
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

extern const u32 gLanguage57FBAC __asm__("g_7101825004");  // 0x7101825004
extern const u32 gRegion57FBAC __asm__("g_7101825008");    // 0x7101825008
extern const u32 kCrcTable57FBAC[256] __asm__("g_71013C416C");  // 0x71013C416C
extern const u16 kEmpty57FBAC[] __asm__("g_71013BF992");    // 0x71013BF992, u""
extern const u16 kInvalid57FBAC[] __asm__("g_71013CED44");  // 0x71013CED44, u"<I..."
extern const s32 kTerm57FBAC[3] __asm__("g_71013CEDC0");    // 0x71013CEDC0, -1 -2 -4 per character size

// UTF-16 text with a shared, reference counted buffer
struct TextBuf57FBAC {
    u64 mCapacity;  // 0x00, in characters
    s32 mRefs;      // 0x08
    u32 _0C;
    u16 mData[1];   // 0x10
};

struct Text57FBAC {
    const u16* mData;
    TextBuf57FBAC* mBuf;  // 0x08
    s64 mLength;          // 0x10

    static TextBuf57FBAC* Alloc(u64 capacity) {
        TextBuf57FBAC* buf = (TextBuf57FBAC*)operator new[](capacity * 2 + 0x10, "NA(0)", nullptr);
        buf->mCapacity = capacity;
        buf->mRefs = 1;
        return buf;
    }
    // n copies of c
    Text57FBAC(s64 n, u16 c) {
        if (n == 0) {
            mData = kEmpty57FBAC;
            mBuf = nullptr;
            mLength = 0;
            return;
        }
        TextBuf57FBAC* buf = Alloc(n + 1);
        u16* data = buf->mData;
        data[0] = 0;
#pragma nounroll
        for (s64 i = 0; i < n; i++)
            data[i] = c;
        data[n] = 0;
        mData = data;
        mBuf = buf;
        mLength = n;
    }
    Text57FBAC(const u16* data, TextBuf57FBAC* buf, s64 length) : mData(data), mBuf(buf), mLength(length) {}
    Text57FBAC(const Text57FBAC& other) : mData(other.mData), mBuf(other.mBuf), mLength(other.mLength) {
        __atomic_add_fetch(&mBuf->mRefs, 1, __ATOMIC_SEQ_CST);
    }
    ~Text57FBAC() {
        if (mBuf && __atomic_sub_fetch(&mBuf->mRefs, 1, __ATOMIC_SEQ_CST) == 0)
            HeapFree(mBuf);
    }
    // a buffer of its own with room for `need` characters
    void Reserve(u64 need) {
        u64 capacity = need;
        if (mBuf) {
            if (mBuf->mRefs == 1 && mBuf->mCapacity >= need)
                return;
            u64 old = mBuf->mCapacity;
            if (old < need) {
                u64 next = old < 8 ? 8 : old;
#pragma nounroll
                do {
                    capacity = next;
                    next <<= 1;
                } while (capacity < need);
            }
        }
        TextBuf57FBAC* buf = Alloc(capacity);
        u16* data = buf->mData;
        if (mLength != 0) {
#pragma nounroll
            for (s64 i = 0; i < mLength; i++)
                data[i] = mData[i];
        }
        data[mLength] = 0;
        if (TextBuf57FBAC* old = mBuf) {
            if (__atomic_sub_fetch(&old->mRefs, 1, __ATOMIC_SEQ_CST) == 0)
                Free(old);
        }
        mData = data;
        mBuf = buf;
    }
    void Assign(const u16* text, s64 n) {
        Reserve(n + 1);
        CopyMemory((u16*)mData, text, n * 2);
        mLength = n;
    }
};

struct Key57FBAC {
    u64 a, b;
};

struct Record57FBAC {
    Text57FBAC mText;  // 0x00
    Key57FBAC mKey;    // 0x18

    Record57FBAC(const Text57FBAC& text, const Key57FBAC& key) : mText(text), mKey(key) {}
    Record57FBAC(Record57FBAC&& other) : mText(other.mText.mData, other.mText.mBuf, other.mText.mLength), mKey(other.mKey) {
        other.mText.mData = kEmpty57FBAC;
        other.mText.mBuf = nullptr;
        other.mText.mLength = 0;
    }
};
static_assert(sizeof(Record57FBAC) == 0x28);

struct KeyVector57FBAC {
    s32 mCount;
    s32 mCapacity;
    u32* mData;  // 0x08

    void Grow2(u64 n) __asm__("_ZN13U32GrowVector5Grow2Em");  // 0x7100059E90
};

struct RecordArray57FBAC {
    s32 mCount;
    s32 mCapacity;
    Record57FBAC* mData;  // 0x08
};

struct SourceVector57FBAC {
    s32 mCount;
    s32 mCapacity;
    Key57FBAC* mData;  // 0x08
};

void ReserveKeys57FBAC(KeyVector57FBAC* self, size_t capacity) __asm__("_ZN11ConfigArray7ReserveEm");  // 0x7100647B74
void ReserveRecords57FBAC(RecordArray57FBAC* self, u64 capacity) __asm__("Fn_7100580718");  // 0x7100580718
void GrowRecords57FBAC(RecordArray57FBAC* self) __asm__("Fn_71005809D0");  // 0x71005809D0, room for one more
void ReserveSources57FBAC(SourceVector57FBAC* self, u64 capacity) __asm__("fn_710058067C");  // 0x710058067C

struct StringEntry57FBAC {
    const s32* mData;  // count, then the offset of each string
    u32 _08;
    u32 mSize;  // 0x0C, the end of the last string
    u64 _10;
};

struct StringTable57FBAC {
    u8 _00[0x10];
    s8 mCharKind;  // 0x10, 0..2: 1, 2 or 4 bytes
    u8 _11[7];
    StringEntry57FBAC* mEntries;  // 0x18
    u8 _20[4];
    s32 mEntry;  // 0x24, -1: none

    const u16* Text(s64 i) const {
        if (mEntry == -1)
            return nullptr;
        const s32* data = mEntries[mEntry].mData;
        if (i >= data[0])
            return nullptr;
        return (const u16*)((const u8*)data + (u32)data[i + 1]);
    }
    s32 Length(s64 i) const {
        if (mEntry == -1)
            return -1;
        const s32* data = mEntries[mEntry].mData;
        if (i >= data[0])
            return -1;
        if ((u32)mCharKind > 2)
            return -1;
        s32 end = i + 1 < data[0] ? data[i + 2] : mEntries[mEntry].mSize;
        return (end - data[i + 1] + kTerm57FBAC[mCharKind]) >> 1;
    }
};

struct NameBuf57FBAC {
    void* unk00;
    s32 refCount;  // 0x08
};

struct Name57FBAC {
    const char* mData;
    NameBuf57FBAC* mBuf;  // 0x08
    u64 mLength;         // 0x10

    ~Name57FBAC() {
        if (mBuf && __atomic_sub_fetch(&mBuf->refCount, 1, __ATOMIC_SEQ_CST) == 0)
            HeapFree(mBuf);
    }
};

struct TextSource57FBAC {
    Key57FBAC mKey;                   // 0x00
    StringTable57FBAC* mTables[72];   // 0x10, language * 12 + region

    StringTable57FBAC* Table(u32 language, u32 region) {
        s32 i = language * 12 + region;
        if (!mTables[i]) {
            switch (language) {
            case 0:
                i = 0;
                break;
            case 1:
            case 2:
            case 3:
                i = language * 12 | 1;
                break;
            case 4:
                i = 57;
                break;
            case 5:
                i = 71;
                break;
            default:
                i = 13;
                break;
            }
        }
        return mTables[i];
    }
};

Name57FBAC NameOf57FBAC(TextSource57FBAC* source, u32 language, u32 region, u32 i) __asm__("_Z10Init5804E0P9Obj5804E0mmm");  // 0x71005804E0

struct TextRegistry57FBAC {
    KeyVector57FBAC mHashes;        // 0x00
    RecordArray57FBAC mRecords;     // 0x10
    u8 _20[8];
    SourceVector57FBAC mSources;    // 0x28
    nn::os::MutexType mMutex;       // 0x38

    Record57FBAC* Find(u32 hash) {
        u32* first = mHashes.mData;
        u32* end = first + mHashes.mCount;
        s64 len = end - first;
        u32* it = first;
        while (len > 0) {
            s64 half = (u64)len >> 1;
            u32* mid = it + half;
            if (*mid < hash) {
                it = mid + 1;
                len -= half + 1;
            } else {
                len = half;
            }
        }
        if (it != end && !(hash < *it))
            return mRecords.mData + (it - first);
        return nullptr;
    }
    void Reserve(u64 need) {
        u64 capacity = (u64)(s64)mHashes.mCapacity;
        if (need <= capacity)
            return;
        u64 doubled = capacity * 2;
        u64 next = doubled > 1 ? doubled : 1;
#pragma nounroll
        do {
            capacity = next;
            next <<= 1;
        } while (capacity < need);
        ReserveKeys57FBAC(&mHashes, capacity);
        ReserveRecords57FBAC(&mRecords, capacity);
    }
    void Insert(u32 hash, Record57FBAC&& record) {
        u32* first = mHashes.mData;
        s64 n = mHashes.mCount;
        u32* it = first;
        s64 len = n;
        while (len > 0) {
            s64 half = (u64)len >> 1;
            u32* mid = it + half;
            if (*mid < hash) {
                it = mid + 1;
                len -= half + 1;
            } else {
                len = half;
            }
        }
        s64 idx = it - first;
        Record57FBAC* slot = mRecords.mData + idx;
        if ((u32)(n + 1) > (u32)mHashes.mCapacity)
            mHashes.Grow2(1);
#pragma nounroll
        for (s64 i = n - 1; i >= idx; i--)
            mHashes.mData[i + 1] = mHashes.mData[i];
        mHashes.mData[idx] = hash;
        mHashes.mCount++;
        s64 vidx = slot - mRecords.mData;
        s64 m = mRecords.mCount;
        if ((u32)(m + 1) > (u32)mRecords.mCapacity)
            GrowRecords57FBAC(&mRecords);
#pragma nounroll
        for (s64 i = m - 1; i >= vidx; i--) {
            new (&mRecords.mData[i + 1]) Record57FBAC(static_cast<Record57FBAC&&>(mRecords.mData[i]));
            mRecords.mData[i].mText.~Text57FBAC();
        }
        new (&mRecords.mData[vidx]) Record57FBAC(static_cast<Record57FBAC&&>(record));
        mRecords.mCount++;
    }

    void Register(TextSource57FBAC* source) __asm__("Fn_710057FBAC");  // 0x710057FBAC
};

// 0x710057FBAC
void TextRegistry57FBAC::Register(TextSource57FBAC* source) {
    nn::os::LockMutex(&mMutex);
    Key57FBAC key = source->mKey;
    Key57FBAC* it = mSources.mData;
    Key57FBAC* end = it + mSources.mCount;
#pragma nounroll
    for (; it != end; ++it) {
        if (key.a == it->a && key.b == it->b)
            break;
    }
    if (it == end) {
        {
            u64 need = (s64)mSources.mCount + 1;
            u64 capacity = (u64)(s64)mSources.mCapacity;
            if (need > capacity) {
                u64 doubled = capacity * 2;
                u64 next = doubled > 1 ? doubled : 1;
#pragma nounroll
                do {
                    capacity = next;
                    next <<= 1;
                } while (capacity < need);
                ReserveSources57FBAC(&mSources, capacity);
            }
            if (mSources.mCount >= mSources.mCapacity)
                ReserveSources57FBAC(&mSources, mSources.mCapacity ? mSources.mCapacity * 2 : 4);
            mSources.mData[mSources.mCount++] = key;
        }
        u32 language = gLanguage57FBAC;
        u32 region = gRegion57FBAC;
        StringTable57FBAC* table = source->Table(language, region);
        if (table && table->mEntry != -1) {
            s32 count = table->mEntries[table->mEntry].mData[0];
#pragma nounroll
            for (s64 i = 0; i < count; i++) {
                Name57FBAC name = NameOf57FBAC(source, language, region, i);
                u32 hash = 0xFFFFFFFF;
#pragma nounroll
                for (const char* p = name.mData; *p; p++)
                    hash = kCrcTable57FBAC[(hash ^ (u8)*p) & 0xFF] ^ (hash >> 8);
                if (Find(hash))
                    continue;
                StringTable57FBAC* t = source->Table(language, region);
                const u16* text = nullptr;
                if (t) {
                    text = t->Text(i);
                    if (!text)
                        text = kInvalid57FBAC;
                }
                t = source->Table(language, region);
                s32 len = t ? t->Length(i) : 0;
                Reserve(mHashes.mCount + 1);
                Text57FBAC copy(len, 'X');
                copy.Assign(text, len);
                Insert(hash, Record57FBAC(copy, key));
            }
        }
    }
    nn::os::UnlockMutex(&mMutex);
}
