
/* ==== FUN_004cdb40 @ 004cdb40 ==== 
 * signature: undefined FUN_004cdb40(void)
 * body: 004cdb40-004cdc1b
 */

int __thiscall FUN_004cdb40(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xc0);
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 0xc4) * 0xc;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 0xc) {
    FUN_004e33f0(0);
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0xc0),(uint)*(ushort *)(param_1 + 0xc6) * 0xc);
  *(undefined2 *)(param_1 + 0xc4) = 0;
  *(undefined2 *)(param_1 + 0xc6) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  puVar3 = *(undefined4 **)(param_1 + 0xbc);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = *(undefined4 **)(param_1 + 0xa8);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = *(undefined4 **)(param_1 + 0x8c);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  FUN_0049fe10();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


