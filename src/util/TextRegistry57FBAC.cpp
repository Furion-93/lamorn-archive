// The texts of the game in the current language, found by the CRC-32 of their key. A text file comes with one table for
// each language and region (they are MSBT files: labels, which name the texts, and the texts themselves). Adding a file
// copies every text of the right table whose key is not known yet. 0x710057EE30 reads a file and adds it. Names are
// guesses.
// M: equiv (generated inputs) INCONCLUSIVE without notes, 85 % / 82 % covered; breaks are caught.
#include "util/Heap.h"
#include "util/Mutex.h"
#include "util/VectorInsert.h"  // placement new

void Free(void* ptr);  // 0x7100002A38
void CopyMemory(void* dst, const void* src, size_t size);  // 0x7100022260
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

extern const u32 gRegion __asm__("g_7101825004");    // 0x7101825004, see GetLanguageRegion
extern const u32 gLanguage __asm__("g_7101825008");  // 0x7101825008, see GetLanguage
extern const u32 kCrcTable[256] __asm__("g_71013C416C");  // 0x71013C416C
extern const u16 kEmptyText16[] __asm__("g_71013BF992");    // 0x71013BF992, u""
extern const u16 kInvalidIndex[] __asm__("g_71013CED44");  // 0x71013CED44, u"<Invalid Index>"
extern const s32 kTerminatorSize[3] __asm__("g_71013CEDC0");    // 0x71013CEDC0, negative, by mEncoding

// the buffer of a UTF-16 text, shared and counted
struct Text16Buffer {
    u64 mCapacity;  // 0x00, in characters
    s32 mRefs;      // 0x08
    u32 _0C;
    u16 mData[1];  // 0x10
};

struct Text16 {
    const u16* mData;
    Text16Buffer* mBuf;  // 0x08
    s64 mLength;         // 0x10

    static Text16Buffer* Alloc(u64 capacity) {
        Text16Buffer* buf = (Text16Buffer*)operator new[](capacity * 2 + 0x10, "NA(0)", nullptr);
        buf->mCapacity = capacity;
        buf->mRefs = 1;
        return buf;
    }
    // n copies of c
    Text16(s64 n, u16 c) {
        if (n == 0) {
            mData = kEmptyText16;
            mBuf = nullptr;
            mLength = 0;
            return;
        }
        Text16Buffer* buf = Alloc(n + 1);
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
    Text16(const u16* data, Text16Buffer* buf, s64 length) : mData(data), mBuf(buf), mLength(length) {}
    Text16(const Text16& other) : mData(other.mData), mBuf(other.mBuf), mLength(other.mLength) {
        __atomic_add_fetch(&mBuf->mRefs, 1, __ATOMIC_SEQ_CST);
    }
    ~Text16() {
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
        Text16Buffer* buf = Alloc(capacity);
        u16* data = buf->mData;
        if (mLength != 0) {
#pragma nounroll
            for (s64 i = 0; i < mLength; i++)
                data[i] = mData[i];
        }
        data[mLength] = 0;
        if (Text16Buffer* old = mBuf) {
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

// GUID of a text file
struct TextFileId {
    u64 a, b;
};

struct TextRecord {
    Text16 mText;      // 0x00
    TextFileId mFile;  // 0x18, where it is from

    TextRecord(const Text16& text, const TextFileId& file) : mText(text), mFile(file) {}
    TextRecord(TextRecord&& other)
        : mText(other.mText.mData, other.mText.mBuf, other.mText.mLength), mFile(other.mFile) {
        other.mText.mData = kEmptyText16;
        other.mText.mBuf = nullptr;
        other.mText.mLength = 0;
    }
};
static_assert(sizeof(TextRecord) == 0x28);

struct HashVector {
    s32 mCount;
    s32 mCapacity;
    u32* mData;  // 0x08

    void Grow2(u64 n) __asm__("_ZN13U32GrowVector5Grow2Em");  // 0x7100059E90
};

struct TextRecordVector {
    s32 mCount;
    s32 mCapacity;
    TextRecord* mData;  // 0x08
};

struct TextFileIdVector {
    s32 mCount;
    s32 mCapacity;
    TextFileId* mData;  // 0x08
};

void ReserveHashes(HashVector* self, size_t capacity) __asm__("_ZN11ConfigArray7ReserveEm");  // 0x7100647B74
void ReserveRecords(TextRecordVector* self, u64 capacity) __asm__("Fn_7100580718");  // 0x7100580718
void GrowRecords(TextRecordVector* self) __asm__("Fn_71005809D0");  // 0x71005809D0, room for one more
void ReserveFiles(TextFileIdVector* self, u64 capacity) __asm__("fn_710058067C");  // 0x710058067C

// a block of the file
struct TextBlock {
    const s32* mData;  // of the texts: the count, then the offset of each one
    u32 _08;
    u32 mSize;  // 0x0C
    u64 _10;
};

struct TextTable {
    u8 _00[0x10];
    s8 mEncoding;  // 0x10, 0 to 2: UTF-8, UTF-16, UTF-32
    u8 _11[7];
    TextBlock* mBlocks;  // 0x18
    s32 mLabelBlock;     // 0x20
    s32 mTextBlock;      // 0x24, -1: none

    const u16* GetText(s64 i) const {
        if (mTextBlock == -1)
            return nullptr;
        const s32* data = mBlocks[mTextBlock].mData;
        if (i >= data[0])
            return nullptr;
        return (const u16*)((const u8*)data + (u32)data[i + 1]);
    }
    // in characters, without the end
    s32 GetLength(s64 i) const {
        if (mTextBlock == -1)
            return -1;
        const s32* data = mBlocks[mTextBlock].mData;
        if (i >= data[0])
            return -1;
        if ((u32)mEncoding > 2)
            return -1;
        s32 end = i + 1 < data[0] ? data[i + 2] : mBlocks[mTextBlock].mSize;
        return (end - data[i + 1] + kTerminatorSize[mEncoding]) >> 1;
    }
};

struct NameBuffer {
    void* unk00;
    s32 refCount;  // 0x08
};

struct Name {
    const char* mData;
    NameBuffer* mBuf;  // 0x08
    u64 mLength;       // 0x10

    ~Name() {
        if (mBuf && __atomic_sub_fetch(&mBuf->refCount, 1, __ATOMIC_SEQ_CST) == 0)
            HeapFree(mBuf);
    }
};

struct TextFile {
    enum { kNumLanguages = 12 };

    TextFileId mId;          // 0x00
    TextTable* mTables[72];  // 0x10, region * kNumLanguages + language

    // that of the main language of the region when there is none for this one
    TextTable* GetTable(u32 region, u32 language) {
        s32 i = region * kNumLanguages + language;
        if (!mTables[i]) {
            switch (region) {
            case 0:  // Japan: Japanese
                i = 0;
                break;
            case 1:  // Americas, Europe and the unused region 3: English
            case 2:
            case 3:
                i = region * kNumLanguages | 1;
                break;
            case 4:  // China: simplified Chinese
                i = 4 * kNumLanguages + 9;
                break;
            case 5:  // Korea: Korean
                i = 5 * kNumLanguages + 11;
                break;
            default:  // English of the Americas
                i = 1 * kNumLanguages + 1;
                break;
            }
        }
        return mTables[i];
    }
};

// the label of a text
Name GetTextKey(TextFile* file, u32 region, u32 language, u32 i)
    __asm__("_Z10Init5804E0P9Obj5804E0mmm");  // 0x71005804E0

struct TextRegistry {
    HashVector mHashes;         // 0x00
    TextRecordVector mRecords;  // 0x10
    u8 _20[8];
    TextFileIdVector mFiles;   // 0x28
    nn::os::MutexType mMutex;  // 0x38

    // null when there is none with that key
    TextRecord* Find(u32 hash) {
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
        ReserveHashes(&mHashes, capacity);
        ReserveRecords(&mRecords, capacity);
    }
    void Insert(u32 hash, TextRecord&& record) {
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
        TextRecord* slot = mRecords.mData + idx;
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
            GrowRecords(&mRecords);
#pragma nounroll
        for (s64 i = m - 1; i >= vidx; i--) {
            new (&mRecords.mData[i + 1]) TextRecord(static_cast<TextRecord&&>(mRecords.mData[i]));
            mRecords.mData[i].mText.~Text16();
        }
        new (&mRecords.mData[vidx]) TextRecord(static_cast<TextRecord&&>(record));
        mRecords.mCount++;
    }

    void Add(TextFile* file) __asm__("Fn_710057FBAC");  // 0x710057FBAC
};

// 0x710057FBAC
void TextRegistry::Add(TextFile* file) {
    nn::os::LockMutex(&mMutex);
    TextFileId id = file->mId;
    TextFileId* it = mFiles.mData;
    TextFileId* end = it + mFiles.mCount;
#pragma nounroll
    for (; it != end; ++it) {
        if (id.a == it->a && id.b == it->b)
            break;
    }
    if (it == end) {
        {
            u64 need = (s64)mFiles.mCount + 1;
            u64 capacity = (u64)(s64)mFiles.mCapacity;
            if (need > capacity) {
                u64 doubled = capacity * 2;
                u64 next = doubled > 1 ? doubled : 1;
#pragma nounroll
                do {
                    capacity = next;
                    next <<= 1;
                } while (capacity < need);
                ReserveFiles(&mFiles, capacity);
            }
            if (mFiles.mCount >= mFiles.mCapacity)
                ReserveFiles(&mFiles, mFiles.mCapacity ? mFiles.mCapacity * 2 : 4);
            mFiles.mData[mFiles.mCount++] = id;
        }
        u32 region = gRegion;
        u32 language = gLanguage;
        TextTable* table = file->GetTable(region, language);
        if (table && table->mTextBlock != -1) {
            s32 count = table->mBlocks[table->mTextBlock].mData[0];
#pragma nounroll
            for (s64 i = 0; i < count; i++) {
                Name name = GetTextKey(file, region, language, i);
                u32 hash = 0xFFFFFFFF;
#pragma nounroll
                for (const char* p = name.mData; *p; p++)
                    hash = kCrcTable[(hash ^ (u8)*p) & 0xFF] ^ (hash >> 8);
                if (Find(hash))
                    continue;
                TextTable* t = file->GetTable(region, language);
                const u16* text = nullptr;
                if (t) {
                    text = t->GetText(i);
                    if (!text)
                        text = kInvalidIndex;
                }
                t = file->GetTable(region, language);
                s32 len = t ? t->GetLength(i) : 0;
                Reserve(mHashes.mCount + 1);
                Text16 copy(len, 'X');
                copy.Assign(text, len);
                Insert(hash, TextRecord(copy, id));
            }
        }
    }
    nn::os::UnlockMutex(&mMutex);
}
