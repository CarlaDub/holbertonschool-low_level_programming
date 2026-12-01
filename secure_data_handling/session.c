#include <stdlib.h>
#include <string.h>
#include "session.h"

session_t *session_create()


void session_destroy(session_t *s)
{
	if (!s)
	 return;

	free(s->id);

	free(s->data);
	free(s);
}
