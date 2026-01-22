#include <stdio.h>
#include <string.h>

extern char **environ;

static void print_masked_entry(const char *entry) {
  const char *equals = strchr(entry, '=');
  if (!equals) {
    printf("%s\n", entry);
    return;
  }

  size_t name_len = (size_t)(equals - entry) + 1;
  fwrite(entry, 1, name_len, stdout);

  const char *value = equals + 1;
  size_t value_len = strlen(value);
  for (size_t i = 0; i < value_len; i++) {
    putchar('*');
  }
  putchar('\n');
}

int main(void) {
  if (!environ) {
    return 0;
  }

  for (char **env = environ; *env != NULL; env++) {
    print_masked_entry(*env);
  }

  return 0;
}
