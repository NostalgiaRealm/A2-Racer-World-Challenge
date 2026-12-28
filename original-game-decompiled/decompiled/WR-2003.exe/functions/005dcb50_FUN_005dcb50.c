
/* ==== FUN_005dcb50 @ 005dcb50 ==== 
 * signature: undefined FUN_005dcb50(void)
 * body: 005dcb50-005dcc13
 */

void FUN_005dcb50(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (DAT_00667ee8 != (int *)0x0) {
    piVar4 = DAT_00667ee8 + 1;
    piVar3 = (int *)DAT_00667ee8[1];
    while (piVar3 != (int *)0x0) {
      piVar4 = piVar4 + 1;
      iVar2 = *piVar3 * 4 + 8;
      if (DAT_00667ec8 < iVar2) {
        FUN_005e71c0(piVar3,iVar2);
      }
      else {
        DAT_00667f04 = DAT_00667f04 + 1;
        piVar1 = (int *)(DAT_00667ed0 + *(int *)(DAT_00667ed8 + iVar2 * 4) * 4);
        *piVar3 = *piVar1;
        *piVar1 = (int)piVar3;
      }
      piVar3 = (int *)*piVar4;
    }
    if (DAT_00667ee8 != (int *)0x0) {
      iVar2 = *DAT_00667ee8 * 4 + 8;
      if (iVar2 <= DAT_00667ec8) {
        DAT_00667f04 = DAT_00667f04 + 1;
        piVar4 = (int *)(DAT_00667ed0 + *(int *)(DAT_00667ed8 + iVar2 * 4) * 4);
        *DAT_00667ee8 = *piVar4;
        *piVar4 = (int)DAT_00667ee8;
        DAT_00667ee8 = (int *)0x0;
        return;
      }
      FUN_005e71c0(DAT_00667ee8,iVar2);
      DAT_00667ee8 = (int *)0x0;
    }
  }
  return;
}


