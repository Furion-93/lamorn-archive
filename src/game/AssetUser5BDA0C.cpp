// Constructor of an object that holds a resource handle and two identity transforms; when the description
// names an asset source, it asks that source for an asset, keeps a locked copy in a guid-slot handle
// (optional member at 0x208) and adds the handle's slot bit to the handle's mask. Names are guesses.
// M: REAL-EQUAL with tools/synth/AssetUser5BDA0C.py (71 %, AssetRef copy / destructor and ~SharedHandle run
// natively); the destruction of an engaged member at 0x208 cannot run (0x288 is cleared just before).
#include "game/AssetAcquire.h"
#include "util/KeyedSharedPtr.h"
#include "util/RefCounted.h"
#include "util/VectorInsert.h"  // placement new

struct Id108120;
struct GuidSlotHandle108120;
void InitGuidSlotHandle108120(GuidSlotHandle108120* self, const Id108120* id, u32 arg);  // 0x7100108120
extern ENGINE_API const Id108120 gInvalidIdGot131530;  // GOT entry 0x71018231E8

void Copy5BDA0C(void* dst, const void* src, size_t n) __asm__("memcpy");
struct Obj576D44;
void Fn_7100576D44(Obj576D44* self) __asm__("Fn_7100576D44");  // 0x7100576D44
void Register5BDEA0(void* list, void* obj) __asm__("Fn_71005BDEA0");  // 0x71005BDEA0

extern u8 vt_Base5BDA0C[] __asm__("g_7101783D58");    // 0x7101783D58
extern u8 vt_Self5BDA0C[] __asm__("g_7101785140");    // 0x7101785140
extern u8 vt_Handle5BDA0C[] __asm__("g_7101783DD8");  // 0x7101783DD8
extern u8 vt_Mask5BDA0C[] __asm__("g_71017779F8");    // 0x71017779F8
extern const u8 kIdentity5BDA0C[0x30] __asm__("g_71013C0168");  // 0x71013C0168, identity Matrix34

struct ResRef5BDA0C {
    u64 mData;          // 0x00
    RefCounted* mObj;   // 0x08
};

struct Desc5BDA0C {
    u8 _00[8];
    u8 mKey[0x30];   // 0x08, passed to the source
    bool mHasAsset;  // 0x38
    u8 _39[7];
    s32 mSourceSlot;  // 0x40
    u32 mUnk44;       // 0x44
};

struct Owner5BDA0C {
    u8 _00[0x178];
    void* mList;  // 0x178
};

// asset sources make assets through vtable +0x20
class AssetMaker5BDA0C {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual AssetRef Make(const void* key);  // +0x20
};

template <class T>
[[gnu::always_inline]] inline T& At5BDA0C(void* p, u32 off) {
    return *(T*)((u8*)p + off);
}

void InitAssetUser5BDA0C(u8* self, Owner5BDA0C* owner, u32 kind, Desc5BDA0C* desc, ResRef5BDA0C* res) __asm__("fn_71005BDA0C");  // 0x71005BDA0C

// 0x71005BDA0C
void InitAssetUser5BDA0C(u8* self, Owner5BDA0C* owner, u32 kind, Desc5BDA0C* desc, ResRef5BDA0C* res) {
    {
        // the base constructor takes the resource by value
        RefCounted* obj = res->mObj;
        u64 data = res->mData;
        TRef<RefCounted> param(obj);
        At5BDA0C<RefCounted*>(self, 0x20) = obj;
        At5BDA0C<u64>(self, 0x10) = 0;
        At5BDA0C<u64>(self, 0x18) = data;
        At5BDA0C<u8*>(self, 0) = vt_Base5BDA0C + 0x10;
        At5BDA0C<u64>(self, 8) = 0;
        obj->AddRef();
        At5BDA0C<u32>(self, 0x28) = kind;
        At5BDA0C<u16>(self, 0x2C) = 0;
        At5BDA0C<u16>(self, 0x2E) = 0;
        At5BDA0C<s16>(self, 0x30) = -1;
    }
    At5BDA0C<u8*>(self, 0) = vt_Self5BDA0C;
    Fn_7100576D44((Obj576D44*)(self + 0x38));
    At5BDA0C<u8>(self, 0x168) = 0;
    Copy5BDA0C(self + 0x16C, kIdentity5BDA0C, 0x30);
    At5BDA0C<u64>(self, 0x19C) = 0;
    At5BDA0C<u32>(self, 0x1A4) = 0;
    At5BDA0C<s64>(self, 0x1A8) = -1;
    At5BDA0C<s64>(self, 0x1B0) = -1;
    At5BDA0C<u64>(self, 0x1B8) = 0;
    At5BDA0C<u64>(self, 0x1C0) = 0;
    new (self + 0x1C8) TRef<RefCounted>(&gEmptyKeyedObject);
    At5BDA0C<u32>(self, 0x1D0) = desc->mUnk44;
    Copy5BDA0C(self + 0x1D4, kIdentity5BDA0C, 0x30);
    At5BDA0C<u8>(self, 0x288) = 0;
    At5BDA0C<u8>(self, 0x290) &= ~1;
    if (At5BDA0C<u8>(self, 0x2C))
        Register5BDEA0(owner->mList, self);
    if (!desc->mHasAsset)
        return;
    SharedHandle handle = FindAssetSource(desc->mSourceSlot).Lock();
    if (AssetMaker5BDA0C* source = (AssetMaker5BDA0C*)handle.mObject) {
        AssetRef made = source->Make(desc->mKey);
        {
            AssetRef ref(made);
            u8* h = self + 0x208;
            if (At5BDA0C<u8>(self, 0x288))
                (**(void (***)(void*))h)(h);
            At5BDA0C<u8>(self, 0x288) = 1;
            InitGuidSlotHandle108120((GuidSlotHandle108120*)h, &gInvalidIdGot131530, 0);
            s64 none[3] = {-1, -1, -1};
            At5BDA0C<u8*>(self, 0x208) = vt_Handle5BDA0C;
            At5BDA0C<u64>(self, 0x230) = 0x100000018ull;
            At5BDA0C<u8>(self, 0x238) = 0;
            At5BDA0C<u8*>(self, 0x228) = vt_Mask5BDA0C + 0x10;
            AssetRef* mine = new (self + 0x240) AssetRef(ref);
            At5BDA0C<u64>(self, 0x258) = 0;
            At5BDA0C<u64>(self, 0x250) = 0;
            new (self + 0x260) TRef<RefCounted>(&gEmptyKeyedObject);
            At5BDA0C<u32>(self, 0x268) = 0;
            At5BDA0C<u32>(self, 0x284) = 0;
            __builtin_memcpy(self + 0x26C, none, sizeof(none));
            if (!mine->mLocked) {
                AcquireAsset(mine->mObj);
                mine->mLocked = 1;
            }
            u64 mask[2] = {0, 0};
            s64 bit = At5BDA0C<s32>(self, 0x230);
            mask[(u64)bit >> 6] |= 1ull << bit;
            At5BDA0C<u64>(self, 0x210) |= mask[0];
            At5BDA0C<u64>(self, 0x218) |= mask[1];
        }
    }
}
