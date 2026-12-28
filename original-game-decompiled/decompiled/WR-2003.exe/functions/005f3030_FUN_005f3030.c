
/* ==== FUN_005f3030 @ 005f3030 ==== 
 * signature: undefined FUN_005f3030(void)
 * body: 005f3030-005f31ac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005f3030(undefined4 param_1,int *param_2,double *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  double *pdVar5;
  bool bVar6;
  int local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_18 = 0;
  iVar2 = FUN_005e7040(DAT_006677a4 * 4);
  iVar1 = DAT_00667d74;
  if (DAT_00667d74 != 0) {
    for (; (iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0)); iVar1 = *(int *)(iVar1 + 0x30)) {
      if (iVar1 == DAT_00667d74) {
        if (DAT_006677a4 != 0) {
          puVar4 = (uint *)(iVar2 + (DAT_006677a4 + -1) * 4);
          iVar3 = DAT_006677a4 + -1;
          do {
            *puVar4 = (uint)(0.0 < *(double *)(*(int *)(iVar1 + 0x18) + iVar3 * 8));
            puVar4 = puVar4 + -1;
            bVar6 = iVar3 != 0;
            iVar3 = iVar3 + -1;
          } while (bVar6);
        }
      }
      else if ((local_18 == 0) && (iVar3 = DAT_006677a4 + -1, DAT_006677a4 != 0)) {
        puVar4 = (uint *)(iVar2 + iVar3 * 4);
        pdVar5 = (double *)(*(int *)(iVar1 + 0x18) + iVar3 * 8);
        do {
          if (*puVar4 != (uint)(0.0 < *pdVar5)) {
            local_18 = 1;
            break;
          }
          pdVar5 = pdVar5 + -1;
          puVar4 = puVar4 + -1;
          bVar6 = iVar3 != 0;
          iVar3 = iVar3 + -1;
        } while (bVar6);
      }
      if (*(int *)(iVar1 + 0x48) != DAT_00667e38) {
        FUN_005efe50(param_1,iVar1,&local_10);
        *param_4 = *param_4 + 1;
        if ((*param_3 < (double)CONCAT44(uStack_c,local_10)) &&
           (((*(uint *)(iVar1 + 0x50) & 0x10000) == 0 ||
            (_DAT_00667578 < (double)CONCAT44(uStack_c,local_10))))) {
          *(undefined4 *)param_3 = local_10;
          *(undefined4 *)((int)param_3 + 4) = uStack_c;
          *param_2 = iVar1;
        }
      }
    }
  }
  FUN_005e71c0(iVar2,DAT_006677a4 * 4);
  return local_18;
}


