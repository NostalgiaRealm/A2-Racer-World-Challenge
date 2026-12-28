
/* ==== FUN_005d7060 @ 005d7060 ==== 
 * signature: undefined FUN_005d7060(void)
 * body: 005d7060-005d70fb
 */

int * FUN_005d7060(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar3 = FUN_005d0e40(DAT_0065979c);
  iVar3 = iVar3 + DAT_006590f4;
  piVar4 = (int *)FUN_005d0ea0(iVar3);
  FUN_005d15b0(piVar4,0,iVar3);
  for (piVar2 = DAT_006596d8; (piVar2 != (int *)0x0 && (*piVar2 != 0)); piVar2 = (int *)*piVar2) {
    iVar3 = *piVar4;
    iVar1 = piVar2[2];
    if (piVar4[iVar3 + 1] != 0) {
      iVar3 = piVar4[iVar3 + 1] + -1;
    }
    iVar5 = FUN_005d2ec0(iVar1);
    if (iVar5 < 0) {
      FUN_004238b0(s_qhull_internal_warning__point_ad_006481bc,iVar1,iVar5);
    }
    else if (iVar5 < iVar3) {
      piVar4[iVar5 + 1] = (int)piVar2;
    }
    else {
      FUN_004238b0(s_qhull_internal_errror__point_add_00648178,iVar5,iVar3);
      FUN_005dbda0(5,0,0);
    }
  }
  return piVar4;
}


