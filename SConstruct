#!/usr/bin/env python3

env = Environment(
    CXX="clang++",
    CXXFLAGS=["-std=c++23", "-stdlib=libc++", "-Wall", "-Wextra", "-O2"],
)

src = Glob("src/*.cpp")
program = env.Program(target="urmom", source=src)
