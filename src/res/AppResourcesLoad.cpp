// Creating the app resources (MainLoop's constructor) and the destructors of two owned objects.
#include "res/AppResources.h"
#include "res/HeapSet.h"
#include "res/TaskGroup.h"
#include "res/ResourceRegistry.h"

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

// the shared block: reference count and the AppResources right behind it
class AppResourcesBlock : public RefCounted {
public:
    explicit AppResourcesBlock(App* app) : mRes(app) {}
    void Unk00() override;
    void Destroy() override;

    AppResources mRes;  // 0x10
};
SIZE_ASSERT(AppResourcesBlock, 0xD0);

// 0x7100AE2700
ResHandle LoadAppResources(App* app) {
    void* mem = AllocTagged(sizeof(AppResourcesBlock), 2, 1, 8, "NA(0)", "uint8");
    AppResourcesBlock* block = new (mem) AppResourcesBlock(app);
    return ResHandle(&block->mRes, block, ResHandle::Adopt());
}

// 0x7100E45700
AppResUnk00::~AppResUnk00() {}

// 0x7100EA5028
AppResUnk18::~AppResUnk18() {}
