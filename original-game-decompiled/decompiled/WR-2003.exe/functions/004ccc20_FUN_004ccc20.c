
/* ==== FUN_004ccc20 @ 004ccc20 ==== 
 * signature: undefined FUN_004ccc20(void)
 * body: 004ccc20-004ccd6b
 */

void __fastcall FUN_004ccc20(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_0061959c;
  iVar4 = param_1[0x19];
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 0x1a) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(param_1[0x19],(uint)*(ushort *)((int)param_1 + 0x6a) << 2);
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined2 *)((int)param_1 + 0x6a) = 0;
  param_1[0x19] = 0;
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  puVar3 = (undefined4 *)param_1[0x14];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  if (param_1[0xb] != 0) {
    FUN_004019a0();
  }
  param_1[0xb] = 0;
  if (param_1[0xc] != 0) {
    FUN_004019a0();
  }
  param_1[0xc] = 0;
  FUN_0041b740(0);
  FUN_0048dea0(1);
  FUN_004e2820(1);
  FUN_0041b690();
  FUN_0041b690();
  FUN_0041b690();
  FUN_004e2600(1);
  FUN_004e3060(param_1[3],(uint)*(ushort *)(param_1 + 4) * 0x60 + param_1[3]);
  FUN_0047bb80(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) * 0x60);
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 0;
  puVar3 = (undefined4 *)param_1[2];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  *param_1 = &PTR_FUN_00614338;
  return;
}


