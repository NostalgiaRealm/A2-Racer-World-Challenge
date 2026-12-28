
/* ==== FUN_0053d430 @ 0053d430 ==== 
 * signature: undefined FUN_0053d430(void)
 * body: 0053d430-0053d495
 */

void __fastcall FUN_0053d430(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0061079c;
  FUN_00475e70();
  iVar2 = *(int *)((int)param_1 + 0x39);
  iVar1 = iVar2 + (uint)*(ushort *)((int)param_1 + 0x3d) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0053eb80();
  }
  FUN_00479a20(*(undefined4 *)((int)param_1 + 0x39),(uint)*(ushort *)((int)param_1 + 0x3f) << 2);
  *(undefined2 *)((int)param_1 + 0x3d) = 0;
  *(undefined2 *)((int)param_1 + 0x3f) = 0;
  *(undefined4 *)((int)param_1 + 0x39) = 0;
  FUN_00475e70();
  FUN_004a47a0();
  return;
}


