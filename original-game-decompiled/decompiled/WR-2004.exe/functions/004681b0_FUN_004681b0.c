
/* ==== FUN_004681b0 @ 004681b0 ==== 
 * signature: undefined FUN_004681b0(void)
 * body: 004681b0-004683d4
 */

void __fastcall FUN_004681b0(int param_1)

{
  char cVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  FUN_00473ff0(&local_4,2);
  if (*(int *)(param_1 + 0x1a0) != *(int *)(param_1 + 0x25c)) {
    *(int *)(param_1 + 0x1a0) = *(int *)(param_1 + 0x25c);
    *(undefined1 *)(param_1 + 0x1e9) = 1;
  }
  if (*(char *)(param_1 + 0x1a4) != *(char *)(param_1 + 0x284)) {
    *(char *)(param_1 + 0x1a4) = *(char *)(param_1 + 0x284);
    *(undefined1 *)(param_1 + 0x1ea) = 1;
  }
  local_14 = *(undefined4 *)(param_1 + 0x2dc);
  local_10 = *(undefined4 *)(param_1 + 0x2e0);
  cVar1 = FUN_00462b50(&local_14);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x1a8) = local_14;
    *(undefined4 *)(param_1 + 0x1ac) = local_10;
    *(undefined1 *)(param_1 + 0x1e9) = 1;
  }
  if (*(char *)(param_1 + 0x1b0) != *(char *)(param_1 + 0x308)) {
    *(char *)(param_1 + 0x1b0) = *(char *)(param_1 + 0x308);
    *(undefined1 *)(param_1 + 0x1e9) = 1;
  }
  local_14 = *(undefined4 *)(param_1 + 0x370);
  local_10 = *(undefined4 *)(param_1 + 0x374);
  local_c = *(undefined4 *)(param_1 + 0x378);
  local_8 = *(undefined4 *)(param_1 + 0x37c);
  cVar1 = FUN_0040c090(&local_14);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x1b4) = local_14;
    *(undefined4 *)(param_1 + 0x1b8) = local_10;
    *(undefined4 *)(param_1 + 0x1bc) = local_c;
    *(undefined4 *)(param_1 + 0x1c0) = local_8;
    *(undefined1 *)(param_1 + 0x1ea) = 1;
    *(undefined1 *)(param_1 + 0x1e9) = 1;
  }
  if (*(char *)(param_1 + 0x1c4) != *(char *)(param_1 + 0x3a4)) {
    *(char *)(param_1 + 0x1c4) = *(char *)(param_1 + 0x3a4);
    *(undefined1 *)(param_1 + 0x1e9) = 1;
  }
  local_14 = *(undefined4 *)(param_1 + 0x3dc);
  local_10 = *(undefined4 *)(param_1 + 0x3e0);
  cVar1 = FUN_00462b50(&local_14);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x1c8) = local_14;
    *(undefined4 *)(param_1 + 0x1cc) = local_10;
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
  if (*(int *)(param_1 + 0x1d4) != local_4) {
    FUN_00472b80(&local_4);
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
  FUN_00473b90(&local_14,2);
  cVar1 = FUN_00476060(&local_14);
  if (cVar1 != '\0') {
    FUN_00475eb0(&local_14);
    *(undefined1 *)(param_1 + 0x1e9) = 1;
  }
  FUN_00475e70();
  FUN_00471120(*(undefined4 *)(param_1 + 0x560));
  FUN_00471140(*(undefined1 *)(param_1 + 0x588));
  FUN_00470630();
  FUN_0049a1e0();
  return;
}


