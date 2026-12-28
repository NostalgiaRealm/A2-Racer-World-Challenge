
/* ==== FUN_00510010 @ 00510010 ==== 
 * signature: undefined FUN_00510010(void)
 * body: 00510010-00510031
 */

void FUN_00510010(int param_1)

{
  int iVar1;
  
  iVar1 = __ftol();
  *(int *)(param_1 + 0x2f8) = *(int *)(param_1 + 0x2f8) + iVar1;
  return;
}


