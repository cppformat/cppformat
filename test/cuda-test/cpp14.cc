#include <fmt/core.h>

#include <iterator>

// The purpose of this part is to ensure NVCC's host compiler also supports
// the standard version. See 'cuda-cpp14.cu'.
//
// https://en.cppreference.com/w/cpp/preprocessor/replace#Predefined_macros
static_assert(__cplusplus >= 201402L, "expect C++ 2014 for host compiler");

auto make_message_cpp() -> std::string {
  fmt::memory_buffer buf;
  fmt::format_to(std::back_inserter(buf),
                 "host compiler \t: __cplusplus == {}", __cplusplus);
  return fmt::to_string(buf);
}
