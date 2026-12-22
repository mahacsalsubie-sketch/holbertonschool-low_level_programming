#include "session.h"
#include <stdlib.h>
#include <string.h>

session_t *session_create(const char *id, unsigned int uid,
    const unsigned char *data, size_t data_len)
{
    session_t *s;

    if (!id || (data_len && !data))
        return NULL;

    s = calloc(1, sizeof(*s));
    if (!s)
        return NULL;

    s->id = malloc(strlen(id) + 1);
    if (!s->id)
    {
        free(s);
        return NULL;
    }

    strcpy(s->id, id);
    s->uid = uid;

    if (!session_set_data(s, data, data_len))
    {
        session_destroy(s);
        return NULL;
    }

    return s;
}

int session_set_data(session_t *s,
    const unsigned char *data, size_t data_len)
{
    unsigned char *tmp = NULL;

    if (!s || (data_len && !data))
        return 0;

    if (data_len)
    {
        tmp = malloc(data_len);
        if (!tmp)
            return 0;

        memcpy(tmp, data, data_len);
    }

    free(s->data);
    s->data = tmp;
    s->data_len = data_len;

    return 1;
}

void session_destroy(session_t *s)
{
    if (!s)
        return;

    free(s->id);
    free(s->data);
    free(s);
}
