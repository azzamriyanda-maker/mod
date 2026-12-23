#include <jni.h>
#include <android/log.h>

void __attribute__((constructor)) init() {
    __android_log_print(ANDROID_LOG_INFO, "ModPertamaku", "Mod berhasil jalan!");
}
