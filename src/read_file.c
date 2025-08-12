#include <stdio.h>

char *read_file(const char *filename) {
   FILE *file = fopen(filename, "r");
   if (!file) {
      perror("Failed to open file");
      return NULL;
   }

   fseek(file, 0, SEEK_END);
   long filesize = ftell(file);
   fseek(file, 0, SEEK_SET);

   char *content = malloc(filesize + 1);
   if (!content) {
      perror("Failed to allocate memory");
      fclose(file);
      return NULL;
   }

   fread(content, 1, filesize, file);
   content[filesize] = '\0';

   fclose(file);
   return content;
}