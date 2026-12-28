
/* ==== FUN_00511070 @ 00511070 ==== 
 * signature: undefined FUN_00511070(void)
 * body: 00511070-005110bf
 */

void FUN_00511070(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_2 + 0x34);
  if (*(char *)(param_2 + 0x30) == '\0') {
    piVar1[0x37] = -0x40800000;
  }
  else {
    piVar1[0x37] = *(int *)(piVar1[10] + 0x4c);
  }
  if (((char)piVar1[0x3a] != '\0') && (*(char *)(param_2 + 0x30) == '\0')) {
    FUN_00512040();
  }
  uVar2 = (**(code **)(*piVar1 + 0x44))();
  FUN_004a0b50(uVar2);
  return;
}


