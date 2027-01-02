// file: src/main/unsorted/f_DllDendouPC_00001DDC.cpp
//! DllDendouPC:0x00001DDC f_DllDendouPC_00001DDC set=fpreg
#include "types.h"
// Types, fields and helper names are guesses.
struct Winner { u16 number; u8 data[70]; };
struct Model { u8 data[0x29]; bool ready; };
struct Page {
    u8 data[0x8c]; Model* model; u8 pad[0x20];
    u8 state, timer, current, next; void* view; u32 other[2]; int x;
};
extern "C" void f_DllDendouPC_00000318(void*, int, int, int, int);
extern "C" void f_DllDendouPC_00001A6C(Page*, Winner*);

static void positionView(Page* page, int x) {
    f_DllDendouPC_00000318(page->view, x, 30, x + 140, 170);
}
void f_DllDendouPC_00001DDC(Page* page, Winner* team) {
    switch (page->state) {
    case 0:
        if (!page->model->ready) break;
        page->x = 130;
        positionView(page, page->x);
        ++page->state;
        // fall through
    case 1: {
        if (page->timer != 128) {
            ++page->timer;
            break;
        }
        int start = page->current + 1;
        page->timer = 0;
        for (int i = start; i < 6; ++i) {
            if (team[i].number) {
                page->next = i;
                break;
            }
        }
        if (page->next == page->current) {
            if (!page->current) {
                page->state = 5;
                break;
            }
            page->next = 0;
        }
        ++page->state;
        break;
    }
    case 2:
        page->x -= 20;
        if (page->x <= -140) {
            f_DllDendouPC_00001A6C(page, &team[page->next]);
            page->x = 400;
            ++page->state;
        }
        positionView(page, page->x);
        break;
    case 3:
        if (!page->model->ready) break;
        ++page->state;
        // fall through
    case 4:
        page->x -= 20;
        if (page->x <= 130) {
            page->x = 130;
            page->current = page->next;
            page->state = 0;
        }
        positionView(page, page->x);
        return;
    }
}
