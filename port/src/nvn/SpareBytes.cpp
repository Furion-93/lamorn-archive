#include "SpareBytes.h"

#include <mutex>

#include "port/Memory.h"

namespace port::nvn::spare {
namespace {
struct Store {
    std::mutex mutex;
    std::vector<std::unique_ptr<std::vector<uint8_t>>> idle;  // the one used last at the end: its bytes may still be in the processor's cache
    size_t bytes = 0;
};
Store& TheStore() {
    static Store& s = *new Store;  // never destroyed: the read-back thread may let go of a copy after main
    return s;
}
constexpr size_t kMostKept = 128;

void GiveBack(std::vector<uint8_t>* p) {
    std::unique_ptr<std::vector<uint8_t>> own(p);
    Store& s = TheStore();
    std::lock_guard<std::mutex> lock(s.mutex);
    const size_t size = own->capacity();
    if (size > MostIdle()) return;
    size_t old = 0;  // the next room may use other sizes: the ones that waited longest make room
    while (s.idle.size() - old >= kMostKept || s.bytes + size > MostIdle()) s.bytes -= s.idle[old++]->capacity();
    s.idle.erase(s.idle.begin(), s.idle.begin() + (ptrdiff_t)old);
    s.bytes += size;
    s.idle.push_back(std::move(own));
}
}  // namespace

size_t MostIdle() {
    static const size_t most = memory::Little() ? 8 << 20 : 32 << 20;
    return most;
}

size_t Idle() {
    std::lock_guard<std::mutex> lock(TheStore().mutex);
    return TheStore().bytes;
}

Bytes CopyOf(const uint8_t* from, size_t size) {
    std::unique_ptr<std::vector<uint8_t>> b;
    {
        Store& s = TheStore();
        std::lock_guard<std::mutex> lock(s.mutex);
        for (size_t i = s.idle.size(); i-- > 0 && !b;)
            if (s.idle[i]->capacity() >= size && s.idle[i]->capacity() / 4 <= size) {  // no large one for a few bytes
                b = std::move(s.idle[i]);
                s.idle.erase(s.idle.begin() + (ptrdiff_t)i);
                s.bytes -= b->capacity();
            }
    }
    if (!b) b = std::make_unique<std::vector<uint8_t>>();
    b->assign(from, from + size);
    return Bytes(b.release(), GiveBack);
}

}  // namespace port::nvn::spare
