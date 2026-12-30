all: httpd client
httpd: httpd.c
	clang -o httpd.out -Wall -Wextra httpd.c && ./httpd.out

client: simpleclient.c
	clang -o client.out -Wall -Wextra simpleclient.c && ./client.out
clean:
	rm httpd.out client.out
