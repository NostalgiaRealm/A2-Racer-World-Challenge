
/* ==== FUN_00429a90 @ 00429a90 ==== 
 * signature: undefined FUN_00429a90(void)
 * body: 00429a90-00429ad2
 */

int __thiscall FUN_00429a90(int param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != param_1 + 0xc) {
    if (iVar1 != 0) {
      thunk_FUN_00479b20(iVar1);
    }
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined2 *)(param_1 + 4) = 0;
  }
  *(undefined2 *)(param_1 + 6) = 0;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


