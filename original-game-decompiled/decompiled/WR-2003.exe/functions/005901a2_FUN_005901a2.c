
/* ==== FUN_005901a2 @ 005901a2 ==== 
 * signature: undefined FUN_005901a2(void)
 * body: 005901a2-005901ac
 */

undefined4 __fastcall FUN_005901a2(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int extraout_EDX;
  int unaff_EBX;
  int unaff_ESI;
  int *piVar3;
  int unaff_EDI;
  undefined1 in_CF;
  
  (**(code **)(*param_1 + 0x114))();
  if ((bool)in_CF) {
    *(char *)(extraout_ECX + 0x41888) = *(char *)(extraout_ECX + 0x41888) + (byte)extraout_ECX;
    return 0;
  }
  *(byte *)(unaff_EBX + 0x118b484e) = *(byte *)(unaff_EBX + 0x118b484e) | (byte)extraout_ECX;
  (**(code **)(extraout_EDX + 8))(&stack0x0000000c,4);
  uVar2 = (**(code **)(**(int **)(unaff_ESI + 0x48) + 8))(unaff_EDI + 0x11,0x400);
  piVar3 = DAT_00666bdc;
  while( true ) {
    if (piVar3 == (int *)0x0) {
      return uVar2;
    }
    piVar1 = (int *)*piVar3;
    piVar3 = (int *)piVar3[1];
    if (piVar1 == (int *)0x0) break;
    uVar2 = (**(code **)(*piVar1 + 0x114))(unaff_EDI + 1);
  }
  return uVar2;
}


