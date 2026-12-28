
/* ==== FUN_005d0970 @ 005d0970 ==== 
 * signature: undefined FUN_005d0970(void)
 * body: 005d0970-005d099f
 */

void FUN_005d0970(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  if ((piVar2 != (int *)0x0) && (iVar1 = *piVar2 * 4 + 8, DAT_00659810 < iVar1)) {
    FUN_005db770(piVar2,iVar1);
    *param_1 = 0;
  }
  return;
}


