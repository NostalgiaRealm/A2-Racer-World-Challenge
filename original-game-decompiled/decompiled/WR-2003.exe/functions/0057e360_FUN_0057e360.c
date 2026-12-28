
/* ==== FUN_0057e360 @ 0057e360 ==== 
 * signature: undefined FUN_0057e360(void)
 * body: 0057e360-0057e447
 */

void __thiscall FUN_0057e360(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puStack_1c;
  
  puVar1 = param_2;
  puStack_1c = param_1;
  FUN_0059c530();
  puStack_1c = (undefined4 *)0x1;
  FUN_0045b8a0(puVar1[0x12],&param_2);
  if ((int)param_2 < 1) {
    param_1[2] = 0;
  }
  else {
    puStack_1c = (undefined4 *)((int)param_2 + 1);
    uVar2 = FUN_00423d90();
    param_1[2] = uVar2;
    puStack_1c = param_2;
    (**(code **)(*(int *)puVar1[0x12] + 8))(uVar2);
    *(undefined1 *)(param_1[2] + (int)param_2) = 0;
  }
  puStack_1c = (undefined4 *)0x1;
  FUN_0045b8a0(puVar1[0x12],&param_2);
  puStack_1c = &param_2;
  FUN_005ba820();
  puStack_1c = (undefined4 *)0x1;
  FUN_0045b8a0(puVar1[0x12],&param_2);
  puStack_1c = &param_2;
  FUN_005ba820();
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


