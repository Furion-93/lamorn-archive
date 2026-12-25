// Factories (GENP, ELC2) that make_shared a loaded resource holding a copy of its loader callback and
// return it through a moved-from temporary. Names are guesses.
#include "shapes/MakeSharedValue.h"

struct LoaderCallback;
typedef void (*LoaderFn)(u64 a, u64 b, u32 c, u64 d);
typedef void (*LoaderInvoker)(const LoaderCallback* cb, u64 a, u64 b, u32 c, u64 d);

// a callable with its target stored inline: mCallable points at the callback itself
struct LoaderCallback {
    const LoaderCallback* mCallable;  // 0x00
    LoaderInvoker mInvoke;            // 0x08
    u64 mUnk10;                       // 0x10
    LoaderFn mFn;                     // 0x18
};
void InvokeLoader(const LoaderCallback* cb, u64 a, u64 b, u32 c, u64 d) __asm__("Fn_7100DDB658");

ENGINE_API void LoadGenp(u64 a, u64 b, u32 c, u64 d) __asm__("_Z10Init4F15E0P9Obj4F15E0Phjm");
ENGINE_API void LoadElc2(u64 a, u64 b, u32 c, u64 d) __asm__("Fn_710057B33C");

extern u8 G_7101787D10[] __asm__("g_7101787D10");  // the control block's vtable
extern u8 G_71017AFE90[] __asm__("g_71017AFE90");  // the resource's vtable
extern u8 G_7101825338[] __asm__("g_7101825338");  // the shared empty owner

template <LoaderFn Fn>
[[gnu::always_inline]] inline ShapeShared CreateLoaded() {
    LoaderCallback cb;
    cb.mCallable = &cb;
    cb.mInvoke = InvokeLoader;
    cb.mUnk10 = 0;
    cb.mFn = Fn;
    u8* block = (u8*)operator new(0x80, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    *(u8**)block = G_7101787D10;
    *(u32*)(block + 0x18) = 0;
    *(u64*)(block + 0x20) = 0;
    *(u64*)(block + 0x28) = 0;
    *(u8**)(block + 0x10) = G_71017AFE90;
    *(u64*)(block + 0x30) = 0;
    *(u8*)(block + 0x38) = 0;
    *(u64*)(block + 0x40) = 0;
    *(u64*)(block + 0x48) = 0;
    RefCounted* empty = (RefCounted*)G_7101825338;
    *(RefCounted**)(block + 0x50) = empty;
    empty->AddRef();
    LoaderCallback* copy = (LoaderCallback*)(block + 0x60);
    *(u64*)(block + 0x58) = 0;
    copy->mCallable = cb.mCallable;
    copy->mInvoke = cb.mInvoke;
    copy->mUnk10 = cb.mUnk10;
    copy->mFn = cb.mFn;
    if (copy->mFn)
        copy->mCallable = copy;
    ShapeShared r = {block + 0x10, block};
    empty->AddRef();
    ReleaseSharedValue(empty);
    return r;
}

ShapeShared CreateGenp() __asm__("_Z10CreateGenpv");
ShapeShared CreateElc2() __asm__("_Z10CreateElc2v");

// 0x7100B8B5A0
ShapeShared CreateGenp() {  // hot
    return CreateLoaded<LoadGenp>();
}

// 0x7100B8B6C0
ShapeShared CreateElc2() {  // hot
    return CreateLoaded<LoadElc2>();
}
