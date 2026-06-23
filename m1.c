#include <stdio.h>
#include <getopt.h>

static int g_show_pids;
static int g_numeric_sort;
static int g_version;

void my_getopt(int argc, char *argv[]) {
  struct option long_options[] = {
    { "show-pids",    no_argument, NULL, 'p' },
    { "numeric-sort", no_argument, NULL, 'n' },
    { "version",      no_argument, NULL, 'V' },
    { 0,              0,           0,     0  }
  };

  while (1) {
    int c = getopt_long(argc, argv, "pnV", long_options, NULL);

    if (c == -1) {
      break;
    }

    switch(c) {
    case 'p':
      g_show_pids = 1;
      break;
    case 'n':
      g_numeric_sort = 1;
      break;
    case 'V':
      g_version = 1;
      break;
    case '?':
      break;
    default:
      printf("no-option: %c\n", c);
    }
  }

  if (optind < argc) {
    printf("exist invalid argv-element: ");
    while (optind < argc) {
      printf("%s ", argv[optind++]);
    }
    printf("\n");
  }
}

int main(int argc, char *argv[]) {
  my_getopt(argc, argv);
  return 0;
}
