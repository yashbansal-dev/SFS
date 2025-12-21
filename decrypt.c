#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <openssl/evp.h>

#define AES_KEY_SIZE 32
#define AES_BLOCK_SIZE 16

int main(int argc, char *argv[]) {
    if (argc != 3) {
        printf("Usage: %s <encrypted_file> <output_file>\n", argv[0]);
        return 1;
    }

    FILE *fin = fopen(argv[1], "rb");
    FILE *fout = fopen(argv[2], "wb");

    if (!fin || !fout) {
        printf("File error\n");
        return 1;
    }

    unsigned char key[AES_KEY_SIZE] = "this_is_256_bit_secret_key!!";
    unsigned char iv[AES_BLOCK_SIZE] = "initialvector123";

    EVP_CIPHER_CTX *ctx = EVP_CIPHER_CTX_new();
    EVP_DecryptInit_ex(ctx, EVP_aes_256_cbc(), NULL, key, iv);

    unsigned char inbuf[1024];
    unsigned char outbuf[1024 + AES_BLOCK_SIZE];
    int inlen, outlen;

    while ((inlen = fread(inbuf, 1, 1024, fin)) > 0) {
        EVP_DecryptUpdate(ctx, outbuf, &outlen, inbuf, inlen);
        fwrite(outbuf, 1, outlen, fout);
    }

    if (EVP_DecryptFinal_ex(ctx, outbuf, &outlen) <= 0) {
        printf("Decryption failed (wrong key or corrupted data)\n");
        return 1;
    }

    fwrite(outbuf, 1, outlen, fout);

    EVP_CIPHER_CTX_free(ctx);
    fclose(fin);
    fclose(fout);

    printf("Decryption successful.\n");
    return 0;
}
