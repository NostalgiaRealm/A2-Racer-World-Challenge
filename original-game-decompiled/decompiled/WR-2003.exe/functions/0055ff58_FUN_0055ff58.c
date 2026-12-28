
/* ==== FUN_0055ff58 @ 0055ff58 ==== 
 * signature: undefined FUN_0055ff58(void)
 * body: 0055ff58-0055ff7e
 */

undefined4 FUN_0055ff58(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_0055fdf9();
    return in_EAX;
  }
  FUN_0055fdf9();
  return in_EAX;
}


