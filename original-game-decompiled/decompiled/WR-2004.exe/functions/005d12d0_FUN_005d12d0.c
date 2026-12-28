
/* ==== FUN_005d12d0 @ 005d12d0 ==== 
 * signature: undefined FUN_005d12d0(void)
 * body: 005d12d0-005d13df
 */

int * FUN_005d12d0(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = DAT_00659830;
  if ((DAT_00659830 == (int *)0x0) || (DAT_00659830[1] == 0)) {
    piVar3 = (int *)0x0;
  }
  else {
    iVar4 = *DAT_00659830;
    iVar2 = DAT_00659830[iVar4 + 1];
    if (iVar2 == 0) {
      piVar3 = (int *)DAT_00659830[iVar4];
      DAT_00659830[iVar4] = 0;
      piVar1[iVar4 + 1] = iVar4;
    }
    else {
      piVar3 = (int *)DAT_00659830[iVar2 + -1];
      DAT_00659830[iVar2 + -1] = 0;
      piVar1 = piVar1 + iVar4 + 1;
      *piVar1 = *piVar1 + -1;
    }
    if (piVar3 != (int *)0x0) goto LAB_005d131a;
  }
  FUN_004238b0(s_qhull_internal_error__qh_settemp_00647750);
  FUN_005dbda0(5,0,0);
LAB_005d131a:
  if (4 < DAT_00659838) {
    iVar4 = 0;
    if (piVar3 != (int *)0x0) {
      iVar2 = *piVar3;
      iVar4 = iVar2;
      if ((piVar3[iVar2 + 1] != 0) && (iVar4 = piVar3[iVar2 + 1] + -1, iVar2 < iVar4)) {
        FUN_004238b0(s_qhull_internal_error__qh_setsize_00647560,iVar4,iVar2);
        FUN_005d0d40(DAT_00659834,s_set__00647558,piVar3);
        FUN_005dbda0(5,0,0);
      }
    }
    piVar1 = DAT_00659830;
    if (DAT_00659830 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar2 = *DAT_00659830;
      iVar5 = iVar2;
      if ((DAT_00659830[iVar2 + 1] != 0) && (iVar5 = DAT_00659830[iVar2 + 1] + -1, iVar2 < iVar5)) {
        FUN_004238b0(s_qhull_internal_error__qh_setsize_00647560,iVar5,iVar2);
        FUN_005d0d40(DAT_00659834,s_set__00647558,piVar1);
        FUN_005dbda0(5,0,0);
      }
    }
    FUN_004238b0(s_qh_settemppop__depth__d_temp_set_00647718,iVar5 + 1,piVar3,iVar4);
  }
  return piVar3;
}


