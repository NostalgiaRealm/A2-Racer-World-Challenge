
/* ==== FUN_004d8300 @ 004d8300 ==== 
 * signature: undefined FUN_004d8300(void)
 * body: 004d8300-004d8381
 */

undefined4 * __thiscall FUN_004d8300(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = param_1[3];
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 4) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_0048dfb0(0);
  }
  FUN_0047bb80(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) << 2);
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 0;
  puVar3 = (undefined4 *)param_1[2];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


