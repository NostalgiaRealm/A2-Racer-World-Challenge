
/* ==== FUN_00416c7e @ 00416c7e ==== 
 * signature: undefined FUN_00416c7e(void)
 * body: 00416c7e-00416c7f
 */

void __fastcall FUN_00416c7e(int param_1,undefined2 param_2)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  int in_EAX;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int unaff_EBX;
  undefined1 *unaff_EDI;
  byte in_CF;
  
  iVar4 = in_EAX + 0x2f00416c + (uint)in_CF;
  puVar2 = unaff_EDI + 1;
  uVar3 = in(param_2);
  *unaff_EDI = uVar3;
  pcVar1 = (char *)(iVar4 + 0x6c);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  *(char *)(unaff_EBX + 0x6c) = *(char *)(unaff_EBX + 0x6c) + (char)((uint)(param_1 + 2) >> 8);
  *(char *)(unaff_EBX + 0x56042444) = *(char *)(unaff_EBX + 0x56042444) + (char)param_1 + '\x03';
  switch(iVar4) {
  case 0:
    iVar4 = FUN_0047bbc0(0x20,puVar2);
    if (iVar4 == 0) {
LAB_00416d8d:
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_00504b30(0);
    }
    goto LAB_00416d8f;
  case 1:
    puVar5 = (undefined4 *)FUN_0047bbc0(0x3c,puVar2);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      FUN_00477f50(s_AppStateGameBootMenu_0063afd4);
      FUN_0051edac(&stack0x00000008,1);
      FUN_004780a0();
      FUN_00416df0();
      puVar5[0xe] = 0;
      *puVar5 = &PTR_FUN_00614d8c;
      thunk_FUN_004825b0();
      if (DAT_006645ec == 0) {
        iVar4 = FUN_0047bbc0(0x20);
        if (iVar4 != 0) {
          DAT_006645ec = FUN_004784c0();
          FUN_00478500();
          goto LAB_00416d55;
        }
        DAT_006645ec = 0;
      }
      FUN_00478500();
    }
LAB_00416d55:
    iVar4 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = puVar5[1] + 1;
      FUN_005049d0(puVar5);
      return;
    }
    break;
  case 2:
    iVar4 = FUN_0047bbc0(0x10c,puVar2);
    if (iVar4 == 0) goto LAB_00416d8d;
    iVar6 = FUN_004174f0(2);
LAB_00416d8f:
    iVar4 = 0;
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      FUN_005049d0(iVar6);
      return;
    }
    break;
  case 3:
    iVar4 = FUN_0047bbc0(0x20,puVar2);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00504b30(3);
    }
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    break;
  default:
    goto switchD_00416ca1_default;
  }
  FUN_005049d0(iVar4);
switchD_00416ca1_default:
  return;
}


