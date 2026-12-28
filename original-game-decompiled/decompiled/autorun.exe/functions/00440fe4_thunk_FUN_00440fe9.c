
/* ==== thunk_FUN_00440fe9 @ 00440fe4 ==== 
 * signature: int __register thunk_FUN_00440fe9(int param_1)
 * body: 00440fe4-00440fe5
 * thunk to: FUN_00440fe9
 */

int thunk_FUN_00440fe9(int param_1)

{
  for (; (param_1 != 0 && (*(char *)(param_1 + 0x89) == '\0')); param_1 = *(int *)(param_1 + 0x24))
  {
  }
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x20) & 0x10) != 0)) {
    param_1 = 0;
  }
  return param_1;
}


