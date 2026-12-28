
/* ==== FUN_005d5b50 @ 005d5b50 ==== 
 * signature: undefined FUN_005d5b50(void)
 * body: 005d5b50-005d5bf7
 */

void __thiscall FUN_005d5b50(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_d0 [48];
  undefined1 local_a0 [64];
  undefined1 local_60 [48];
  undefined4 local_30 [12];
  
  FUN_00434240();
  if (*(int *)(param_1 + 0xb4) == 0) {
    FUN_0041f3b0();
  }
  else {
    FUN_00433840(local_a0);
  }
  FUN_0041fa80(param_2,local_d0);
  FUN_0041fa80(local_d0,local_60);
  FUN_0041fe30(local_d0);
  FUN_0041fb50((undefined4 *)(param_1 + 0xbc),local_30);
  puVar2 = local_30;
  puVar3 = (undefined4 *)(param_1 + 0xbc);
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


