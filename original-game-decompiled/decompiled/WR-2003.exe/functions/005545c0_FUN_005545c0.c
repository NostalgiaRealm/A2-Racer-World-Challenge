
/* ==== FUN_005545c0 @ 005545c0 ==== 
 * signature: undefined FUN_005545c0(void)
 * body: 005545c0-005545ef
 */

void FUN_005545c0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00423d90(0x18);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00554a60(param_2);
  }
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


