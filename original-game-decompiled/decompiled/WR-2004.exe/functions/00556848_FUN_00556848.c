
/* ==== FUN_00556848 @ 00556848 ==== 
 * signature: undefined FUN_00556848(void)
 * body: 00556848-0055685d
 */

uint FUN_00556848(undefined4 param_1,uint param_2)

{
  if ((param_2 & 0x7ff00000) != 0x7ff00000) {
    return param_2 & 0x7ff00000;
  }
  return param_2;
}


