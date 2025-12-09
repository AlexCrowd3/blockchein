GREEN='\033[0;32m'
NC='\033[0m'

echo -e "${GREEN}🚀 Blockchain build script started${NC}"

if [ ! -d "build" ]; then
    echo "📁 Creating build directory..."
    mkdir build
fi

cd build

echo "🔧 Running CMake..."
cmake ..

echo "🔨 Building project..."
make -j8

if [ $? -ne 0 ]; then
    echo "❌ Build failed!"
    exit 1
fi

echo -e "${GREEN}✅ Build successful!${NC}"

echo "🚀 Running blockchain executable:"
echo ""

./blockchain

echo ""
echo -e "${GREEN}🎉 Done!${NC}"