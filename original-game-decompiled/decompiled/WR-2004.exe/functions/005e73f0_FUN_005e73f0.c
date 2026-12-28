
/* ==== FUN_005e73f0 @ 005e73f0 ==== 
 * signature: undefined FUN_005e73f0(void)
 * body: 005e73f0-005e7557
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005e73f0(undefined4 param_1,int *param_2,double *param_3,int *param_4)

{
  double *pdVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_14 = 0;
  iVar3 = FUN_005db5f0(DAT_006590ec * 4);
  iVar2 = DAT_006596bc;
  if (DAT_006596bc != 0) {
    for (; (iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0)); iVar2 = *(int *)(iVar2 + 0x30)) {
      iVar5 = DAT_006590ec;
      if (iVar2 == DAT_006596bc) {
        while (iVar5 != 0) {
          *(uint *)(iVar3 + (iVar5 + -1) * 4) =
               (uint)(0.0 < *(double *)(*(int *)(iVar2 + 0x18) + -8 + iVar5 * 8));
          iVar5 = iVar5 + -1;
        }
      }
      else if ((local_14 == 0) && (DAT_006590ec != 0)) {
        iVar5 = *(int *)(iVar2 + 0x18) + DAT_006590ec * 8;
        iVar4 = DAT_006590ec;
        do {
          pdVar1 = (double *)(iVar5 + -8);
          iVar5 = iVar5 + -8;
          iVar4 = iVar4 + -1;
          if (*(uint *)(iVar3 + iVar4 * 4) != (uint)(0.0 < *pdVar1)) {
            local_14 = 1;
            break;
          }
        } while (iVar4 != 0);
      }
      if (*(int *)(iVar2 + 0x48) != DAT_00659780) {
        FUN_005e4320(param_1,iVar2,&local_10);
        *param_4 = *param_4 + 1;
        if ((*param_3 < (double)CONCAT44(uStack_c,local_10)) &&
           (((*(byte *)(iVar2 + 0x52) & 1) == 0 ||
            (_DAT_00658ec0 < (double)CONCAT44(uStack_c,local_10))))) {
          *(undefined4 *)param_3 = local_10;
          *(undefined4 *)((int)param_3 + 4) = uStack_c;
          *param_2 = iVar2;
        }
      }
    }
  }
  FUN_005db770(iVar3,DAT_006590ec * 4);
  return local_14;
}


