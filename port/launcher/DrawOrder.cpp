// Plants that trembled: the list of the visible objects comes from two culling threads. Each writes its own part and the
// parts are put one after the other, so the order depends on which thread took which object. Init149A5C makes draws of that
// list, and objects with the same mesh and material share one instanced draw that takes its material constants (the wind of
// the room, for one) from the first of them. With another order the plants of one room get the wind of another one for a
// single image. The console's threads seldom change the order; here it happened every few images.
#include <algorithm>
#include <cstdint>
#include <functional>
#include <vector>

#define GAME extern "C" __attribute__((sysv_abi))

// The same objects in an order that stays: by address, they live as long as their room. A copy, because other jobs read the
// list too. Called at the start of Init149A5C (port/tools/x86_src.py changes it there, PORT); valid until this thread's next call.
GAME void** mp4x_draw_order(void** objects, uint64_t count) {
    static thread_local std::vector<void*> sSorted;
    sSorted.assign(objects, objects + count);
    std::sort(sSorted.begin(), sSorted.end(), std::less<void*>());
    return sSorted.data();
}
