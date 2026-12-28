
/* ==== FUN_0045f020 @ 0045f020 ==== 
 * signature: undefined FUN_0045f020(void)
 * body: 0045f020-0045f04c
 */

void __fastcall FUN_0045f020(int *param_1)

{
  int iVar1;
  undefined4 uStack00000004;
  
  if (((uint)param_1[2] >> 3 & 1) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1[0x1b];
  }
  *(ushort *)(iVar1 + 0x14) = *(ushort *)(iVar1 + 0x14) | 1;
  *(undefined1 *)(param_1 + 0x65) = 1;
  uStack00000004 = 0;
                    /* WARNING: Could not recover jumptable at 0x0045f04a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x54))();
  return;
}


