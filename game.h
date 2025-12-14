#pragma once

typedef struct {
    char title_id[16];
    char name[128];
    char pkg_path[256];
    unsigned long size;
    int installed;
} Game;
