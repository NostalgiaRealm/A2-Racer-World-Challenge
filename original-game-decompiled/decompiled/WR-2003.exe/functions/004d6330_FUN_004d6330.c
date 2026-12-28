
/* ==== FUN_004d6330 @ 004d6330 ==== 
 * signature: undefined FUN_004d6330(void)
 * body: 004d6330-004d634e
 */

int __thiscall FUN_004d6330(int param_1,int param_2)

{
  return param_1 + 0xc + (((*(int *)(param_1 + 8) - param_2) + -1) % 10) * 0x2c;
}


