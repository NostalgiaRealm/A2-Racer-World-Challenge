
/* ==== FUN_0056aa40 @ 0056aa40 ==== 
 * signature: undefined FUN_0056aa40(void)
 * body: 0056aa40-0056ab1f
 */

int __fastcall FUN_0056aa40(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  
  puVar3 = (undefined4 *)FUN_00423d90(0x544);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_005745c0(0);
    *puVar3 = &PTR_FUN_00617aec;
    *(undefined1 *)(puVar3 + 0x150) = 1;
  }
  piVar1 = DAT_0066737c;
  iVar4 = (**(code **)(*DAT_0066737c + 4))(param_1);
  puVar3 = *(undefined4 **)(piVar1[3] + iVar4 * 4);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      iVar5 = FUN_0047bb40(0xc);
      (**(code **)(*piVar1 + 0xc))(iVar5,param_1,unaff_EBX);
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(piVar1[3] + iVar4 * 4);
      *(int *)(piVar1[3] + iVar4 * 4) = iVar5;
      piVar1[1] = piVar1[1] + 1;
      *(undefined1 *)(unaff_EDI + 0x540) = *(undefined1 *)(param_1 + 0x540);
      return unaff_EDI;
    }
    cVar2 = (**(code **)(*piVar1 + 8))(param_1,*puVar3);
    if (cVar2 != '\0') break;
    puVar3 = (undefined4 *)puVar3[2];
  }
  (**(code **)(*piVar1 + 0x10))(puVar3);
  (**(code **)(*piVar1 + 0xc))(puVar3,param_1,unaff_EBP);
  *(undefined1 *)(unaff_EBP + 0x540) = *(undefined1 *)(param_1 + 0x540);
  return unaff_EBP;
}


