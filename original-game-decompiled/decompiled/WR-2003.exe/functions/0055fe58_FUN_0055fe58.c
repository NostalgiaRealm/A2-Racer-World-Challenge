
/* ==== FUN_0055fe58 @ 0055fe58 ==== 
 * signature: undefined FUN_0055fe58(void)
 * body: 0055fe58-0055fe7e
 */

undefined4 FUN_0055fe58(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_0055fde6();
    return in_EAX;
  }
  FUN_0055fde6();
  return in_EAX;
}


