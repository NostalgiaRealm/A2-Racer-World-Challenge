
/* ==== FUN_004dfd13 @ 004dfd13 ==== 
 * signature: undefined FUN_004dfd13(void)
 * body: 004dfd13-004dfd1f
 */

void __fastcall FUN_004dfd13(undefined4 *param_1,int param_2)

{
  int *piVar1;
  undefined4 *unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_EDI;
  
  if (param_2 <= unaff_EBP) {
    FUN_004dfb1b();
    return;
  }
  if (param_1 != unaff_EBX) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (param_1[1] = 0xffffffff, param_1 != unaff_EBX)) {
      (**(code **)*param_1)(1);
    }
  }
  DAT_006658c0 = unaff_EDI;
  return;
}


