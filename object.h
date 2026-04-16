#ifndef OBJECT_H
#define OBJECT_H

#include "pes.h"

// Write an object to the store
int object_write(ObjectType type, const void *data, size_t len, ObjectID *id_out);

// Read an object from the store
int object_read(const ObjectID *id, ObjectType *type_out, void **data_out, size_t *len_out);

// Utility functions
void compute_hash(const void *data, size_t len, ObjectID *id_out);
void hash_to_hex(const ObjectID *id, char *hex_out);
int hex_to_hash(const char *hex, ObjectID *id_out);
void object_path(const ObjectID *id, char *path_out, size_t path_size);
int object_exists(const ObjectID *id);

#endif
