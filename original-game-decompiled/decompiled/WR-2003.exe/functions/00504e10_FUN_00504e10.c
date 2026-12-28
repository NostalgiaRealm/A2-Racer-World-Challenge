
/* ==== FUN_00504e10 @ 00504e10 ==== 
 * signature: undefined FUN_00504e10(void)
 * body: 00504e10-00504e3f
 */

void FUN_00504e10(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00423d90(0x20);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00504b30(param_2);
  }
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


