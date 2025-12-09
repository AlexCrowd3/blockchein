cmake_minimum_required(VERSION 3.10)
project(BlockchainProject)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)

find_package(nlohmann_json 3.2.0 REQUIRED)

set(OPENSSL_ROOT_DIR /opt/homebrew/opt/openssl)
set(OPENSSL_INCLUDE_DIR /opt/homebrew/opt/openssl/include)
find_package(OpenSSL REQUIRED)
include_directories(${OPENSSL_INCLUDE_DIR})

add_executable(blockchain
    main.cpp
    src/Hash.cpp
    src/MerkleTree.cpp
    src/Block.cpp
    src/Blockchain.cpp
)

target_link_libraries(blockchain 
    nlohmann_json::nlohmann_json
    OpenSSL::SSL
    OpenSSL::Crypto
)