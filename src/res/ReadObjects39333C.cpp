// Makes the objects of an asset from its bytes. The bytes are gone through twice: first the records are counted, so
// that the list has room, then each record's object is read. The GUIDs that the objects carry are collected without
// repeats. Names are guesses. M (equiv --real --no-step-in over tools/synth/ReadObjects39333C.py: REAL-EQUAL, 75
// %/72 % covered, the rest unreachable here (owned stream, non-null moved-from elements); 14 of 17 executed mutants
// caught): bigger than the original (0x7EC vs 0x640 bytes), block layout differs.
#include "game/MemoryStream.h"
#include "memory/Alloc.h"
#include "res/AssetRequest.h"
#include "util/Heap.h"
#include "util/VectorInsert.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

struct LoadedObject {
    u8 _00[0xD0];
    u64 mGuid[2];  // 0xD0
};

void DestroyObject(LoadedObject* obj) __asm__("Fn_71006D2090");

struct OwnedObject {
    LoadedObject* mPtr;
    OwnedObject(OwnedObject&& o) : mPtr(o.mPtr) { o.mPtr = nullptr; }
    ~OwnedObject() {
        if (LoadedObject* p = mPtr) {
            mPtr = nullptr;
            DestroyObject(p);
        }
    }
};

struct ObjectGuid {
    u64 mWords[2];
};

struct LoadedObjects {
    s32 mCount;
    s32 mCapacity;
    OwnedObject* mData;

    static OwnedObject* Allocate(u64 cap) {
        return cap * 8 ? (OwnedObject*)operator new[](cap * 8, "NA(0)", nullptr) : nullptr;
    }
    static void Release(OwnedObject* data) { HeapFree(data); }
};

struct ObjectGuids {
    s32 mCount;
    s32 mCapacity;
    ObjectGuid* mData;

    static ObjectGuid* Allocate(u64 cap) { return (ObjectGuid*)AllocTagged(cap * 16, 2, 1, 8, "NA(0)", "uint8"); }
    static void Release(ObjectGuid* data) { HeapFree(data); }
};

struct AssetObjects {
    LoadedObjects mObjects;  // 0x00
    ObjectGuids mGuids;      // 0x10
    AssetRef mAsset;         // 0x20
};

struct ObjectsAsset {
    u8 _000[0x268];
    s32 mSize;        // 0x268
    u8 _26C[4];
    const u8* mData;  // 0x270
};

struct RecordHeader {
    u64 mTag;
    u64 mSize;  // 0x08
    u8 _10[0x18];  // written up to +0x24
};

void ReadHeader(RecordHeader* out, CInputStream* in) __asm__("Fn_710036D114");
OwnedObject ReadObject(CInputStream* in, void* unused) __asm__("fn_7100ECA324");

// the stream, also destroyed when the scope ends
struct LocalStream {
    LocalStream(const u8* data, u64 size) { mStream.Init(data, size); }
    ~LocalStream() { mStream.Destroy(); }
    CInputStream* Get() { return mStream.Base(); }

    MemoryStream mStream;
};

void ReadObjects(AssetObjects* self) __asm__("fn_710039333C");

// 0x710039333C
void ReadObjects(AssetObjects* self) {
    AssetRef ref(self->mAsset);
    ObjectsAsset* data = (ObjectsAsset*)GetAssetData(&ref);
    u64 size = (u64)(s64)data->mSize;
    if (size != 0) {
        u64 count = 0;
        {
            LocalStream in(data->mData, size);
            do {
                RecordHeader header;
                ReadHeader(&header, in.Get());
                in.Get()->SkipInline(header.mSize);
                count++;
            } while (in.Get()->mTotalRead < size);
        }
        ReserveElements<OwnedObject>(&self->mObjects, count);
        LocalStream in(data->mData, size);
        do {
            {
                RecordHeader header;
                ReadHeader(&header, in.Get());
            }
            OwnedObject obj = ReadObject(in.Get(), nullptr);
            LoadedObject* p = obj.mPtr;
            if (p->mGuid[0] != 0 || p->mGuid[1] != 0) {
                ObjectGuids* guids = &self->mGuids;
                ObjectGuid* it = guids->mData;
                ObjectGuid* end = guids->mData + guids->mCount;
                for (; it != end; ++it)
                    if (it->mWords[0] == p->mGuid[0] && it->mWords[1] == p->mGuid[1])
                        break;
                if (it == end) {
                    ReserveElements<ObjectGuid>(guids, (u64)(s64)(guids->mCount * 2 + 1));
                    if (guids->mCount >= guids->mCapacity)
                        ReserveElements<ObjectGuid>(guids, guids->mCapacity ? guids->mCapacity * 2 : 4);
                    ObjectGuid& guid = guids->mData[guids->mCount++];
                    guid.mWords[0] = p->mGuid[0];
                    guid.mWords[1] = p->mGuid[1];
                }
            }
            LoadedObjects* objs = &self->mObjects;
            if (objs->mCount >= objs->mCapacity)
                ReserveElements<OwnedObject>(objs, objs->mCapacity ? objs->mCapacity * 2 : 4);
            LoadedObject* moved = obj.mPtr;
            obj.mPtr = nullptr;
            objs->mData[objs->mCount++].mPtr = moved;
        } while (in.Get()->mTotalRead < size);
    }
}
