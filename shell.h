#ifndef SHELL_H
#define SHELL_H

int sh_tokenize(char *line, char *argv[], int max);
int sh_parse_int(const char *s, int *out);
int sh_streq_nocase(const char *a, const char *b);
void sh_format_dc(char *buf, int dc);

#endif
