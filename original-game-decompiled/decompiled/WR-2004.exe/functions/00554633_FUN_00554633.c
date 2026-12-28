
/* ==== FUN_00554633 @ 00554633 ==== 
 * signature: undefined FUN_00554633(void)
 * body: 00554633-0055465a
 */

uint FUN_00554633(int param_1)

{
  uint uVar1;
  
  if (1 < DAT_00640f1c) {
    uVar1 = FUN_00558a29(param_1,4);
    return uVar1;
  }
  return (byte)PTR_DAT_00640d10[param_1 * 2] & 4;
}


