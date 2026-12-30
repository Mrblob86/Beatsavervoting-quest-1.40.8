$ndk = (Get-Content "$PSScriptRoot/../ndkpath.txt" -First 1)
$root = "$PSScriptRoot/.."
& cmake -G Ninja -S $root -B "$root/build" "-DCMAKE_TOOLCHAIN_FILE=$ndk/build/cmake/android.toolchain.cmake" -DANDROID_ABI=arm64-v8a -DANDROID_PLATFORM=24 -DANDROID_STL=c++_static -DCMAKE_BUILD_TYPE=RelWithDebInfo
if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }
& cmake --build "$root/build"
exit $LASTEXITCODE
