// Reads the objects of an asset's buffer (+0x270, size +0x268) through an in-memory stream: a first pass
// counts the sized records (Fn_710036D114 header, record skipped) and reserves the object vector, the
// second reads each record's object (fn_7100ECA324); the distinct non-null 16-byte keys (+0xD0) of the
// objects go into the key vector (+0x10) and the objects into the object vector (+0x00). Names are guesses.
// M (equiv --real --no-step-in over tools/synth/ReadObjects39333C.py: REAL-EQUAL, 75 %/72 % covered, the rest
// unreachable here (owned stream, non-null moved-from elements); 14 of 17 executed mutants caught):
// bigger than the original (0x7EC vs 0x640 bytes), block layout differs.
#include "game/AssetRef.h"
#include "game/InputStream.h"
#include "memory/Alloc.h"
#include "util/Heap.h"
#include "util/VectorInsert.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

extern const u8 gMemoryInStreamVtable39333C[] __asm__("g_7101774F80");  // 0x7101774F80
extern const u8 gInputStreamVtable39333C[] __asm__("g_71017737E0");     // 0x71017737E0

struct Object39333C {
    u8 _00[0xD0];
    u64 mKey[2];  // 0xD0
};

void DestroyObject6D2090(Object39333C* obj) __asm__("Fn_71006D2090");

struct OwnedObject39333C {
    Object39333C* mPtr;
    OwnedObject39333C(OwnedObject39333C&& o) : mPtr(o.mPtr) { o.mPtr = nullptr; }
    ~OwnedObject39333C() {
        if (Object39333C* p = mPtr) {
            mPtr = nullptr;
            DestroyObject6D2090(p);
        }
    }
};

struct Key39333C {
    u64 mWords[2];
};

struct ObjectVec39333C {
    s32 mCount;
    s32 mCapacity;
    OwnedObject39333C* mData;

    static OwnedObject39333C* Allocate(u64 cap) {
        return cap * 8 ? (OwnedObject39333C*)operator new[](cap * 8, "NA(0)", nullptr) : nullptr;
    }
    static void Release(OwnedObject39333C* data) { HeapFree(data); }
};

struct KeyVec39333C {
    s32 mCount;
    s32 mCapacity;
    Key39333C* mData;

    static Key39333C* Allocate(u64 cap) { return (Key39333C*)AllocTagged(cap * 16, 2, 1, 8, "NA(0)", "uint8"); }
    static void Release(Key39333C* data) { HeapFree(data); }
};

struct Objects39333C {
    ObjectVec39333C mObjects;  // 0x00
    KeyVec39333C mKeys;        // 0x10
    AssetRef mAsset;           // 0x20
};

struct AssetData39333C {
    u8 _000[0x268];
    s32 mSize;       // 0x268
    u8 _26C[4];
    const u8* mData; // 0x270
};

struct AssetHolder39333C {
    u8 _00[8];
    AssetData39333C* mData;  // 0x08
};

struct Header39333C {
    u64 mTag;
    u64 mSize;  // 0x08
    u8 _10[0x18];  // written up to +0x24
};

void ReadHeader36D114(Header39333C* out, CInputStream* in) __asm__("Fn_710036D114");
OwnedObject39333C ReadObjectECA324(CInputStream* in, void* unused) __asm__("fn_7100ECA324");

// the stream as CMemoryInStream's constructor and the destructor leave it, inline
struct LocalStream39333C {
    alignas(8) u8 mBytes[sizeof(CInputStream)];
    CInputStream* Get() { return (CInputStream*)mBytes; }

    LocalStream39333C(const u8* data, u64 size) {
        CInputStream* s = Get();
        *(const void**)s = gMemoryInStreamVtable39333C;
        s->mPos = 0;
        s->mSize = size;
        s->mCapacity = size;
        s->mData = data;
        s->mOwned = 0;
        s->mInMemory = 1;
        s->mPooled = 0;
        s->mTotalRead = 0;
        s->mNativeOrder = 1;
        s->mNoDirect = 0;
    }
    ~LocalStream39333C() {
        CInputStream* s = Get();
        *(const void**)s = gInputStreamVtable39333C;
        if (s->mOwned) {
            if (s->mPooled)
                FreeStreamBuffer(s->mData);
            else
                HeapFree((void*)s->mData);
        }
    }
};

void ReadObjects39333C(Objects39333C* self) __asm__("fn_710039333C");

// 0x710039333C
void ReadObjects39333C(Objects39333C* self) {
    AssetRef ref(self->mAsset);
    AssetData39333C* data = ((AssetHolder39333C*)ref.Get())->mData;
    u64 size = (u64)(s64)data->mSize;
    if (size != 0) {
        u64 count = 0;
        {
            LocalStream39333C s(data->mData, size);
            do {
                Header39333C h;
                ReadHeader36D114(&h, s.Get());
                s.Get()->SkipInline(h.mSize);
                count++;
            } while (s.Get()->mTotalRead < size);
        }
        ReserveElements<OwnedObject39333C>(&self->mObjects, count);
        LocalStream39333C s(data->mData, size);
        do {
            {
                Header39333C h;
                ReadHeader36D114(&h, s.Get());
            }
            OwnedObject39333C obj = ReadObjectECA324(s.Get(), nullptr);
            Object39333C* p = obj.mPtr;
            if (p->mKey[0] != 0 || p->mKey[1] != 0) {
                KeyVec39333C* keys = &self->mKeys;
                Key39333C* it = keys->mData;
                Key39333C* end = keys->mData + keys->mCount;
                for (; it != end; ++it)
                    if (it->mWords[0] == p->mKey[0] && it->mWords[1] == p->mKey[1])
                        break;
                if (it == end) {
                    ReserveElements<Key39333C>(keys, (u64)(s64)(keys->mCount * 2 + 1));
                    if (keys->mCount >= keys->mCapacity)
                        ReserveElements<Key39333C>(keys, keys->mCapacity ? keys->mCapacity * 2 : 4);
                    Key39333C& k = keys->mData[keys->mCount++];
                    k.mWords[0] = p->mKey[0];
                    k.mWords[1] = p->mKey[1];
                }
            }
            ObjectVec39333C* objs = &self->mObjects;
            if (objs->mCount >= objs->mCapacity)
                ReserveElements<OwnedObject39333C>(objs, objs->mCapacity ? objs->mCapacity * 2 : 4);
            Object39333C* moved = obj.mPtr;
            obj.mPtr = nullptr;
            objs->mData[objs->mCount++].mPtr = moved;
        } while (s.Get()->mTotalRead < size);
    }
}
