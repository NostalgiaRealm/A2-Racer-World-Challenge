
/* ==== FUN_00460310 @ 00460310 ==== 
 * signature: undefined FUN_00460310(void)
 * body: 00460310-004603e2
 */

undefined4 * __thiscall FUN_00460310(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 3;
  do {
    FUN_004780a0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar2 = *(int *)((int)param_1 + 0x1a);
  iVar1 = FUN_004c25f0();
  iVar1 = iVar2 + iVar1 * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_004e34d0(0);
  }
  iVar1 = FUN_00477030();
  FUN_0047bb80(*(undefined4 *)((int)param_1 + 0x1a),iVar1 << 2);
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  iVar2 = *(int *)((int)param_1 + 0x12);
  iVar1 = FUN_004c25f0();
  iVar1 = iVar2 + iVar1 * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_004e34d0(0);
  }
  iVar1 = FUN_00477030();
  FUN_0047bb80(*(undefined4 *)((int)param_1 + 0x12),iVar1 * 4);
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


