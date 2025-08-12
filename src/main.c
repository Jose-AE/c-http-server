#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "read_file.h"

char* to_path(char* req) {
   // Input: "GET /blog HTTP/1.1"
   // Output: "blog/index.html"

   char* start = req;

   for (; *start != ' '; start++);
   {
      if (*start == '\0') {
         return NULL;  // No path found
      }
   }

   start += 2;  // Move past the space and the slash

   char* end = start;

   for (; *end != ' '; end++) {
      if (*end == '\0') {
         break;  // End of string reached
      }
   }

   if (*end == ' ') {
      *end = '/';
   }

   const char* DEFAULT_PATH = "index.html";

   memcpy(end + 1, DEFAULT_PATH,
          strlen(DEFAULT_PATH) + 1);  // Append "/index.html" to the path

   printf("Path: %s\n", start);

   return start;  // For now, just return the request as is.
}

int main(int argc, char const* argv[]) {

   char request[] = "GET /blog HTTP/1.1";
   //    printf("Request: %s\n", request);

   printf("Path: %s\n", to_path(request));

   return 0;
}
