
/* ==== FUN_005038c0 @ 005038c0 ==== 
 * signature: undefined FUN_005038c0(void)
 * body: 005038c0-005039ef
 */

int __thiscall FUN_005038c0(int param_1,byte param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x2a);
  iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 0x2e) * 0x1c;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 0x1c) {
    FUN_0050b0e0(0);
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0x2a),(uint)*(ushort *)(param_1 + 0x30) * 0x1c);
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  iVar3 = *(int *)(param_1 + 0x22);
  iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 0x26) * 0x1c;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 0x1c) {
    FUN_0050b0e0(0);
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0x22),(uint)*(ushort *)(param_1 + 0x28) * 0x1c);
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(undefined2 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x1c);
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  FUN_0050ade0(1);
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00401e10();
  }
  FUN_00469680();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


