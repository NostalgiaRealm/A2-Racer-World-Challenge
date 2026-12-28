
/* ==== FUN_005f1ea0 @ 005f1ea0 ==== 
 * signature: undefined FUN_005f1ea0(void)
 * body: 005f1ea0-005f2005
 */

void FUN_005f1ea0(int param_1,int param_2,double *param_3,uint param_4,double *param_5,
                 double *param_6,int *param_7)

{
  double *pdVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  uint local_10;
  int local_c [2];
  
  iVar3 = param_1 + -1;
  local_10 = param_4;
  local_c[0] = 0;
  FUN_005f0aa0(param_2,iVar3,param_1,&local_10,param_7);
  if (iVar3 != 0) {
    piVar4 = (int *)(param_2 + (param_1 + -2) * 4);
    iVar2 = param_1 + -2;
    do {
      if (*(double *)(*piVar4 + iVar2 * 8) < 0.0) {
        local_10 = local_10 ^ 1;
      }
      piVar4 = piVar4 + -1;
      bVar5 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar5);
  }
  if (*param_7 == 0) {
    FUN_005efc70(param_2,iVar3,param_1,local_10,param_5,local_c);
    if (local_c[0] == 0) goto LAB_005f1fc1;
    DAT_006682e8 = DAT_006682e8 + 1;
    if (DAT_006675d0 != 0) {
      FUN_005592e1(DAT_00667d54,s_qh_sethyperplane_gauss__singular_0065db3c,DAT_00667dc8);
    }
  }
  else {
    DAT_006682e8 = DAT_006682e8 + 1;
    if (DAT_006675d0 != 0) {
      FUN_005592e1(DAT_00667d54,s_qh_sethyperplane_gauss__nearly_s_0065db98,DAT_00667dc8);
    }
    FUN_005efc70(param_2,iVar3,param_1,local_10,param_5,local_c);
  }
  if (local_c[0] != 0) {
    *param_7 = 1;
  }
LAB_005f1fc1:
  FUN_005f1120(param_5,param_1,1,0,0);
  *param_6 = -(*param_3 * *param_5);
  if (iVar3 != 0) {
    pdVar1 = param_3 + 1;
    do {
      iVar3 = iVar3 + -1;
      *param_6 = *param_6 -
                 *(double *)((int)param_5 + (8 - (int)(param_3 + 1)) + (int)pdVar1) * *pdVar1;
      pdVar1 = pdVar1 + 1;
    } while (iVar3 != 0);
  }
  return;
}


