
/* ==== FUN_005d9ff0 @ 005d9ff0 ==== 
 * signature: undefined FUN_005d9ff0(void)
 * body: 005d9ff0-005da24f
 */

undefined4 * __thiscall FUN_005d9ff0(int *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 local_3c;
  ushort uStack_3a;
  undefined2 uStack_38;
  undefined2 uStack_36;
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
  FUN_005da340();
  iVar2 = param_1[5];
  local_3c = 0;
  uStack_3a = 0;
  uStack_38 = 0;
  uStack_36 = 0;
  uVar1 = *(ushort *)(iVar2 + 2);
  while (uVar6 = (uint)uVar1, uVar6 != 0) {
    uVar3 = *(undefined4 *)(iVar2 + 4 + uVar6 * 8);
    FUN_0042b550();
    *(undefined4 *)(CONCAT22(uStack_36,uStack_38) + (uint)uStack_3a * 4) = uVar3;
    uStack_3a = uStack_3a + 1;
    iVar2 = param_1[5];
    uVar1 = *(ushort *)(iVar2 + 2 + uVar6 * 8);
  }
  iVar2 = param_1[5];
  param_1[2] = param_1[1];
  uVar3 = FUN_005da770(&local_3c);
  *(undefined4 *)(iVar2 + 4 + (uint)*(ushort *)(iVar2 + 2) * 8) = uVar3;
  FUN_00423d60();
  if ((*param_2 != 0) && (1 < *(ushort *)((int)param_1 + 0x1a))) {
    iVar2 = *(int *)(param_1[5] + 4 + (uint)*(ushort *)(param_1[5] + 2) * 8);
    FUN_005e8500();
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x1c) == 0) {
        if (*(int *)(iVar2 + 0x20) != 0) {
          FUN_005da250(&local_3c,*(int *)(iVar2 + 0x20));
        }
        if (*(int *)(iVar2 + 0x24) != 0) {
          FUN_005da250(&local_3c,*(int *)(iVar2 + 0x24));
        }
      }
      else {
        FUN_0043fac0(*(int *)(iVar2 + 0x1c));
      }
    }
    uVar3 = FUN_005e89b0();
    FUN_004297e0(uVar3);
    *(undefined4 *)(iVar2 + 0x1c) = uVar3;
    FUN_004297e0(iVar2);
    FUN_004405f0();
  }
  FUN_005dafd0();
  FUN_005db3f0(*(undefined4 *)(param_1[5] + 4 + (uint)*(ushort *)(param_1[5] + 2) * 8));
  *(undefined2 *)(param_1[5] + 2) = 0;
  FUN_005e81e0(*param_1,local_20,local_10);
  FUN_004207c0(*param_1,local_20,&param_2,&local_3c);
  FUN_005db4b0(local_10);
  FUN_005db4b0(local_20);
  *(int **)(*param_1 + 0x18) = param_2;
  iVar2 = *param_1;
  uVar6 = *(uint *)(iVar2 + 0x1c);
  uVar4 = __ftol();
  *(uint *)(iVar2 + 0x1c) = (uVar4 ^ uVar6) & 0xff ^ uVar6;
  FUN_005da2a0();
  puVar5 = (undefined4 *)*param_1;
  if (((1 < param_1[1]) && (*(int *)(param_1[0x1b] + 8) == 0)) &&
     (*(int *)(param_1[0x1b] + 0xc) == 1)) {
    puVar5 = (undefined4 *)FUN_00423de0((int)puVar5[7] >> 8,0x10);
    uVar4 = (int)((undefined4 *)*param_1)[7] >> 8;
    puVar7 = (undefined4 *)*param_1;
    puVar8 = puVar5;
    for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    FUN_00423e10(*param_1);
  }
  *param_1 = 0;
  return puVar5;
}


