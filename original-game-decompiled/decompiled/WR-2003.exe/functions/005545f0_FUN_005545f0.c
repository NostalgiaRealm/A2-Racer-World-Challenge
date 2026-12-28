
/* ==== FUN_005545f0 @ 005545f0 ==== 
 * signature: undefined FUN_005545f0(void)
 * body: 005545f0-0055461f
 */

void FUN_005545f0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00423d90(0x20);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00554b10(param_2);
  }
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


