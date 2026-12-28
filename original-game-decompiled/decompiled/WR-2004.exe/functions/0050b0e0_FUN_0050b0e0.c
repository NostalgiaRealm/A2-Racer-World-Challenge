
/* ==== FUN_0050b0e0 @ 0050b0e0 ==== 
 * signature: undefined FUN_0050b0e0(void)
 * body: 0050b0e0-0050b123
 */

int __thiscall FUN_0050b0e0(int param_1,byte param_2)

{
  FUN_00479a20(*(undefined4 *)(param_1 + 8),(uint)*(ushort *)(param_1 + 0xe) << 2);
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_00475e70();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


