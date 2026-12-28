
/* ==== FUN_0053a150 @ 0053a150 ==== 
 * signature: undefined FUN_0053a150(void)
 * body: 0053a150-0053a1c3
 */

int __thiscall FUN_0053a150(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x30);
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0x34) * 0x18;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x18) {
    FUN_0041b310();
    FUN_00475e70();
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0x30),(uint)*(ushort *)(param_1 + 0x36) * 0x18);
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined2 *)(param_1 + 0x36) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_004a47a0();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


