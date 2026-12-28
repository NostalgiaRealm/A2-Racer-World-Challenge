
/* ==== FUN_00426670 @ 00426670 ==== 
 * signature: undefined FUN_00426670(void)
 * body: 00426670-004266d9
 */

undefined4 * __thiscall FUN_00426670(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  *param_1 = &PTR_FUN_00615104;
  uVar2 = (uint)*(ushort *)((int)param_1 + 0x12);
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    (**(code **)(**(int **)(param_1[5] + uVar2 * 4) + 8))(param_1);
  }
  puVar1 = (undefined4 *)param_1[5];
  if (puVar1 != param_1 + 6) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00423dd0(puVar1);
    }
    param_1[5] = 0;
    *(undefined2 *)(param_1 + 4) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *param_1 = &PTR_FUN_00615110;
  FUN_00424c20();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


