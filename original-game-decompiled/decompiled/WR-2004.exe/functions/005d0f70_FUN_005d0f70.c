
/* ==== FUN_005d0f70 @ 005d0f70 ==== 
 * signature: undefined FUN_005d0f70(void)
 * body: 005d0f70-005d11fa
 */

void FUN_005d0f70(int *param_1)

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
    piVar2 = (int *)FUN_005d0640(DAT_00659830);
    if (piVar2 == (int *)0x0) {
      FUN_004238b0(s_qhull_internal_error__qh_settemp_00647750);
      FUN_005dbda0(5,0,0);
    }
    if (4 < DAT_00659838) {
      if (piVar2 == (int *)0x0) {
        iVar6 = 0;
      }
      else {
        iVar3 = *piVar2;
        iVar6 = iVar3;
        if ((piVar2[iVar3 + 1] != 0) && (iVar6 = piVar2[iVar3 + 1] + -1, iVar3 < iVar6)) {
          FUN_004238b0(s_qhull_internal_error__qh_setsize_00647560,iVar6,iVar3);
          FUN_005d0d40(DAT_00659834,s_set__00647558,piVar2);
          FUN_005dbda0(5,0,0);
        }
      }
      iVar3 = FUN_005d0e40(DAT_00659830,piVar2,iVar6);
      FUN_004238b0(s_qh_settemppop__depth__d_temp_set_00647718,iVar3 + 1);
    }
    if (piVar2 != (int *)*param_1) {
      if (piVar2 != (int *)0x0) {
        if ((DAT_00659830 == (int *)0x0) ||
           (piVar4 = DAT_00659830 + *DAT_00659830 + 1, DAT_00659830[*DAT_00659830 + 1] == 0)) {
          FUN_005d0a10(&DAT_00659830);
          piVar4 = DAT_00659830 + *DAT_00659830 + 1;
        }
        piVar1 = DAT_00659830 + *piVar4;
        *piVar1 = (int)piVar2;
        *piVar4 = *piVar4 + 1;
        piVar1[1] = 0;
      }
      if (4 < DAT_00659838) {
        uVar5 = FUN_005d0e40(piVar2);
        uVar5 = FUN_005d0e40(DAT_00659830,piVar2,uVar5);
        FUN_004238b0(s_qh_settemppush__depth__d_temp_se_006476e0,uVar5);
      }
      if (piVar2 == (int *)0x0) {
        iStack_4 = 0;
      }
      else {
        iVar3 = *piVar2;
        iStack_4 = iVar3;
        if ((piVar2[iVar3 + 1] != 0) && (iStack_4 = piVar2[iVar3 + 1] + -1, iVar3 < iStack_4)) {
          FUN_004238b0(s_qhull_internal_error__qh_setsize_00647560,iStack_4,iVar3);
          FUN_005d0d40(DAT_00659834,s_set__00647558,piVar2);
          FUN_005dbda0(5,0,0);
        }
      }
      piVar4 = DAT_00659830;
      iVar3 = 0;
      if (DAT_00659830 != (int *)0x0) {
        iVar6 = *DAT_00659830;
        iVar3 = iVar6;
        if ((DAT_00659830[iVar6 + 1] != 0) && (iVar3 = DAT_00659830[iVar6 + 1] + -1, iVar6 < iVar3))
        {
          FUN_004238b0(s_qhull_internal_error__qh_setsize_00647560,iVar3,iVar6);
          FUN_005d0d40(DAT_00659834,s_set__00647558,piVar4);
          FUN_005dbda0(5,0,0);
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
          FUN_004238b0(s_qhull_internal_error__qh_setsize_00647560,iVar7,iVar6);
          FUN_005d0d40(DAT_00659834,s_set__00647558,piVar4);
          FUN_005dbda0(5,0,0);
        }
      }
      FUN_004238b0(s_qhull_internal_error__qh_settemp_00647668,*param_1,iVar7,iVar3 + 1,piVar2,
                   iStack_4);
      FUN_005dbda0(5,0,0);
    }
    piVar2 = (int *)*param_1;
    if (piVar2 != (int *)0x0) {
      iVar3 = *piVar2 * 4 + 8;
      if (iVar3 <= DAT_00659810) {
        DAT_0065984c = DAT_0065984c + 1;
        piVar2 = (int *)(DAT_00659818 + *(int *)(DAT_00659820 + iVar3 * 4) * 4);
        *(int *)*param_1 = *piVar2;
        *piVar2 = *param_1;
        *param_1 = 0;
        return;
      }
      FUN_005db770(piVar2,iVar3);
      *param_1 = 0;
    }
  }
  return;
}


