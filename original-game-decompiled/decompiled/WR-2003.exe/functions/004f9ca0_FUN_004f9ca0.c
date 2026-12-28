
/* ==== FUN_004f9ca0 @ 004f9ca0 ==== 
 * signature: undefined FUN_004f9ca0(void)
 * body: 004f9ca0-004f9dc6
 */

void FUN_004f9ca0(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_2 + 0x34);
  if (*(char *)(param_2 + 0x30) == '\0') {
    piVar1[0x2d] = -0x40800000;
  }
  else {
    piVar1[0x2d] = *(int *)(piVar1[10] + 0x4c);
  }
  if (((((char)piVar1[0x30] != '\0') && (*(char *)(param_2 + 0x30) == '\0')) &&
      (*(char *)((int)piVar1 + 0xc1) != '\0')) &&
     ((piVar1[0x39] == 0 && (*(char *)((int)piVar1 + 0xc3) == '\0')))) {
    if (0.0 < (float)piVar1[0x2b]) {
      piVar1[0x35] = piVar1[0x2b];
      piVar1[0x36] = -0x40800000;
      piVar1[0x37] = 0x3f800000;
      *(undefined1 *)(piVar1 + 0x38) = 1;
      piVar1[0x39] = 1;
      uVar2 = (**(code **)(*piVar1 + 0x44))();
      FUN_004a0b50(uVar2);
      return;
    }
    if (0.0 < (float)piVar1[0x2c]) {
      piVar1[0x35] = piVar1[0x2c];
      piVar1[0x36] = -0x40800000;
      piVar1[0x37] = 0x3f800000;
      *(undefined1 *)(piVar1 + 0x38) = 1;
      piVar1[0x39] = 2;
      uVar2 = (**(code **)(*piVar1 + 0x44))();
      FUN_004a0b50(uVar2);
      return;
    }
    *(undefined1 *)((int)piVar1 + 0xc3) = 1;
  }
  uVar2 = (**(code **)(*piVar1 + 0x44))();
  FUN_004a0b50(uVar2);
  return;
}


