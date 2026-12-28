
/* ==== FUN_00545170 @ 00545170 ==== 
 * signature: undefined FUN_00545170(void)
 * body: 00545170-005451cd
 */

void __fastcall FUN_00545170(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00610c7c;
  iVar2 = param_1[9];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 10) * 0x14;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x14) {
    FUN_00475e70();
    FUN_00475e70();
  }
  FUN_00479a20(param_1[9],(uint)*(ushort *)((int)param_1 + 0x2a) * 0x14);
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  param_1[9] = 0;
  return;
}


