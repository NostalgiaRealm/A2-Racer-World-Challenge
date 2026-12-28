
/* ==== FUN_005ca570 @ 005ca570 ==== 
 * signature: undefined FUN_005ca570(void)
 * body: 005ca570-005ca65e
 */

void __thiscall FUN_005ca570(int param_1,undefined4 param_2)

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
  
  FUN_00433390();
  if (*(int *)(param_1 + 0xb8) == 0) {
    uVar1 = thunk_FUN_00479a60(0x30);
    *(undefined4 *)(param_1 + 0xb8) = uVar1;
    FUN_0041ed40();
  }
  if (*(int *)(param_1 + 0xb4) == 0) {
    FUN_0041ed20();
  }
  else {
    FUN_004329e0(local_d0);
  }
  FUN_0041f3f0(param_2,local_30);
  FUN_0041f3f0(local_30,local_100);
  FUN_0041f4c0(*(undefined4 *)(param_1 + 0xb8),local_90);
  puVar3 = local_90;
  puVar4 = *(undefined4 **)(param_1 + 0xb8);
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_0041f4c0(*(undefined4 *)(param_1 + 0x100),local_60);
  puVar3 = local_60;
  puVar4 = *(undefined4 **)(param_1 + 0x100);
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}


