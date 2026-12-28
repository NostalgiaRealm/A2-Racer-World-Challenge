
/* ==== FUN_0051b1a6 @ 0051b1a6 ==== 
 * signature: undefined FUN_0051b1a6(void)
 * body: 0051b1a6-0051b215
 */

void FUN_0051b1a6(byte param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_var;
  int local_c;
  
  FUN_00534840(param_1);
  iVar1 = FUN_00538060(extraout_var);
  for (local_c = 0; local_c < iVar1; local_c = local_c + 1) {
    uVar2 = (uint)param_1;
    FUN_00538160(local_c);
    FUN_00538910(uVar2);
    FUN_00534860();
    FUN_00534840(uVar2);
  }
  return;
}


