#!/bin/bash

# 1. Başlangıç zamanını mikrosaniye cinsinden al
t1=${EPOCHREALTIME/./}
echo "Editing started: $(date '+%H:%M:%S')"

# 2. Proje kök dizinini ve derleme dizinini tanımla
ROOT_DIR="/home/firatozk/qtApplication"
BUILD_DIR="$ROOT_DIR/build/Desktop_Qt_6_11_1_Debug"

# 3. Qt build dizine geçiş yap
cd "$BUILD_DIR" || exit 1

# 4. Her seferinde sıfırdan derlenebilmesi için eski derlemeyi temizle
echo "Cleaning previous build..."
cmake --build . --target clean

# 5. Derleme komutunu çalıştır
echo "Compiling project..."
if cmake --build . -j$(nproc); then
    echo "Build successful!"
    
    # 6. Derlenen dosyayı klasör adıyla çakışmayacak benzersiz bir isimle kök klasöre kopyala
    cp ./qtApplication "$ROOT_DIR/qtApplication.bin"
    echo "Executable copied to root folder."
else
    echo "Build failed!"
    exit 1
fi

# 7. Bitiş zamanını mikrosaniye cinsinden al
t2=${EPOCHREALTIME/./}
echo "Editing finished: $(date '+%H:%M:%S')"

# 8. Zaman farklarını hesapla
diff_micro=$((t2 - t1))
diff_milli=$((diff_micro / 1000))
echo "Total time: ${diff_milli} ms"

# ==========================================
# 9. Otomatik Çalıştırma Adımı
# ==========================================
echo "----------------------------------------"
echo "Starting your application..."
echo "----------------------------------------"

# Kök klasöre geri dön ve programı başlat
cd "$ROOT_DIR" || exit 1
./qtApplication.bin

//
