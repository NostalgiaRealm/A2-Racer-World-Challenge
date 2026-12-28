
/* ==== FUN_004bb480 @ 004bb480 ==== 
 * signature: undefined FUN_004bb480(void)
 * body: 004bb480-004bb568
 */

undefined4 * __thiscall FUN_004bb480(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  iVar8 = 0;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  param_1[2] = param_2;
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  param_1[3] = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  iVar3 = param_1[2];
  *param_1 = &PTR_FUN_00618d18;
  if ((*(int *)(iVar3 + 0x24) != 0) && (*(short *)(iVar3 + 8) != 0)) {
    iVar9 = 0;
    do {
      iVar3 = *(int *)(iVar3 + 0x24);
      uVar4 = (uint)*(ushort *)(param_1 + 4);
      if ((uint)*(ushort *)((int)param_1 + 0x12) < uVar4 + 1) {
        uVar6 = uVar4;
        if (*(ushort *)(param_1 + 4) < 2) {
          uVar6 = 1;
        }
        uVar7 = uVar6 + uVar4;
        if ((uint)DAT_0063fdc4 < uVar6 + uVar4) {
          uVar7 = (uint)DAT_0063fdc4;
        }
        FUN_0041bf00(uVar7);
      }
      puVar5 = (undefined4 *)((uint)*(ushort *)(param_1 + 4) * 0x10 + param_1[3]);
      if (puVar5 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)(iVar3 + iVar9);
        *puVar5 = *puVar2;
        puVar5[1] = puVar2[1];
        puVar5[2] = puVar2[2];
        puVar5[3] = puVar2[3];
      }
      *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + 1;
      iVar3 = param_1[2];
      iVar8 = iVar8 + 1;
      iVar9 = iVar9 + 0x10;
    } while (iVar8 < (int)(uint)*(ushort *)(iVar3 + 8));
  }
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return param_1;
}


