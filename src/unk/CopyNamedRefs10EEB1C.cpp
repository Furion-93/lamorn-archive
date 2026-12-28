// Copy a name and two keyed shared pointers (one from a lookup, one from a provider's virtual getter)
// from a description into a freshly made object (the Init of MakeThenInitPlain). Two instances with
// the same code. Names are guesses.
#include "types.h"
#include "util/KeyedSharedPtr.h"
#include "util/String.h"

struct KeyedBase {};
struct Keyed : KeyedBase {};  // the pointer type the getters return

class Provider {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual TKeyedPtr<Keyed> Get();  // +0x20
};

TKeyedPtr<Keyed> LookupKeyed(void* key) __asm__("Fn_71010E9648");  // 0x71010E9648

struct Desc {
    u8 unk00[8];
    const char* mName;    // 0x08
    u8 unk10[0x10];
    void* mKey;           // 0x20
    u8 unk28[8];
    Provider* mProvider;  // 0x30
    u8 unk38[8];
    bool mFlag;           // 0x40
};

struct Object {
    u8 unk00[8];
    String mName;                        // 0x08
    TKeyedPtr<KeyedBase> mByKey;  // 0x20
    TKeyedPtr<KeyedBase> mByProvider;  // 0x30
    bool mFlag;                          // 0x40
};

// the copying String constructor with its (unused) allocator argument, as the original passes it
struct StringAlloc {};
void ConstructString(String* self, const char* str, size_t n, const StringAlloc& alloc) __asm__(
    "_ZN6StringC1EPKcm");  // 0x71005B5FA0

void CopyNamedRefsA(const Desc* desc, Object* obj) __asm__("Fn_71010EEB1C");
void CopyNamedRefsB(const Desc* desc, Object* obj) __asm__("Fn_71010EFD2C");

// 0x71010EEB1C
void CopyNamedRefsA(const Desc* desc, Object* obj) {
    {
        String name;
        ConstructString(&name, desc->mName, (size_t)-1, StringAlloc());
        obj->mName = static_cast<String&&>(name);
    }  // inline ~String
    obj->mByKey.MoveFrom(desc->mKey ? TKeyedPtr<KeyedBase>(LookupKeyed(desc->mKey))
                                    : TKeyedPtr<KeyedBase>());  // warm
    obj->mByProvider.MoveFrom(desc->mProvider ? TKeyedPtr<KeyedBase>(desc->mProvider->Get())
                                              : TKeyedPtr<KeyedBase>());  // warm
    obj->mFlag = desc->mFlag;  // hot
}

// 0x71010EFD2C
void CopyNamedRefsB(const Desc* desc, Object* obj) {
    {
        String name;
        ConstructString(&name, desc->mName, (size_t)-1, StringAlloc());
        obj->mName = static_cast<String&&>(name);
    }  // inline ~String
    obj->mByKey.MoveFrom(desc->mKey ? TKeyedPtr<KeyedBase>(LookupKeyed(desc->mKey))
                                    : TKeyedPtr<KeyedBase>());  // warm
    obj->mByProvider.MoveFrom(desc->mProvider ? TKeyedPtr<KeyedBase>(desc->mProvider->Get())
                                              : TKeyedPtr<KeyedBase>());  // warm
    obj->mFlag = desc->mFlag;  // hot
}
