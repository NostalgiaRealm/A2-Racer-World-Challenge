
/* ==== FUN_005d0910 @ 005d0910 ==== 
 * signature: undefined FUN_005d0910(void)
 * body: 005d0910-005d0968
 */

void FUN_005d0910(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2 * 4 + 8;
    if (iVar1 <= DAT_00659810) {
      DAT_0065984c = DAT_0065984c + 1;
      piVar2 = (int *)(DAT_00659818 + *(int *)(DAT_00659820 + iVar1 * 4) * 4);
      *(int *)*param_1 = *piVar2;
      *piVar2 = *param_1;
      *param_1 = 0;
      return;
    }
    FUN_005db770(piVar2,iVar1);
    *param_1 = 0;
  }
  return;
}


