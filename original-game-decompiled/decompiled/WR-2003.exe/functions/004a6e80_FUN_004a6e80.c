
/* ==== FUN_004a6e80 @ 004a6e80 ==== 
 * signature: undefined FUN_004a6e80(void)
 * body: 004a6e80-004a6e88;004a6e8a-004a6f32
 */

undefined4 * __thiscall FUN_004a6e80(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[0xc];
  iVar2 = iVar3 + (uint)*(ushort *)(param_1 + 0xd) * 4;
  for (; iVar3 != iVar2; iVar3 = iVar3 + 4) {
    FUN_004fbcc0();
  }
  FUN_0047bb80(param_1[0xc],(uint)*(ushort *)((int)param_1 + 0x36) << 2);
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  param_1[0xc] = 0;
  piVar1 = param_1 + 6;
  *param_1 = &PTR_FUN_0061835c;
  iVar3 = *piVar1;
  iVar2 = FUN_004c25f0();
  iVar2 = iVar3 + iVar2 * 4;
  for (; iVar3 != iVar2; iVar3 = iVar3 + 4) {
    FUN_004e34d0(0);
  }
  iVar2 = FUN_00477030();
  FUN_0047bb80(*piVar1,iVar2 << 2);
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *piVar1 = 0;
  FUN_004780a0();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


