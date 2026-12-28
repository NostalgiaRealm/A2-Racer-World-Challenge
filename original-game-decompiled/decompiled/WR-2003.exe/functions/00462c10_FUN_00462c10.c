
/* ==== FUN_00462c10 @ 00462c10 ==== 
 * signature: undefined FUN_00462c10(void)
 * body: 00462c10-00462cf1
 */

undefined4 * __thiscall FUN_00462c10(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  puVar3 = param_1 + 0xc;
  iVar4 = 3;
  do {
    puVar2 = (undefined4 *)puVar3[-1];
    puVar3 = puVar3 + -1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar5 = *(int *)((int)param_1 + 0x1a);
  iVar4 = FUN_004c25f0();
  iVar4 = iVar5 + iVar4 * 4;
  for (; iVar5 != iVar4; iVar5 = iVar5 + 4) {
    FUN_004e34d0(0);
  }
  iVar4 = FUN_00477030();
  FUN_0047bb80(*(undefined4 *)((int)param_1 + 0x1a),iVar4 * 4);
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  iVar5 = *(int *)((int)param_1 + 0x12);
  iVar4 = FUN_004c25f0();
  iVar4 = iVar5 + iVar4 * 4;
  for (; iVar5 != iVar4; iVar5 = iVar5 + 4) {
    FUN_004e34d0(0);
  }
  iVar4 = FUN_00477030();
  FUN_0047bb80(*(undefined4 *)((int)param_1 + 0x12),iVar4 << 2);
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined4 *)((int)param_1 + 0x12) = 0;
  FUN_004780a0();
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


