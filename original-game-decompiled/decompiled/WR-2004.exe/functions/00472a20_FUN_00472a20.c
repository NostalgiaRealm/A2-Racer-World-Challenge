
/* ==== FUN_00472a20 @ 00472a20 ==== 
 * signature: undefined FUN_00472a20(void)
 * body: 00472a20-00472a59
 */

void __fastcall FUN_00472a20(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((short)param_1[0x67] != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1[0x66] + iVar2 * 4) + 8);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x50))();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x67));
  }
                    /* WARNING: Could not recover jumptable at 0x00472a57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x50))();
  return;
}


