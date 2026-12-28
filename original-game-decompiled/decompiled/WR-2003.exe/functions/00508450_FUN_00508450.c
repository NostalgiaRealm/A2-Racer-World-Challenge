
/* ==== FUN_00508450 @ 00508450 ==== 
 * signature: undefined FUN_00508450(void)
 * body: 00508450-0050858b
 */

int __thiscall FUN_00508450(int param_1,byte param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x2a);
  iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 0x2e) * 0x1c;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 0x1c) {
    FUN_0050fdc0(0);
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x2a),(uint)*(ushort *)(param_1 + 0x30) * 0x1c);
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  iVar3 = *(int *)(param_1 + 0x22);
  iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 0x26) * 0x1c;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 0x1c) {
    FUN_0050fdc0(0);
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x22),(uint)*(ushort *)(param_1 + 0x28) * 0x1c);
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(undefined2 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x1c);
  if (((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)
      ) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  if (((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)
      ) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  if (((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)
      ) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  FUN_0050fab0(1);
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00401e50();
  }
  FUN_00403c40();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


