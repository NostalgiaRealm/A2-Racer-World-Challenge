
/* ==== FUN_0047a1f0 @ 0047a1f0 ==== 
 * signature: undefined FUN_0047a1f0(void)
 * body: 0047a1f0-0047a20d
 */

uint FUN_0047a1f0(int *param_1,int *param_2)

{
  if (*param_1 < *param_2) {
    return 0xffffffff;
  }
  return (uint)(*param_2 < *param_1);
}


