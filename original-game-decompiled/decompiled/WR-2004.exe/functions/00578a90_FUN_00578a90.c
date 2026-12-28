
/* ==== FUN_00578a90 @ 00578a90 ==== 
 * signature: undefined FUN_00578a90(void)
 * body: 00578a90-00578b77
 */

void __thiscall FUN_00578a90(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puStack_1c;
  
  puVar1 = param_2;
  puStack_1c = param_1;
  FUN_005954b0();
  puStack_1c = (undefined4 *)0x1;
  FUN_004bf640(puVar1[0x12],&param_2);
  if ((int)param_2 < 1) {
    param_1[2] = 0;
  }
  else {
    puStack_1c = (undefined4 *)((int)param_2 + 1);
    uVar2 = thunk_FUN_00479a60();
    param_1[2] = uVar2;
    puStack_1c = param_2;
    (**(code **)(*(int *)puVar1[0x12] + 8))(uVar2);
    *(undefined1 *)((int)param_2 + param_1[2]) = 0;
  }
  puStack_1c = (undefined4 *)0x1;
  FUN_004bf640(puVar1[0x12],&param_2);
  puStack_1c = &param_2;
  FUN_005afe60();
  puStack_1c = (undefined4 *)0x1;
  FUN_004bf640(puVar1[0x12],&param_2);
  puStack_1c = &param_2;
  FUN_005afe60();
  puStack_1c = (undefined4 *)0x2;
  puVar3 = param_1 + 5;
  (**(code **)(*(int *)puVar1[0x12] + 8))();
  uVar2 = 4;
  (**(code **)(*(int *)puVar1[0x12] + 8))(param_1 + 6);
  (**(code **)(*(int *)puVar1[0x12] + 8))(&puStack_1c,0xc);
  param_1[7] = uVar2;
  param_1[8] = puVar3;
  param_1[9] = puStack_1c;
  return;
}


