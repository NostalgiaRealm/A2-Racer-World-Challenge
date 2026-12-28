
/* ==== FUN_005dc270 @ 005dc270 ==== 
 * signature: undefined FUN_005dc270(void)
 * body: 005dc270-005dc2c8
 */

void FUN_005dc270(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2 * 4 + 8;
    if (iVar1 <= DAT_00667ec8) {
      DAT_00667f04 = DAT_00667f04 + 1;
      piVar2 = (int *)(DAT_00667ed0 + *(int *)(DAT_00667ed8 + iVar1 * 4) * 4);
      *(int *)*param_1 = *piVar2;
      *piVar2 = *param_1;
      *param_1 = 0;
      return;
    }
    FUN_005e71c0(piVar2,iVar1);
    *param_1 = 0;
  }
  return;
}


