// Resource factories that build their object through a loader callback (SWSH, DPSM). Names are guesses.
#include "util/KeyedSharedPtr.h"

struct LoaderCallback;
typedef void (*LoaderFn)(u64 a, u64 b, u32 c, u64 d);
typedef void (*LoaderInvoker)(const LoaderCallback* cb, u64 a, u64 b, u32 c, u64 d);

// a callable with its target stored inline: mCallable points at the callback itself
struct LoaderCallback {
    const LoaderCallback* mCallable;  // 0x00
    LoaderInvoker mInvoke;            // 0x08
    u64 mUnk10;                       // 0x10
    LoaderFn mFn;                     // 0x18

    [[gnu::always_inline]] LoaderCallback(LoaderFn fn);
};
void InvokeLoader(const LoaderCallback* cb, u64 a, u64 b, u32 c, u64 d) __asm__("Fn_7100DDB658");

inline LoaderCallback::LoaderCallback(LoaderFn fn) : mCallable(this), mInvoke(InvokeLoader), mUnk10(0), mFn(fn) {}

struct Resource {};
struct LoadedResource : Resource {};
TKeyedPtr<LoadedResource> MakeFromLoader(const LoaderCallback& cb) __asm__("Fn_71006B7280");

ENGINE_API void LoadSwsh(u64 a, u64 b, u32 c, u64 d) __asm__("Fn_7100B9D2AC");
ENGINE_API void LoadDpsm(u64 a, u64 b, u32 c, u64 d) __asm__("Fn_71004B1F34");

template <LoaderFn Fn>
[[gnu::always_inline]] inline TKeyedPtr<Resource> CreateWithLoader() {
    return MakeFromLoader(LoaderCallback(Fn));
}

TKeyedPtr<Resource> CreateSwsh() __asm__("_Z10CreateSwshv");
TKeyedPtr<Resource> CreateDpsm() __asm__("_Z10CreateDpsmv");

// 0x71006B71D0
TKeyedPtr<Resource> CreateSwsh() {  // hot
    return CreateWithLoader<LoadSwsh>();
}

// 0x7100B8B7E0
TKeyedPtr<Resource> CreateDpsm() {  // hot
    return CreateWithLoader<LoadDpsm>();
}

// ---- look up an entry by id in an owner's two tables
struct Owner9102C8 {
    u8 unk00[8];
    u8 mTableA[8];  // 0x08
    u8 mTableB[8];  // 0x10
};
// the entry's reference, built in place (a constructor: the result is its first argument)
NOCAPTURE void FindEntry9102C8(TKeyedPtr<LoadedResource>* out, const u32* id, void* tableA, void* tableB) __asm__("Fn_7100910370");
// the found reference lives in a union: it is built by FindEntry9102C8, not by a constructor here
union FoundRef9102C8 {
    FoundRef9102C8() {}
    ~FoundRef9102C8() { mRef.~TKeyedPtr(); }
    TKeyedPtr<LoadedResource> mRef;
};

TKeyedPtr<Resource> Find9102C8(Owner9102C8* self, void* unused, u32 id) __asm__("fn_71009102C8");
// 0x71009102C8
TKeyedPtr<Resource> Find9102C8(Owner9102C8* self, void*, u32 id) {
    FoundRef9102C8 found;
    FindEntry9102C8(&found.mRef, &id, self->mTableA, self->mTableB);
    return static_cast<TKeyedPtr<LoadedResource>&&>(found.mRef);
}
