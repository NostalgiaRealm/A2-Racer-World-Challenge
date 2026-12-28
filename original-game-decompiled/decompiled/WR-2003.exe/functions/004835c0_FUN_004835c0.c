
/* ==== FUN_004835c0 @ 004835c0 ==== 
 * signature: undefined FUN_004835c0(void)
 * body: 004835c0-00483725
 */

undefined1 __fastcall FUN_004835c0(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_3c;
  int *local_38;
  int *local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [9];
  
  uVar5 = 0;
  local_38 = (int *)0x0;
  FUN_0056bf90(0,1);
  FUN_0041b670(*(undefined4 *)(*(int *)(param_1 + 8) + 0x18));
  if (local_3c != 0) {
    iVar4 = *(int *)(local_3c + 0x18);
    while (iVar4 != 0) {
      FUN_0041b740(iVar4);
      iVar4 = *(int *)(local_3c + 0x18);
    }
  }
  FUN_0050fda0(&local_3c);
  if (local_3c != 0) {
    FUN_004019a0();
  }
  if (local_34 != (int *)0x0) {
    local_34[1] = local_34[1] + 1;
  }
  if (local_38 != (int *)0x0) {
    FUN_004019a0();
  }
  if ((local_34 != (int *)0x0) && (local_38 = local_34, FUN_004019a0(), local_38 != (int *)0x0)) {
    FUN_0056bf90(0,1);
    iVar4 = *(int *)(param_1 + 8);
    uVar1 = *(undefined4 *)(iVar4 + 0x84);
    local_2c = *(undefined4 *)(iVar4 + 0x88);
    local_28 = *(undefined4 *)(iVar4 + 0x8c);
    puVar6 = (undefined4 *)(iVar4 + 0x60);
    puVar7 = local_24;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_0050fda0(&local_38);
    cVar2 = FUN_0048bae0(iVar3,iVar4);
    if (cVar2 == '\0') {
      uVar5 = 0;
    }
    else {
      puVar6 = local_24;
      puVar7 = (undefined4 *)(*(int *)(param_1 + 8) + 0x2c);
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      iVar4 = *(int *)(param_1 + 8);
      *(undefined4 *)(iVar4 + 0x50) = uVar1;
      *(undefined4 *)(iVar4 + 0x54) = local_2c;
      *(undefined4 *)(iVar4 + 0x58) = local_28;
      FUN_0056bf90(0,1);
      uVar5 = 1;
    }
    if (local_38 != (int *)0x0) {
      iVar4 = local_38[1];
      local_38[1] = iVar4 + -1;
      if ((iVar4 + -1 == 0) && (local_38 != (int *)0x0)) {
        (**(code **)*local_38)(1);
      }
    }
  }
  return uVar5;
}


