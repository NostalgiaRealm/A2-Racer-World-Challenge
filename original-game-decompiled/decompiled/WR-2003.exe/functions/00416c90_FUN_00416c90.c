
/* ==== FUN_00416c90 @ 00416c90 ==== 
 * signature: undefined FUN_00416c90(void)
 * body: 00416c90-00416ddd
 */

void FUN_00416c90(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  switch(param_1) {
  case 0:
    iVar3 = FUN_0047bbc0(0x20);
    if (iVar3 == 0) {
LAB_00416d8d:
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00504b30(0);
    }
    goto LAB_00416d8f;
  case 1:
    puVar1 = (undefined4 *)FUN_0047bbc0(0x3c);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_00477f50(s_AppStateGameBootMenu_0063afd4);
      FUN_0051edac(&param_1,1);
      FUN_004780a0();
      FUN_00416df0();
      puVar1[0xe] = 0;
      *puVar1 = &PTR_FUN_00614d8c;
      thunk_FUN_004825b0();
      if (DAT_006645ec == 0) {
        iVar3 = FUN_0047bbc0(0x20);
        if (iVar3 != 0) {
          DAT_006645ec = FUN_004784c0();
          FUN_00478500();
          goto LAB_00416d55;
        }
        DAT_006645ec = 0;
      }
      FUN_00478500();
    }
LAB_00416d55:
    iVar3 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
      FUN_005049d0(puVar1);
      return;
    }
    break;
  case 2:
    iVar3 = FUN_0047bbc0(0x10c);
    if (iVar3 == 0) goto LAB_00416d8d;
    iVar2 = FUN_004174f0(2);
LAB_00416d8f:
    iVar3 = 0;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      FUN_005049d0(iVar2);
      return;
    }
    break;
  case 3:
    iVar3 = FUN_0047bbc0(0x20);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00504b30(3);
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    break;
  default:
    goto switchD_00416ca1_default;
  }
  FUN_005049d0(iVar3);
switchD_00416ca1_default:
  return;
}


