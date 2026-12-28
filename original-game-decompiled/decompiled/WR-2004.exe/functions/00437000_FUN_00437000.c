
/* ==== FUN_00437000 @ 00437000 ==== 
 * signature: undefined FUN_00437000(void)
 * body: 00437000-004370ea
 */

void __fastcall FUN_00437000(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  FUN_0042c300(param_1);
  if (((byte)*param_1 & 0xc) == 4) {
    iVar1 = param_1[0x1e];
    if (iVar1 != 0) {
      thunk_FUN_00424740();
      thunk_FUN_00479b20(iVar1);
      param_1[0x1e] = 0;
    }
  }
  else {
    uVar3 = (uint)*(ushort *)((int)param_1 + 0x16e);
    while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
      (**(code **)**(undefined4 **)(param_1[0x5c] + uVar3 * 4))(param_1);
    }
  }
  if (param_1[0x5e] != 0) {
    FUN_00429650(param_1);
  }
  thunk_FUN_00479b20(param_1[0x13]);
  param_1[0x13] = 0;
  thunk_FUN_00479b20(param_1[0x14]);
  param_1[0x14] = 0;
  thunk_FUN_00479b20(param_1[0x19]);
  param_1[0x19] = 0;
  thunk_FUN_00479b20(param_1[0x1a]);
  param_1[0x1a] = 0;
  puVar2 = (undefined4 *)param_1[0x5c];
  if (puVar2 != param_1 + 0x5d) {
    if (puVar2 != (undefined4 *)0x0) {
      thunk_FUN_00479b20(puVar2);
    }
    param_1[0x5c] = 0;
    *(undefined2 *)(param_1 + 0x5b) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x16e) = 0;
  puVar2 = (undefined4 *)param_1[0x1c];
  if (puVar2 != param_1 + 0x1d) {
    if (puVar2 != (undefined4 *)0x0) {
      thunk_FUN_00479b20(puVar2);
    }
    param_1[0x1c] = 0;
    *(undefined2 *)(param_1 + 0x1b) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x6e) = 0;
  return;
}


