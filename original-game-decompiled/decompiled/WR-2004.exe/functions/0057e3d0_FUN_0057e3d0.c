
/* ==== FUN_0057e3d0 @ 0057e3d0 ==== 
 * signature: undefined FUN_0057e3d0(void)
 * body: 0057e3d0-0057e4f9
 */

void __thiscall FUN_0057e3d0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  
  puVar3 = param_2;
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
    if ((((int *)param_2[6] != (int *)0x0) &&
        ((**(code **)(*(int *)param_2[6] + 0xa0))(&param_2,param_2), param_2 != (undefined4 *)0x0))
       && (iVar1 = param_2[1], param_2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
      (**(code **)*param_2)(1);
    }
    puVar3[6] = param_1;
    bVar6 = (char)param_3 == '\0';
    param_3 = puVar3;
    if (bVar6) {
      puVar3[1] = puVar3[1] + 1;
      uVar5 = *(uint *)(param_1 + 0xf0);
      if (*(uint *)(param_1 + 0xec) <= uVar5) {
        FUN_004594a0(*(int *)(param_1 + 0xf8) + uVar5);
      }
      FUN_00459650(uVar5,&param_3);
    }
    else {
      puVar3[1] = puVar3[1] + 1;
      if (puVar3 != (undefined4 *)0x0) {
        uVar5 = 0;
        if (*(int *)(param_1 + 0xf0) != 0) {
          do {
            piVar4 = (int *)FUN_004bf0d0(0);
            iVar2 = *(int *)(*(int *)(param_1 + 0xe8) + uVar5 * 4);
            iVar1 = *piVar4;
            FUN_0048ba30();
            if (iVar2 == iVar1) {
              FUN_004595c0(&param_3);
              *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + 1;
              goto LAB_0057e4cc;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < *(uint *)(param_1 + 0xf0));
        }
        FUN_005b0340(*(undefined4 *)(param_1 + 0xf0),&param_3);
      }
    }
LAB_0057e4cc:
    if ((param_3 != (undefined4 *)0x0) &&
       (iVar1 = param_3[1], param_3[1] = iVar1 + -1, iVar1 + -1 == 0)) {
      (**(code **)*param_3)(1);
    }
    piVar4 = puVar3 + 1;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  return;
}


