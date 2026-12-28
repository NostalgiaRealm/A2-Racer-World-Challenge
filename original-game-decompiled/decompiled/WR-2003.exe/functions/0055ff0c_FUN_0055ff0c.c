
/* ==== FUN_0055ff0c @ 0055ff0c ==== 
 * signature: undefined FUN_0055ff0c(void)
 * body: 0055ff0c-0055ff32
 */

undefined4 FUN_0055ff0c(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_0055fdf9();
    return in_EAX;
  }
  FUN_0055fdf9();
  return in_EAX;
}


