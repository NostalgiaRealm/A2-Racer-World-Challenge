
/* ==== FUN_0056f860 @ 0056f860 ==== 
 * signature: undefined FUN_0056f860(void)
 * body: 0056f860-0056f925
 */

undefined4 __fastcall FUN_0056f860(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_EDI;
  
  iVar4 = thunk_FUN_00479a60(0x540);
  if (iVar4 != 0) {
    FUN_0056f040(0);
  }
  piVar2 = DAT_00658ccc;
  iVar4 = (**(code **)(*DAT_00658ccc + 4))(param_1);
  puVar1 = *(undefined4 **)(piVar2[3] + iVar4 * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      iVar5 = FUN_004799e0(0xc);
      (**(code **)(*piVar2 + 0xc))(iVar5,param_1,unaff_EBX);
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(piVar2[3] + iVar4 * 4);
      *(int *)(piVar2[3] + iVar4 * 4) = iVar5;
      piVar2[1] = piVar2[1] + 1;
      return unaff_EDI;
    }
    cVar3 = (**(code **)(*piVar2 + 8))(param_1,*puVar1);
    if (cVar3 != '\0') break;
    puVar1 = (undefined4 *)puVar1[2];
  }
  (**(code **)(*piVar2 + 0x10))(puVar1);
  (**(code **)(*piVar2 + 0xc))(puVar1,param_1,unaff_EBP);
  return unaff_EBP;
}


