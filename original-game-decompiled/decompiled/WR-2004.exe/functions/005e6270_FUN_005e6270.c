
/* ==== FUN_005e6270 @ 005e6270 ==== 
 * signature: undefined FUN_005e6270(void)
 * body: 005e6270-005e63cb
 */

void FUN_005e6270(int param_1,int param_2,double *param_3,uint param_4,double *param_5,
                 double *param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  double *pdVar3;
  int iVar4;
  int iVar5;
  uint local_10;
  int local_c [2];
  
  iVar5 = param_1 + -1;
  local_10 = param_4;
  local_c[0] = 0;
  FUN_005e4f10(param_2,iVar5,param_1,&local_10,param_7);
  iVar4 = iVar5;
  while (iVar4 != 0) {
    iVar1 = iVar4 * 4;
    iVar2 = iVar4 * 8;
    iVar4 = iVar4 + -1;
    if (*(double *)(*(int *)(param_2 + -4 + iVar1) + -8 + iVar2) < 0.0) {
      local_10 = local_10 ^ 1;
    }
  }
  if (*param_7 == 0) {
    FUN_005e4160(param_2,iVar5,param_1,local_10,param_5,local_c);
    if (local_c[0] == 0) goto LAB_005e638b;
    DAT_00659c30 = DAT_00659c30 + 1;
    if (DAT_00658f18 != 0) {
      FUN_00553791(DAT_0065969c,s_qh_sethyperplane_gauss__singular_0064f598,DAT_00659710);
    }
  }
  else {
    DAT_00659c30 = DAT_00659c30 + 1;
    if (DAT_00658f18 != 0) {
      FUN_00553791(DAT_0065969c,s_qh_sethyperplane_gauss__nearly_s_0064f5f8,DAT_00659710);
    }
    FUN_005e4160(param_2,iVar5,param_1,local_10,param_5,local_c);
  }
  if (local_c[0] != 0) {
    *param_7 = 1;
  }
LAB_005e638b:
  FUN_005e5570(param_5,param_1,1,0,0);
  *param_6 = -(*param_3 * *param_5);
  if (iVar5 != 0) {
    pdVar3 = param_3 + 1;
    do {
      iVar5 = iVar5 + -1;
      *param_6 = *param_6 -
                 *(double *)((int)param_5 + (8 - (int)(param_3 + 1)) + (int)pdVar3) * *pdVar3;
      pdVar3 = pdVar3 + 1;
    } while (iVar5 != 0);
  }
  return;
}


