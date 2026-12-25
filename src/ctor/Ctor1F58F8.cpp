// A resource cache with entries of 0x278 bytes: the first call builds them (two by Fn_71001357F0, the first
// set up by Fn_7100134DDC with 1600 x 900, the others by Init135C8C with their kind from 0x71013BF410); then the
// entry whose info (+0x10) has the key (+0xC) makes the resource (Fn_7100134850), or, without one,
// Fn_7100165454 does. Returns the resource handle. Names are guesses.
// Status M: equiv.py EQUAL (98 % / 100 % covered), mutants 20/20 caught; the init loop is peeled (not matching).
#include "main/MainLoop.h"

struct CacheDesc1F58F8 {
    u32 mWidth;
    u32 mHeight;
    u32 mUnk08;
    u32 mUnk0C;
};

struct CacheInfo1F58F8 {
    u8 _00[0xC];
    u32 mKey;  // 0x0C
};

struct CacheEntry1F58F8 {
    u8 _00[0x10];
    CacheInfo1F58F8* mInfo;  // 0x10
    u8 _18[0x278 - 0x18];
};

struct Cache1F58F8 {
    s32 mCount;
    u8 _04[4];
    CacheEntry1F58F8 mEntries[1];  // 0x08
};

extern const u32 g_71013BF410[] __asm__("g_71013BF410");  // the kind of every entry but the first

void Fn_71001357F0(CacheEntry1F58F8* entry, const CacheDesc1F58F8* desc) __asm__("Fn_71001357F0");
void Fn_7100134DDC(CacheEntry1F58F8* entry, const CacheDesc1F58F8* desc, u32 rate) __asm__("Fn_7100134DDC");
void Init135C8C(CacheEntry1F58F8* entry, const CacheDesc1F58F8* desc, u32 kind, CacheEntry1F58F8* first) __asm__(
    "_Z10Init135C8CP9Obj135C8CmmPh");
void Fn_7100134850(CacheEntry1F58F8* entry, const CacheDesc1F58F8* key, ResHandle* out) __asm__("Fn_7100134850");
ResHandle Fn_7100165454(u32 a, u32 b, u32 key, u32 unk3, u32 unk4, s32 unk5, u8* out) __asm__("Fn_7100165454");

ResHandle Fn_71001F58F8(Cache1F58F8* self, u32 a, u32 b, u32 key) __asm__("Fn_71001F58F8");

// 0x71001F58F8
ResHandle Fn_71001F58F8(Cache1F58F8* self, u32 a, u32 b, u32 key) {
    if (self->mCount == 0) {
        CacheDesc1F58F8 desc;
        *(u64*)&desc = 1;
        desc.mUnk08 = 1;
        Fn_71001357F0(&self->mEntries[0], &desc);
        self->mCount++;
        *(u64*)&desc = 1;
        desc.mUnk08 = 1;
        Fn_71001357F0(&self->mEntries[self->mCount], &desc);
        self->mCount++;
        desc = {1600, 900, 1, 1};
        Fn_7100134DDC(&self->mEntries[0], &desc, 30);
        for (s64 i = 0; i < self->mCount; i++) {
            if (i != 0)
                Init135C8C(&self->mEntries[i], &desc, g_71013BF410[i], &self->mEntries[0]);
        }
    }
    ResHandle result;
    s32 n = self->mCount;
    CacheEntry1F58F8* e = self->mEntries;
    CacheEntry1F58F8* end = self->mEntries + n;
    for (; e != end; e++) {
        if (e->mInfo->mKey == key)
            break;
    }
    if (e != end) {
        CacheDesc1F58F8 k = {a, b, 1, 1};
        Fn_7100134850(e, &k, &result);
        return result;
    }
    u8 flag;
    ResHandle made = Fn_7100165454(a, b, key, 1, 0, -1, &flag);
    if (result.mData != made.mData) {
        result.mObj.ReleaseRef();
        result.mData = made.mData;
        result.mObj.mPtr = made.mObj.mPtr;
        made.mData = nullptr;
        made.mObj.mPtr = &gNullResource;
        made.mObj.mPtr->AddRef();
    }
    return result;
}
