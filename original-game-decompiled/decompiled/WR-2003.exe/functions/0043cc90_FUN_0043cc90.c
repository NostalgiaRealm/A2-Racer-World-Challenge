
/* ==== FUN_0043cc90 @ 0043cc90 ==== 
 * signature: undefined FUN_0043cc90(void)
 * body: 0043cc90-0043cd70
 */

undefined4 * __fastcall FUN_0043cc90(undefined4 *param_1)

{
  int *piVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  byte unaff_retaddr;
  
  piVar1 = param_1 + 0x20;
  *param_1 = &PTR_FUN_0061572c;
  *piVar1 = (int)&PTR_FUN_00615718;
  uVar2 = *(ushort *)((int)param_1 + 0x8a);
  uVar5 = (uint)uVar2;
  while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
    piVar3 = *(int **)(param_1[0x23] + uVar5 * 4);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x10))(1);
    }
  }
  (**(code **)(*piVar1 + 8))(-(uint)uVar2);
  puVar4 = (undefined4 *)param_1[0x23];
  if (puVar4 != param_1 + 0x24) {
    if (puVar4 != (undefined4 *)0x0) {
      FUN_00423dd0(puVar4);
      param_1[0x23] = 0;
    }
    *(undefined2 *)(param_1 + 0x22) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x8a) = 0;
  puVar4 = (undefined4 *)param_1[0x23];
  if (puVar4 != param_1 + 0x24) {
    if (puVar4 != (undefined4 *)0x0) {
      FUN_00423dd0(puVar4);
      param_1[0x23] = 0;
    }
    *(undefined2 *)(param_1 + 0x22) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x8a) = 0;
  *(undefined ***)(-(uint)(param_1 != (undefined4 *)0x0) & (uint)piVar1) = &PTR_FUN_00615354;
  FUN_00426eb0();
  if ((unaff_retaddr & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


