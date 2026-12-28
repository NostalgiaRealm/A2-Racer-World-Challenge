
/* ==== FUN_00449bf0 @ 00449bf0 ==== 
 * signature: undefined FUN_00449bf0(void)
 * body: 00449bf0-00449c25
 */

void __fastcall FUN_00449bf0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x34);
  iVar1 = 3;
  do {
    if (*piVar2 != 0) {
      (**(code **)(&DAT_00655898 + piVar2[-4] * 4))(*piVar2);
    }
    *piVar2 = 0;
    piVar2[-7] = 0;
    piVar2[-4] = 0;
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


