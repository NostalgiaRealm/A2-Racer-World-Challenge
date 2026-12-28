
/* ==== FUN_005e4320 @ 005e4320 ==== 
 * signature: undefined FUN_005e4320(void)
 * body: 005e4320-005e44ab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e4320(double *param_1,int param_2,double *param_3)

{
  double dVar1;
  double *pdVar2;
  undefined4 uVar3;
  double *pdVar4;
  int iVar5;
  
  pdVar2 = *(double **)(param_2 + 0x18);
  switch(DAT_006590ec) {
  case 2:
    *param_3 = *pdVar2 * *param_1 + pdVar2[1] * param_1[1] + *(double *)(param_2 + 0x10);
    goto LAB_005e4427;
  case 3:
    dVar1 = pdVar2[2] * param_1[2];
    break;
  case 4:
    dVar1 = pdVar2[2] * param_1[2] + pdVar2[3] * param_1[3];
    break;
  case 5:
    dVar1 = pdVar2[4] * param_1[4];
    goto LAB_005e43e1;
  case 6:
    dVar1 = pdVar2[5] * param_1[5];
    goto LAB_005e43d9;
  case 7:
    dVar1 = pdVar2[6] * param_1[6];
    goto LAB_005e43d1;
  case 8:
    dVar1 = pdVar2[6] * param_1[6] + pdVar2[7] * param_1[7];
LAB_005e43d1:
    dVar1 = pdVar2[5] * param_1[5] + dVar1;
LAB_005e43d9:
    dVar1 = pdVar2[4] * param_1[4] + dVar1;
LAB_005e43e1:
    dVar1 = pdVar2[2] * param_1[2] + pdVar2[3] * param_1[3] + dVar1;
    break;
  default:
    *(undefined4 *)param_3 = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)((int)param_3 + 4) = *(undefined4 *)(param_2 + 0x14);
    pdVar4 = param_1;
    for (iVar5 = DAT_006590ec; iVar5 != 0; iVar5 = iVar5 + -1) {
      dVar1 = *pdVar4;
      pdVar4 = pdVar4 + 1;
      *param_3 = dVar1 * *pdVar2 + *param_3;
      pdVar2 = pdVar2 + 1;
    }
    goto LAB_005e4427;
  }
  *param_3 = *pdVar2 * *param_1 + pdVar2[1] * param_1[1] + dVar1 + *(double *)(param_2 + 0x10);
LAB_005e4427:
  DAT_00659a18 = DAT_00659a18 + 1;
  if (DAT_00659048 != 0) {
    iVar5 = FUN_005e8cb0();
    *param_3 = ((double)iVar5 * 9.313225754828403e-10 - 1.0) * _DAT_00659548 * _DAT_00659050 +
               *param_3;
  }
  if (3 < DAT_00658f18) {
    FUN_004238b0(s_qh_distplane__0064efc0);
    FUN_004238b0(s__6_16g_0064efb8,*(undefined4 *)param_3,*(undefined4 *)((int)param_3 + 4));
    uVar3 = FUN_005d2ec0(param_1,*(undefined4 *)(param_2 + 0x4c));
    FUN_004238b0(s_from_p_d_to_f_d_0064efa4,uVar3);
  }
  return;
}


