
/* ==== FUN_0058efb0 @ 0058efb0 ==== 
 * signature: undefined FUN_0058efb0(void)
 * body: 0058efb0-0058eff8;0058f01d-0058f039
 */

void __fastcall FUN_0058efb0(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_EBX;
  undefined4 unaff_retaddr;
  
  piVar2 = DAT_0066737c;
  iVar4 = (**(code **)(*DAT_0066737c + 4))(param_1);
  puVar1 = *(undefined4 **)(piVar2[3] + iVar4 * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      iVar5 = FUN_0047bb40(0xc);
      (**(code **)(*piVar2 + 0xc))(iVar5,param_1,unaff_retaddr);
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(piVar2[3] + iVar4 * 4);
      *(int *)(piVar2[3] + iVar4 * 4) = iVar5;
      piVar2[1] = piVar2[1] + 1;
      return;
    }
    cVar3 = (**(code **)(*piVar2 + 8))(param_1,*puVar1);
    if (cVar3 != '\0') break;
    puVar1 = (undefined4 *)puVar1[2];
  }
  (**(code **)(*piVar2 + 0x10))(puVar1);
  (**(code **)(*piVar2 + 0xc))(puVar1,param_1,unaff_EBX);
  return;
}


