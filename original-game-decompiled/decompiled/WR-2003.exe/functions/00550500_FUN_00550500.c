
/* ==== FUN_00550500 @ 00550500 ==== 
 * signature: undefined FUN_00550500(void)
 * body: 00550500-0055051b
 */

uint FUN_00550500(undefined4 param_1,int param_2,int *param_3)

{
  if (param_2 < *param_3) {
    return 0xffffffff;
  }
  return (uint)(*param_3 < param_2);
}


