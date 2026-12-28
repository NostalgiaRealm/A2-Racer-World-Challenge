
/* ==== FUN_0050d4c0 @ 0050d4c0 ==== 
 * signature: undefined FUN_0050d4c0(void)
 * body: 0050d4c0-0050d5a3
 */

void __fastcall FUN_0050d4c0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 8) * 8;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 8) {
    FUN_004e33a0(0);
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 3);
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 0x10) * 4;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 4) {
    FUN_0048dfb0(0);
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0xc),(uint)*(ushort *)(param_1 + 0x12) << 2);
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  if (((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)
      ) && (puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  if (((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)
      ) && (puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x1c);
  if (((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)
      ) && (puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


