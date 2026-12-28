
/* ==== FUN_00559a23 @ 00559a23 ==== 
 * signature: undefined FUN_00559a23(void)
 * body: 00559a23-00559a59
 */

uint FUN_00559a23(uint param_1)

{
  uint uVar1;
  
  if (DAT_00640f1c < 2) {
    uVar1 = (byte)PTR_DAT_00640d10[param_1 * 2] & 4;
  }
  else {
    uVar1 = FUN_00558a29(param_1,4);
  }
  if (uVar1 == 0) {
    param_1 = (param_1 & 0xffffffdf) - 7;
  }
  return param_1;
}


