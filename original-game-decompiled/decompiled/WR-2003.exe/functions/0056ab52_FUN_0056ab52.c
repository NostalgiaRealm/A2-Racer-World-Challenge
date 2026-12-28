
/* ==== FUN_0056ab52 @ 0056ab52 ==== 
 * signature: undefined FUN_0056ab52(void)
 * body: 0056ab52-0056ab5f
 */

int __fastcall FUN_0056ab52(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int extraout_ECX;
  int unaff_EBP;
  int unaff_EDI;
  undefined4 unaff_retaddr;
  
  (**(code **)(CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(99,(char)param_1)) + 0x53))();
  puVar3 = (undefined4 *)FUN_00423d90(0x544);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_005745c0(0);
    *puVar3 = &PTR_FUN_00617aec;
    *(undefined1 *)(puVar3 + 0x150) = 1;
  }
  piVar1 = DAT_0066737c;
  iVar4 = (**(code **)(*DAT_0066737c + 4))(extraout_ECX);
  puVar3 = *(undefined4 **)(piVar1[3] + iVar4 * 4);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      iVar5 = FUN_0047bb40(0xc);
      (**(code **)(*piVar1 + 0xc))(iVar5,extraout_ECX,unaff_retaddr);
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(piVar1[3] + iVar4 * 4);
      *(int *)(piVar1[3] + iVar4 * 4) = iVar5;
      piVar1[1] = piVar1[1] + 1;
      *(undefined1 *)(unaff_EDI + 0x540) = *(undefined1 *)(extraout_ECX + 0x540);
      return unaff_EDI;
    }
    cVar2 = (**(code **)(*piVar1 + 8))(extraout_ECX,*puVar3);
    if (cVar2 != '\0') break;
    puVar3 = (undefined4 *)puVar3[2];
  }
  (**(code **)(*piVar1 + 0x10))(puVar3);
  (**(code **)(*piVar1 + 0xc))(puVar3,extraout_ECX,unaff_EBP);
  *(undefined1 *)(unaff_EBP + 0x540) = *(undefined1 *)(extraout_ECX + 0x540);
  return unaff_EBP;
}


