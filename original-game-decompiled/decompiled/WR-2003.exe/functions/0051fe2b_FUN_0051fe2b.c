
/* ==== FUN_0051fe2b @ 0051fe2b ==== 
 * signature: undefined FUN_0051fe2b(void)
 * body: 0051fe2b-0051fe9a
 */

void FUN_0051fe2b(byte param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_var;
  int local_c;
  
  FUN_00539610(param_1);
  iVar1 = FUN_0053d660(extraout_var);
  for (local_c = 0; local_c < iVar1; local_c = local_c + 1) {
    uVar2 = (uint)param_1;
    FUN_0053d3f0(local_c);
    FUN_0053d5f0(uVar2);
    FUN_00539630();
    FUN_00539610(uVar2);
  }
  return;
}


