// Reads .nup packages: dumps of the player's own Switch games with exefs and romfs unpacked, in one compressed file.
// Written after the format's description, https://github.com/a55uka/nup/blob/main/SPEC.md (version 1). They hold no
// encryption, so no keys are involved. Portable (test/InstallTest.cpp).
#pragma once
#include <array>
#include <cstdint>
#include <filesystem>
#include <functional>
#include <optional>
#include <string>
#include <system_error>
#include <vector>

namespace setup::nup {
namespace sfs = std::filesystem;

struct File {
    std::string path;       // UTF-8, below exefs or romfs, checked: no "..", no drive
    uint64_t size = 0, at = 0, stored = 0;
    bool packed = false;    // one zstd frame
    std::array<uint8_t, 32> sha256{};
};
// A program with the RomFS it sees: an update's files lie over those of its game
struct Game {
    uint64_t title = 0;     // 0400...: for Switch 2
    File main;              // exefs/main
    std::vector<File> romfs;
    bool lacksBase = false; // an update, and the package does not have its game
};

bool IsPackage(const sfs::path& file);
// The programs in the package, those of updates first; nothing when the package is damaged or of an unknown version
std::optional<std::vector<Game>> Read(const sfs::path& file);

// Unpacks one file to `to` and checks its SHA-256. progress: bytes written, false stops. error: illegal_byte_sequence when
// the package is damaged, operation_canceled when stopped
bool Unpack(const sfs::path& package, const File& file, const sfs::path& to, const std::function<bool(uint64_t)>& progress, std::error_code* error);

}  // namespace setup::nup
