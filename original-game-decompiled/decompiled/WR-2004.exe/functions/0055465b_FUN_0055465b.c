
/* ==== FUN_0055465b @ 0055465b ==== 
 * signature: undefined FUN_0055465b(void)
 * body: 0055465b-00554682
 */

uint FUN_0055465b(int param_1)

{
  uint uVar1;
  
  if (1 < DAT_00640f1c) {
    uVar1 = FUN_00558a29(param_1,8);
    return uVar1;
  }
  return (byte)PTR_DAT_00640d10[param_1 * 2] & 8;
}


