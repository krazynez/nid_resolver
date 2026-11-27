#include <stdio.h>
#include <string.h>
#include <openssl/sha.h>

int main(int args, char *argv[]) {

	if(args < 2) {
		printf("You need to specify a function...\n");
		return -1;
	}

	unsigned char buf[SHA_DIGEST_LENGTH];

   	unsigned char *sha = SHA1((const unsigned char*)argv[1], strlen(argv[1]), buf);

	printf("Expected NID: 0x");
	for(int i = 3; i >= 0; i--)
	  printf("%02X", buf[i]);
	printf("\n");
	printf("Full SHA-1: ");
	for(int i = 0; i < SHA_DIGEST_LENGTH; i++)
	  printf("%02X", buf[i]);
	printf("\n");
	
	
	return 0;
}

