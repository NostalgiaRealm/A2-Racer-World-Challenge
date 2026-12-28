
/* ==== FUN_00560d1c @ 00560d1c ==== 
 * signature: undefined FUN_00560d1c(void)
 * body: 00560d1c-00560d65
 */

int FUN_00560d1c(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_00658264 = 1;
                    /* WARNING: Could not recover jumptable at 0x00560d36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_00658264 = 1;
                    /* WARNING: Could not recover jumptable at 0x00560d4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_006581d4;
  }
  DAT_00658264 = (uint)bVar2;
  return param_1;
}


