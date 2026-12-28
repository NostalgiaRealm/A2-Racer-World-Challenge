
/* ==== FUN_005d1200 @ 005d1200 ==== 
 * signature: undefined FUN_005d1200(void)
 * body: 005d1200-005d12cb
 */

void FUN_005d1200(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  if (DAT_00659830 != (int *)0x0) {
    piVar4 = DAT_00659830 + 1;
    piVar2 = (int *)DAT_00659830[1];
    piVar3 = DAT_00659830;
    while (piVar2 != (int *)0x0) {
      piVar4 = piVar4 + 1;
      if (piVar2 != (int *)0x0) {
        iVar1 = *piVar2 * 4 + 8;
        if (DAT_00659810 < iVar1) {
          FUN_005db770(piVar2,iVar1);
          piVar3 = DAT_00659830;
        }
        else {
          DAT_0065984c = DAT_0065984c + 1;
          piVar3 = (int *)(DAT_00659818 + *(int *)(DAT_00659820 + iVar1 * 4) * 4);
          *piVar2 = *piVar3;
          *piVar3 = (int)piVar2;
          piVar3 = DAT_00659830;
        }
      }
      piVar2 = (int *)*piVar4;
    }
    if (piVar3 != (int *)0x0) {
      iVar1 = *piVar3 * 4 + 8;
      if (iVar1 <= DAT_00659810) {
        DAT_0065984c = DAT_0065984c + 1;
        piVar4 = (int *)(DAT_00659818 + *(int *)(DAT_00659820 + iVar1 * 4) * 4);
        *piVar3 = *piVar4;
        *piVar4 = (int)DAT_00659830;
        DAT_00659830 = (int *)0x0;
        return;
      }
      FUN_005db770(piVar3,iVar1);
      DAT_00659830 = (int *)0x0;
    }
  }
  return;
}


