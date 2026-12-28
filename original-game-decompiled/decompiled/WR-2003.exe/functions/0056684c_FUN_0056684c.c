
/* ==== FUN_0056684c @ 0056684c ==== 
 * signature: undefined FUN_0056684c(void)
 * body: 0056684c-00566895
 */

int FUN_0056684c(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_006668a4 = 1;
                    /* WARNING: Could not recover jumptable at 0x00566866. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_006668a4 = 1;
                    /* WARNING: Could not recover jumptable at 0x0056687b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_0066681c;
  }
  DAT_006668a4 = (uint)bVar2;
  return param_1;
}


