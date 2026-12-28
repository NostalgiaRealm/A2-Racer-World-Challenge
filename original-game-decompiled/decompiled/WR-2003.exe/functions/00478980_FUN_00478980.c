
/* ==== FUN_00478980 @ 00478980 ==== 
 * signature: undefined FUN_00478980(void)
 * body: 00478980-0047899d
 */

void FUN_00478980(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00478720(param_2,1);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


