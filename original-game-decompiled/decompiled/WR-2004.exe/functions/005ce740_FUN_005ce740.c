
/* ==== FUN_005ce740 @ 005ce740 ==== 
 * signature: undefined FUN_005ce740(void)
 * body: 005ce740-005ce982
 */

undefined4 * __thiscall FUN_005ce740(int *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined2 local_3c;
  ushort uStack_3a;
  int local_38;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  local_30 = 0;
  local_28 = 0;
  local_2c = 1;
  local_24 = 1;
  if (param_2 == (int *)0x0) {
    param_2 = &local_30;
  }
  param_1[0x1b] = (int)param_2;
  if (*(short *)((int)param_1 + 0x1a) == 0) {
    return (undefined4 *)0x0;
  }
  FUN_005cea80();
  iVar2 = param_1[5];
  local_3c = 0;
  uStack_3a = 0;
  local_38 = 0;
  uVar1 = *(ushort *)(iVar2 + 2);
  while (uVar7 = (uint)uVar1, uVar7 != 0) {
    uVar4 = *(undefined4 *)(iVar2 + 4 + uVar7 * 8);
    FUN_005cfb70();
    *(undefined4 *)(local_38 + (uint)uStack_3a * 4) = uVar4;
    uStack_3a = uStack_3a + 1;
    iVar2 = param_1[5];
    uVar1 = *(ushort *)(iVar2 + 2 + uVar7 * 8);
  }
  iVar2 = param_1[5];
  param_1[2] = param_1[1];
  uVar4 = FUN_005ceeb0(&local_3c);
  *(undefined4 *)(iVar2 + 4 + (uint)*(ushort *)(iVar2 + 2) * 8) = uVar4;
  FUN_0043af90();
  if ((*param_2 != 0) && (1 < *(ushort *)((int)param_1 + 0x1a))) {
    iVar2 = *(int *)(param_1[5] + 4 + (uint)*(ushort *)(param_1[5] + 2) * 8);
    FUN_005dcac0();
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x1c) == 0) {
        if (*(int *)(iVar2 + 0x20) != 0) {
          FUN_005ce990(&local_3c,*(int *)(iVar2 + 0x20));
        }
        if (*(int *)(iVar2 + 0x24) != 0) {
          FUN_005ce990(&local_3c,*(int *)(iVar2 + 0x24));
        }
      }
      else {
        FUN_0043e6b0(*(int *)(iVar2 + 0x1c));
      }
    }
    uVar4 = FUN_005dcf50();
    FUN_00428e50(uVar4);
    *(undefined4 *)(iVar2 + 0x1c) = uVar4;
    FUN_00428e50(iVar2);
    FUN_0043f100();
  }
  FUN_005cf6c0();
  FUN_005cfab0(*(undefined4 *)(param_1[5] + 4 + (uint)*(ushort *)(param_1[5] + 2) * 8));
  *(undefined2 *)(param_1[5] + 2) = 0;
  FUN_005dc7a0(*param_1,local_20,local_10);
  FUN_00420130(*param_1,local_20,&param_2,&local_3c);
  FUN_005cfb80(local_10);
  FUN_005cfb80(local_20);
  *(int **)(*param_1 + 0x18) = param_2;
  uVar3 = __ftol();
  *(undefined1 *)(*param_1 + 0x1c) = uVar3;
  FUN_005ce9e0();
  puVar5 = (undefined4 *)*param_1;
  if (((1 < param_1[1]) && (*(int *)(param_1[0x1b] + 8) == 0)) &&
     (*(int *)(param_1[0x1b] + 0xc) == 1)) {
    puVar5 = (undefined4 *)FUN_00423630((int)puVar5[7] >> 8,0x10);
    uVar6 = (int)((undefined4 *)*param_1)[7] >> 8;
    puVar8 = (undefined4 *)*param_1;
    puVar9 = puVar5;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    FUN_00423660(*param_1);
  }
  *param_1 = 0;
  return puVar5;
}


