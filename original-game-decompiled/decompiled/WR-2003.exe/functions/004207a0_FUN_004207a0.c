
/* ==== FUN_004207a0 @ 004207a0 ==== 
 * signature: undefined FUN_004207a0(void)
 * body: 004207a0-004207b8
 */

int FUN_004207a0(uint *param_1,int *param_2)

{
  return (*param_1 & 0xffff) * 0x10 + *param_2 + (int)param_2;
}


