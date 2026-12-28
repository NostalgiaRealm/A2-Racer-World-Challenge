
/* ==== FUN_004445a0 @ 004445a0 ==== 
 * signature: undefined FUN_004445a0(void)
 * body: 004445a0-0044463d
 */

void __fastcall FUN_004445a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  *param_1 = &PTR_FUN_006157c4;
  param_1[5] = &PTR_FUN_006157b0;
  uVar4 = (uint)*(ushort *)((int)param_1 + 0x3a);
  while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
    piVar2 = *(int **)(param_1[0xf] + uVar4 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x10))(1);
    }
  }
  (*(code *)**(undefined4 **)param_1[2])(param_1);
  puVar5 = (undefined4 *)param_1[0xf];
  if (puVar5 != param_1 + 0x10) {
    if (puVar5 != (undefined4 *)0x0) {
      FUN_00423dd0(puVar5);
      param_1[0xf] = 0;
    }
    *(undefined2 *)(param_1 + 0xe) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  puVar5 = param_1 + 0xe;
  iVar3 = 2;
  do {
    puVar1 = puVar5 + -3;
    puVar5 = puVar5 + -4;
    *puVar5 = &PTR_FUN_00615798;
    FUN_00426b80(*puVar1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined ***)(-(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 5)) = &PTR_FUN_00615354;
  *param_1 = &PTR_FUN_00615178;
  return;
}


