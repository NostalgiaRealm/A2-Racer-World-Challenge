
/* ==== FUN_004ea850 @ 004ea850 ==== 
 * signature: undefined FUN_004ea850(void)
 * body: 004ea850-004ea8fa
 */

undefined4 * __thiscall FUN_004ea850(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_0061a060;
  iVar4 = param_1[0x26];
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 0x27) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_004fbcc0();
  }
  FUN_0047bb80(param_1[0x26],(uint)*(ushort *)((int)param_1 + 0x9e) << 2);
  *(undefined2 *)(param_1 + 0x27) = 0;
  *(undefined2 *)((int)param_1 + 0x9e) = 0;
  param_1[0x26] = 0;
  puVar3 = (undefined4 *)param_1[0x25];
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


