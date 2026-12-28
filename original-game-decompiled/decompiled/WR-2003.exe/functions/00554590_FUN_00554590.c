
/* ==== FUN_00554590 @ 00554590 ==== 
 * signature: undefined FUN_00554590(void)
 * body: 00554590-005545bf
 */

void FUN_00554590(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00423d90(0x10);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00554700(param_2);
  }
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


