
/* ==== FUN_0055460b @ 0055460b ==== 
 * signature: undefined FUN_0055460b(void)
 * body: 0055460b-00554632
 */

uint FUN_0055460b(int param_1)

{
  uint uVar1;
  
  if (1 < DAT_00640f1c) {
    uVar1 = FUN_00558a29(param_1,2);
    return uVar1;
  }
  return (byte)PTR_DAT_00640d10[param_1 * 2] & 2;
}


