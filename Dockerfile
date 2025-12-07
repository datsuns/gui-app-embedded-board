# Repo A で作った SDK入りイメージを継承
FROM ghcr.io/<YOUR_ORG>/imx6ull-sdk:latest

# 必要があれば追加の開発ツールやライブラリをここに足す
RUN apt-get update && apt-get install -y \
    gdb valgrind \
    && apt-get clean

WORKDIR /work

