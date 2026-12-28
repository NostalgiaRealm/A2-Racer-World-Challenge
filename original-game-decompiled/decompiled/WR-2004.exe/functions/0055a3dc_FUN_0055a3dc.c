
/* ==== FUN_0055a3dc @ 0055a3dc ==== 
 * signature: undefined FUN_0055a3dc(void)
 * body: 0055a3dc-0055a402
 */

undefined4 FUN_0055a3dc(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_0055a2c9();
    return in_EAX;
  }
  FUN_0055a2c9();
  return in_EAX;
}


