
/* ==== FUN_005bf230 @ 005bf230 ==== 
 * signature: undefined FUN_005bf230(void)
 * body: 005bf230-005bf3ab
 */

/* WARNING: Removing unreachable block (ram,0x005bf30a) */

undefined4 __thiscall FUN_005bf230(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_f8 [18];
  undefined1 local_b0 [24];
  uint uStack_98;
  uint local_90;
  undefined4 auStack_8c [4];
  int iStack_7c;
  int iStack_8;
  
  puVar1 = local_f8;
  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  FUN_005c2be0(param_4,local_b0);
  local_f8[3] = *(undefined4 *)(param_1 + 0x18);
  local_f8[2] = *(undefined4 *)(param_1 + 0x1c);
  piVar6 = (int *)(param_1 + 0x14);
  local_90 = local_90 | 0x840;
  local_f8[0] = 0x7c;
  local_f8[1] = 0x1007;
  iVar2 = (**(code **)(*param_2 + 0x18))(param_2,local_f8,piVar6,0);
  if (iVar2 != 0) {
    *piVar6 = 0;
    return 0;
  }
  puVar1 = auStack_8c;
  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  auStack_8c[0] = 0x7c;
  if (*(int *)(iStack_8 + 0x28) != 0) {
    (**(code **)(*(int *)*piVar6 + 0x50))((int *)*piVar6,&stack0xfffffef0);
  }
  (**(code **)(*(int *)*piVar6 + 100))((int *)*piVar6,0,auStack_8c,0,0);
  uVar4 = **(int **)(iStack_8 + 0x30) * *(int *)(iStack_8 + 0x40);
  puVar1 = (undefined4 *)(**(int **)(iStack_8 + 0x38) + *(int *)(iStack_8 + 0x2c));
  uVar5 = 0;
  if (uStack_98 != 0) {
    do {
      puVar7 = puVar1;
      puVar8 = (undefined4 *)(local_90 * uVar5 + iStack_7c);
      for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      puVar1 = (undefined4 *)((int)puVar1 + uVar4);
      for (uVar3 = uVar4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      uVar5 = uVar5 + 1;
      piVar6 = param_2;
    } while (uVar5 < uStack_98);
  }
  (**(code **)(*(int *)*piVar6 + 0x80))((int *)*piVar6,0);
  return 1;
}


