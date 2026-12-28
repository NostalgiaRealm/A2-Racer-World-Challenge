
/* ==== FUN_00554560 @ 00554560 ==== 
 * signature: undefined FUN_00554560(void)
 * body: 00554560-0055458f
 */

void FUN_00554560(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00423d90(0x10);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00554670(param_2);
  }
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


