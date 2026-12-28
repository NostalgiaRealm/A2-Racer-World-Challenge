
/* ==== FUN_0047c340 @ 0047c340 ==== 
 * signature: undefined FUN_0047c340(void)
 * body: 0047c340-0047c35d
 */

uint FUN_0047c340(int *param_1,int *param_2)

{
  if (*param_1 < *param_2) {
    return 0xffffffff;
  }
  return (uint)(*param_2 < *param_1);
}


