
/* ==== FUN_005d5d90 @ 005d5d90 ==== 
 * signature: undefined FUN_005d5d90(void)
 * body: 005d5d90-005d5e7e
 */

void __thiscall FUN_005d5d90(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_100 [48];
  undefined1 local_d0 [64];
  undefined4 local_90 [12];
  undefined4 local_60 [12];
  undefined1 local_30 [48];
  
  FUN_00434240();
  if (*(int *)(param_1 + 0xb8) == 0) {
    uVar1 = FUN_00423d90(0x30);
    *(undefined4 *)(param_1 + 0xb8) = uVar1;
    FUN_0041f3d0();
  }
  if (*(int *)(param_1 + 0xb4) == 0) {
    FUN_0041f3b0();
  }
  else {
    FUN_00433840(local_d0);
  }
  FUN_0041fa80(param_2,local_30);
  FUN_0041fa80(local_30,local_100);
  FUN_0041fb50(*(undefined4 *)(param_1 + 0xb8),local_90);
  puVar3 = local_90;
  puVar4 = *(undefined4 **)(param_1 + 0xb8);
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_0041fb50(*(undefined4 *)(param_1 + 0x100),local_60);
  puVar3 = local_60;
  puVar4 = *(undefined4 **)(param_1 + 0x100);
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}


