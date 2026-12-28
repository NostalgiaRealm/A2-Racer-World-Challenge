
/* ==== FUN_00574dc0 @ 00574dc0 ==== 
 * signature: undefined FUN_00574dc0(void)
 * body: 00574dc0-00574e6a
 */

undefined4 __fastcall FUN_00574dc0(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_EDI;
  
  iVar4 = FUN_00423d90(0x540);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_005745c0(0);
  }
  piVar2 = DAT_0066737c;
  iVar4 = (**(code **)(*DAT_0066737c + 4))(param_1);
  puVar1 = *(undefined4 **)(piVar2[3] + iVar4 * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      iVar4 = FUN_0047bb40(0xc);
      (**(code **)(*piVar2 + 0xc))(iVar4,param_1,uVar5);
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(piVar2[3] + unaff_EDI * 4);
      *(int *)(piVar2[3] + unaff_EDI * 4) = iVar4;
      piVar2[1] = piVar2[1] + 1;
      return uVar5;
    }
    cVar3 = (**(code **)(*piVar2 + 8))(param_1,*puVar1);
    if (cVar3 != '\0') break;
    puVar1 = (undefined4 *)puVar1[2];
  }
  (**(code **)(*piVar2 + 0x10))(puVar1);
  (**(code **)(*piVar2 + 0xc))(puVar1,param_1,uVar5);
  return uVar5;
}


