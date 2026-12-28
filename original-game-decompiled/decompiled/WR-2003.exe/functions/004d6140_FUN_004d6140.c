
/* ==== FUN_004d6140 @ 004d6140 ==== 
 * signature: undefined FUN_004d6140(void)
 * body: 004d6140-004d615e
 */

int __thiscall FUN_004d6140(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x7c + param_2 * 4) != 0) {
    *(int *)(param_1 + 0x78) = param_2;
    return param_2;
  }
  *(undefined4 *)(param_1 + 0x78) = 1;
  return *(int *)(param_1 + 0x78);
}


