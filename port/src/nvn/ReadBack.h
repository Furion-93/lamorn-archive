// Copies from the GPU into the game's memory that nobody waits for (docs/claude/port.md, "Read-backs behind the GPU"):
// CopyTextureToBuffer and ReportCounter only start them, a thread stores the results in the order of the commands once
// the GPU got there. An NVN sync counts as signaled when everything started before it is stored, so the game sees what
// it sees on the console. Whoever needs such memory earlier (a draw that reads it) waits for it.
#pragma once
#include <atomic>
#include <cstdint>
#include <functional>
#include <memory>
#include <mutex>
#include <utility>
#include <vector>

namespace port::nvn::readback {

// The game's memory of a large buffer as the GPU's copy knows it (Homes.inc)
struct Shadow {
    std::mutex mutex;  // `bytes` and the game's memory change together under it
    std::vector<uint8_t> bytes;
    struct Written {
        size_t from, to;
        uint64_t last;  // jobs up to this one hold older content for these bytes
    };
    std::vector<Written> written;  // by the CPU while jobs were under way
};

struct Job {
    enum Kind { kCopy, kCounter, kAdd, kValue, kChanged, kShadowed, kPicked };
    Kind kind = kValue;
    void* to = nullptr;            // the game's memory
    const void* from = nullptr;    // what the GPU writes (mapped)
    size_t size = 0;
    std::shared_ptr<uint64_t> sum; // kAdd: *sum += the uint64 at `from`; kCounter: stores {*sum + data[0], data[1]}
    uint64_t data[2] = {};         // kValue: the bytes to store
    // kChanged: only the words at `from` that differ from `before`, within the written word range the shader left in
    // `written` ({first, end}, counted in the window that `to` starts `offset` bytes into)
    const void* before = nullptr;
    const uint32_t* written = nullptr;
    size_t offset = 0;
    // The game's memory at `to` as it was when the shader's commands were made. An older job that stores there later changes
    // this too, so that a difference is the CPU's writing (SameAsExpected)
    std::shared_ptr<std::vector<uint8_t>> expect;
    std::shared_ptr<const std::vector<uint8_t>> keep;  // holds `before` when it is not in the mapped buffer
    // kShadowed: the words that differ from `shadow`, which is changed along with the game's memory
    std::shared_ptr<Shadow> shadow;
    // kPicked: of every `fromStride` bytes at `from` the words of `picks` ({to, from}: bytes), `toStride` bytes apart at `to`
    std::vector<std::pair<uint32_t, uint32_t>> picks;
    size_t fromStride = 0, toStride = 0;
    uint64_t number = 0;           // set by Add
    size_t ringEnd = 0;            // the mapped buffer is free up to here afterwards
};

// The thread: current(true/false) binds its GL context, wait(fence) returns when the GPU has passed the fence and
// deletes it. False: no thread (the context does not work).
bool Start(std::function<bool(bool)> current, std::function<void(void*)> wait);
bool Running();
void Stop();  // finishes what is published

// The backend's thread only. A job's number counts from 1; jobs are handed to the thread with the next fence.
uint64_t Add(Job job);
bool Unpublished();
void Publish(void* fence);

uint64_t Added();              // number of the newest job
uint64_t Done();               // all up to this one are stored
size_t RingFree();             // ringEnd of the newest stored job
inline bool IsDone(uint64_t n) { return Done() >= n; }
bool Wait(uint64_t n, uint64_t timeoutNs = ~0ull);  // false: timeout
void WaitFor(const void* p, size_t size);           // jobs that store into this range

// Stores the words of now[0, size) that differ from before[0, size): a word with any changed byte is copied whole.
// Returns the bytes stored; what the CPU wrote elsewhere meanwhile stays.
// Whether memory[0, size) still is expect[at, at + size) of a job
bool SameAsExpected(const uint8_t* memory, const std::vector<uint8_t>& expect, size_t at, size_t size);
void SetBeforeStore(std::function<void()> hook);  // tests: the thread calls it for each batch the GPU has done
size_t StoreChanged(uint8_t* to, const uint8_t* now, const uint8_t* before, size_t size);
void ChangedBytes(uint64_t* read, uint64_t* written);  // totals of the kChanged jobs

}  // namespace port::nvn::readback
