
/* ==== FUN_005efe50 @ 005efe50 ==== 
 * signature: undefined FUN_005efe50(void)
 * body: 005efe50-005effe2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005efe50(double *param_1,int param_2,double *param_3)

{
  double dVar1;
  double *pdVar2;
  undefined4 uVar3;
  double *pdVar4;
  int iVar5;
  
  pdVar2 = *(double **)(param_2 + 0x18);
  switch(DAT_006677a4) {
  case 2:
    *param_3 = *pdVar2 * *param_1 + pdVar2[1] * param_1[1] + *(double *)(param_2 + 0x10);
    goto LAB_005eff4f;
  case 3:
    dVar1 = pdVar2[2] * param_1[2];
    goto LAB_005efeff;
  case 4:
    dVar1 = pdVar2[3] * param_1[3];
    goto LAB_005efef7;
  case 5:
    dVar1 = pdVar2[4] * param_1[4];
    goto LAB_005efeef;
  case 6:
    dVar1 = pdVar2[5] * param_1[5];
    goto LAB_005efee7;
  case 7:
    dVar1 = pdVar2[6] * param_1[6];
    break;
  case 8:
    dVar1 = pdVar2[6] * param_1[6] + pdVar2[7] * param_1[7];
    break;
  default:
    *(undefined4 *)param_3 = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)((int)param_3 + 4) = *(undefined4 *)(param_2 + 0x14);
    pdVar4 = param_1;
    for (iVar5 = DAT_006677a4; iVar5 != 0; iVar5 = iVar5 + -1) {
      dVar1 = *pdVar4;
      pdVar4 = pdVar4 + 1;
      *param_3 = dVar1 * *pdVar2 + *param_3;
      pdVar2 = pdVar2 + 1;
    }
    goto LAB_005eff4f;
  }
  dVar1 = pdVar2[5] * param_1[5] + dVar1;
LAB_005efee7:
  dVar1 = pdVar2[4] * param_1[4] + dVar1;
LAB_005efeef:
  dVar1 = pdVar2[3] * param_1[3] + dVar1;
LAB_005efef7:
  dVar1 = pdVar2[2] * param_1[2] + dVar1;
LAB_005efeff:
  *param_3 = *pdVar2 * *param_1 + pdVar2[1] * param_1[1] + dVar1 + *(double *)(param_2 + 0x10);
LAB_005eff4f:
  DAT_006680d0 = DAT_006680d0 + 1;
  if (DAT_00667700 != 0) {
    iVar5 = FUN_005f4970();
    *param_3 = ((double)iVar5 * 9.313225754828403e-10 - 1.0) * _DAT_00667c00 * _DAT_00667708 +
               *param_3;
  }
  if (3 < DAT_006675d0) {
    FUN_00424060(s_qh_distplane__0065d578);
    FUN_00424060(s__6_16g_0065d570,*(undefined4 *)param_3,*(undefined4 *)((int)param_3 + 4));
    uVar3 = FUN_005de850(param_1,*(undefined4 *)(param_2 + 0x4c));
    FUN_00424060(s_from_p_d_to_f_d_0065d55c,uVar3);
  }
  return;
}


