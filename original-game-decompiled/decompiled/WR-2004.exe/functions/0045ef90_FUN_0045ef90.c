
/* ==== FUN_0045ef90 @ 0045ef90 ==== 
 * signature: undefined FUN_0045ef90(void)
 * body: 0045ef90-0045efc4
 */

uint __fastcall FUN_0045ef90(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x84))();
  piVar2 = (int *)0x0;
  if (iVar1 != 0) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x84))();
    if (piVar2 != param_1) {
      piVar2 = (int *)(**(code **)(*param_1 + 0x84))();
                    /* WARNING: Could not recover jumptable at 0x0045efbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*piVar2 + 0x7c))();
      return uVar3;
    }
  }
  return (uint)piVar2 & 0xffffff00;
}


