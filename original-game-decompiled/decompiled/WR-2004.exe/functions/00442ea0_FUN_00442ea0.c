
/* ==== FUN_00442ea0 @ 00442ea0 ==== 
 * signature: undefined FUN_00442ea0(void)
 * body: 00442ea0-00442f31
 */

void __fastcall FUN_00442ea0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  uVar4 = (uint)*(ushort *)((int)param_1 + 0x3a);
  *param_1 = &PTR_FUN_006097bc;
  param_1[5] = &PTR_FUN_006097a8;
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
      thunk_FUN_00479b20(puVar5);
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
    *puVar5 = &PTR_FUN_00609790;
    FUN_004262a0(*puVar1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  param_1[5] = &PTR_FUN_0060935c;
  *param_1 = &PTR_FUN_00609180;
  return;
}


