// Builds a texture request ('TXTR' with the two 16-byte keys), lets the loader resolve it (vtable
// +0x20) and returns the asset reference with an empty third word. Names are guesses.
#include "game/AssetRef.h"

struct Value16 {
    u32 w[4];
};
struct Entry534318 {
    u32 mKind;      // 0x00
    Value16 mA;     // 0x04
    Value16 mB;     // 0x14
    void* mOwner;   // 0x28

    Entry534318(u32 kind, const Value16* a, const Value16* b, void* owner)
        __asm__("_Z15InitEntry534318P11Entry534318jPK7Value16S3_Pv");
};
void InitEntry534318(Entry534318* e, u32 kind, const Value16* a, const Value16* b, void* owner);  // 0x7100534318

struct Loader29A700 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual AssetRef Resolve(const Entry534318* request);  // 0x20
};

inline void* operator new(size_t, void* p) noexcept { return p; }

struct TextureRef29A700 {
    union {
        AssetRef mRef;  // 0x00, built in the constructor body
    };
    u64 mUnk10;     // 0x10

    TextureRef29A700(Loader29A700* loader, const Value16* a, const Value16* b) __asm__("Fn_710029A700");
};

// the resolved reference is copied (not moved) into the member. m: the original sets up the kind
// before the request address
// 0x710029A700
TextureRef29A700::TextureRef29A700(Loader29A700* loader, const Value16* a, const Value16* b) {
    Entry534318 request('TXTR', a, b, nullptr);
    AssetRef ref = loader->Resolve(&request);
    new (&mRef) AssetRef(ref);
    mUnk10 = 0;
}
