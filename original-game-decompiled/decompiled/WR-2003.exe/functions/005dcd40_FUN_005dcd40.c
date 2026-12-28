
/* ==== FUN_005dcd40 @ 005dcd40 ==== 
 * signature: undefined FUN_005dcd40(void)
 * body: 005dcd40-005dcd84;005dcd86-005dce3b
 */

void FUN_005dcd40(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 != (int *)0x0) {
    if ((DAT_00667ee8 == (int *)0x0) ||
       (piVar3 = DAT_00667ee8 + *DAT_00667ee8 + 1, DAT_00667ee8[*DAT_00667ee8 + 1] == 0)) {
      FUN_005dc370(&DAT_00667ee8);
      piVar3 = DAT_00667ee8 + *DAT_00667ee8 + 1;
    }
    piVar1 = DAT_00667ee8 + *piVar3;
    *piVar1 = (int)param_1;
    *piVar3 = *piVar3 + 1;
    piVar1[1] = 0;
  }
  if (4 < DAT_00667ef0) {
    iVar4 = 0;
    if (param_1 != (int *)0x0) {
      iVar2 = *param_1;
      iVar4 = iVar2;
      if ((param_1[iVar2 + 1] != 0) && (iVar4 = param_1[iVar2 + 1] + -1, iVar2 < iVar4)) {
        FUN_00424060(s_qhull_internal_error__qh_setsize_00655be0,iVar4,iVar2);
        FUN_005dc6a0(DAT_00667eec,s_set__00655bd8,param_1);
        FUN_005e77f0(5,0,0);
      }
    }
    piVar3 = DAT_00667ee8;
    if (DAT_00667ee8 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar2 = *DAT_00667ee8;
      iVar5 = iVar2;
      if ((DAT_00667ee8[iVar2 + 1] != 0) && (iVar5 = DAT_00667ee8[iVar2 + 1] + -1, iVar2 < iVar5)) {
        FUN_00424060(s_qhull_internal_error__qh_setsize_00655be0,iVar5,iVar2);
        FUN_005dc6a0(DAT_00667eec,s_set__00655bd8,piVar3);
        FUN_005e77f0(5,0,0);
      }
    }
    FUN_00424060(s_qh_settemppush__depth__d_temp_se_00655d5c,iVar5,param_1,iVar4);
  }
  return;
}


