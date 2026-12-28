
/* ==== FUN_0055a428 @ 0055a428 ==== 
 * signature: undefined FUN_0055a428(void)
 * body: 0055a428-0055a44e
 */

undefined4 FUN_0055a428(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_0055a2c9();
    return in_EAX;
  }
  FUN_0055a2c9();
  return in_EAX;
}


