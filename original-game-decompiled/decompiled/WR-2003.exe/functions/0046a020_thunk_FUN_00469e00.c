
/* ==== thunk_FUN_00469e00 @ 0046a020 ==== 
 * signature: undefined thunk_FUN_00469e00(void)
 * body: 0046a020-0046a024
 * thunk to: FUN_00469e00
 */

void __fastcall thunk_FUN_00469e00(int param_1)

{
  char cVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  FUN_00475f70(&iStack_4,2);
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
  cVar1 = FUN_00464630(&uStack_14);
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
  cVar1 = FUN_0040c230(&uStack_14);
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
  cVar1 = FUN_00464630(&uStack_14);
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
    FUN_004c3da0(&iStack_4);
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
  FUN_00475b40(&uStack_14,2);
  cVar1 = FUN_00478290(&uStack_14);
  if (cVar1 != '\0') {
    FUN_004780e0(&uStack_14);
    *(undefined1 *)(param_1 + 0x1e9) = 1;
  }
  FUN_004780a0();
  FUN_004730a0(*(undefined4 *)(param_1 + 0x560));
  FUN_004730c0(*(undefined1 *)(param_1 + 0x588));
  FUN_00472510();
  FUN_004af240();
  return;
}


