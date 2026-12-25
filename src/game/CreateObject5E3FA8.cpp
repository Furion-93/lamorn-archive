// Factory for a 0x1A8-byte object (final vtable 0x71017F8918, base vtables 0x71017E3790 and
// 0x71017F8DD0): returns {true, object}. Two identical copies (0x71005E3FA8). Names are guesses.
#include "util/RefCounted.h"
#include "util/SharedHandle.h"
#include "util/SharedPtr.h"
#include "memory/Alloc.h"

extern u8 g_71017E3790[] __asm__("g_71017E3790");
extern u8 g_71017F8DD0[] __asm__("g_71017F8DD0");
extern u8 g_71017F8918[] __asm__("g_71017F8918");


struct Color4 {
    f32 r, g, b, a;
};
struct Unk5E3FA8Init {
    u64 a, b, c;
};
extern const Color4 g_71013D47EC __asm__("g_71013D47EC");
extern const Unk5E3FA8Init g_710199BAD4 __asm__("g_710199BAD4");

// {key, reference} as the caller passes it
struct KeyedOwnerRef {
    u8* key;
    RefCounted* ref;
};

struct Object5E3FA8 {
    void* vtable;            // 0x000
    u8* mKey;                // 0x008
    RefCounted* mRef;        // 0x010
    u64 unk018;              // 0x018
    u64 unk020;              // 0x020
    RefCounted* mRef28;      // 0x028
    u8 mFlags;               // 0x030
    u8 unk031;               // 0x031
    u8 pad032[2];
    Color4 mColors[5];       // 0x034
    u8 pad084[0xB4 - 0x84];
    u8 unk0B4;               // 0x0B4
    u8 pad0B5[3];
    Unk5E3FA8Init mInit;     // 0x0B8
    u64 unk0D0;              // 0x0D0
    RefCounted* mRefD8;      // 0x0D8
    u64 unk0E0[4];           // 0x0E0
    u64 unk100;              // 0x100
    u64 unk108[3];           // 0x108
    u32 unk120;              // 0x120
    u8 pad124[0x150 - 0x124];
    SharedControl* mWeakA;   // 0x150
    void* mWeakAObj;         // 0x158
    SharedControl* mWeakB;   // 0x160
    void* mWeakBObj;         // 0x168
    u64 unk170;              // 0x170
    s64 unk178;              // 0x178
    u16 unk180;              // 0x180
    u8 unk182;               // 0x182
    u8 pad183[5];
    TSharedPtr<void> mShared188;  // 0x188
    TSharedPtr<void> mShared198;  // 0x198
};
static_assert(sizeof(Object5E3FA8) == 0x1A8);

struct CreateResult5E3FA8 {
    u8 ok;
    Object5E3FA8* object;
    ~CreateResult5E3FA8();
};


CreateResult5E3FA8 CreateObject5E3FA8(void* self, const KeyedOwnerRef& ref);  // 0x71005E3FA8

static inline SharedControl* EmptyWeakControl() {
    SharedControl* control = &gNullSharedControl;
    control->mLock.Lock();
    control->mWeakCount++;
    control->mLock.Unlock();
    return control;
}

// 0x71005E3FA8
CreateResult5E3FA8 CreateObject5E3FA8(void* self, const KeyedOwnerRef& ref) {
    Object5E3FA8* o = static_cast<Object5E3FA8*>(operator new(0x1A8, "NA(0)", nullptr));
    u8* key = ref.key;
    TRef<RefCounted> arg(ref.ref);
    o->mRef = arg.mPtr;
    o->vtable = g_71017E3790;
    o->mKey = key;
    arg.mPtr->AddRef();
    o->vtable = g_71017F8DD0;
    o->unk018 = 0;
    o->unk020 = 0;
    o->mRef28 = &gNullResource;
    gNullResource.AddRef();
    o->unk031 = 0;
    o->unk0B4 = 0;
    o->mRefD8 = &gNullResource;
    o->mFlags = (o->mFlags & 0xC0) | 0x13;
    for (int i = 0; i < 5; i++)
        o->mColors[i] = g_71013D47EC;
    o->mInit = g_710199BAD4;
    o->unk0D0 = 0;
    gNullResource.AddRef();
    o->unk120 = 0;
    o->vtable = g_71017F8918;
    o->unk0E0[0] = 0;
    o->unk0E0[1] = 0;
    o->unk0E0[2] = 0;
    o->unk0E0[3] = 0;
    o->unk100 = 0x1C000000FFFFFFFF;
    o->unk108[0] = 0;
    o->unk108[1] = 0;
    o->unk108[2] = 0;
    o->mWeakA = EmptyWeakControl();
    o->mWeakAObj = nullptr;
    o->mWeakB = EmptyWeakControl();
    o->mWeakBObj = nullptr;
    o->unk180 = 0;
    o->unk182 = 0;
    o->mShared188.mPtr = nullptr;
    o->mShared188.mOwner = &gNullResource;
    gNullResource.AddRef();
    o->unk170 = 0;
    o->unk178 = -1;
    o->mShared198.mPtr = nullptr;
    o->mShared198.mOwner = &gNullResource;
    gNullResource.AddRef();
    o->mFlags = (o->mFlags & ~8) | (o->mKey[0x41] << 3);
    CreateResult5E3FA8 result;
    result.ok = 1;
    result.object = o;
    return result;
}
