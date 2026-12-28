
/* ==== FUN_005e2a20 @ 005e2a20 ==== 
 * signature: undefined FUN_005e2a20(void)
 * body: 005e2a20-005e2abb
 */

int * FUN_005e2a20(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar3 = FUN_005dc790(DAT_00667e54);
  iVar3 = iVar3 + DAT_006677ac;
  piVar4 = (int *)FUN_005dc7f0(iVar3);
  FUN_005dcf00(piVar4,0,iVar3);
  for (piVar2 = DAT_00667d90; (piVar2 != (int *)0x0 && (*piVar2 != 0)); piVar2 = (int *)*piVar2) {
    iVar3 = *piVar4;
    iVar1 = piVar2[2];
    if (piVar4[iVar3 + 1] != 0) {
      iVar3 = piVar4[iVar3 + 1] + -1;
    }
    iVar5 = FUN_005de850(iVar1);
    if (iVar5 < 0) {
      FUN_00424060(s_qhull_internal_warning__point_ad_0065681c,iVar1,iVar5);
    }
    else if (iVar5 < iVar3) {
      piVar4[iVar5 + 1] = (int)piVar2;
    }
    else {
      FUN_00424060(s_qhull_internal_errror__point_add_006567d8,iVar5,iVar3);
      FUN_005e77f0(5,0,0);
    }
  }
  return piVar4;
}


