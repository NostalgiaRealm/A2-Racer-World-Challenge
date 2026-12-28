
/* ==== FUN_00594240 @ 00594240 ==== 
 * signature: undefined FUN_00594240(void)
 * body: 00594240-005942ca
 */

undefined4 * __fastcall FUN_00594240(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00618cb0;
    puVar1[1] = 0;
    DAT_00667390 = DAT_00667390 + 1;
    puVar1[3] = 0;
    puVar1[4] = 0;
    *puVar1 = &PTR_FUN_0061e38c;
    puVar1[2] = 0;
    if (puVar1[3] != 0) {
      FUN_004019a0();
    }
    puVar1[3] = 0;
    FUN_005bb910(0);
    *(undefined2 *)(puVar1 + 5) = 0;
    *puVar1 = &PTR_FUN_0061f2d8;
    puVar1[6] = 0;
  }
  if (*(int **)(param_1 + 0x18) == (int *)0x0) {
    puVar1[6] = 0;
  }
  else {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 8))();
    puVar1[6] = uVar2;
  }
  FUN_0058f540(puVar1);
  *(undefined2 *)(puVar1 + 5) = *(undefined2 *)(param_1 + 0x14);
  return puVar1;
}


