
/* ==== FUN_004f1a10 @ 004f1a10 ==== 
 * signature: undefined FUN_004f1a10(void)
 * body: 004f1a10-004f1ad7
 */

int __thiscall FUN_004f1a10(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x9c);
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 0xa0) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x9c),(uint)*(ushort *)(param_1 + 0xa2) << 2);
  *(undefined2 *)(param_1 + 0xa0) = 0;
  *(undefined2 *)(param_1 + 0xa2) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  puVar3 = *(undefined4 **)(param_1 + 0x98);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = *(undefined4 **)(param_1 + 0x94);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  FUN_004780a0();
  FUN_0049fe10();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


