cmake_minimum_required(VERSION 3.10)
project(FinanceTracker)

set(CMAKE_CXX_STANDARD 17)

# Include klasörünü tanıt
include_directories(include)

# Kaynak dosyalarını listele
file(GLOB SOURCES "src/*.cpp")

# Çalıştırılabilir dosyayı oluştur
add_executable(FinanceTracker ${SOURCES})