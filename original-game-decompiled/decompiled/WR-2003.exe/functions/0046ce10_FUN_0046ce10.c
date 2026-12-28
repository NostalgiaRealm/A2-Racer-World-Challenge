
/* ==== FUN_0046ce10 @ 0046ce10 ==== 
 * signature: undefined FUN_0046ce10(void)
 * body: 0046ce10-0046cec5
 */

undefined4 * __thiscall FUN_0046ce10(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  FUN_004780a0();
  FUN_004780a0();
  iVar4 = param_1[0x24];
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 0x25) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_004780a0();
  }
  FUN_0047bb80(param_1[0x24],(uint)*(ushort *)((int)param_1 + 0x96) << 2);
  *(undefined2 *)(param_1 + 0x25) = 0;
  *(undefined2 *)((int)param_1 + 0x96) = 0;
  param_1[0x24] = 0;
  *param_1 = &PTR_FUN_00616108;
  puVar3 = (undefined4 *)param_1[0x22];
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


