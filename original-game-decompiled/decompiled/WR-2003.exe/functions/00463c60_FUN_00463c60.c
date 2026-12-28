
/* ==== FUN_00463c60 @ 00463c60 ==== 
 * signature: undefined FUN_00463c60(void)
 * body: 00463c60-00463d47
 */

undefined4 * __thiscall FUN_00463c60(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar4 = param_1 + 0xc;
  iVar3 = 3;
  do {
    puVar2 = (undefined4 *)puVar4[-1];
    puVar4 = puVar4 + -1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar5 = *(int *)((int)param_1 + 0x1a);
  iVar3 = FUN_004c25f0();
  iVar3 = iVar5 + iVar3 * 4;
  for (; iVar5 != iVar3; iVar5 = iVar5 + 4) {
    FUN_004e34d0(0);
  }
  iVar3 = FUN_00477030();
  FUN_0047bb80(*(undefined4 *)((int)param_1 + 0x1a),iVar3 * 4);
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  iVar5 = *(int *)((int)param_1 + 0x12);
  iVar3 = FUN_004c25f0();
  iVar3 = iVar5 + iVar3 * 4;
  for (; iVar5 != iVar3; iVar5 = iVar5 + 4) {
    FUN_004e34d0(0);
  }
  iVar3 = FUN_00477030();
  FUN_0047bb80(*(undefined4 *)((int)param_1 + 0x12),iVar3 << 2);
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


