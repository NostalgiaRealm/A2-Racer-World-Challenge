
/* ==== FUN_005fd600 @ 005fd600 ==== 
 * signature: undefined FUN_005fd600(void)
 * body: 005fd600-005fd6f2
 */

void FUN_005fd600(undefined4 param_1,int param_2,int param_3,int param_4,double param_5,
                 undefined4 param_6)

{
  double *pdVar1;
  double *pdVar2;
  int iVar3;
  int local_50;
  double local_48 [4];
  double local_28 [4];
  
  if (DAT_006677a4 != 0) {
    pdVar2 = local_48 + DAT_006677a4 + -1;
    local_50 = DAT_006677a4;
    do {
      if (param_4 == 0) {
        if (param_3 == 0) {
          *(undefined4 *)pdVar2 = 0;
          *(undefined4 *)((int)pdVar2 + 4) = 0;
        }
        else {
          iVar3 = (param_3 - param_4) + (param_4 - (int)local_48);
          *(undefined4 *)pdVar2 = *(undefined4 *)(iVar3 + (int)pdVar2);
          *(undefined4 *)((int)pdVar2 + 4) = *(undefined4 *)(iVar3 + 4 + (int)pdVar2);
        }
      }
      else {
        pdVar1 = (double *)((param_4 - (int)local_48) + (int)pdVar2);
        *pdVar2 = *(double *)((int)pdVar1 + (param_2 - param_4)) - *pdVar1;
      }
      local_50 = local_50 + -1;
      pdVar2 = pdVar2 + -1;
    } while (local_50 != 0);
  }
  if (param_4 != 0) {
    FUN_005f1120(local_48,DAT_006677a4,1,0,0);
  }
  if (DAT_006677a4 != 0) {
    pdVar2 = (double *)(param_2 + (DAT_006677a4 + -1) * 8);
    iVar3 = DAT_006677a4;
    do {
      iVar3 = iVar3 + -1;
      *(double *)((int)local_28 + (8 - param_2) + (int)(pdVar2 + -1)) =
           param_5 * *(double *)(((int)local_48 - param_2) + (int)pdVar2) + *pdVar2;
      pdVar2 = pdVar2 + -1;
    } while (iVar3 != 0);
  }
  FUN_005fceb0(param_1,param_2,local_28,param_6);
  return;
}


