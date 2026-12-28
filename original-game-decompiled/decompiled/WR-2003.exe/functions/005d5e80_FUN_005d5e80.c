
/* ==== FUN_005d5e80 @ 005d5e80 ==== 
 * signature: undefined FUN_005d5e80(void)
 * body: 005d5e80-005d5f10
 */

void __thiscall FUN_005d5e80(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_70 [12];
  undefined1 local_40 [64];
  
  FUN_00434240();
  if (*(int *)(param_1 + 0xb8) == 0) {
    uVar1 = FUN_00423d90(0x30);
    *(undefined4 *)(param_1 + 0xb8) = uVar1;
  }
  if (*(int *)(param_1 + 0xb4) == 0) {
    FUN_0041f3b0();
  }
  else {
    FUN_00433840(local_40);
  }
  FUN_0041fa80(param_2,local_70);
  puVar3 = local_70;
  puVar4 = *(undefined4 **)(param_1 + 0xb8);
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_0041fdf0();
  return;
}


