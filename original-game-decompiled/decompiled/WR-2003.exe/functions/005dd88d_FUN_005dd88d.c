
/* ==== FUN_005dd88d @ 005dd88d ==== 
 * signature: undefined FUN_005dd88d(void)
 * body: 005dd88d-005dd88f
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005dd88d(undefined4 param_1,char param_2)

{
  int iVar1;
  int unaff_EBP;
  undefined4 unaff_ESI;
  
  cRam1a005dd8 = cRam1a005dd8 + param_2;
  *(undefined4 *)(unaff_EBP + 0x10) = unaff_ESI;
  for (iVar1 = DAT_00667d74; (iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
      iVar1 = *(int *)(iVar1 + 0x30)) {
    if ((*(uint *)(iVar1 + 0x50) & 0x1000000) == 0) {
      *(int *)(unaff_EBP + 0xc) = iVar1;
      *(undefined4 *)(unaff_EBP + 8) = 0x5dd8d1;
      FUN_005f14a0();
    }
  }
  if ((_DAT_00667dd0 < 8.988465674311579e+307) && (-_DAT_00668328 < _DAT_00667df0)) {
    _DAT_00667df0 = -_DAT_00668328;
    return;
  }
  return;
}


