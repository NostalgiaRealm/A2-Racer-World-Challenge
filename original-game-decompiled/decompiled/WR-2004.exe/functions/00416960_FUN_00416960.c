
/* ==== FUN_00416960 @ 00416960 ==== 
 * signature: undefined FUN_00416960(void)
 * body: 00416960-00416a8f
 */

void FUN_00416960(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  switch(param_1) {
  case 0:
    iVar2 = FUN_00479a60(0x20);
    if (iVar2 == 0) {
LAB_00416a76:
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00500050(0);
    }
    break;
  case 1:
    puVar1 = (undefined4 *)FUN_00479a60(0x3c);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_00475d20(s_AppStateGameBootMenu_0062cf04);
      FUN_0051a129(&param_1,1);
      FUN_00475e70();
      FUN_00416aa0();
      puVar1[0xe] = 0;
      *puVar1 = &PTR_FUN_00608d8c;
      thunk_FUN_00480530();
      if (DAT_006560b8 == 0) {
        iVar2 = FUN_00479a60(0x20);
        if (iVar2 != 0) {
          DAT_006560b8 = FUN_00476280();
          FUN_004762c0();
          goto LAB_00416a25;
        }
        DAT_006560b8 = 0;
      }
      FUN_004762c0();
    }
LAB_00416a25:
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
      FUN_004fff00(puVar1);
      return;
    }
    goto LAB_00416a84;
  case 2:
    iVar2 = FUN_00479a60(0x10c);
    if (iVar2 == 0) goto LAB_00416a76;
    iVar2 = FUN_00417190(2);
    break;
  case 3:
    iVar2 = FUN_00479a60(0x20);
    if (iVar2 == 0) goto LAB_00416a76;
    iVar2 = FUN_00500050(3);
    break;
  default:
    goto switchD_00416971_default;
  }
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
LAB_00416a84:
  FUN_004fff00(iVar2);
switchD_00416971_default:
  return;
}


