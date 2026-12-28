
/* ==== FUN_004b8880 @ 004b8880 ==== 
 * signature: undefined FUN_004b8880(void)
 * body: 004b8880-004b8898
 */

uint FUN_004b8880(uint *param_1,uint *param_2)

{
  if (*param_1 < *param_2) {
    return 0xffffffff;
  }
  return (uint)(*param_2 < *param_1);
}


