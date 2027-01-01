#pragma once
// Saves are written beside the file they replace (<name>.new), brought to the disk and then put in its place in one step. Whatever ends
// the program or the PC meanwhile: the old file or the new one is there, whole. One thread does it, in the order of the calls (src/fs/SafeWrite.cpp).
#include <cstdio>
#include <filesystem>
#include <string>

namespace port::safe {

std::filesystem::path Target(const std::filesystem::path& file);  // where a link leads, so that the link stays; else the file itself
std::filesystem::path Fresh(const std::filesystem::path& target);  // <name>.new
void Replace(std::FILE* fresh, const std::filesystem::path& target);  // Fresh(target) is written and open: closes it and puts it in place
void Write(const std::filesystem::path& file, std::string bytes);
void Wait();  // until all of it is done: before one of these files is read, changed or deleted
bool Busy();
bool Failed(const std::filesystem::path& file);  // the last write did not work and the old file is still there; asked for once

}  // namespace port::safe
