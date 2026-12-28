
/* ==== FUN_005f1640 @ 005f1640 ==== 
 * signature: undefined FUN_005f1640(void)
 * body: 005f1640-005f172d
 */

void FUN_005f1640(undefined4 param_1,int param_2,int param_3,int param_4,double param_5,
                 undefined4 param_6)

{
  int iVar1;
  double *pdVar2;
  int iVar3;
  int local_50;
  int local_4c;
  undefined8 local_48;
  double dStack_30;
  undefined1 local_28 [36];
  
  if (DAT_006590ec != 0) {
    local_50 = param_2 - param_4;
    local_4c = param_3 - param_4;
    iVar1 = DAT_006590ec;
    do {
      iVar1 = iVar1 + -1;
      if (param_4 == 0) {
        if (param_3 == 0) {
          *(undefined4 *)(&local_48 + iVar1) = 0;
          *(undefined4 *)((int)&local_48 + iVar1 * 8 + 4) = 0;
        }
        else {
          iVar3 = local_4c + (param_4 - (int)&local_48) + iVar1 * 8;
          *(undefined4 *)(&local_48 + iVar1) = *(undefined4 *)((int)&local_48 + iVar3);
          *(undefined4 *)((int)&local_48 + iVar1 * 8 + 4) =
               *(undefined4 *)((int)&local_48 + iVar3 + 4);
        }
      }
      else {
        pdVar2 = (double *)((int)&local_48 + (param_4 - (int)&local_48) + iVar1 * 8);
        (&local_48)[iVar1] = *(double *)((int)pdVar2 + local_50) - *pdVar2;
      }
    } while (iVar1 != 0);
  }
  if (param_4 != 0) {
    FUN_005e5570(&local_48,DAT_006590ec,1,0,0);
  }
  if (DAT_006590ec != 0) {
    pdVar2 = (double *)(param_2 + DAT_006590ec * 8);
    iVar1 = DAT_006590ec;
    do {
      pdVar2 = pdVar2 + -1;
      iVar1 = iVar1 + -1;
      *(double *)(local_28 + -param_2 + (int)pdVar2) =
           param_5 * *(double *)(((int)&local_48 - param_2) + (int)pdVar2) + *pdVar2;
    } while (iVar1 != 0);
  }
  FUN_005f0ef0(param_1,param_2,local_28,param_6);
  return;
}


