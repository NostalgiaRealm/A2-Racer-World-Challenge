
/* ==== FUN_0045eff0 @ 0045eff0 ==== 
 * signature: undefined FUN_0045eff0(void)
 * body: 0045eff0-0045f018
 */

void __fastcall FUN_0045eff0(int *param_1)

{
  int iVar1;
  undefined4 uStack00000004;
  
  if (((uint)param_1[2] >> 3 & 1) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1[0x1b];
  }
  *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) & 0xfe;
  *(undefined1 *)(param_1 + 0x65) = 0;
  uStack00000004 = 1;
                    /* WARNING: Could not recover jumptable at 0x0045f016. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x54))();
  return;
}


