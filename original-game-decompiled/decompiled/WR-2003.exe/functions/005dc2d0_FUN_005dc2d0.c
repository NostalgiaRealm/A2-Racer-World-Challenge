
/* ==== FUN_005dc2d0 @ 005dc2d0 ==== 
 * signature: undefined FUN_005dc2d0(void)
 * body: 005dc2d0-005dc2ff
 */

void FUN_005dc2d0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  if ((piVar2 != (int *)0x0) && (iVar1 = *piVar2 * 4 + 8, DAT_00667ec8 < iVar1)) {
    FUN_005e71c0(piVar2,iVar1);
    *param_1 = 0;
  }
  return;
}


