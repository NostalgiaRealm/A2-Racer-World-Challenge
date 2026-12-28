
/* ==== FUN_005dc8c0 @ 005dc8c0 ==== 
 * signature: undefined FUN_005dc8c0(void)
 * body: 005dc8c0-005dcb4a
 */

void FUN_005dc8c0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iStack_4;
  
  if (*param_1 != 0) {
    piVar2 = (int *)FUN_005dbf90(DAT_00667ee8);
    if (piVar2 == (int *)0x0) {
      FUN_00424060(s_qhull_internal_error__qh_settemp_00655dc8);
      FUN_005e77f0(5,0,0);
    }
    if (4 < DAT_00667ef0) {
      if (piVar2 == (int *)0x0) {
        iVar6 = 0;
      }
      else {
        iVar3 = *piVar2;
        iVar6 = iVar3;
        if ((piVar2[iVar3 + 1] != 0) && (iVar6 = piVar2[iVar3 + 1] + -1, iVar3 < iVar6)) {
          FUN_00424060(s_qhull_internal_error__qh_setsize_00655be0,iVar6,iVar3);
          FUN_005dc6a0(DAT_00667eec,s_set__00655bd8,piVar2);
          FUN_005e77f0(5,0,0);
        }
      }
      iVar3 = FUN_005dc790(DAT_00667ee8,piVar2,iVar6);
      FUN_00424060(s_qh_settemppop__depth__d_temp_set_00655d94,iVar3 + 1);
    }
    if (piVar2 != (int *)*param_1) {
      if (piVar2 != (int *)0x0) {
        if ((DAT_00667ee8 == (int *)0x0) ||
           (piVar4 = DAT_00667ee8 + *DAT_00667ee8 + 1, DAT_00667ee8[*DAT_00667ee8 + 1] == 0)) {
          FUN_005dc370(&DAT_00667ee8);
          piVar4 = DAT_00667ee8 + *DAT_00667ee8 + 1;
        }
        piVar1 = DAT_00667ee8 + *piVar4;
        *piVar1 = (int)piVar2;
        *piVar4 = *piVar4 + 1;
        piVar1[1] = 0;
      }
      if (4 < DAT_00667ef0) {
        uVar5 = FUN_005dc790(piVar2);
        uVar5 = FUN_005dc790(DAT_00667ee8,piVar2,uVar5);
        FUN_00424060(s_qh_settemppush__depth__d_temp_se_00655d5c,uVar5);
      }
      if (piVar2 == (int *)0x0) {
        iStack_4 = 0;
      }
      else {
        iVar3 = *piVar2;
        iStack_4 = iVar3;
        if ((piVar2[iVar3 + 1] != 0) && (iStack_4 = piVar2[iVar3 + 1] + -1, iVar3 < iStack_4)) {
          FUN_00424060(s_qhull_internal_error__qh_setsize_00655be0,iStack_4,iVar3);
          FUN_005dc6a0(DAT_00667eec,s_set__00655bd8,piVar2);
          FUN_005e77f0(5,0,0);
        }
      }
      piVar4 = DAT_00667ee8;
      iVar3 = 0;
      if (DAT_00667ee8 != (int *)0x0) {
        iVar6 = *DAT_00667ee8;
        iVar3 = iVar6;
        if ((DAT_00667ee8[iVar6 + 1] != 0) && (iVar3 = DAT_00667ee8[iVar6 + 1] + -1, iVar6 < iVar3))
        {
          FUN_00424060(s_qhull_internal_error__qh_setsize_00655be0,iVar3,iVar6);
          FUN_005dc6a0(DAT_00667eec,s_set__00655bd8,piVar4);
          FUN_005e77f0(5,0,0);
        }
      }
      piVar4 = (int *)*param_1;
      if (piVar4 == (int *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar6 = *piVar4;
        iVar7 = iVar6;
        if ((piVar4[iVar6 + 1] != 0) && (iVar7 = piVar4[iVar6 + 1] + -1, iVar6 < iVar7)) {
          FUN_00424060(s_qhull_internal_error__qh_setsize_00655be0,iVar7,iVar6);
          FUN_005dc6a0(DAT_00667eec,s_set__00655bd8,piVar4);
          FUN_005e77f0(5,0,0);
        }
      }
      FUN_00424060(s_qhull_internal_error__qh_settemp_00655ce4,*param_1,iVar7,iVar3 + 1,piVar2,
                   iStack_4);
      FUN_005e77f0(5,0,0);
    }
    piVar2 = (int *)*param_1;
    if (piVar2 != (int *)0x0) {
      iVar3 = *piVar2 * 4 + 8;
      if (iVar3 <= DAT_00667ec8) {
        DAT_00667f04 = DAT_00667f04 + 1;
        piVar2 = (int *)(DAT_00667ed0 + *(int *)(DAT_00667ed8 + iVar3 * 4) * 4);
        *(int *)*param_1 = *piVar2;
        *piVar2 = *param_1;
        *param_1 = 0;
        return;
      }
      FUN_005e71c0(piVar2,iVar3);
      *param_1 = 0;
    }
  }
  return;
}


