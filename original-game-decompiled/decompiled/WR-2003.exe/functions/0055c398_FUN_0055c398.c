
/* ==== FUN_0055c398 @ 0055c398 ==== 
 * signature: undefined FUN_0055c398(void)
 * body: 0055c398-0055c3ad
 */

uint FUN_0055c398(undefined4 param_1,uint param_2)

{
  if ((param_2 & 0x7ff00000) != 0x7ff00000) {
    return param_2 & 0x7ff00000;
  }
  return param_2;
}


