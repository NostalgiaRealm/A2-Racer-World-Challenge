
/* ==== FUN_0055fe0c @ 0055fe0c ==== 
 * signature: undefined FUN_0055fe0c(void)
 * body: 0055fe0c-0055fe32
 */

undefined4 FUN_0055fe0c(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_0055fde6();
    return in_EAX;
  }
  FUN_0055fde6();
  return in_EAX;
}


