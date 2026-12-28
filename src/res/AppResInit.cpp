// Constructors of the objects AppResources::AppResources creates (see res/AppResources.h).
#include "memory/Alloc.h"
#include "res/AppResources.h"

extern "C" void* memset(void* dst, int value, size_t count);

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

// --- AppResUnk00 ---

extern u8 gAppResUnk00VTable[];  // 0x71017B22A8
[[gnu::noinline]] AppResUnk00Unk08 MakeAppResUnk00Unk08() __asm__("Fn_7100935728");
void InitAppResUnk00Unk18(void* member) __asm__("Fn_71009356F0");           // 0x71009356F0
void AttachAppResUnk00Unk08(void* object, void* handle) __asm__("Fn_71009356B8");  // 0x71009356B8
struct Obj935818;
void Init935818(Obj935818* self, u64 a1);                                    // 0x7100935818, the handle of a new object
void ConstructAppResUnk00Obj(void* obj) __asm__("Fn_7100935924");
void SetupAppResUnk00Obj(void* obj) __asm__("Fn_710093588C");

// 0x7100935728
AppResUnk00Unk08 MakeAppResUnk00Unk08() {
    void* obj = operator new(0x200, "NA(0)", nullptr);
    ConstructAppResUnk00Obj(obj);
    SetupAppResUnk00Obj(obj);
    AppResUnk00Unk08 handle;
    Init935818((Obj935818*)&handle, (u64)obj);
    return handle;
}

// 0x7100935664
AppResUnk00::AppResUnk00() : unk00((u64)(gAppResUnk00VTable + 0x10)), mUnk08(MakeAppResUnk00Unk08()) {
    InitAppResUnk00Unk18(&mUnk18);
    mLoader.mControl = gNullSharedControl.WeakRef();
    mLoader.mObject = nullptr;
    AttachAppResUnk00Unk08(mUnk08.mObject, &mUnk08);
}

// 0x7100981A50
AppResUnk00UnkB0& AppResUnk00UnkB0::Assign(const SharedHandle& handle) {
    if (handle.mControl != mControl) {
        this->~AppResUnk00UnkB0();
        SharedControl* control = handle.mControl->WeakRef();
        void* object = handle.mObject;
        mControl = control;
        mObject = object;
    }
    return *this;
}

// --- AppResUnk18 ---

void InitAppResUnk18A(void* self, int n) __asm__("Fn_71009A53EC");   // 0x71009A53EC
void InitAppResUnk18B(void* self, int n) __asm__("Fn_71009A5640");   // 0x71009A5640
void InitAppResUnk18C(void* self, int n) __asm__("Fn_71009A55A0");   // 0x71009A55A0

// 0x71009A5360
__attribute__((no_builtin("memset"))) AppResUnk18::AppResUnk18() {
    memset(this, 0, 100);
    memset(reinterpret_cast<u8*>(this) + 0x68, 0, 0x50);
    // the handle was set up by its constructor; the memset above cleared it
    mUnk90.mHandle.mObj.mPtr = &gNullResource;
    mUnk90.unk18 = 0;
    mUnk90.mBuffer.mData = nullptr;
    InitAppResUnk18A(this, 0x32);
    InitAppResUnk18B(reinterpret_cast<u8*>(this) + 0x68, 0x32);
    InitAppResUnk18C(reinterpret_cast<u8*>(this) + 0x78, 0x32);
}

// --- AppResUnk20: a counted singleton ---

struct AppResUnk20Shared {
    explicit AppResUnk20Shared(bool unk) __asm__("Fn_71009C2868");  // 0x71009C2868
    s32 mCount;
    u8 unk04[0x24];
};
extern u8 gAppResUnk20Lock[];            // 0x7101874E08
extern AppResUnk20Shared* gAppResUnk20Shared;  // 0x7101874E28
void LockAppResUnk20(void* lock) __asm__("Fn_710008676C");    // 0x710008676C
void UnlockAppResUnk20(void* lock) __asm__("Fn_7100086770");  // 0x7100086770

// 0x71009C27F0
AppResUnk20::AppResUnk20(int unk) {
    LockAppResUnk20(gAppResUnk20Lock);  // cold
    if (!gAppResUnk20Shared)
        gAppResUnk20Shared = new ("NA(0)", nullptr) AppResUnk20Shared(unk & 1);
    else
        gAppResUnk20Shared->mCount++;
    UnlockAppResUnk20(gAppResUnk20Lock);
}

// --- AppResUnkB0 ---

void InitAppResUnkB0Value(void* value) __asm__("Fn_7100939568");  // 0x7100939568

// the block behind AppResUnkB0: reference count, then 8 bytes at +0xC
struct AppResUnkB0Block : RefCounted {
    void Unk00() override;
    void Destroy() override;
    struct { u32 a, b; } mValue;  // 0x0C
};

// 0x7100BA58C0
AppResUnkB0 MakeAppResUnkB0() {
    AppResUnkB0Block* block = new ("NA(0)", nullptr) AppResUnkB0Block;
    InitAppResUnkB0Value(&block->mValue);
    return AppResUnkB0(&block->mValue, block);
}

// --- SharedHandle(void*) ---

void InitSpinLock(SpinLock* lock, int spinCount) __asm__("_Z17InitResourceListAP13ResourceListAi");  // 0x71001097A0

struct ObjectControl : SharedControl {
    explicit ObjectControl(void* object) : mObject(object) {
        InitSpinLock(&mLock, 0x20);
        mWeakCount = 1;
        mStrongCount = 1;
    }
    ~ObjectControl() override;
    void DestroyObject() override;
    void* mObject;  // 0x18
};

// 0x7100BA5840
SharedHandle::SharedHandle(void* object) {
    ObjectControl* control = new ("NA(0)", nullptr) ObjectControl(object);
    mControl = control;
    mObject = object;
}

// --- AppResUnk90(void*) ---

// 0x10 bytes (vtable 0x7101790D78) around the argument
struct AppResUnk90Source {
    virtual void Unk00();
    void* mArg;
};
struct AssetKey;
void InitAppResUnk90(AppResUnk90* self, AppResUnk90Source* source, const AssetKey* key);  // 0x71009127B4

// 0x7100912284
AppResUnk90::AppResUnk90(void* arg) {
    AppResUnk90Source* source = new ("NA(0)", nullptr) AppResUnk90Source();
    source->mArg = arg;
    InitAppResUnk90(this, source, nullptr);
}
