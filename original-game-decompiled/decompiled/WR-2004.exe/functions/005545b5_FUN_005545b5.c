
/* ==== FUN_005545b5 @ 005545b5 ==== 
 * signature: undefined FUN_005545b5(void)
 * body: 005545b5-005545e2
 */

uint FUN_005545b5(int param_1)

{
  uint uVar1;
  
  if (1 < DAT_00640f1c) {
    uVar1 = FUN_00558a29(param_1,0x103);
    return uVar1;
  }
  return *(ushort *)(PTR_DAT_00640d10 + param_1 * 2) & 0x103;
}


