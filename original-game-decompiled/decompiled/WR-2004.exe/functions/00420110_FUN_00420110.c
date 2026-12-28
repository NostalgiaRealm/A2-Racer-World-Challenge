
/* ==== FUN_00420110 @ 00420110 ==== 
 * signature: undefined FUN_00420110(void)
 * body: 00420110-00420128
 */

int FUN_00420110(uint *param_1,int *param_2)

{
  return (*param_1 & 0xffff) * 0x10 + *param_2 + (int)param_2;
}


