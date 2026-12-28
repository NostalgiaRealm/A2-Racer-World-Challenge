
/* ==== FUN_005d13e0 @ 005d13e0 ==== 
 * signature: undefined FUN_005d13e0(void)
 * body: 005d13e0-005d14db
 */

void FUN_005d13e0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 != (int *)0x0) {
    if ((DAT_00659830 == (int *)0x0) ||
       (piVar3 = DAT_00659830 + *DAT_00659830 + 1, DAT_00659830[*DAT_00659830 + 1] == 0)) {
      FUN_005d0a10(&DAT_00659830);
      piVar3 = DAT_00659830 + *DAT_00659830 + 1;
    }
    piVar1 = DAT_00659830 + *piVar3;
    *piVar1 = (int)param_1;
    *piVar3 = *piVar3 + 1;
    piVar1[1] = 0;
  }
  if (4 < DAT_00659838) {
    iVar4 = 0;
    if (param_1 != (int *)0x0) {
      iVar2 = *param_1;
      iVar4 = iVar2;
      if ((param_1[iVar2 + 1] != 0) && (iVar4 = param_1[iVar2 + 1] + -1, iVar2 < iVar4)) {
        FUN_004238b0(s_qhull_internal_error__qh_setsize_00647560,iVar4,iVar2);
        FUN_005d0d40(DAT_00659834,s_set__00647558,param_1);
        FUN_005dbda0(5,0,0);
      }
    }
    piVar3 = DAT_00659830;
    if (DAT_00659830 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar2 = *DAT_00659830;
      iVar5 = iVar2;
      if ((DAT_00659830[iVar2 + 1] != 0) && (iVar5 = DAT_00659830[iVar2 + 1] + -1, iVar2 < iVar5)) {
        FUN_004238b0(s_qhull_internal_error__qh_setsize_00647560,iVar5,iVar2);
        FUN_005d0d40(DAT_00659834,s_set__00647558,piVar3);
        FUN_005dbda0(5,0,0);
      }
    }
    FUN_004238b0(s_qh_settemppush__depth__d_temp_se_006476e0,iVar5,param_1,iVar4);
  }
  return;
}


