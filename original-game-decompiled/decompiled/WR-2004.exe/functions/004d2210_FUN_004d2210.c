
/* ==== FUN_004d2210 @ 004d2210 ==== 
 * signature: undefined FUN_004d2210(void)
 * body: 004d2210-004d222e
 */

int __thiscall FUN_004d2210(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x7c + param_2 * 4) != 0) {
    *(int *)(param_1 + 0x78) = param_2;
    return param_2;
  }
  *(undefined4 *)(param_1 + 0x78) = 1;
  return *(int *)(param_1 + 0x78);
}


