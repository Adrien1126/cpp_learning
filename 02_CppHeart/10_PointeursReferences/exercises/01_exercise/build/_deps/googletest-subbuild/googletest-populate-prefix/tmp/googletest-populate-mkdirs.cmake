# Distributed under the OSI-approved BSD 3-Clause License.  See accompanying
# file Copyright.txt or https://cmake.org/licensing for details.

cmake_minimum_required(VERSION 3.5)

file(MAKE_DIRECTORY
  "/Users/adrien/Documents/projet_personel/cpp_learning/02_CppHeart/10_PointeursReferences/exercises/01_exercise/build/_deps/googletest-src"
  "/Users/adrien/Documents/projet_personel/cpp_learning/02_CppHeart/10_PointeursReferences/exercises/01_exercise/build/_deps/googletest-build"
  "/Users/adrien/Documents/projet_personel/cpp_learning/02_CppHeart/10_PointeursReferences/exercises/01_exercise/build/_deps/googletest-subbuild/googletest-populate-prefix"
  "/Users/adrien/Documents/projet_personel/cpp_learning/02_CppHeart/10_PointeursReferences/exercises/01_exercise/build/_deps/googletest-subbuild/googletest-populate-prefix/tmp"
  "/Users/adrien/Documents/projet_personel/cpp_learning/02_CppHeart/10_PointeursReferences/exercises/01_exercise/build/_deps/googletest-subbuild/googletest-populate-prefix/src/googletest-populate-stamp"
  "/Users/adrien/Documents/projet_personel/cpp_learning/02_CppHeart/10_PointeursReferences/exercises/01_exercise/build/_deps/googletest-subbuild/googletest-populate-prefix/src"
  "/Users/adrien/Documents/projet_personel/cpp_learning/02_CppHeart/10_PointeursReferences/exercises/01_exercise/build/_deps/googletest-subbuild/googletest-populate-prefix/src/googletest-populate-stamp"
)

set(configSubDirs )
foreach(subDir IN LISTS configSubDirs)
    file(MAKE_DIRECTORY "/Users/adrien/Documents/projet_personel/cpp_learning/02_CppHeart/10_PointeursReferences/exercises/01_exercise/build/_deps/googletest-subbuild/googletest-populate-prefix/src/googletest-populate-stamp/${subDir}")
endforeach()
if(cfgdir)
  file(MAKE_DIRECTORY "/Users/adrien/Documents/projet_personel/cpp_learning/02_CppHeart/10_PointeursReferences/exercises/01_exercise/build/_deps/googletest-subbuild/googletest-populate-prefix/src/googletest-populate-stamp${cfgdir}") # cfgdir has leading slash
endif()
