
/* ==== FUN_005ca330 @ 005ca330 ==== 
 * signature: undefined FUN_005ca330(void)
 * body: 005ca330-005ca3d7
 */

void __thiscall FUN_005ca330(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_d0 [48];
  undefined1 local_a0 [64];
  undefined1 local_60 [48];
  undefined4 local_30 [12];
  
  FUN_00433390();
  if (*(int *)(param_1 + 0xb4) == 0) {
    FUN_0041ed20();
  }
  else {
    FUN_004329e0(local_a0);
  }
  FUN_0041f3f0(param_2,local_d0);
  FUN_0041f3f0(local_d0,local_60);
  FUN_0041f7b0(local_d0);
  FUN_0041f4c0((undefined4 *)(param_1 + 0xbc),local_30);
  puVar2 = local_30;
  puVar3 = (undefined4 *)(param_1 + 0xbc);
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


