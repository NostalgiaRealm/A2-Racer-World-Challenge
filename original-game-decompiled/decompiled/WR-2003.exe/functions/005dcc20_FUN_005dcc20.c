
/* ==== FUN_005dcc20 @ 005dcc20 ==== 
 * signature: undefined FUN_005dcc20(void)
 * body: 005dcc20-005dcc48;005dcc4a-005dcd34
 */

int * FUN_005dcc20(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = DAT_00667ee8;
  if ((DAT_00667ee8 == (int *)0x0) || (DAT_00667ee8[1] == 0)) {
    piVar3 = (int *)0x0;
  }
  else {
    iVar4 = *DAT_00667ee8;
    iVar2 = DAT_00667ee8[iVar4 + 1];
    if (iVar2 == 0) {
      piVar3 = (int *)DAT_00667ee8[iVar4];
      DAT_00667ee8[iVar4] = 0;
      piVar1[iVar4 + 1] = iVar4;
    }
    else {
      piVar3 = (int *)DAT_00667ee8[iVar2 + -1];
      DAT_00667ee8[iVar2 + -1] = 0;
      piVar1 = piVar1 + iVar4 + 1;
      *piVar1 = *piVar1 + -1;
    }
    if (piVar3 != (int *)0x0) goto LAB_005dcc6a;
  }
  FUN_00424060(s_qhull_internal_error__qh_settemp_00655dc8);
  FUN_005e77f0(5,0,0);
LAB_005dcc6a:
  if (DAT_00667ef0 < 5) {
    return piVar3;
  }
  iVar4 = 0;
  if (piVar3 != (int *)0x0) {
    iVar2 = *piVar3;
    iVar4 = iVar2;
    if ((piVar3[iVar2 + 1] != 0) && (iVar4 = piVar3[iVar2 + 1] + -1, iVar2 < iVar4)) {
      FUN_00424060(s_qhull_internal_error__qh_setsize_00655be0,iVar4,iVar2);
      FUN_005dc6a0(DAT_00667eec,s_set__00655bd8,piVar3);
      FUN_005e77f0(5,0,0);
    }
  }
  piVar1 = DAT_00667ee8;
  if (DAT_00667ee8 == (int *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar2 = *DAT_00667ee8;
    iVar5 = iVar2;
    if ((DAT_00667ee8[iVar2 + 1] != 0) && (iVar5 = DAT_00667ee8[iVar2 + 1] + -1, iVar2 < iVar5)) {
      FUN_00424060(s_qhull_internal_error__qh_setsize_00655be0,iVar5,iVar2);
      FUN_005dc6a0(DAT_00667eec,s_set__00655bd8,piVar1);
      FUN_005e77f0(5,0,0);
    }
  }
  FUN_00424060(s_qh_settemppop__depth__d_temp_set_00655d94,iVar5 + 1,piVar3,iVar4);
  return piVar3;
}


