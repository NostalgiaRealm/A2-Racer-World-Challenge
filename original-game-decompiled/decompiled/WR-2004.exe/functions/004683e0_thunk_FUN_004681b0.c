
/* ==== thunk_FUN_004681b0 @ 004683e0 ==== 
 * signature: undefined thunk_FUN_004681b0(void)
 * body: 004683e0-004683e4
 * thunk to: FUN_004681b0
 */

void __fastcall thunk_FUN_004681b0(int param_1)

{
  char cVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  FUN_00473ff0(&iStack_4,2);
  if (*(int *)(param_1 + 0x1a0) != *(int *)(param_1 + 0x25c)) {
    *(int *)(param_1 + 0x1a0) = *(int *)(param_1 + 0x25c);
    *(undefined1 *)(param_1 + 0x1e9) = 1;
  }
  if (*(char *)(param_1 + 0x1a4) != *(char *)(param_1 + 0x284)) {
    *(char *)(param_1 + 0x1a4) = *(char *)(param_1 + 0x284);
    *(undefined1 *)(param_1 + 0x1ea) = 1;
  }
  uStack_14 = *(undefined4 *)(param_1 + 0x2dc);
  uStack_10 = *(undefined4 *)(param_1 + 0x2e0);
  cVar1 = FUN_00462b50(&uStack_14);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x1a8) = uStack_14;
    *(undefined4 *)(param_1 + 0x1ac) = uStack_10;
    *(undefined1 *)(param_1 + 0x1e9) = 1;
  }
  if (*(char *)(param_1 + 0x1b0) != *(char *)(param_1 + 0x308)) {
    *(char *)(param_1 + 0x1b0) = *(char *)(param_1 + 0x308);
    *(undefined1 *)(param_1 + 0x1e9) = 1;
  }
  uStack_14 = *(undefined4 *)(param_1 + 0x370);
  uStack_10 = *(undefined4 *)(param_1 + 0x374);
  uStack_c = *(undefined4 *)(param_1 + 0x378);
  uStack_8 = *(undefined4 *)(param_1 + 0x37c);
  cVar1 = FUN_0040c090(&uStack_14);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x1b4) = uStack_14;
    *(undefined4 *)(param_1 + 0x1b8) = uStack_10;
    *(undefined4 *)(param_1 + 0x1bc) = uStack_c;
    *(undefined4 *)(param_1 + 0x1c0) = uStack_8;
    *(undefined1 *)(param_1 + 0x1ea) = 1;
    *(undefined1 *)(param_1 + 0x1e9) = 1;
  }
  if (*(char *)(param_1 + 0x1c4) != *(char *)(param_1 + 0x3a4)) {
    *(char *)(param_1 + 0x1c4) = *(char *)(param_1 + 0x3a4);
    *(undefined1 *)(param_1 + 0x1e9) = 1;
  }
  uStack_14 = *(undefined4 *)(param_1 + 0x3dc);
  uStack_10 = *(undefined4 *)(param_1 + 0x3e0);
  cVar1 = FUN_00462b50(&uStack_14);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x1c8) = uStack_14;
    *(undefined4 *)(param_1 + 0x1cc) = uStack_10;
    *(undefined1 *)(param_1 + 0x1e9) = 1;
  }
  if (*(char *)(param_1 + 0x1d0) != *(char *)(param_1 + 0x408)) {
    *(char *)(param_1 + 0x1d0) = *(char *)(param_1 + 0x408);
    *(undefined1 *)(param_1 + 0x1e9) = 1;
    *(undefined1 *)(param_1 + 0x1ea) = 1;
    *(undefined1 *)(param_1 + 0x1eb) = 1;
  }
  if (*(char *)(param_1 + 0x1d1) != *(char *)(param_1 + 0x450)) {
    *(char *)(param_1 + 0x1d1) = *(char *)(param_1 + 0x450);
    *(undefined1 *)(param_1 + 0x1e9) = 1;
    *(undefined1 *)(param_1 + 0x1ea) = 1;
    *(undefined1 *)(param_1 + 0x1eb) = 1;
  }
  if (*(int *)(param_1 + 0x1d4) != iStack_4) {
    FUN_00472b80(&iStack_4);
    *(undefined1 *)(param_1 + 0x1e9) = 1;
    *(undefined1 *)(param_1 + 0x1ea) = 1;
  }
  if (*(int *)(param_1 + 0x1d8) != *(int *)(param_1 + 0x4d0)) {
    *(int *)(param_1 + 0x1d8) = *(int *)(param_1 + 0x4d0);
    *(undefined1 *)(param_1 + 0x1e9) = 1;
  }
  if (*(float *)(param_1 + 0x500) != *(float *)(param_1 + 0x1dc)) {
    *(float *)(param_1 + 0x1dc) = *(float *)(param_1 + 0x500);
    *(undefined1 *)(param_1 + 0x1e9) = 1;
  }
  FUN_00473b90(&uStack_14,2);
  cVar1 = FUN_00476060(&uStack_14);
  if (cVar1 != '\0') {
    FUN_00475eb0(&uStack_14);
    *(undefined1 *)(param_1 + 0x1e9) = 1;
  }
  FUN_00475e70();
  FUN_00471120(*(undefined4 *)(param_1 + 0x560));
  FUN_00471140(*(undefined1 *)(param_1 + 0x588));
  FUN_00470630();
  FUN_0049a1e0();
  return;
}


