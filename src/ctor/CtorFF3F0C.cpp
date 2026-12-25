// Activates an object's targets: fn_71001C2C70 lists the ids linked to it (hash 0xB6AFBCED, kind 0x17982019);
// each that resolves to an entity gets the event 'ICTV' with an empty payload. Then every entry at 0x3C0
// sends its message to the world and the list is cleared. Names are guesses.
#include "util/RefCounted.h"

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

void Free(void* ptr);

// {key, reference}
template <class T>
struct TSharedPtr {
    u64 mKey;
    RefCounted* mObj;
};

struct EventPoster;
// EventPoster::Post(unsigned int, TSharedPtr<void> const&); the id is passed as a full register here
void PostFF3F0C(EventPoster* poster, u64 id, const TSharedPtr<void>& payload) __asm__("_ZN11EventPoster4PostEjRK10TSharedPtrIvE");

struct EntityFF3F0C {
    u8 mPad0[0x20];
    EventPoster* mPoster;  // 0x20
};

// filled by fn_71001C2C70; the caller frees the data
struct IdListFF3F0C {
    s32 mCount;   // 0x00
    s32 mCapacity;  // 0x04, read by the callee
    u32* mData;   // 0x08
};

struct EntryFF3F0C {
    u64 mUnk0;
    u8 mKey[0x10];  // 0x08
};

struct MessageFF3F0C {
    u64 mKind;   // 0x00
    u64 mValue;  // 0x08
};

struct ObjFF3F0C {
    u8 mPad0[0x18];
    u32 mId;  // 0x18
    u8 mPad1C[0x39C];
    s32 mEntryCount;  // 0x3B8
    u8 mPad3BC[0x4];
    EntryFF3F0C* mEntries;  // 0x3C0
    u8 mPad3C8[0x1];
    u8 mUnk3C9;  // 0x3C9
    u8 mPad3CA[0x6];
    u8 mSender[1];  // 0x3D0
};

void Fn_71001C2C70(ObjFF3F0C*, u8*, u32, u32, IdListFF3F0C*) __asm__("Fn_71001C2C70");
EntityFF3F0C* Fn_710033F0D8(u8*, u32) __asm__("Fn_710033F0D8");
u32 Fn_7100F020E0(u8*) __asm__("Fn_7100F020E0");
void Fn_7101030710(u8*, u8*, u32, MessageFF3F0C*) __asm__("Fn_7101030710");

void Fn_7100FF3F0C(ObjFF3F0C* self, u8* world) __asm__("Fn_7100FF3F0C");

// 0x7100FF3F0C
void Fn_7100FF3F0C(ObjFF3F0C* self, u8* world) {  // hot
    self->mUnk3C9 = 0;
    IdListFF3F0C ids = {};
    Fn_71001C2C70(self, world + 0x38, 0xB6AFBCED, 0x17982019, &ids);
    if (ids.mCount) {
#pragma nounroll
        for (u32 *id = ids.mData, *end = ids.mData + ids.mCount; id != end; ++id) {
            EntityFF3F0C* e = Fn_710033F0D8(world + 0x38, *id);
            if (e) {
                EventPoster* poster = e->mPoster;
                TSharedPtr<void> payload;
                payload.mKey = 0;
                payload.mObj = &gEmptyKeyedObject;
                payload.mObj->AddRef();
                PostFF3F0C(poster, 0x49435456, payload);
                if (__atomic_sub_fetch(&payload.mObj->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    payload.mObj->Destroy();  // warm 100
            }
        }
    }
    if (s32 n = self->mEntryCount) {
#pragma nounroll
        for (EntryFF3F0C *e = self->mEntries, *end = e + n; e != end; ++e) {
            u32 v = Fn_7100F020E0(e->mKey);
            MessageFF3F0C msg = {((v >> 8) & 0xFF00) | 1, __builtin_bswap32(v)};
            Fn_7101030710(self->mSender, world, self->mId, &msg);
        }
    }
    self->mEntryCount = 0;
    Free(ids.mData);
}
