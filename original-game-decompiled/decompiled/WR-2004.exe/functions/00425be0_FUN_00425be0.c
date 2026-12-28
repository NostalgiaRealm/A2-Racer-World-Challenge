
/* ==== FUN_00425be0 @ 00425be0 ==== 
 * signature: undefined FUN_00425be0(void)
 * body: 00425be0-00425d3d
 */

void __fastcall FUN_00425be0(int param_1)

{
  uint uVar1;
  undefined2 uStack_414;
  undefined2 uStack_412;
  undefined1 *puStack_410;
  undefined1 auStack_40c [512];
  undefined2 uStack_20c;
  undefined2 uStack_20a;
  undefined1 *puStack_208;
  undefined1 auStack_204 [516];
  
  *(undefined4 *)(param_1 + 0x11c) = 0;
  if (*(short *)(param_1 + 0xda) != 0) {
    FUN_0042c3c0();
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0042b3e0(*(int *)(param_1 + 0x2c));
  }
  (**(code **)(**(int **)(param_1 + 0x98) + 0x28))(param_1);
  uVar1 = (uint)*(ushort *)(param_1 + 0xd2);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    (**(code **)**(undefined4 **)(*(int *)(param_1 + 0xd4) + uVar1 * 4))(&stack0xfffffbe8);
  }
  FUN_00427a60();
  puStack_208 = auStack_204;
  uStack_20c = 0x80;
  uStack_20a = 0;
  FUN_0042a980(param_1,&uStack_20c);
  puStack_410 = auStack_40c;
  uStack_414 = 0x80;
  uStack_412 = 0;
  FUN_004382f0(param_1,&uStack_20c,&uStack_414);
  *(undefined4 *)(param_1 + 0x11c) = 2;
  FUN_004383a0(param_1,&uStack_414);
  *(undefined4 *)(param_1 + 0x11c) = 3;
  FUN_00427b20();
  *(undefined4 *)(param_1 + 0x11c) = 4;
  FUN_00427a40();
  *(undefined4 *)(param_1 + 0x11c) = 5;
  if (puStack_410 != auStack_40c) {
    if (puStack_410 != (undefined1 *)0x0) {
      thunk_FUN_00479b20(puStack_410);
    }
    puStack_410 = (undefined1 *)0x0;
    uStack_414 = 0;
  }
  uStack_412 = 0;
  if ((puStack_208 != auStack_204) && (puStack_208 != (undefined1 *)0x0)) {
    thunk_FUN_00479b20(puStack_208);
  }
  return;
}


