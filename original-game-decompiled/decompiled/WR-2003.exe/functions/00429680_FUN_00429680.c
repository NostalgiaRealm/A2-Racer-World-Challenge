
/* ==== FUN_00429680 @ 00429680 ==== 
 * signature: undefined FUN_00429680(void)
 * body: 00429680-0042977c
 */

void __thiscall FUN_00429680(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_2;
  FUN_0042fd40();
  uVar1 = param_2[5];
  if ((uVar1 & 0x3000) == 0) {
    if ((uVar1 & 0xc000) != 0) {
      (**(code **)(*param_2 + 0x18))(param_1);
      return;
    }
  }
  else {
    if ((uVar1 & 0xc000) == 0) {
      if (0.0 < (float)param_2[0x15]) {
        if ((uVar1 & 0xc00) == 0) {
          return;
        }
        param_2[5] = uVar1 & 0xfffcf3ff;
        if (*(int *)(param_2[10] + 0x1c) != 0) {
          FUN_0043c4f0(param_2);
        }
        if (*(int *)(param_2[0x11] + 0x1c) == 0) {
          return;
        }
        FUN_0043c4f0(param_2);
        return;
      }
      param_2 = (int *)-(float)param_2[0x15];
    }
    else {
      param_2 = (int *)param_2[0x14];
    }
    if ((uVar1 & 0xc00) == 0) {
      piVar2[5] = uVar1 & 0xfffdf7ff | 0x10400;
      if (*(int *)(piVar2[10] + 0x1c) != 0) {
        FUN_0043c370(piVar2);
      }
      if (*(int *)(piVar2[0x11] + 0x1c) != 0) {
        FUN_0043c370(piVar2);
      }
    }
    iVar3 = *(int *)(piVar2[10] + 0x1c);
    if ((iVar3 != 0) || (iVar3 = *(int *)(piVar2[0x11] + 0x1c), iVar3 != 0)) {
      param_2 = (int *)((float)param_2 + *(float *)(iVar3 + 4));
    }
    FUN_00428fe0(piVar2);
    FUN_00429420(piVar2,param_2);
  }
  return;
}


