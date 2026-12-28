
/* ==== FUN_005545e3 @ 005545e3 ==== 
 * signature: undefined FUN_005545e3(void)
 * body: 005545e3-0055460a
 */

uint FUN_005545e3(int param_1)

{
  uint uVar1;
  
  if (1 < DAT_00640f1c) {
    uVar1 = FUN_00558a29(param_1,1);
    return uVar1;
  }
  return (byte)PTR_DAT_00640d10[param_1 * 2] & 1;
}


