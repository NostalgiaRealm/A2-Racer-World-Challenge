
/* ==== FUN_00554683 @ 00554683 ==== 
 * signature: undefined FUN_00554683(void)
 * body: 00554683-005546b0
 */

uint FUN_00554683(int param_1)

{
  uint uVar1;
  
  if (1 < DAT_00640f1c) {
    uVar1 = FUN_00558a29(param_1,0x107);
    return uVar1;
  }
  return *(ushort *)(PTR_DAT_00640d10 + param_1 * 2) & 0x107;
}


